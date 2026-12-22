// module-hand part 56 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0179d4c0  FUN_0179d4c0  [none]
//   017afe84  FUN_017afe84  [none]
//   017b011c  FUN_017b011c  [none]
//   017b0204  FUN_017b0204  [none]
//   017b0430  FUN_017b0430  [none]
//   017b06c8  FUN_017b06c8  [none]
//   017b0960  FUN_017b0960  [none]
//   017b0bf8  FUN_017b0bf8  [none]
//   017b0e90  FUN_017b0e90  [none]
//   017b1128  FUN_017b1128  [none]
//   017b13c0  FUN_017b13c0  [none]
//   017b1658  FUN_017b1658  [none]
//   017b18f0  FUN_017b18f0  [none]
//   017b1b88  FUN_017b1b88  [none]
//   017b1e20  FUN_017b1e20  [none]
//   017b20b8  FUN_017b20b8  [none]
//   017b2350  FUN_017b2350  [none]
//   017b25e8  FUN_017b25e8  [none]
//   017b2880  FUN_017b2880  [none]
//   017b2b18  FUN_017b2b18  [none]
//   017b2c34  FUN_017b2c34  [none]
//   017b2d24  FUN_017b2d24  [none]
//   017b2d7c  FUN_017b2d7c  [none]
//   017b2e34  FUN_017b2e34  [none]
//   017b2e68  FUN_017b2e68  [none]
//   017b2eac  FUN_017b2eac  [none]
//   017b2f64  FUN_017b2f64  [none]
//   017b3020  FUN_017b3020  [none]
//   017b3118  FUN_017b3118  [none]
//   017b31ec  FUN_017b31ec  [none]
//   017b32a4  FUN_017b32a4  [none]
//   017b3360  FUN_017b3360  [none]
//   017b3458  FUN_017b3458  [none]
//   017b352c  FUN_017b352c  [none]
//   017b35c8  FUN_017b35c8  [none]
//   017b3664  FUN_017b3664  [none]
//   017b3734  FUN_017b3734  [none]
//   017b37d0  FUN_017b37d0  [none]
//   017b38a0  FUN_017b38a0  [none]
//   017b3d00  FUN_017b3d00  [none]
//   017b3d70  FUN_017b3d70  [none]
//   017b3e94  FUN_017b3e94  [none]
//   017b3fec  FUN_017b3fec  [none]
//   017b4068  FUN_017b4068  [none]
//   017b42f8  FUN_017b42f8  [none]
//   017b43e0  FUN_017b43e0  [none]
//   017b45cc  FUN_017b45cc  [none]
//   017b4a2c  FUN_017b4a2c  [none]

// ==== 0179d4c0  FUN_0179d4c0  size=3668

undefined8
FUN_0179d4c0(uint *param_1,uint *param_2,long param_3,ulong param_4,ulong param_5,uint *param_6)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined *puVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined8 uVar19;
  int iVar20;
  code *pcVar21;
  long *plVar22;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar23;
  undefined8 in_stack_ffffffffffffff18;
  uint uVar25;
  long lVar24;
  undefined8 in_stack_ffffffffffffff20;
  undefined4 uVar26;
  undefined8 in_stack_ffffffffffffff38;
  long *local_a8;
  long *local_a0;
  undefined8 local_98;
  undefined1 auStack_68 [8];
  
  uVar25 = (uint)((ulong)in_stack_ffffffffffffff18 >> 0x20);
  uVar26 = (undefined4)((ulong)in_stack_ffffffffffffff20 >> 0x20);
  uVar23 = (undefined4)((ulong)in_stack_ffffffffffffff10 >> 0x20);
  uVar6 = (undefined4)((ulong)in_stack_ffffffffffffff38 >> 0x20);
  uVar14 = *param_1;
  if (uVar14 != *param_2) {
    return 0;
  }
  uVar5 = param_1[1];
  if (uVar5 != param_2[1]) {
    return 0;
  }
  if (param_1[4] == 0) {
    return 0;
  }
  if (param_2[4] == 0) {
    return 0;
  }
  uVar10 = *(ulong *)(param_2 + 2);
  uVar17 = (uint)(uVar10 >> 0x28) & 0xff;
  uVar16 = 0;
  if (uVar17 != 0) {
    uVar16 = uVar14 / uVar17;
  }
  if (uVar14 != uVar16 * uVar17) {
    return 0;
  }
  uVar16 = (ushort)(uVar10 >> 0x30) & 0xff;
  uVar14 = 0;
  if ((uVar10 & 0xff000000000000) != 0) {
    uVar14 = uVar5 / uVar16;
  }
  if (uVar5 != uVar14 * uVar16) {
    return 0;
  }
  uVar7 = *(ulong *)(param_1 + 2);
  uVar14 = (uint)(param_1[4] != param_2[4]);
  if (uVar7 == uVar10) {
    bVar4 = false;
    if (((uVar10 & 0xff000000) != 0) && ((uVar10 & 0xff0000) != 0)) {
      bVar4 = (uVar10 & 0xff00000000) != 0;
    }
  }
  else {
    bVar4 = false;
  }
  if (((((uVar7 & 0xffff) == 0) && ((uVar7 & 0xff00000000) != 0)) && ((uVar7 & 0xff000000) != 0)) &&
     ((uVar7 & 0xff0000) != 0)) {
LAB_0179d5f8:
    uVar5 = FUN_0185b60c();
  }
  else if ((uVar10 & 0xffff) == 0) {
    uVar5 = 0;
    if ((((uVar10 & 0xff00000000) != 0) && ((uVar10 & 0xff000000) != 0)) &&
       ((uVar10 & 0xff0000) != 0)) goto LAB_0179d5f8;
  }
  else {
    uVar5 = 0;
  }
  uVar8 = FUN_017b2c34();
  plVar22 = *(long **)(param_1 + 2);
  uVar19 = *(undefined8 *)(param_2 + 2);
  local_98._0_4_ = *param_6;
  local_a8 = plVar22;
  local_a0 = (long *)uVar19;
  lVar9 = FUN_017b2b18(uVar8,&local_a8);
  if (lVar9 == 0) {
    uVar16 = *param_6;
    if ((uVar16 >> 2 & 1) == 0) {
      if (uVar16 != 0) goto LAB_0179d6e0;
    }
    else {
      if (uVar16 != 4) {
        local_98._0_4_ = uVar16 & 0xfffffffb;
        local_a8 = plVar22;
        local_a0 = (long *)uVar19;
        lVar9 = FUN_017b2b18(uVar8,&local_a8);
        if (lVar9 != 0) goto LAB_0179d628;
        if (*param_6 == 0) goto LAB_0179d6f8;
      }
LAB_0179d6e0:
      local_98._0_4_ = 0;
      local_a8 = plVar22;
      local_a0 = (long *)uVar19;
      lVar9 = FUN_017b2b18(uVar8,&local_a8);
      if (lVar9 != 0) goto LAB_0179d628;
    }
LAB_0179d6f8:
    if (!bVar4 && (uVar5 & 1) == 0) {
      return 0;
    }
    if ((char)param_1[3] != '\x01') {
      return 0;
    }
    if ((param_1[4] == param_2[4]) && ((param_4 & 1) == 0)) {
      FUN_0185bcac(&local_a8,param_1,1);
      FUN_0185ce34(param_3,&local_a8);
      FUN_0185c458(&local_a8);
      goto switchD_0179d7c0_default;
    }
    local_a8 = (long *)0x0;
    local_a0 = (long *)0x0;
    local_98 = 0;
    FUN_0185f060(auStack_68,0);
    FUN_0185c9c8(param_3,param_2,0,1,&local_a8,auStack_68,0);
    if (local_a8 != (long *)0x0) {
      local_a0 = local_a8;
      free(local_a8);
    }
    uVar10 = *(ulong *)(param_1 + 2);
    switch(uVar10 >> 0x18 & 0xff) {
    case 0:
    case 0xc:
      return 0;
    case 1:
    case 2:
      if (uVar10 == 0) {
switchD_0179d698_default:
        return 0;
      }
      uVar6 = FUN_0185b134(uVar10);
      switch(uVar6) {
      case 1:
        uVar5 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        iVar20 = *(int *)(*(long *)(param_1 + 6) + 0x28) + uVar5;
        iVar18 = *(int *)(*(long *)(param_3 + 0x18) + 0x28) + uVar5;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          uVar19 = CONCAT44(uVar23,iVar18);
          puVar13 = PTR_FUN_019a92d8;
          uVar16 = uVar5;
          goto LAB_0179e2f8;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar5;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a92d8;
        break;
      case 2:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 * 2;
        iVar20 = *(int *)(*(long *)(param_1 + 6) + 0x28) + uVar5;
        iVar18 = *(int *)(*(long *)(param_3 + 0x18) + 0x28) + uVar5;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a93e0;
LAB_0179e2d8:
          uVar19 = CONCAT44(uVar23,iVar18);
          goto LAB_0179e2f8;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a93e0;
        break;
      case 3:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 * 3;
        iVar20 = *(int *)(*(long *)(param_1 + 6) + 0x28) + uVar5;
        iVar18 = *(int *)(*(long *)(param_3 + 0x18) + 0x28) + uVar5;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a93e8;
          goto LAB_0179e2d8;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a93e8;
        break;
      case 4:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 * 4;
        iVar20 = *(int *)(*(long *)(param_1 + 6) + 0x28) + uVar5;
        iVar18 = *(int *)(*(long *)(param_3 + 0x18) + 0x28) + uVar5;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a9210;
          goto LAB_0179e2d8;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a9210;
        break;
      default:
        goto switchD_0179d698_default;
      }
LAB_0179e100:
      *(uint *)(local_a8 + 6) = uVar5;
      *(int *)((long)local_a8 + 0x34) = iVar20;
      goto LAB_0179e104;
    case 3:
    case 4:
    case 9:
      if (uVar10 == 0) {
        return 0;
      }
      uVar6 = FUN_0185b134(uVar10);
      switch(uVar6) {
      case 1:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 << 1;
        iVar20 = (*(int *)(*(long *)(param_1 + 6) + 0x28) + uVar16) * 2;
        iVar18 = (*(int *)(*(long *)(param_3 + 0x18) + 0x28) + uVar16) * 2;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a9380;
          goto LAB_0179e2d8;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a9380;
        goto LAB_0179e100;
      case 2:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 * 4;
        iVar20 = uVar5 + *(int *)(*(long *)(param_1 + 6) + 0x28) * 2;
        iVar18 = uVar5 + *(int *)(*(long *)(param_3 + 0x18) + 0x28) * 2;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a9398;
LAB_0179e258:
          uVar19 = CONCAT44(uVar23,iVar18);
LAB_0179e2f8:
          FUN_01791328(lVar9,lVar15,uVar16,uVar17,uVar14,puVar13,uVar5,iVar20,uVar19,lVar24,uVar8);
          goto switchD_0179d7c0_default;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a9398;
        break;
      case 3:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 * 6;
        iVar20 = uVar5 + *(int *)(*(long *)(param_1 + 6) + 0x28) * 2;
        iVar18 = uVar5 + *(int *)(*(long *)(param_3 + 0x18) + 0x28) * 2;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a93a0;
          goto LAB_0179e258;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a93a0;
        break;
      case 4:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 * 8;
        iVar20 = uVar5 + *(int *)(*(long *)(param_1 + 6) + 0x28) * 2;
        iVar18 = uVar5 + *(int *)(*(long *)(param_3 + 0x18) + 0x28) * 2;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a93a8;
          goto LAB_0179e258;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a93a8;
        break;
      default:
        goto switchD_0179d698_default;
      }
      break;
    case 5:
    case 6:
    case 10:
      if (uVar10 == 0) {
        return 0;
      }
      uVar6 = FUN_0185b134(uVar10);
      switch(uVar6) {
      case 1:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 << 2;
        iVar20 = (*(int *)(*(long *)(param_1 + 6) + 0x28) + uVar16) * 4;
        iVar18 = (*(int *)(*(long *)(param_3 + 0x18) + 0x28) + uVar16) * 4;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a9390;
          goto LAB_0179e2d8;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a9390;
        goto LAB_0179e100;
      case 2:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 * 8;
        iVar20 = uVar5 + *(int *)(*(long *)(param_1 + 6) + 0x28) * 4;
        iVar18 = uVar5 + *(int *)(*(long *)(param_3 + 0x18) + 0x28) * 4;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a93d0;
          goto LAB_0179e258;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a93d0;
        break;
      case 3:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 * 0xc;
        iVar20 = uVar5 + *(int *)(*(long *)(param_1 + 6) + 0x28) * 4;
        iVar18 = uVar5 + *(int *)(*(long *)(param_3 + 0x18) + 0x28) * 4;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a93c8;
          goto LAB_0179e258;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a93c8;
        break;
      case 4:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 * 0x10;
        iVar20 = uVar5 + *(int *)(*(long *)(param_1 + 6) + 0x28) * 4;
        iVar18 = uVar5 + *(int *)(*(long *)(param_3 + 0x18) + 0x28) * 4;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a93d8;
          goto LAB_0179e258;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a93d8;
        break;
      default:
        goto switchD_0179d698_default;
      }
      break;
    case 7:
    case 8:
    case 0xb:
      if (uVar10 == 0) {
        return 0;
      }
      uVar6 = FUN_0185b134(uVar10);
      switch(uVar6) {
      case 1:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 << 3;
        iVar20 = (*(int *)(*(long *)(param_1 + 6) + 0x28) + uVar16) * 8;
        iVar18 = (*(int *)(*(long *)(param_3 + 0x18) + 0x28) + uVar16) * 8;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a9388;
          goto LAB_0179e2d8;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a9388;
        goto LAB_0179e100;
      case 2:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 * 0x10;
        iVar20 = uVar5 + *(int *)(*(long *)(param_1 + 6) + 0x28) * 8;
        iVar18 = uVar5 + *(int *)(*(long *)(param_3 + 0x18) + 0x28) * 8;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a93b0;
          goto LAB_0179e258;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a93b0;
        break;
      case 3:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 * 0x18;
        iVar20 = uVar5 + *(int *)(*(long *)(param_1 + 6) + 0x28) * 8;
        iVar18 = uVar5 + *(int *)(*(long *)(param_3 + 0x18) + 0x28) * 8;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a93b8;
          goto LAB_0179e258;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a93b8;
        break;
      case 4:
        uVar16 = *param_1;
        uVar17 = param_1[1];
        lVar9 = *(long *)(*(long *)(param_1 + 6) + 8);
        lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x10);
        uVar5 = uVar16 * 0x20;
        iVar20 = uVar5 + *(int *)(*(long *)(param_1 + 6) + 0x28) * 8;
        iVar18 = uVar5 + *(int *)(*(long *)(param_3 + 0x18) + 0x28) * 8;
        if ((param_5 == 0) || (uVar17 < 0xc9)) {
          uVar8 = CONCAT44(uVar26,uVar17);
          lVar24 = (ulong)uVar25 << 0x20;
          puVar13 = PTR_FUN_019a93c0;
          goto LAB_0179e258;
        }
        local_a8 = (long *)FUN_0068b3fc(0x58);
        local_a8[2] = lVar15;
        *(uint *)(local_a8 + 3) = uVar16;
        *(uint *)((long)local_a8 + 0x1c) = uVar17;
        *(uint *)(local_a8 + 4) = uVar14;
        puVar13 = PTR_FUN_019a93c0;
        break;
      default:
        goto switchD_0179d698_default;
      }
      break;
    default:
      goto switchD_0179d7c0_default;
    }
    *(uint *)(local_a8 + 6) = uVar5;
    *(int *)((long)local_a8 + 0x34) = iVar20;
LAB_0179e104:
    *(undefined4 *)((long)local_a8 + 0x3c) = 0;
    *(undefined4 *)(local_a8 + 8) = 0;
    *(int *)(local_a8 + 7) = iVar18;
    puVar3 = PTR_FUN_019a9220;
    puVar2 = PTR_DAT_019a9218;
    local_a8[5] = (long)puVar13;
    *local_a8 = (long)(puVar2 + 0x10);
    local_a8[1] = lVar9;
    local_a8[10] = (long)puVar3;
    FUN_0185f6a8(param_5,&local_a8,0,uVar17,9,10,0x14,0xffffffff);
    if (local_a8 != (long *)0x0) {
      (**(code **)(*local_a8 + 8))();
    }
    goto switchD_0179d7c0_default;
  }
LAB_0179d628:
  pcVar21 = *(code **)(lVar9 + 0x28);
  if (pcVar21 == (code *)0x0) goto LAB_0179d6f8;
  uVar23 = *(undefined4 *)(lVar9 + 0x30);
  local_a8 = (long *)0x0;
  local_a0 = (long *)0x0;
  local_98 = 0;
  FUN_0185f060(auStack_68,0);
  FUN_0185c9c8(param_3,param_2,0,1,&local_a8,auStack_68,0);
  if (local_a8 != (long *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  switch(uVar23) {
  case 1:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    (*pcVar21)(*(undefined8 *)(*(long *)(param_1 + 6) + 8),
               *(undefined8 *)(*(long *)(param_3 + 0x18) + 0x10),*param_1,param_1[1],uVar14,
               *(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
               *(undefined4 *)(*(long *)(param_3 + 0x18) + 0x28),param_5);
    break;
  case 2:
    (*pcVar21)(param_6[2],*(undefined8 *)(*(long *)(param_1 + 6) + 8),
               *(undefined8 *)(*(long *)(param_3 + 0x18) + 0x10),*param_1,param_1[1],uVar14,
               *(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
               *(undefined4 *)(*(long *)(param_3 + 0x18) + 0x28),param_5);
    break;
  case 3:
    (*pcVar21)(*(undefined8 *)(*(long *)(param_1 + 6) + 8),
               *(undefined8 *)(*(long *)(param_3 + 0x18) + 0x10),*param_1,param_1[1],uVar14,
               *(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
               *(undefined4 *)(*(long *)(param_3 + 0x18) + 0x28),(char)param_6[1],param_5);
    break;
  case 4:
    (*pcVar21)(param_6[2],*(undefined8 *)(*(long *)(param_1 + 6) + 8),
               *(undefined8 *)(*(long *)(param_3 + 0x18) + 0x10),*param_1,param_1[1],uVar14,
               (short)param_6[3],param_6 + 4,*(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
               *(undefined4 *)(*(long *)(param_3 + 0x18) + 0x28),param_5);
    break;
  case 10:
    lVar9 = *(long *)(param_3 + 0x18);
    uVar25 = *param_1;
    uVar5 = param_1[1];
    uVar8 = *(undefined8 *)(*(long *)(param_1 + 6) + 8);
    uVar19 = *(undefined8 *)(lVar9 + 0x10);
    uVar11 = *(undefined8 *)(lVar9 + 0x40);
    uVar23 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
    uVar26 = *(undefined4 *)(lVar9 + 0x28);
    uVar6 = *(undefined4 *)(lVar9 + 0x58);
    goto LAB_0179d9dc;
  case 0xb:
    lVar9 = *(long *)(param_3 + 0x18);
    uVar25 = *param_1;
    uVar5 = param_1[1];
    uVar8 = *(undefined8 *)(*(long *)(param_1 + 6) + 8);
    uVar19 = *(undefined8 *)(lVar9 + 0x10);
    uVar11 = *(undefined8 *)(lVar9 + 0x40);
    uVar12 = *(undefined8 *)(lVar9 + 0x70);
    uVar6 = *(undefined4 *)(*(long *)(param_1 + 6) + 0x28);
    uVar23 = *(undefined4 *)(lVar9 + 0x28);
    uVar1 = *(undefined4 *)(lVar9 + 0x58);
    uVar26 = *(undefined4 *)(lVar9 + 0x88);
    goto LAB_0179dabc;
  case 0xc:
    lVar9 = *(long *)(param_1 + 6);
    uVar25 = *param_1;
    uVar5 = param_1[1];
    uVar8 = *(undefined8 *)(lVar9 + 8);
    uVar19 = *(undefined8 *)(lVar9 + 0x38);
    uVar11 = *(undefined8 *)(*(long *)(param_3 + 0x18) + 0x10);
    uVar23 = *(undefined4 *)(lVar9 + 0x28);
    uVar26 = *(undefined4 *)(lVar9 + 0x58);
    uVar6 = *(undefined4 *)(*(long *)(param_3 + 0x18) + 0x28);
    goto LAB_0179d9dc;
  case 0xd:
    lVar9 = *(long *)(param_1 + 6);
    uVar25 = *param_1;
    uVar5 = param_1[1];
    uVar8 = *(undefined8 *)(lVar9 + 8);
    uVar19 = *(undefined8 *)(lVar9 + 0x38);
    uVar11 = *(undefined8 *)(*(long *)(param_3 + 0x18) + 0x10);
    uVar23 = *(undefined4 *)(lVar9 + 0x28);
    uVar26 = *(undefined4 *)(lVar9 + 0x58);
    uVar6 = *(undefined4 *)(*(long *)(param_3 + 0x18) + 0x28);
    param_5 = (ulong)(byte)param_6[1];
LAB_0179d9dc:
    (*pcVar21)(uVar8,uVar19,uVar11,uVar25,uVar5,uVar14,uVar23,uVar26,uVar6,param_5);
    break;
  case 0xe:
    lVar9 = *(long *)(param_1 + 6);
    lVar15 = *(long *)(param_3 + 0x18);
    (*pcVar21)(*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x38),
               *(undefined8 *)(lVar15 + 0x10),*(undefined8 *)(lVar15 + 0x40),
               *(undefined8 *)(lVar15 + 0x70),*param_1,param_1[1],uVar14,
               *(undefined4 *)(lVar9 + 0x28),*(undefined4 *)(lVar9 + 0x58),
               *(undefined4 *)(lVar15 + 0x28),*(undefined4 *)(lVar15 + 0x58),
               *(undefined4 *)(lVar15 + 0x88),param_5);
    break;
  case 0xf:
    lVar9 = *(long *)(param_1 + 6);
    uVar25 = *param_1;
    uVar5 = param_1[1];
    uVar8 = *(undefined8 *)(lVar9 + 8);
    uVar19 = *(undefined8 *)(lVar9 + 0x38);
    uVar11 = *(undefined8 *)(lVar9 + 0x68);
    uVar12 = *(undefined8 *)(*(long *)(param_3 + 0x18) + 0x10);
    uVar6 = *(undefined4 *)(lVar9 + 0x28);
    uVar23 = *(undefined4 *)(lVar9 + 0x58);
    uVar1 = *(undefined4 *)(lVar9 + 0x88);
    uVar26 = *(undefined4 *)(*(long *)(param_3 + 0x18) + 0x28);
    goto LAB_0179dabc;
  case 0x10:
    lVar9 = *(long *)(param_1 + 6);
    uVar25 = *param_1;
    uVar5 = param_1[1];
    uVar8 = *(undefined8 *)(lVar9 + 8);
    uVar19 = *(undefined8 *)(lVar9 + 0x38);
    uVar11 = *(undefined8 *)(lVar9 + 0x68);
    uVar12 = *(undefined8 *)(*(long *)(param_3 + 0x18) + 0x10);
    uVar6 = *(undefined4 *)(lVar9 + 0x28);
    uVar23 = *(undefined4 *)(lVar9 + 0x58);
    uVar1 = *(undefined4 *)(lVar9 + 0x88);
    uVar26 = *(undefined4 *)(*(long *)(param_3 + 0x18) + 0x28);
    param_5 = (ulong)(byte)param_6[1];
LAB_0179dabc:
    (*pcVar21)(uVar8,uVar19,uVar11,uVar12,uVar25,uVar5,uVar14,uVar6,uVar23,uVar1,uVar26,param_5);
    break;
  case 0x11:
    lVar9 = *(long *)(param_1 + 6);
    lVar15 = *(long *)(param_3 + 0x18);
    (*pcVar21)(*(undefined8 *)(lVar9 + 8),*(undefined8 *)(lVar9 + 0x38),
               *(undefined8 *)(lVar9 + 0x68),*(undefined8 *)(lVar15 + 0x10),
               *(undefined8 *)(lVar15 + 0x40),*(undefined8 *)(lVar15 + 0x70),*param_1,param_1[1],
               uVar14,*(undefined4 *)(lVar9 + 0x28),*(undefined4 *)(lVar9 + 0x58),
               *(undefined4 *)(lVar9 + 0x88),*(undefined4 *)(lVar15 + 0x28),
               CONCAT44(uVar6,*(undefined4 *)(lVar15 + 0x58)),*(undefined4 *)(lVar15 + 0x88),param_5
              );
    break;
  default:
    goto switchD_0179d698_default;
  }
switchD_0179d7c0_default:
  *(undefined8 *)(param_3 + 0x30) = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(param_3 + 0x38) = *(undefined8 *)(param_1 + 0xe);
  return 1;
}


// ==== 017afe84  FUN_017afe84  size=664

long * FUN_017afe84(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 1;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b00b8;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b00b8;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b0010;
LAB_017b0070:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b00f4;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b00b8:
    if (plVar4 == (long *)0x0) goto LAB_017b0070;
LAB_017b0010:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b00f4:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b011c  FUN_017b011c  size=232

void FUN_017b011c(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_018f5d60(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (uVar2 <= param_2) {
      return;
    }
    uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x38));
    if ((uVar2 < 3) ||
       (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                              ),
                                                                      CONCAT11(POPCOUNT((char)(uVar2
                                                                                              >> 8))
                                                                               ,POPCOUNT((char)uVar2
                                                                                        )))))))),
       uVar3 = NEON_uaddlv(uVar4,1), 1 < (CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3) & 0xffffffff)
       )) {
      uVar1 = FUN_018f5d60();
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    else {
      if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    FUN_017b0204(param_1);
    return;
  }
  FUN_017b0204(param_1,param_2);
  return;
}


// ==== 017b0204  FUN_017b0204  size=556

void FUN_017b0204(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = FUN_0068b3fc(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = lVar2;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
    plVar5 = (long *)param_1[2];
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar7 < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar1 = 0;
        if (param_2 != 0) {
          uVar1 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar1 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      plVar6 = (long *)*plVar5;
      if (plVar6 != (long *)0x0) {
        if (uVar7 < 2) {
          do {
            uVar7 = plVar6[1] & param_2 - 1;
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                while ((plVar8 = plVar9, plVar9 = (long *)*plVar8, plVar9 != (long *)0x0 &&
                       (plVar6[2] == plVar9[2]))) {
                  if ((plVar6[3] != plVar9[3]) || ((int)plVar6[4] != (int)plVar9[4])) break;
                }
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
        else {
          do {
            uVar7 = plVar6[1];
            if (param_2 <= uVar7) {
              uVar1 = 0;
              if (param_2 != 0) {
                uVar1 = uVar7 / param_2;
              }
              uVar7 = uVar7 - uVar1 * param_2;
            }
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if (((plVar9 == (long *)0x0) || (plVar6[2] != plVar9[2])) ||
                     (plVar6[3] != plVar9[3])) break;
                } while ((int)plVar6[4] == (int)plVar9[4]);
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 017b0430  FUN_017b0430  size=664

long * FUN_017b0430(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 3;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b0664;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b0664;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b05bc;
LAB_017b061c:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b06a0;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b0664:
    if (plVar4 == (long *)0x0) goto LAB_017b061c;
LAB_017b05bc:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b06a0:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b06c8  FUN_017b06c8  size=664

long * FUN_017b06c8(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 6;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b08fc;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b08fc;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b0854;
LAB_017b08b4:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b0938;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b08fc:
    if (plVar4 == (long *)0x0) goto LAB_017b08b4;
LAB_017b0854:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b0938:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b0960  FUN_017b0960  size=664

long * FUN_017b0960(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 10;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b0b94;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b0b94;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b0aec;
LAB_017b0b4c:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b0bd0;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b0b94:
    if (plVar4 == (long *)0x0) goto LAB_017b0b4c;
LAB_017b0aec:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b0bd0:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b0bf8  FUN_017b0bf8  size=664

long * FUN_017b0bf8(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 4;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b0e2c;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b0e2c;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b0d84;
LAB_017b0de4:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b0e68;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b0e2c:
    if (plVar4 == (long *)0x0) goto LAB_017b0de4;
LAB_017b0d84:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b0e68:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b0e90  FUN_017b0e90  size=664

long * FUN_017b0e90(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 2;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b10c4;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b10c4;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b101c;
LAB_017b107c:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b1100;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b10c4:
    if (plVar4 == (long *)0x0) goto LAB_017b107c;
LAB_017b101c:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b1100:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b1128  FUN_017b1128  size=664

long * FUN_017b1128(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 5;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b135c;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b135c;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b12b4;
LAB_017b1314:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b1398;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b135c:
    if (plVar4 == (long *)0x0) goto LAB_017b1314;
LAB_017b12b4:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b1398:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b13c0  FUN_017b13c0  size=664

long * FUN_017b13c0(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 8;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b15f4;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b15f4;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b154c;
LAB_017b15ac:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b1630;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b15f4:
    if (plVar4 == (long *)0x0) goto LAB_017b15ac;
LAB_017b154c:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b1630:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b1658  FUN_017b1658  size=664

long * FUN_017b1658(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 9;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b188c;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b188c;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b17e4;
LAB_017b1844:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b18c8;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b188c:
    if (plVar4 == (long *)0x0) goto LAB_017b1844;
LAB_017b17e4:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b18c8:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b18f0  FUN_017b18f0  size=664

long * FUN_017b18f0(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 0x11;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b1b24;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b1b24;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b1a7c;
LAB_017b1adc:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b1b60;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b1b24:
    if (plVar4 == (long *)0x0) goto LAB_017b1adc;
LAB_017b1a7c:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b1b60:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b1b88  FUN_017b1b88  size=664

long * FUN_017b1b88(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 0xf;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b1dbc;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b1dbc;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b1d14;
LAB_017b1d74:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b1df8;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b1dbc:
    if (plVar4 == (long *)0x0) goto LAB_017b1d74;
LAB_017b1d14:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b1df8:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b1e20  FUN_017b1e20  size=664

long * FUN_017b1e20(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 0x10;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b2054;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b2054;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b1fac;
LAB_017b200c:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b2090;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b2054:
    if (plVar4 == (long *)0x0) goto LAB_017b200c;
LAB_017b1fac:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b2090:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b20b8  FUN_017b20b8  size=664

long * FUN_017b20b8(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 0xb;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b22ec;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b22ec;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b2244;
LAB_017b22a4:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b2328;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b22ec:
    if (plVar4 == (long *)0x0) goto LAB_017b22a4;
LAB_017b2244:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b2328:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b2350  FUN_017b2350  size=664

long * FUN_017b2350(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 0xc;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b2584;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b2584;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b24dc;
LAB_017b253c:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b25c0;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b2584:
    if (plVar4 == (long *)0x0) goto LAB_017b253c;
LAB_017b24dc:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b25c0:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b25e8  FUN_017b25e8  size=664

long * FUN_017b25e8(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 0xe;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b281c;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b281c;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b2774;
LAB_017b27d4:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b2858;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b281c:
    if (plVar4 == (long *)0x0) goto LAB_017b27d4;
LAB_017b2774:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b2858:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b2880  FUN_017b2880  size=664

long * FUN_017b2880(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar1 = (uint)param_2[2];
  uVar9 = param_1[1];
  uVar10 = uVar5 ^ uVar6 << 1 ^ (ulong)uVar1 << 2;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((plVar8[1] != uVar10) && ((plVar8[1] & uVar9 - 1) != unaff_x25)) break;
          if ((plVar8[2] == uVar5) && ((plVar8[3] == uVar6 && (*(uint *)(plVar8 + 4) == uVar1)))) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if (((plVar8[2] == uVar5) && (plVar8[3] == uVar6)) && (*(uint *)(plVar8 + 4) == uVar1)) {
            return plVar8;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x38);
  lVar14 = param_3[1];
  lVar13 = *param_3;
  lVar3 = param_3[2];
  *(undefined4 *)(plVar8 + 6) = 0xd;
  plVar8[3] = lVar14;
  plVar8[2] = lVar13;
  plVar8[4] = lVar3;
  plVar8[5] = param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 7) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 7));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_017b011c(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x017b2ab4;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x017b2ab4;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar5 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017b2a0c;
LAB_017b2a6c:
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_017b2af0;
    uVar5 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar5 = uVar5 & uVar9 - 1;
    }
    else if (uVar9 <= uVar5) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar5 / uVar9;
      }
      uVar5 = uVar5 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar5 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x017b2ab4:
    if (plVar4 == (long *)0x0) goto LAB_017b2a6c;
LAB_017b2a0c:
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_017b2af0:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 017b2b18  FUN_017b2b18  size=284

long * FUN_017b2b18(long *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar7 = param_1[1];
  if (uVar7 != 0) {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    uVar3 = (uint)param_2[2];
    uVar11 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar8 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    uVar5 = uVar1 ^ uVar2 << 1 ^ (ulong)uVar3 << 2;
    if (uVar8 < 2) {
      uVar6 = uVar5 & uVar7 - 1;
    }
    else {
      uVar6 = uVar5;
      if (uVar7 <= uVar5) {
        uVar6 = 0;
        if (uVar7 != 0) {
          uVar6 = uVar5 / uVar7;
        }
        uVar6 = uVar5 - uVar6 * uVar7;
      }
    }
    plVar9 = *(long **)(*param_1 + uVar6 * 8);
    if (plVar9 != (long *)0x0) {
      plVar9 = (long *)*plVar9;
      if (plVar9 != (long *)0x0) {
        if (uVar8 < 2) {
          do {
            if (uVar5 == plVar9[1]) {
              if (((plVar9[2] == uVar1) && (plVar9[3] == uVar2)) && (*(uint *)(plVar9 + 4) == uVar3)
                 ) {
                return plVar9;
              }
            }
            else if ((plVar9[1] & uVar7 - 1) != uVar6) {
              return (long *)0x0;
            }
            plVar9 = (long *)*plVar9;
          } while (plVar9 != (long *)0x0);
        }
        else {
          do {
            uVar8 = plVar9[1];
            if (uVar5 == uVar8) {
              if (((plVar9[2] == uVar1) && (plVar9[3] == uVar2)) && (*(uint *)(plVar9 + 4) == uVar3)
                 ) {
                return plVar9;
              }
            }
            else {
              if (uVar7 <= uVar8) {
                uVar4 = 0;
                if (uVar7 != 0) {
                  uVar4 = uVar8 / uVar7;
                }
                uVar8 = uVar8 - uVar4 * uVar7;
              }
              if (uVar8 != uVar6) {
                return (long *)0x0;
              }
            }
            plVar9 = (long *)*plVar9;
          } while (plVar9 != (long *)0x0);
        }
      }
      return plVar9;
    }
  }
  return (long *)0x0;
}


// ==== 017b2c34  FUN_017b2c34  size=240

long FUN_017b2c34(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined *local_18;
  
  puVar1 = PTR_DAT_019a9480;
  if (*(long *)PTR_DAT_019a9480 != 0) {
    return *(long *)PTR_DAT_019a9480;
  }
  if (((*PTR_DAT_019a9488 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_019a9488), iVar3 != 0)) {
    pthread_mutexattr_init((pthread_mutexattr_t *)&local_18);
    pthread_mutexattr_settype((pthread_mutexattr_t *)&local_18,1);
    puVar2 = PTR_DAT_019a9490;
    pthread_mutex_init((pthread_mutex_t *)PTR_DAT_019a9490,(pthread_mutexattr_t *)&local_18);
    __cxa_atexit(FUN_007f4ab0,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a9488);
  }
  pthread_mutex_lock((pthread_mutex_t *)PTR_DAT_019a9490);
  if (*(long *)puVar1 == 0) {
    uVar4 = FUN_0068b3fc(0x40);
    FUN_01794cbc();
    *(undefined8 *)puVar1 = uVar4;
    uVar4 = FUN_0185db10();
    local_18 = PTR_FUN_019a9498;
    FUN_0185dc88(uVar4,&local_18);
  }
  pthread_mutex_unlock((pthread_mutex_t *)PTR_DAT_019a9490);
  return *(long *)puVar1;
}


// ==== 017b2d24  FUN_017b2d24  size=88

void FUN_017b2d24(void)

{
  undefined8 *__ptr;
  undefined8 *__ptr_00;
  void *pvVar1;
  
  __ptr_00 = (undefined8 *)FUN_017b2c34();
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  __ptr = (undefined8 *)__ptr_00[2];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)*__ptr_00;
  *__ptr_00 = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  free(__ptr_00);
  return;
}


// ==== 017b2d7c  FUN_017b2d7c  size=184

void FUN_017b2d7c(undefined2 *param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  ulong uVar6;
  ulong uVar7;
  uint *puVar8;
  uint *puVar9;
  ulong uVar10;
  undefined2 *puVar5;
  
  if (param_3 != 0) {
    uVar6 = param_3 * 2 - 2;
    puVar3 = (undefined2 *)(param_2 + param_3 * 2);
    puVar4 = param_1;
    if ((5 < uVar6) &&
       ((param_1 + param_3 <=
         (undefined2 *)(param_2 + ((uVar6 >> 1 ^ 0xffffffffffffffff) + param_3) * 2) ||
        (puVar3 <= param_1)))) {
      uVar6 = (uVar6 >> 1) + 1;
      puVar8 = (uint *)(param_2 + param_3 * 2 + -4);
      uVar7 = uVar6 & 0xfffffffffffffffc;
      puVar3 = puVar3 + -uVar7;
      puVar9 = (uint *)(param_1 + 2);
      uVar10 = uVar7;
      do {
        uVar1 = puVar9[-1];
        uVar2 = *puVar9;
        uVar10 = uVar10 - 4;
        puVar9 = puVar9 + 2;
        puVar8[-1] = uVar2 >> 0x10 | uVar2 << 0x10;
        *puVar8 = uVar1 >> 0x10 | uVar1 << 0x10;
        puVar8 = puVar8 + -2;
      } while (uVar10 != 0);
      puVar4 = param_1 + uVar7;
      if (uVar6 == uVar7) {
        return;
      }
    }
    do {
      puVar3 = puVar3 + -1;
      puVar5 = puVar4 + 1;
      *puVar3 = *puVar4;
      puVar4 = puVar5;
    } while (param_1 + param_3 != puVar5);
  }
  return;
}


// ==== 017b2e34  FUN_017b2e34  size=52

void FUN_017b2e34(long param_1,long param_2,ulong param_3)

{
  undefined2 *puVar1;
  long lVar2;
  undefined2 *puVar3;
  long lVar4;
  
  if ((param_3 & 0x7fffffffffffffff) != 0) {
    puVar3 = (undefined2 *)(param_1 + 2);
    lVar4 = param_3 << 2;
    do {
      lVar2 = param_2 + lVar4;
      lVar4 = lVar4 + -4;
      *(undefined2 *)(lVar2 + -2) = *puVar3;
      puVar1 = puVar3 + -1;
      puVar3 = puVar3 + 2;
      *(undefined2 *)(lVar2 + -4) = *puVar1;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 017b2e68  FUN_017b2e68  size=68

void FUN_017b2e68(long param_1,long param_2,long param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  if (param_3 * 3 != 0) {
    param_3 = param_3 * 6;
    puVar3 = (undefined2 *)(param_1 + 4);
    do {
      puVar2 = (undefined2 *)(param_2 + -6 + param_3);
      param_3 = param_3 + -6;
      puVar2[2] = *puVar3;
      puVar2[1] = puVar3[-1];
      puVar1 = puVar3 + -2;
      puVar3 = puVar3 + 3;
      *puVar2 = *puVar1;
    } while (param_3 != 0);
  }
  return;
}


// ==== 017b2eac  FUN_017b2eac  size=184

void FUN_017b2eac(undefined4 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 *puVar4;
  
  if (param_3 != 0) {
    uVar5 = param_3 * 4 - 4;
    puVar2 = (undefined4 *)(param_2 + param_3 * 4);
    puVar3 = param_1;
    if ((0xb < uVar5) &&
       ((param_1 + param_3 <=
         (undefined4 *)(param_2 + ((uVar5 >> 2 ^ 0xffffffffffffffff) + param_3) * 4) ||
        (puVar2 <= param_1)))) {
      uVar5 = (uVar5 >> 2) + 1;
      puVar7 = (undefined8 *)(param_2 + param_3 * 4 + -8);
      uVar6 = uVar5 & 0x7ffffffffffffffc;
      puVar2 = puVar2 + -uVar6;
      puVar8 = (undefined8 *)(param_1 + 2);
      uVar9 = uVar6;
      do {
        puVar1 = puVar8 + -1;
        uVar11 = *puVar8;
        uVar9 = uVar9 - 4;
        puVar8 = puVar8 + 2;
        uVar10 = NEON_rev64(*puVar1,4);
        uVar11 = NEON_rev64(uVar11,4);
        puVar7[-1] = uVar11;
        *puVar7 = uVar10;
        puVar7 = puVar7 + -2;
      } while (uVar9 != 0);
      puVar3 = param_1 + uVar6;
      if (uVar5 == uVar6) {
        return;
      }
    }
    do {
      puVar2 = puVar2 + -1;
      puVar4 = puVar3 + 1;
      *puVar2 = *puVar3;
      puVar3 = puVar4;
    } while (param_1 + param_3 != puVar4);
  }
  return;
}


// ==== 017b2f64  FUN_017b2f64  size=188

void FUN_017b2f64(undefined4 *param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_3 * 2 != 0) {
    uVar1 = param_3 * 8 - 8;
    puVar6 = (undefined4 *)(param_2 + param_3 * 8);
    puVar5 = param_1;
    if ((uVar1 != 0) &&
       ((param_1 + param_3 * 2 <= (undefined4 *)(param_2 + (param_3 * 2 - (uVar1 >> 2)) * 4 + -8) ||
        (puVar6 <= param_1)))) {
      uVar1 = (uVar1 >> 3) + 1;
      uVar7 = uVar1 & 0x3ffffffffffffffe;
      uVar8 = uVar7;
      puVar9 = param_1;
      puVar5 = puVar6;
      do {
        uVar10 = *puVar9;
        puVar2 = puVar9 + 1;
        puVar3 = puVar9 + 2;
        puVar4 = puVar9 + 3;
        puVar9 = puVar9 + 4;
        uVar8 = uVar8 - 2;
        uVar11 = NEON_rev64(CONCAT44(*puVar3,uVar10),4);
        uVar12 = NEON_rev64(CONCAT44(*puVar4,*puVar2),4);
        puVar5[-4] = (int)uVar11;
        puVar5[-3] = (int)uVar12;
        puVar5[-2] = (int)((ulong)uVar11 >> 0x20);
        puVar5[-1] = (int)((ulong)uVar12 >> 0x20);
        puVar5 = puVar5 + -4;
      } while (uVar8 != 0);
      puVar5 = param_1 + uVar7 * 2;
      puVar6 = puVar6 + uVar7 * -2;
      if (uVar1 == uVar7) {
        return;
      }
    }
    puVar6 = puVar6 + -1;
    do {
      *puVar6 = puVar5[1];
      puVar9 = puVar5 + 2;
      puVar6[-1] = *puVar5;
      puVar6 = puVar6 + -2;
      puVar5 = puVar9;
    } while (param_1 + param_3 * 2 != puVar9);
  }
  return;
}


// ==== 017b3020  FUN_017b3020  size=248

void FUN_017b3020(undefined4 *param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  ulong uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_3 * 3 != 0) {
    uVar9 = param_3 * 0xc - 0xc;
    puVar8 = (undefined4 *)(param_2 + param_3 * 0xc);
    puVar7 = param_1;
    if ((0xb < uVar9) &&
       ((uVar6 = (param_3 * 0xc - 0xcU) / 0xc,
        param_1 + uVar6 * 3 + 3 <= (undefined4 *)(param_2 + (param_3 * 3 + uVar6 * -3) * 4 + -0xc)
        || (puVar8 <= param_1)))) {
      uVar9 = uVar9 / 0xc + 1;
      uVar10 = uVar9 & 0x3ffffffffffffffe;
      uVar6 = uVar10;
      puVar11 = param_1;
      puVar7 = puVar8;
      do {
        uVar12 = *puVar11;
        puVar1 = puVar11 + 1;
        puVar2 = puVar11 + 2;
        puVar3 = puVar11 + 3;
        puVar4 = puVar11 + 4;
        puVar5 = puVar11 + 5;
        puVar11 = puVar11 + 6;
        uVar6 = uVar6 - 2;
        uVar13 = NEON_rev64(CONCAT44(*puVar3,uVar12),4);
        uVar14 = NEON_rev64(CONCAT44(*puVar4,*puVar1),4);
        uVar15 = NEON_rev64(CONCAT44(*puVar5,*puVar2),4);
        puVar7[-6] = (int)uVar13;
        puVar7[-5] = (int)uVar14;
        puVar7[-4] = (int)uVar15;
        puVar7[-3] = (int)((ulong)uVar13 >> 0x20);
        puVar7[-2] = (int)((ulong)uVar14 >> 0x20);
        puVar7[-1] = (int)((ulong)uVar15 >> 0x20);
        puVar7 = puVar7 + -6;
      } while (uVar6 != 0);
      puVar7 = param_1 + uVar10 * 3;
      puVar8 = puVar8 + uVar10 * -3;
      if (uVar9 == uVar10) {
        return;
      }
    }
    puVar8 = puVar8 + -1;
    do {
      *puVar8 = puVar7[2];
      puVar8[-1] = puVar7[1];
      puVar11 = puVar7 + 3;
      puVar8[-2] = *puVar7;
      puVar8 = puVar8 + -3;
      puVar7 = puVar11;
    } while (param_1 + param_3 * 3 != puVar11);
  }
  return;
}


// ==== 017b3118  FUN_017b3118  size=212

void FUN_017b3118(undefined4 *param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  ulong uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (param_3 * 4 != 0) {
    uVar1 = param_3 * 0x10 - 0x10;
    puVar11 = (undefined4 *)(param_2 + param_3 * 0x10);
    puVar9 = param_1;
    if ((uVar1 != 0) &&
       ((param_1 + param_3 * 4 <= (undefined4 *)(param_2 + (param_3 * 4 - (uVar1 >> 2)) * 4 + -0x10)
        || (puVar11 <= param_1)))) {
      uVar1 = (uVar1 >> 4) + 1;
      uVar10 = uVar1 & 0x1ffffffffffffffe;
      uVar12 = uVar10;
      puVar13 = param_1;
      puVar9 = puVar11;
      do {
        uVar14 = *puVar13;
        puVar2 = puVar13 + 1;
        puVar3 = puVar13 + 2;
        puVar4 = puVar13 + 3;
        puVar5 = puVar13 + 4;
        puVar6 = puVar13 + 5;
        puVar7 = puVar13 + 6;
        puVar8 = puVar13 + 7;
        puVar13 = puVar13 + 8;
        uVar12 = uVar12 - 2;
        uVar15 = NEON_rev64(CONCAT44(*puVar5,uVar14),4);
        uVar16 = NEON_rev64(CONCAT44(*puVar6,*puVar2),4);
        uVar17 = NEON_rev64(CONCAT44(*puVar7,*puVar3),4);
        uVar18 = NEON_rev64(CONCAT44(*puVar8,*puVar4),4);
        puVar9[-8] = (int)uVar15;
        puVar9[-7] = (int)uVar16;
        puVar9[-6] = (int)uVar17;
        puVar9[-5] = (int)uVar18;
        puVar9[-4] = (int)((ulong)uVar15 >> 0x20);
        puVar9[-3] = (int)((ulong)uVar16 >> 0x20);
        puVar9[-2] = (int)((ulong)uVar17 >> 0x20);
        puVar9[-1] = (int)((ulong)uVar18 >> 0x20);
        puVar9 = puVar9 + -8;
      } while (uVar12 != 0);
      puVar9 = param_1 + uVar10 * 4;
      puVar11 = puVar11 + uVar10 * -4;
      if (uVar1 == uVar10) {
        return;
      }
    }
    puVar11 = puVar11 + -2;
    do {
      puVar11[1] = puVar9[3];
      *puVar11 = puVar9[2];
      puVar11[-1] = puVar9[1];
      puVar13 = puVar9 + 4;
      puVar11[-2] = *puVar9;
      puVar11 = puVar11 + -4;
      puVar9 = puVar13;
    } while (param_1 + param_3 * 4 != puVar13);
  }
  return;
}


// ==== 017b31ec  FUN_017b31ec  size=184

void FUN_017b31ec(undefined8 *param_1,long param_2,long param_3)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined1 (*pauVar7) [16];
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  if (param_3 != 0) {
    uVar4 = param_3 * 8 - 8;
    puVar2 = (undefined8 *)(param_2 + param_3 * 8);
    puVar6 = param_1;
    if ((0x17 < uVar4) &&
       ((param_1 + param_3 <=
         (undefined8 *)(param_2 + ((uVar4 >> 3 ^ 0xffffffffffffffff) + param_3) * 8) ||
        (puVar2 <= param_1)))) {
      uVar4 = (uVar4 >> 3) + 1;
      puVar6 = (undefined8 *)(param_2 + param_3 * 8 + -0x10);
      uVar5 = uVar4 & 0x3ffffffffffffffc;
      puVar2 = puVar2 + -uVar5;
      pauVar7 = (undefined1 (*) [16])(param_1 + 2);
      uVar8 = uVar5;
      do {
        pauVar1 = pauVar7 + -1;
        auVar10 = *pauVar7;
        uVar8 = uVar8 - 4;
        pauVar7 = pauVar7 + 2;
        auVar9 = NEON_ext(*pauVar1,*pauVar1,8,1);
        auVar10 = NEON_ext(auVar10,auVar10,8,1);
        puVar6[-1] = auVar10._8_8_;
        puVar6[-2] = auVar10._0_8_;
        puVar6[1] = auVar9._8_8_;
        *puVar6 = auVar9._0_8_;
        puVar6 = puVar6 + -4;
      } while (uVar8 != 0);
      puVar6 = param_1 + uVar5;
      if (uVar4 == uVar5) {
        return;
      }
    }
    do {
      puVar2 = puVar2 + -1;
      puVar3 = puVar6 + 1;
      *puVar2 = *puVar6;
      puVar6 = puVar3;
    } while (param_1 + param_3 != puVar3);
  }
  return;
}


// ==== 017b32a4  FUN_017b32a4  size=188

void FUN_017b32a4(undefined8 *param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  if (param_3 * 2 != 0) {
    uVar1 = param_3 * 0x10 - 0x10;
    puVar8 = (undefined8 *)(param_2 + param_3 * 0x10);
    puVar7 = param_1;
    if ((uVar1 != 0) &&
       ((param_1 + param_3 * 2 <=
         (undefined8 *)((param_2 + (param_3 * 2 - (uVar1 >> 3)) * 8) - 0x10) || (puVar8 <= param_1))
       )) {
      uVar1 = (uVar1 >> 4) + 1;
      uVar9 = uVar1 & 0x1ffffffffffffffe;
      uVar10 = uVar9;
      puVar11 = param_1;
      puVar7 = puVar8;
      do {
        uVar12 = *puVar11;
        puVar4 = puVar11 + 1;
        puVar5 = puVar11 + 2;
        puVar6 = puVar11 + 3;
        puVar11 = puVar11 + 4;
        uVar10 = uVar10 - 2;
        auVar13._8_8_ = *puVar5;
        auVar13._0_8_ = uVar12;
        auVar14._8_8_ = *puVar5;
        auVar14._0_8_ = uVar12;
        auVar13 = NEON_ext(auVar13,auVar14,8,1);
        auVar2._8_8_ = *puVar6;
        auVar2._0_8_ = *puVar4;
        auVar3._8_8_ = *puVar6;
        auVar3._0_8_ = *puVar4;
        auVar14 = NEON_ext(auVar2,auVar3,8,1);
        puVar7[-4] = auVar13._0_8_;
        puVar7[-3] = auVar14._0_8_;
        puVar7[-2] = auVar13._8_8_;
        puVar7[-1] = auVar14._8_8_;
        puVar7 = puVar7 + -4;
      } while (uVar10 != 0);
      puVar7 = param_1 + uVar9 * 2;
      puVar8 = puVar8 + uVar9 * -2;
      if (uVar1 == uVar9) {
        return;
      }
    }
    puVar8 = puVar8 + -1;
    do {
      *puVar8 = puVar7[1];
      puVar11 = puVar7 + 2;
      puVar8[-1] = *puVar7;
      puVar8 = puVar8 + -2;
      puVar7 = puVar11;
    } while (param_1 + param_3 * 2 != puVar11);
  }
  return;
}


// ==== 017b3360  FUN_017b3360  size=248

void FUN_017b3360(undefined8 *param_1,long param_2,long param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  if (param_3 * 3 != 0) {
    uVar12 = param_3 * 0x18 - 0x18;
    puVar11 = (undefined8 *)(param_2 + param_3 * 0x18);
    puVar10 = param_1;
    if ((0x17 < uVar12) &&
       ((uVar9 = (param_3 * 0x18 - 0x18U) / 0x18,
        param_1 + uVar9 * 3 + 3 <= (undefined8 *)(param_2 + (param_3 * 3 + uVar9 * -3) * 8 + -0x18)
        || (puVar11 <= param_1)))) {
      uVar12 = uVar12 / 0x18 + 1;
      uVar13 = uVar12 & 0x1ffffffffffffffe;
      uVar9 = uVar13;
      puVar14 = param_1;
      puVar10 = puVar11;
      do {
        uVar15 = *puVar14;
        puVar4 = puVar14 + 1;
        puVar5 = puVar14 + 2;
        puVar6 = puVar14 + 3;
        puVar7 = puVar14 + 4;
        puVar8 = puVar14 + 5;
        puVar14 = puVar14 + 6;
        uVar9 = uVar9 - 2;
        auVar16._8_8_ = *puVar6;
        auVar16._0_8_ = uVar15;
        auVar17._8_8_ = *puVar6;
        auVar17._0_8_ = uVar15;
        auVar16 = NEON_ext(auVar16,auVar17,8,1);
        auVar18._8_8_ = *puVar7;
        auVar18._0_8_ = *puVar4;
        auVar1._8_8_ = *puVar7;
        auVar1._0_8_ = *puVar4;
        auVar17 = NEON_ext(auVar18,auVar1,8,1);
        auVar2._8_8_ = *puVar8;
        auVar2._0_8_ = *puVar5;
        auVar3._8_8_ = *puVar8;
        auVar3._0_8_ = *puVar5;
        auVar18 = NEON_ext(auVar2,auVar3,8,1);
        puVar10[-6] = auVar16._0_8_;
        puVar10[-5] = auVar17._0_8_;
        puVar10[-4] = auVar18._0_8_;
        puVar10[-3] = auVar16._8_8_;
        puVar10[-2] = auVar17._8_8_;
        puVar10[-1] = auVar18._8_8_;
        puVar10 = puVar10 + -6;
      } while (uVar9 != 0);
      puVar10 = param_1 + uVar13 * 3;
      puVar11 = puVar11 + uVar13 * -3;
      if (uVar12 == uVar13) {
        return;
      }
    }
    puVar11 = puVar11 + -1;
    do {
      *puVar11 = puVar10[2];
      puVar11[-1] = puVar10[1];
      puVar14 = puVar10 + 3;
      puVar11[-2] = *puVar10;
      puVar11 = puVar11 + -3;
      puVar10 = puVar14;
    } while (param_1 + param_3 * 3 != puVar14);
  }
  return;
}


// ==== 017b3458  FUN_017b3458  size=212

void FUN_017b3458(undefined8 *param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  if (param_3 * 4 != 0) {
    uVar1 = param_3 * 0x20 - 0x20;
    puVar15 = (undefined8 *)(param_2 + param_3 * 0x20);
    puVar13 = param_1;
    if ((uVar1 != 0) &&
       ((param_1 + param_3 * 4 <=
         (undefined8 *)((param_2 + (param_3 * 4 - (uVar1 >> 3)) * 8) - 0x20) || (puVar15 <= param_1)
        ))) {
      uVar1 = (uVar1 >> 5) + 1;
      uVar14 = uVar1 & 0xffffffffffffffe;
      uVar16 = uVar14;
      puVar17 = param_1;
      puVar13 = puVar15;
      do {
        uVar18 = *puVar17;
        puVar6 = puVar17 + 1;
        puVar7 = puVar17 + 2;
        puVar8 = puVar17 + 3;
        puVar9 = puVar17 + 4;
        puVar10 = puVar17 + 5;
        puVar11 = puVar17 + 6;
        puVar12 = puVar17 + 7;
        puVar17 = puVar17 + 8;
        uVar16 = uVar16 - 2;
        auVar19._8_8_ = *puVar9;
        auVar19._0_8_ = uVar18;
        auVar20._8_8_ = *puVar9;
        auVar20._0_8_ = uVar18;
        auVar19 = NEON_ext(auVar19,auVar20,8,1);
        auVar21._8_8_ = *puVar10;
        auVar21._0_8_ = *puVar6;
        auVar22._8_8_ = *puVar10;
        auVar22._0_8_ = *puVar6;
        auVar20 = NEON_ext(auVar21,auVar22,8,1);
        auVar2._8_8_ = *puVar11;
        auVar2._0_8_ = *puVar7;
        auVar3._8_8_ = *puVar11;
        auVar3._0_8_ = *puVar7;
        auVar21 = NEON_ext(auVar2,auVar3,8,1);
        auVar4._8_8_ = *puVar12;
        auVar4._0_8_ = *puVar8;
        auVar5._8_8_ = *puVar12;
        auVar5._0_8_ = *puVar8;
        auVar22 = NEON_ext(auVar4,auVar5,8,1);
        puVar13[-8] = auVar19._0_8_;
        puVar13[-7] = auVar20._0_8_;
        puVar13[-6] = auVar21._0_8_;
        puVar13[-5] = auVar22._0_8_;
        puVar13[-4] = auVar19._8_8_;
        puVar13[-3] = auVar20._8_8_;
        puVar13[-2] = auVar21._8_8_;
        puVar13[-1] = auVar22._8_8_;
        puVar13 = puVar13 + -8;
      } while (uVar16 != 0);
      puVar13 = param_1 + uVar14 * 4;
      puVar15 = puVar15 + uVar14 * -4;
      if (uVar1 == uVar14) {
        return;
      }
    }
    puVar15 = puVar15 + -2;
    do {
      puVar15[1] = puVar13[3];
      *puVar15 = puVar13[2];
      puVar15[-1] = puVar13[1];
      puVar17 = puVar13 + 4;
      puVar15[-2] = *puVar13;
      puVar15 = puVar15 + -4;
      puVar13 = puVar17;
    } while (param_1 + param_3 * 4 != puVar17);
  }
  return;
}


// ==== 017b352c  FUN_017b352c  size=156

void FUN_017b352c(ushort *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  
  if (param_3 < 8) {
    if (param_3 != 0) {
      do {
        uVar3 = *param_1;
        param_3 = param_3 - 1;
        bVar4 = (byte)(uVar3 >> 5);
        bVar5 = (byte)(uVar3 >> 8);
        *param_2 = (byte)uVar3 & 7 | (byte)uVar3 << 3;
        param_2[1] = bVar4 & 3 | bVar4 << 2;
        param_2[2] = bVar5 >> 3 & 7 | bVar5 & 0xf8;
        param_2 = param_2 + 3;
        param_1 = param_1 + 1;
      } while (param_3 != 0);
    }
  }
  else {
    uVar6 = (uint)param_3;
    if (uVar6 != 0) {
      uVar7 = 0;
      do {
        uVar2 = uVar6 - 8;
        if (uVar7 + 8 <= uVar6) {
          uVar2 = uVar7;
        }
        auVar9 = *(undefined1 (*) [16])(param_1 + uVar2);
        uVar7 = uVar2 + 8;
        pbVar1 = param_2 + uVar2 * 3;
        auVar10 = NEON_sli(auVar9,auVar9,3,1);
        uVar11 = CONCAT17((char)(auVar9._14_2_ >> 5),
                          CONCAT16((char)(auVar9._12_2_ >> 5),
                                   CONCAT15((char)(auVar9._10_2_ >> 5),
                                            CONCAT14((char)(auVar9._8_2_ >> 5),
                                                     CONCAT13((char)(auVar9._6_2_ >> 5),
                                                              CONCAT12((char)(auVar9._4_2_ >> 5),
                                                                       CONCAT11((char)(auVar9._2_2_
                                                                                      >> 5),
                                                                                (char)(auVar9._0_2_
                                                                                      >> 5))))))));
        auVar8._0_2_ = auVar9._0_2_ >> 0xb;
        auVar8._2_2_ = auVar9._2_2_ >> 0xb;
        auVar8._4_2_ = auVar9._4_2_ >> 0xb;
        auVar8._6_2_ = auVar9._6_2_ >> 0xb;
        auVar8._8_2_ = auVar9._8_2_ >> 0xb;
        auVar8._10_2_ = auVar9._10_2_ >> 0xb;
        auVar8._12_2_ = auVar9._12_2_ >> 0xb;
        auVar8._14_2_ = auVar9._14_2_ >> 0xb;
        auVar9 = NEON_sli(auVar8,auVar8,3,2);
        uVar11 = NEON_sli(uVar11,uVar11,2,1);
        *pbVar1 = auVar10[0];
        pbVar1[1] = (byte)uVar11;
        pbVar1[2] = auVar9[0];
        pbVar1[3] = auVar10[2];
        pbVar1[4] = (byte)((ulong)uVar11 >> 8);
        pbVar1[5] = auVar9[2];
        pbVar1[6] = auVar10[4];
        pbVar1[7] = (byte)((ulong)uVar11 >> 0x10);
        pbVar1[8] = auVar9[4];
        pbVar1[9] = auVar10[6];
        pbVar1[10] = (byte)((ulong)uVar11 >> 0x18);
        pbVar1[0xb] = auVar9[6];
        pbVar1[0xc] = auVar10[8];
        pbVar1[0xd] = (byte)((ulong)uVar11 >> 0x20);
        pbVar1[0xe] = auVar9[8];
        pbVar1[0xf] = auVar10[10];
        pbVar1[0x10] = (byte)((ulong)uVar11 >> 0x28);
        pbVar1[0x11] = auVar9[10];
        pbVar1[0x12] = auVar10[0xc];
        pbVar1[0x13] = (byte)((ulong)uVar11 >> 0x30);
        pbVar1[0x14] = auVar9[0xc];
        pbVar1[0x15] = auVar10[0xe];
        pbVar1[0x16] = (byte)((ulong)uVar11 >> 0x38);
        pbVar1[0x17] = auVar9[0xe];
      } while (uVar7 < uVar6);
    }
  }
  return;
}


// ==== 017b35c8  FUN_017b35c8  size=156

void FUN_017b35c8(ushort *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  
  if (param_3 < 8) {
    if (param_3 != 0) {
      do {
        uVar3 = *param_1;
        param_3 = param_3 - 1;
        bVar4 = (byte)(uVar3 >> 8);
        bVar5 = (byte)(uVar3 >> 5);
        param_2[2] = (byte)uVar3 & 7 | (byte)uVar3 << 3;
        *param_2 = bVar4 >> 3 & 7 | bVar4 & 0xf8;
        param_2[1] = bVar5 & 3 | bVar5 << 2;
        param_2 = param_2 + 3;
        param_1 = param_1 + 1;
      } while (param_3 != 0);
    }
  }
  else {
    uVar6 = (uint)param_3;
    if (uVar6 != 0) {
      uVar7 = 0;
      do {
        uVar2 = uVar6 - 8;
        if (uVar7 + 8 <= uVar6) {
          uVar2 = uVar7;
        }
        auVar9 = *(undefined1 (*) [16])(param_1 + uVar2);
        uVar7 = uVar2 + 8;
        pbVar1 = param_2 + uVar2 * 3;
        auVar10 = NEON_sli(auVar9,auVar9,3,1);
        uVar11 = CONCAT17((char)(auVar9._14_2_ >> 5),
                          CONCAT16((char)(auVar9._12_2_ >> 5),
                                   CONCAT15((char)(auVar9._10_2_ >> 5),
                                            CONCAT14((char)(auVar9._8_2_ >> 5),
                                                     CONCAT13((char)(auVar9._6_2_ >> 5),
                                                              CONCAT12((char)(auVar9._4_2_ >> 5),
                                                                       CONCAT11((char)(auVar9._2_2_
                                                                                      >> 5),
                                                                                (char)(auVar9._0_2_
                                                                                      >> 5))))))));
        auVar8._0_2_ = auVar9._0_2_ >> 0xb;
        auVar8._2_2_ = auVar9._2_2_ >> 0xb;
        auVar8._4_2_ = auVar9._4_2_ >> 0xb;
        auVar8._6_2_ = auVar9._6_2_ >> 0xb;
        auVar8._8_2_ = auVar9._8_2_ >> 0xb;
        auVar8._10_2_ = auVar9._10_2_ >> 0xb;
        auVar8._12_2_ = auVar9._12_2_ >> 0xb;
        auVar8._14_2_ = auVar9._14_2_ >> 0xb;
        auVar9 = NEON_sli(auVar8,auVar8,3,2);
        uVar11 = NEON_sli(uVar11,uVar11,2,1);
        *pbVar1 = auVar9[0];
        pbVar1[1] = (byte)uVar11;
        pbVar1[2] = auVar10[0];
        pbVar1[3] = auVar9[2];
        pbVar1[4] = (byte)((ulong)uVar11 >> 8);
        pbVar1[5] = auVar10[2];
        pbVar1[6] = auVar9[4];
        pbVar1[7] = (byte)((ulong)uVar11 >> 0x10);
        pbVar1[8] = auVar10[4];
        pbVar1[9] = auVar9[6];
        pbVar1[10] = (byte)((ulong)uVar11 >> 0x18);
        pbVar1[0xb] = auVar10[6];
        pbVar1[0xc] = auVar9[8];
        pbVar1[0xd] = (byte)((ulong)uVar11 >> 0x20);
        pbVar1[0xe] = auVar10[8];
        pbVar1[0xf] = auVar9[10];
        pbVar1[0x10] = (byte)((ulong)uVar11 >> 0x28);
        pbVar1[0x11] = auVar10[10];
        pbVar1[0x12] = auVar9[0xc];
        pbVar1[0x13] = (byte)((ulong)uVar11 >> 0x30);
        pbVar1[0x14] = auVar10[0xc];
        pbVar1[0x15] = auVar9[0xe];
        pbVar1[0x16] = (byte)((ulong)uVar11 >> 0x38);
        pbVar1[0x17] = auVar10[0xe];
      } while (uVar7 < uVar6);
    }
  }
  return;
}


// ==== 017b3664  FUN_017b3664  size=208

void FUN_017b3664(ushort *param_1,undefined1 *param_2,ulong param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  if (param_3 < 8) {
    if (param_3 != 0) {
      do {
        uVar2 = *param_1;
        param_3 = param_3 - 1;
        *param_2 = (char)((uVar2 & 7 | (uVar2 & 0x1f) << 3) * 0x75 +
                          (uVar2 >> 0xb & 7 | (uint)(uVar2 >> 0xb) << 3) * 0x132 +
                          (uVar2 >> 5 & 3 | (uVar2 >> 5 & 0x3f) << 2) * 0x259 + 0x200 >> 10);
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
      } while (param_3 != 0);
    }
  }
  else {
    uVar3 = (uint)param_3;
    if (uVar3 != 0) {
      uVar4 = 0;
      do {
        uVar1 = uVar3 - 8;
        if (uVar4 + 8 <= uVar3) {
          uVar1 = uVar4;
        }
        auVar5 = *(undefined1 (*) [16])(param_1 + uVar1);
        uVar4 = uVar1 + 8;
        uVar6 = CONCAT17((char)(auVar5._14_2_ >> 5),
                         CONCAT16((char)(auVar5._12_2_ >> 5),
                                  CONCAT15((char)(auVar5._10_2_ >> 5),
                                           CONCAT14((char)(auVar5._8_2_ >> 5),
                                                    CONCAT13((char)(auVar5._6_2_ >> 5),
                                                             CONCAT12((char)(auVar5._4_2_ >> 5),
                                                                      CONCAT11((char)(auVar5._2_2_
                                                                                     >> 5),
                                                                               (char)(auVar5._0_2_
                                                                                     >> 5))))))));
        auVar7._0_2_ = auVar5._0_2_ >> 0xb;
        auVar7._2_2_ = auVar5._2_2_ >> 0xb;
        auVar7._4_2_ = auVar5._4_2_ >> 0xb;
        auVar7._6_2_ = auVar5._6_2_ >> 0xb;
        auVar7._8_2_ = auVar5._8_2_ >> 0xb;
        auVar7._10_2_ = auVar5._10_2_ >> 0xb;
        auVar7._12_2_ = auVar5._12_2_ >> 0xb;
        auVar7._14_2_ = auVar5._14_2_ >> 0xb;
        uVar6 = NEON_sli(uVar6,uVar6,2,1);
        auVar9 = NEON_sli(auVar7,auVar7,3,2);
        auVar5 = NEON_sli(auVar5,auVar5,3,1);
        auVar7 = NEON_umull(uVar6,0x4b4b4b4b4b4b4b4b,1);
        auVar8._0_2_ = auVar7._0_2_ + (ushort)auVar9[0] * 0x26 + (ushort)auVar5[0] * 0xf;
        auVar8._2_2_ = auVar7._2_2_ + (ushort)auVar9[2] * 0x26 + (ushort)auVar5[2] * 0xf;
        auVar8._4_2_ = auVar7._4_2_ + (ushort)auVar9[4] * 0x26 + (ushort)auVar5[4] * 0xf;
        auVar8._6_2_ = auVar7._6_2_ + (ushort)auVar9[6] * 0x26 + (ushort)auVar5[6] * 0xf;
        auVar8._8_2_ = auVar7._8_2_ + (ushort)auVar9[8] * 0x26 + (ushort)auVar5[8] * 0xf;
        auVar8._10_2_ = auVar7._10_2_ + (ushort)auVar9[10] * 0x26 + (ushort)auVar5[10] * 0xf;
        auVar8._12_2_ = auVar7._12_2_ + (ushort)auVar9[0xc] * 0x26 + (ushort)auVar5[0xc] * 0xf;
        auVar8._14_2_ = auVar7._14_2_ + (ushort)auVar9[0xe] * 0x26 + (ushort)auVar5[0xe] * 0xf;
        uVar6 = NEON_uqrshrn(auVar8,7,2);
        *(undefined8 *)(param_2 + uVar1) = uVar6;
      } while (uVar4 < uVar3);
    }
  }
  return;
}


// ==== 017b3734  FUN_017b3734  size=156

void FUN_017b3734(ushort *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  
  if (param_3 < 8) {
    if (param_3 != 0) {
      do {
        uVar3 = *param_1;
        param_3 = param_3 - 1;
        bVar4 = (byte)(uVar3 >> 5);
        bVar5 = (byte)(uVar3 >> 8);
        *param_2 = (byte)uVar3 & 7 | (byte)uVar3 << 3;
        param_2[1] = bVar4 & 3 | bVar4 << 2;
        param_2[2] = bVar5 >> 3 & 7 | bVar5 & 0xf8;
        param_2 = param_2 + 3;
        param_1 = param_1 + 1;
      } while (param_3 != 0);
    }
  }
  else {
    uVar6 = (uint)param_3;
    if (uVar6 != 0) {
      uVar7 = 0;
      do {
        uVar2 = uVar6 - 8;
        if (uVar7 + 8 <= uVar6) {
          uVar2 = uVar7;
        }
        auVar9 = *(undefined1 (*) [16])(param_1 + uVar2);
        uVar7 = uVar2 + 8;
        pbVar1 = param_2 + uVar2 * 3;
        auVar10 = NEON_sli(auVar9,auVar9,3,1);
        uVar11 = CONCAT17((char)(auVar9._14_2_ >> 5),
                          CONCAT16((char)(auVar9._12_2_ >> 5),
                                   CONCAT15((char)(auVar9._10_2_ >> 5),
                                            CONCAT14((char)(auVar9._8_2_ >> 5),
                                                     CONCAT13((char)(auVar9._6_2_ >> 5),
                                                              CONCAT12((char)(auVar9._4_2_ >> 5),
                                                                       CONCAT11((char)(auVar9._2_2_
                                                                                      >> 5),
                                                                                (char)(auVar9._0_2_
                                                                                      >> 5))))))));
        auVar8._0_2_ = auVar9._0_2_ >> 0xb;
        auVar8._2_2_ = auVar9._2_2_ >> 0xb;
        auVar8._4_2_ = auVar9._4_2_ >> 0xb;
        auVar8._6_2_ = auVar9._6_2_ >> 0xb;
        auVar8._8_2_ = auVar9._8_2_ >> 0xb;
        auVar8._10_2_ = auVar9._10_2_ >> 0xb;
        auVar8._12_2_ = auVar9._12_2_ >> 0xb;
        auVar8._14_2_ = auVar9._14_2_ >> 0xb;
        auVar9 = NEON_sli(auVar8,auVar8,3,2);
        uVar11 = NEON_sli(uVar11,uVar11,2,1);
        *pbVar1 = auVar10[0];
        pbVar1[1] = (byte)uVar11;
        pbVar1[2] = auVar9[0];
        pbVar1[3] = auVar10[2];
        pbVar1[4] = (byte)((ulong)uVar11 >> 8);
        pbVar1[5] = auVar9[2];
        pbVar1[6] = auVar10[4];
        pbVar1[7] = (byte)((ulong)uVar11 >> 0x10);
        pbVar1[8] = auVar9[4];
        pbVar1[9] = auVar10[6];
        pbVar1[10] = (byte)((ulong)uVar11 >> 0x18);
        pbVar1[0xb] = auVar9[6];
        pbVar1[0xc] = auVar10[8];
        pbVar1[0xd] = (byte)((ulong)uVar11 >> 0x20);
        pbVar1[0xe] = auVar9[8];
        pbVar1[0xf] = auVar10[10];
        pbVar1[0x10] = (byte)((ulong)uVar11 >> 0x28);
        pbVar1[0x11] = auVar9[10];
        pbVar1[0x12] = auVar10[0xc];
        pbVar1[0x13] = (byte)((ulong)uVar11 >> 0x30);
        pbVar1[0x14] = auVar9[0xc];
        pbVar1[0x15] = auVar10[0xe];
        pbVar1[0x16] = (byte)((ulong)uVar11 >> 0x38);
        pbVar1[0x17] = auVar9[0xe];
      } while (uVar7 < uVar6);
    }
  }
  return;
}


// ==== 017b37d0  FUN_017b37d0  size=208

void FUN_017b37d0(ushort *param_1,undefined1 *param_2,ulong param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  if (param_3 < 8) {
    if (param_3 != 0) {
      do {
        uVar2 = *param_1;
        param_3 = param_3 - 1;
        *param_2 = (char)((uVar2 >> 0xb & 7 | (uint)(uVar2 >> 0xb) << 3) * 0x75 +
                          (uVar2 & 7 | (uVar2 & 0x1f) << 3) * 0x132 +
                          (uVar2 >> 5 & 3 | (uVar2 >> 5 & 0x3f) << 2) * 0x259 + 0x200 >> 10);
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
      } while (param_3 != 0);
    }
  }
  else {
    uVar3 = (uint)param_3;
    if (uVar3 != 0) {
      uVar4 = 0;
      do {
        uVar1 = uVar3 - 8;
        if (uVar4 + 8 <= uVar3) {
          uVar1 = uVar4;
        }
        auVar5 = *(undefined1 (*) [16])(param_1 + uVar1);
        uVar4 = uVar1 + 8;
        uVar6 = CONCAT17((char)(auVar5._14_2_ >> 5),
                         CONCAT16((char)(auVar5._12_2_ >> 5),
                                  CONCAT15((char)(auVar5._10_2_ >> 5),
                                           CONCAT14((char)(auVar5._8_2_ >> 5),
                                                    CONCAT13((char)(auVar5._6_2_ >> 5),
                                                             CONCAT12((char)(auVar5._4_2_ >> 5),
                                                                      CONCAT11((char)(auVar5._2_2_
                                                                                     >> 5),
                                                                               (char)(auVar5._0_2_
                                                                                     >> 5))))))));
        auVar7._0_2_ = auVar5._0_2_ >> 0xb;
        auVar7._2_2_ = auVar5._2_2_ >> 0xb;
        auVar7._4_2_ = auVar5._4_2_ >> 0xb;
        auVar7._6_2_ = auVar5._6_2_ >> 0xb;
        auVar7._8_2_ = auVar5._8_2_ >> 0xb;
        auVar7._10_2_ = auVar5._10_2_ >> 0xb;
        auVar7._12_2_ = auVar5._12_2_ >> 0xb;
        auVar7._14_2_ = auVar5._14_2_ >> 0xb;
        auVar5 = NEON_sli(auVar5,auVar5,3,1);
        uVar6 = NEON_sli(uVar6,uVar6,2,1);
        auVar9 = NEON_sli(auVar7,auVar7,3,2);
        auVar7 = NEON_umull(uVar6,0x4b4b4b4b4b4b4b4b,1);
        auVar8._0_2_ = auVar7._0_2_ + (ushort)auVar5[0] * 0x26 + (ushort)auVar9[0] * 0xf;
        auVar8._2_2_ = auVar7._2_2_ + (ushort)auVar5[2] * 0x26 + (ushort)auVar9[2] * 0xf;
        auVar8._4_2_ = auVar7._4_2_ + (ushort)auVar5[4] * 0x26 + (ushort)auVar9[4] * 0xf;
        auVar8._6_2_ = auVar7._6_2_ + (ushort)auVar5[6] * 0x26 + (ushort)auVar9[6] * 0xf;
        auVar8._8_2_ = auVar7._8_2_ + (ushort)auVar5[8] * 0x26 + (ushort)auVar9[8] * 0xf;
        auVar8._10_2_ = auVar7._10_2_ + (ushort)auVar5[10] * 0x26 + (ushort)auVar9[10] * 0xf;
        auVar8._12_2_ = auVar7._12_2_ + (ushort)auVar5[0xc] * 0x26 + (ushort)auVar9[0xc] * 0xf;
        auVar8._14_2_ = auVar7._14_2_ + (ushort)auVar5[0xe] * 0x26 + (ushort)auVar9[0xe] * 0xf;
        uVar6 = NEON_uqrshrn(auVar8,7,2);
        *(undefined8 *)(param_2 + uVar1) = uVar6;
      } while (uVar4 < uVar3);
    }
  }
  return;
}


// ==== 017b38a0  FUN_017b38a0  size=1120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_017b38a0(float param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  undefined2 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  float fStack_1b8;
  float fStack_1b4;
  undefined8 uStack_1a8;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  float fStack_98;
  float fStack_94;
  float fStack_88;
  float fStack_84;
  float fStack_78;
  float fStack_74;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  void *local_58;
  void *pvStack_50;
  long local_48;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 5));
  uVar4 = param_2[1];
  uVar1 = 0;
  if (param_1 != 0.0) {
    uVar1 = (ulong)(uint)param_1;
  }
  if (uVar4 != 0) {
    uVar26 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar4 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar4 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar4))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar26,1);
    uVar7 = CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar5 = (int)uVar4 - 1 & uVar1;
    }
    else {
      uVar5 = uVar1;
      if (uVar4 <= uVar1) {
        uVar5 = 0;
        if (uVar4 != 0) {
          uVar5 = uVar1 / uVar4;
        }
        uVar5 = uVar1 - uVar5 * uVar4;
      }
    }
    plVar6 = *(long **)(*param_2 + uVar5 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar6[1] == uVar1) {
            if (*(float *)(plVar6 + 2) == param_1) goto LAB_017b3cf8;
          }
          else if ((plVar6[1] & uVar4 - 1) != uVar5) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar1) {
            if (*(float *)(plVar6 + 2) == param_1) goto LAB_017b3cf8;
          }
          else {
            if (uVar4 <= uVar7) {
              uVar2 = 0;
              if (uVar4 != 0) {
                uVar2 = uVar7 / uVar4;
              }
              uVar7 = uVar7 - uVar2 * uVar4;
            }
            if (uVar7 != uVar5) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  pvVar3 = malloc(0x401);
  iVar33 = (int)_UNK_0040fd28;
  iVar34 = (int)((ulong)_UNK_0040fd28 >> 0x20);
  iVar31 = (int)_DAT_0040fd20;
  iVar32 = (int)((ulong)_DAT_0040fd20 >> 0x20);
  iVar37 = (int)_UNK_00414938;
  iVar38 = (int)((ulong)_UNK_00414938 >> 0x20);
  iVar35 = (int)_DAT_00414930;
  iVar36 = (int)((ulong)_DAT_00414930 >> 0x20);
  lVar8 = 0;
  local_48 = (ulong)(pvVar3 != (void *)0x0) << 10;
  auVar30 = _DAT_004142c0;
  auVar29 = _DAT_00411690;
  do {
    iStack_b8 = auVar29._8_4_;
    iStack_b4 = auVar29._12_4_;
    local_c0 = auVar29._0_4_;
    iStack_bc = auVar29._4_4_;
    iStack_a8 = auVar30._8_4_;
    iStack_a4 = auVar30._12_4_;
    iStack_b0 = auVar30._0_4_;
    iStack_ac = auVar30._4_4_;
    auVar27._4_4_ = iVar36;
    auVar27._0_4_ = iVar35;
    auVar27._8_4_ = iVar37;
    auVar27._12_4_ = iVar38;
    auVar27 = NEON_ucvtf(auVar27,4);
    auVar28._4_4_ = iVar32;
    auVar28._0_4_ = iVar31;
    auVar28._8_4_ = iVar33;
    auVar28._12_4_ = iVar34;
    auVar28 = NEON_ucvtf(auVar28,4);
    auVar29 = NEON_ucvtf(auVar29,4);
    auVar30 = NEON_ucvtf(auVar30,4);
    local_60 = auVar30._8_4_ * (float)uStack_1a8;
    fStack_5c = auVar30._12_4_ * (float)((ulong)uStack_1a8 >> 0x20);
    fVar10 = powf(auVar27._0_4_ * 0.0009775171,param_1);
    fVar11 = powf(auVar27._4_4_ * 0.0009775171,param_1);
    fVar12 = powf(fStack_98,param_1);
    fVar13 = powf(fStack_94,param_1);
    fVar14 = powf(auVar28._0_4_ * 0.0009775171,param_1);
    fVar15 = powf(auVar28._4_4_ * 0.0009775171,param_1);
    fVar16 = powf(fStack_88,param_1);
    fVar17 = powf(fStack_84,param_1);
    fVar18 = powf(auVar29._0_4_ * 0.0009775171,param_1);
    fVar19 = powf(auVar29._4_4_ * 0.0009775171,param_1);
    fVar20 = powf(fStack_78,param_1);
    fVar21 = powf(fStack_74,param_1);
    fVar22 = powf(auVar30._0_4_ * 0.0009775171,param_1);
    fVar23 = powf(auVar30._4_4_ * 0.0009775171,param_1);
    fVar24 = powf(fStack_68,param_1);
    fVar25 = powf(fStack_64,param_1);
    iVar35 = iVar35 + 0x10;
    iVar36 = iVar36 + 0x10;
    iVar37 = iVar37 + 0x10;
    iVar38 = iVar38 + 0x10;
    iVar31 = iVar31 + 0x10;
    iVar32 = iVar32 + 0x10;
    iVar33 = iVar33 + 0x10;
    iVar34 = iVar34 + 0x10;
    ((undefined8 *)((long)pvVar3 + lVar8))[1] =
         CONCAT17((char)(int)(fVar25 * fStack_1b4 + 0.5),
                  CONCAT16((char)(int)(fVar24 * fStack_1b8 + 0.5),
                           CONCAT15((char)(int)(fVar23 * 255.0 + 0.5),
                                    CONCAT14((char)(int)(fVar22 * 255.0 + 0.5),
                                             CONCAT13((char)(int)(fVar21 * fStack_1b4 + 0.5),
                                                      CONCAT12((char)(int)(fVar20 * fStack_1b8 + 0.5
                                                                          ),
                                                               CONCAT11((char)(int)(fVar19 * 255.0 +
                                                                                   0.5),
                                                                        (char)(int)(fVar18 * 255.0 +
                                                                                   0.5))))))));
    *(undefined8 *)((long)pvVar3 + lVar8) =
         CONCAT17((char)(int)(fVar17 * fStack_1b4 + 0.5),
                  CONCAT16((char)(int)(fVar16 * fStack_1b8 + 0.5),
                           CONCAT15((char)(int)(fVar15 * 255.0 + 0.5),
                                    CONCAT14((char)(int)(fVar14 * 255.0 + 0.5),
                                             CONCAT13((char)(int)(fVar13 * fStack_1b4 + 0.5),
                                                      CONCAT12((char)(int)(fVar12 * fStack_1b8 + 0.5
                                                                          ),
                                                               CONCAT11((char)(int)(fVar11 * 255.0 +
                                                                                   0.5),
                                                                        (char)(int)(fVar10 * 255.0 +
                                                                                   0.5))))))));
    lVar8 = lVar8 + 0x10;
    auVar29._0_4_ = local_c0 + 0x10;
    auVar29._4_4_ = iStack_bc + 0x10;
    auVar29._8_4_ = iStack_b8 + 0x10;
    auVar29._12_4_ = iStack_b4 + 0x10;
    auVar30._0_4_ = iStack_b0 + 0x10;
    auVar30._4_4_ = iStack_ac + 0x10;
    auVar30._8_4_ = iStack_a8 + 0x10;
    auVar30._12_4_ = iStack_a4 + 0x10;
  } while (lVar8 != 0x400);
  local_60 = param_1;
  local_58 = pvVar3;
  pvStack_50 = pvVar3;
  FUN_017b4068(param_2,&local_60,&local_60);
  if (local_58 != (void *)0x0) {
    free(local_58);
  }
LAB_017b3cd0:
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 5));
  return pvVar3;
LAB_017b3cf8:
  pvVar3 = (void *)plVar6[4];
  goto LAB_017b3cd0;
}


// ==== 017b3d00  FUN_017b3d00  size=112

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017b3d00(undefined1 (*param_1) [16],undefined8 *param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulong uVar8;
  
  uVar3 = _DAT_004144d0;
  uVar5 = param_3 >> 4;
  if (uVar5 != 0) {
    auVar1._8_8_ = _UNK_004144d8;
    auVar1._0_8_ = _DAT_004144d0;
    puVar4 = param_2;
    do {
      auVar7 = *param_1;
      puVar2 = *param_1;
      uVar5 = uVar5 - 1;
      param_1 = (undefined1 (*) [16])(param_1[1] + 4);
      auVar6 = a64_TBL(ZEXT816(0),auVar7,auVar1);
      uVar8 = NEON_ext(*(undefined8 *)(puVar2 + 0xc),uVar3,3,1);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar8;
      auVar7 = NEON_ext(auVar6,auVar7,4,1);
      param_2 = puVar4 + 2;
      puVar4[1] = auVar7._8_8_;
      *puVar4 = auVar7._0_8_;
      puVar4 = param_2;
    } while (uVar5 != 0);
  }
  for (uVar5 = param_3 >> 2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)param_2 = (*param_1)[0];
    *(undefined1 *)((long)param_2 + 1) = (*param_1)[1];
    *(undefined1 *)((long)param_2 + 2) = (*param_1)[2];
    puVar2 = *param_1;
    param_1 = (undefined1 (*) [16])(*param_1 + 5);
    *(undefined1 *)((long)param_2 + 3) = puVar2[3];
    param_2 = (undefined8 *)((long)param_2 + 4);
  }
  return;
}


// ==== 017b3d70  FUN_017b3d70  size=292

void FUN_017b3d70(byte *param_1,undefined1 *param_2,ulong param_3,long param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  ulong uVar10;
  
  for (uVar10 = param_3 >> 3; uVar10 != 0; uVar10 = uVar10 - 1) {
    bVar1 = param_1[4];
    bVar2 = param_1[1];
    bVar3 = param_1[2];
    bVar4 = param_1[3];
    bVar5 = param_1[5];
    bVar6 = param_1[9];
    bVar7 = param_1[6];
    bVar8 = param_1[7];
    bVar9 = param_1[8];
    *param_2 = *(undefined1 *)(param_4 + ((ulong)bVar1 & 3 | (ulong)*param_1 << 2));
    param_2[1] = *(undefined1 *)(param_4 + ((ulong)(bVar1 >> 2) & 3 | (ulong)bVar2 << 2));
    param_1 = param_1 + 10;
    param_2[2] = *(undefined1 *)(param_4 + ((ulong)(bVar1 >> 4) & 3 | (ulong)bVar3 << 2));
    param_2[3] = *(undefined1 *)(param_4 + ((ulong)(bVar1 >> 6) | (ulong)bVar4 << 2));
    param_2[4] = *(undefined1 *)(param_4 + ((ulong)bVar6 & 3 | (ulong)bVar5 << 2));
    param_2[5] = *(undefined1 *)(param_4 + ((ulong)(bVar6 >> 2) & 3 | (ulong)bVar7 << 2));
    param_2[6] = *(undefined1 *)(param_4 + ((ulong)(bVar6 >> 4) & 3 | (ulong)bVar8 << 2));
    param_2[7] = *(undefined1 *)(param_4 + ((ulong)(bVar6 >> 6) | (ulong)bVar9 << 2));
    param_2 = param_2 + 8;
  }
  if ((param_3 & 7) == 4) {
    bVar1 = param_1[4];
    bVar2 = param_1[1];
    bVar3 = param_1[3];
    bVar4 = param_1[2];
    *param_2 = *(undefined1 *)(param_4 + ((ulong)bVar1 & 3 | (ulong)*param_1 << 2));
    param_2[1] = *(undefined1 *)(param_4 + ((ulong)(bVar1 >> 2) & 3 | (ulong)bVar2 << 2));
    param_2[2] = *(undefined1 *)(param_4 + ((ulong)(bVar1 >> 4) & 3 | (ulong)bVar4 << 2));
    param_2[3] = *(undefined1 *)(param_4 + ((ulong)(bVar1 >> 6) | (ulong)bVar3 << 2));
  }
  return;
}


// ==== 017b3e94  FUN_017b3e94  size=344

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017b3e94(undefined1 (*param_1) [16],ushort *param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint6 uVar4;
  uint6 uVar5;
  undefined8 uVar6;
  undefined1 (*pauVar7) [16];
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  uVar6 = DAT_00418710;
  uVar13 = DAT_00418240;
  auVar12 = _DAT_00415c60;
  uVar8 = param_3 / 0xc;
  if (0x17 < param_3) {
    uVar14 = (undefined2)_UNK_00411cfa;
    uVar4 = (uint6)_UNK_00411cfa >> 0x10;
    uVar5 = (uint6)_UNK_00411cfa >> 0x20;
    auVar11._8_2_ = _UNK_00411cf8;
    auVar11._0_8_ = _DAT_00411cf0;
    if (uVar8 < 3) {
      uVar8 = 2;
    }
    lVar9 = uVar8 - 1;
    pauVar7 = param_1;
    do {
      param_1 = (undefined1 (*) [16])(*pauVar7 + 0xf);
      auVar16 = *pauVar7;
      lVar9 = lVar9 + -1;
      auVar17 = a64_TBL(ZEXT816(0),auVar16,auVar12);
      auVar16 = NEON_ext(auVar16,auVar16,8,1);
      auVar18._0_8_ = auVar16._0_8_;
      auVar18._8_8_ = auVar18._0_8_;
      uVar15 = a64_TBL(ZEXT816(0),auVar18,uVar6);
      auVar11._10_2_ = uVar14;
      auVar11._12_2_ = (short)uVar4;
      auVar11._14_2_ = (short)uVar5;
      auVar18 = NEON_ushl(auVar17,auVar11,1);
      uVar15 = NEON_ushl(uVar15,uVar13,1);
      auVar16._8_2_ = 0xfffa;
      auVar16._0_8_ = 0xfffafffafffafffa;
      auVar16._10_2_ = 0xfffa;
      auVar16._12_2_ = 0xfffa;
      auVar16._14_2_ = 0xfffa;
      auVar16 = NEON_ushl(auVar18,auVar16,2);
      uVar15 = NEON_ushl(uVar15,0xfffafffafffafffa,2);
      *(long *)(param_2 + 4) = auVar16._8_8_;
      *(long *)param_2 = auVar16._0_8_;
      *(undefined8 *)(param_2 + 8) = uVar15;
      param_2 = param_2 + 0xc;
      pauVar7 = param_1;
    } while (lVar9 != 0);
  }
  pauVar7 = param_1;
  if (0xb < param_3) {
    pauVar7 = (undefined1 (*) [16])(*param_1 + 0xf);
    auVar10._0_8_ = *(undefined8 *)*param_1;
    uVar13 = NEON_ext(*(undefined8 *)(*param_1 + 7),0x606060606060606,1,1);
    auVar17._8_2_ = _UNK_00411cf8;
    auVar17._0_8_ = _DAT_00411cf0;
    auVar10._8_8_ = uVar13;
    auVar11 = a64_TBL(ZEXT816(0),auVar10,_DAT_00415c60);
    auVar12._8_8_ = uVar13;
    auVar12._0_8_ = uVar13;
    uVar13 = a64_TBL(ZEXT816(0),auVar12,DAT_00418710);
    auVar17._10_2_ = (short)_UNK_00411cfa;
    auVar17._12_2_ = (short)((uint6)_UNK_00411cfa >> 0x10);
    auVar17._14_2_ = (short)((uint6)_UNK_00411cfa >> 0x20);
    auVar12 = NEON_ushl(auVar11,auVar17,1);
    uVar13 = NEON_ushl(uVar13,DAT_00418240,1);
    auVar1._8_2_ = 0xfffa;
    auVar1._0_8_ = 0xfffafffafffafffa;
    auVar1._10_2_ = 0xfffa;
    auVar1._12_2_ = 0xfffa;
    auVar1._14_2_ = 0xfffa;
    auVar12 = NEON_ushl(auVar12,auVar1,2);
    uVar13 = NEON_ushl(uVar13,0xfffafffafffafffa,2);
    *(long *)(param_2 + 4) = auVar12._8_8_;
    *(long *)param_2 = auVar12._0_8_;
    *(undefined8 *)(param_2 + 8) = uVar13;
    param_2 = param_2 + 0xc;
  }
  for (uVar8 = param_3 % 0xc >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *param_2 = (byte)(*pauVar7)[4] & 3 | (ushort)(byte)(*pauVar7)[0] << 2;
    param_2[1] = (byte)(*pauVar7)[4] >> 2 & 3 | (ushort)(byte)(*pauVar7)[1] << 2;
    param_2[2] = (byte)(*pauVar7)[4] >> 4 & 3 | (ushort)(byte)(*pauVar7)[2] << 2;
    puVar2 = *pauVar7;
    puVar3 = *pauVar7;
    pauVar7 = (undefined1 (*) [16])(*pauVar7 + 5);
    param_2[3] = (ushort)((byte)puVar2[4] >> 6) | (ushort)(byte)puVar3[3] << 2;
    param_2 = param_2 + 4;
  }
  return;
}


// ==== 017b3fec  FUN_017b3fec  size=124

void FUN_017b3fec(undefined1 *param_1,undefined1 *param_2,ulong param_3)

{
  undefined1 *puVar1;
  
  for (param_3 = param_3 >> 2; param_3 != 0; param_3 = param_3 - 1) {
    *param_2 = *param_1;
    param_2[1] = *param_1;
    param_2[2] = *param_1;
    param_2[3] = param_1[1];
    param_2[4] = param_1[1];
    param_2[5] = param_1[1];
    param_2[6] = param_1[2];
    param_2[7] = param_1[2];
    param_2[8] = param_1[2];
    param_2[9] = param_1[3];
    param_2[10] = param_1[3];
    puVar1 = param_1 + 3;
    param_1 = param_1 + 5;
    param_2[0xb] = *puVar1;
    param_2 = param_2 + 0xc;
  }
  return;
}


// ==== 017b4068  FUN_017b4068  size=656

long * FUN_017b4068(long *param_1,float *param_2,undefined4 *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong unaff_x24;
  float fVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  fVar8 = *param_2;
  uVar7 = param_1[1];
  uVar3 = 0;
  if (fVar8 != 0.0) {
    uVar3 = (ulong)(uint)fVar8;
  }
  if (uVar7 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar5 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar3 & uVar7 + 0xffffffff;
      plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar6 != (long *)0x0) {
LAB_017b40f8:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar3 || ((plVar6[1] & uVar7 - 1) == unaff_x24))))) {
          if (*(float *)(plVar6 + 2) == fVar8) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar3;
      if (uVar7 <= uVar3) {
        uVar1 = 0;
        if (uVar7 != 0) {
          uVar1 = uVar3 / uVar7;
        }
        unaff_x24 = uVar3 - uVar1 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_017b40f8;
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar3) {
            if (uVar7 <= uVar5) {
              uVar1 = 0;
              if (uVar7 != 0) {
                uVar1 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar1 * uVar7;
            }
            if (uVar5 != unaff_x24) break;
          }
          if (*(float *)(plVar6 + 2) == fVar8) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x30);
  uVar9 = *param_3;
  plVar6[4] = 0;
  plVar6[5] = 0;
  *(undefined4 *)(plVar6 + 2) = uVar9;
  plVar6[3] = 0;
  if ((long *)(param_3 + 2) != plVar6 + 3) {
    lVar4 = *(long *)(param_3 + 2);
    plVar6[4] = *(long *)(param_3 + 4);
    plVar6[3] = lVar4;
    plVar6[5] = *(long *)(param_3 + 6);
    *(long *)(param_3 + 2) = 0;
    *(undefined8 *)(param_3 + 4) = 0;
    *(undefined8 *)(param_3 + 6) = 0;
  }
  *plVar6 = 0;
  plVar6[1] = uVar3;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
    FUN_017b42f8(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x24 = (int)uVar7 - 1 & uVar3;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x017b428c;
    }
    if (uVar3 < uVar7) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar3 * 8);
      unaff_x24 = uVar3;
      goto joined_r0x017b428c;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar3 / uVar7;
    }
    unaff_x24 = uVar3 - uVar5 * uVar7;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar2 != (long *)0x0) goto LAB_017b41a4;
LAB_017b4244:
    plVar2 = param_1 + 2;
    *plVar6 = *plVar2;
    *plVar2 = (long)plVar6;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar2;
    if (*plVar6 == 0) goto LAB_017b42d0;
    uVar3 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar3 = uVar3 & uVar7 - 1;
    }
    else if (uVar7 <= uVar3) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar3 / uVar7;
      }
      uVar3 = uVar3 - uVar5 * uVar7;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x017b428c:
    if (plVar2 == (long *)0x0) goto LAB_017b4244;
LAB_017b41a4:
    *plVar6 = *plVar2;
  }
  *plVar2 = (long)plVar6;
LAB_017b42d0:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 017b42f8  FUN_017b42f8  size=232

void FUN_017b42f8(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_018f5d60(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (uVar2 <= param_2) {
      return;
    }
    uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
    if ((uVar2 < 3) ||
       (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                              ),
                                                                      CONCAT11(POPCOUNT((char)(uVar2
                                                                                              >> 8))
                                                                               ,POPCOUNT((char)uVar2
                                                                                        )))))))),
       uVar3 = NEON_uaddlv(uVar4,1), 1 < (CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3) & 0xffffffff)
       )) {
      uVar1 = FUN_018f5d60();
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    else {
      if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    FUN_017b43e0(param_1);
    return;
  }
  FUN_017b43e0(param_1,param_2);
  return;
}


// ==== 017b43e0  FUN_017b43e0  size=492

void FUN_017b43e0(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = FUN_0068b3fc(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = lVar2;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
    plVar5 = (long *)param_1[2];
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar7 < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar1 = 0;
        if (param_2 != 0) {
          uVar1 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar1 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      plVar6 = (long *)*plVar5;
      if (plVar6 != (long *)0x0) {
        if (uVar7 < 2) {
          do {
            uVar7 = plVar6[1] & param_2 - 1;
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if (plVar9 == (long *)0x0) break;
                } while (*(float *)(plVar6 + 2) == *(float *)(plVar9 + 2));
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
        else {
          do {
            uVar7 = plVar6[1];
            if (param_2 <= uVar7) {
              uVar1 = 0;
              if (param_2 != 0) {
                uVar1 = uVar7 / param_2;
              }
              uVar7 = uVar7 - uVar1 * param_2;
            }
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if (plVar9 == (long *)0x0) break;
                } while (*(float *)(plVar6 + 2) == *(float *)(plVar9 + 2));
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 017b45cc  FUN_017b45cc  size=1120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_017b45cc(float param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  undefined2 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  float fStack_1b8;
  float fStack_1b4;
  undefined8 uStack_1a8;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  float fStack_98;
  float fStack_94;
  float fStack_88;
  float fStack_84;
  float fStack_78;
  float fStack_74;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  void *local_58;
  void *pvStack_50;
  long local_48;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 5));
  uVar4 = param_2[1];
  uVar1 = 0;
  if (param_1 != 0.0) {
    uVar1 = (ulong)(uint)param_1;
  }
  if (uVar4 != 0) {
    uVar26 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar4 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar4 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar4))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar26,1);
    uVar7 = CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar5 = (int)uVar4 - 1 & uVar1;
    }
    else {
      uVar5 = uVar1;
      if (uVar4 <= uVar1) {
        uVar5 = 0;
        if (uVar4 != 0) {
          uVar5 = uVar1 / uVar4;
        }
        uVar5 = uVar1 - uVar5 * uVar4;
      }
    }
    plVar6 = *(long **)(*param_2 + uVar5 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar6[1] == uVar1) {
            if (*(float *)(plVar6 + 2) == param_1) goto LAB_017b4a24;
          }
          else if ((plVar6[1] & uVar4 - 1) != uVar5) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar1) {
            if (*(float *)(plVar6 + 2) == param_1) goto LAB_017b4a24;
          }
          else {
            if (uVar4 <= uVar7) {
              uVar2 = 0;
              if (uVar4 != 0) {
                uVar2 = uVar7 / uVar4;
              }
              uVar7 = uVar7 - uVar2 * uVar4;
            }
            if (uVar7 != uVar5) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  pvVar3 = malloc(0x101);
  iVar33 = (int)_UNK_0040fd28;
  iVar34 = (int)((ulong)_UNK_0040fd28 >> 0x20);
  iVar31 = (int)_DAT_0040fd20;
  iVar32 = (int)((ulong)_DAT_0040fd20 >> 0x20);
  iVar37 = (int)_UNK_00414938;
  iVar38 = (int)((ulong)_UNK_00414938 >> 0x20);
  iVar35 = (int)_DAT_00414930;
  iVar36 = (int)((ulong)_DAT_00414930 >> 0x20);
  lVar8 = 0;
  local_48 = (ulong)(pvVar3 != (void *)0x0) << 8;
  auVar30 = _DAT_004142c0;
  auVar29 = _DAT_00411690;
  do {
    iStack_b8 = auVar29._8_4_;
    iStack_b4 = auVar29._12_4_;
    local_c0 = auVar29._0_4_;
    iStack_bc = auVar29._4_4_;
    iStack_a8 = auVar30._8_4_;
    iStack_a4 = auVar30._12_4_;
    iStack_b0 = auVar30._0_4_;
    iStack_ac = auVar30._4_4_;
    auVar27._4_4_ = iVar36;
    auVar27._0_4_ = iVar35;
    auVar27._8_4_ = iVar37;
    auVar27._12_4_ = iVar38;
    auVar27 = NEON_ucvtf(auVar27,4);
    auVar28._4_4_ = iVar32;
    auVar28._0_4_ = iVar31;
    auVar28._8_4_ = iVar33;
    auVar28._12_4_ = iVar34;
    auVar28 = NEON_ucvtf(auVar28,4);
    auVar29 = NEON_ucvtf(auVar29,4);
    auVar30 = NEON_ucvtf(auVar30,4);
    local_60 = auVar30._8_4_ * (float)uStack_1a8;
    fStack_5c = auVar30._12_4_ * (float)((ulong)uStack_1a8 >> 0x20);
    fVar10 = powf(auVar27._0_4_ * 0.003921569,param_1);
    fVar11 = powf(auVar27._4_4_ * 0.003921569,param_1);
    fVar12 = powf(fStack_98,param_1);
    fVar13 = powf(fStack_94,param_1);
    fVar14 = powf(auVar28._0_4_ * 0.003921569,param_1);
    fVar15 = powf(auVar28._4_4_ * 0.003921569,param_1);
    fVar16 = powf(fStack_88,param_1);
    fVar17 = powf(fStack_84,param_1);
    fVar18 = powf(auVar29._0_4_ * 0.003921569,param_1);
    fVar19 = powf(auVar29._4_4_ * 0.003921569,param_1);
    fVar20 = powf(fStack_78,param_1);
    fVar21 = powf(fStack_74,param_1);
    fVar22 = powf(auVar30._0_4_ * 0.003921569,param_1);
    fVar23 = powf(auVar30._4_4_ * 0.003921569,param_1);
    fVar24 = powf(fStack_68,param_1);
    fVar25 = powf(fStack_64,param_1);
    iVar35 = iVar35 + 0x10;
    iVar36 = iVar36 + 0x10;
    iVar37 = iVar37 + 0x10;
    iVar38 = iVar38 + 0x10;
    iVar31 = iVar31 + 0x10;
    iVar32 = iVar32 + 0x10;
    iVar33 = iVar33 + 0x10;
    iVar34 = iVar34 + 0x10;
    ((undefined8 *)((long)pvVar3 + lVar8))[1] =
         CONCAT17((char)(int)(fVar25 * fStack_1b4 + 0.5),
                  CONCAT16((char)(int)(fVar24 * fStack_1b8 + 0.5),
                           CONCAT15((char)(int)(fVar23 * 255.0 + 0.5),
                                    CONCAT14((char)(int)(fVar22 * 255.0 + 0.5),
                                             CONCAT13((char)(int)(fVar21 * fStack_1b4 + 0.5),
                                                      CONCAT12((char)(int)(fVar20 * fStack_1b8 + 0.5
                                                                          ),
                                                               CONCAT11((char)(int)(fVar19 * 255.0 +
                                                                                   0.5),
                                                                        (char)(int)(fVar18 * 255.0 +
                                                                                   0.5))))))));
    *(undefined8 *)((long)pvVar3 + lVar8) =
         CONCAT17((char)(int)(fVar17 * fStack_1b4 + 0.5),
                  CONCAT16((char)(int)(fVar16 * fStack_1b8 + 0.5),
                           CONCAT15((char)(int)(fVar15 * 255.0 + 0.5),
                                    CONCAT14((char)(int)(fVar14 * 255.0 + 0.5),
                                             CONCAT13((char)(int)(fVar13 * fStack_1b4 + 0.5),
                                                      CONCAT12((char)(int)(fVar12 * fStack_1b8 + 0.5
                                                                          ),
                                                               CONCAT11((char)(int)(fVar11 * 255.0 +
                                                                                   0.5),
                                                                        (char)(int)(fVar10 * 255.0 +
                                                                                   0.5))))))));
    lVar8 = lVar8 + 0x10;
    auVar29._0_4_ = local_c0 + 0x10;
    auVar29._4_4_ = iStack_bc + 0x10;
    auVar29._8_4_ = iStack_b8 + 0x10;
    auVar29._12_4_ = iStack_b4 + 0x10;
    auVar30._0_4_ = iStack_b0 + 0x10;
    auVar30._4_4_ = iStack_ac + 0x10;
    auVar30._8_4_ = iStack_a8 + 0x10;
    auVar30._12_4_ = iStack_a4 + 0x10;
  } while (lVar8 != 0x100);
  local_60 = param_1;
  local_58 = pvVar3;
  pvStack_50 = pvVar3;
  FUN_017b4068(param_2,&local_60,&local_60);
  if (local_58 != (void *)0x0) {
    free(local_58);
  }
LAB_017b49fc:
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 5));
  return pvVar3;
LAB_017b4a24:
  pvVar3 = (void *)plVar6[4];
  goto LAB_017b49fc;
}


// ==== 017b4a2c  FUN_017b4a2c  size=152

void FUN_017b4a2c(byte *param_1,undefined1 *param_2,ulong param_3,long param_4)

{
  byte *pbVar1;
  ulong uVar2;
  
  for (uVar2 = param_3 >> 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_2 = *(undefined1 *)(param_4 + (ulong)*param_1);
    param_2[1] = *(undefined1 *)(param_4 + (ulong)param_1[1]);
    param_2[2] = *(undefined1 *)(param_4 + (ulong)param_1[2]);
    param_2[3] = *(undefined1 *)(param_4 + (ulong)param_1[3]);
    param_2[4] = *(undefined1 *)(param_4 + (ulong)param_1[4]);
    param_2[5] = *(undefined1 *)(param_4 + (ulong)param_1[5]);
    param_2[6] = *(undefined1 *)(param_4 + (ulong)param_1[6]);
    pbVar1 = param_1 + 7;
    param_1 = param_1 + 8;
    param_2[7] = *(undefined1 *)(param_4 + (ulong)*pbVar1);
    param_2 = param_2 + 8;
  }
  for (param_3 = param_3 & 7; param_3 != 0; param_3 = param_3 - 1) {
    *param_2 = *(undefined1 *)(param_4 + (ulong)*param_1);
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


