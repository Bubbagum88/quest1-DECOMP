// unsorted part 79 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0050b640  FUN_0050b640  [none]
//   0050c084  FUN_0050c084  [none]
//   0050c0e8  FUN_0050c0e8  [none]
//   0050c16a  FUN_0050c16a  [none]
//   0050c244  FUN_0050c244  [none]
//   0050c458  FUN_0050c458  [none]
//   0050c6f4  FUN_0050c6f4  [none]
//   0050c7d0  FUN_0050c7d0  [none]
//   0050c820  FUN_0050c820  [none]
//   0050c9d0  FUN_0050c9d0  [none]
//   0050ca20  FUN_0050ca20  [none]
//   0050ca9e  FUN_0050ca9e  [none]
//   0050cac6  FUN_0050cac6  [none]
//   0050cade  FUN_0050cade  [none]
//   0050caf2  FUN_0050caf2  [none]
//   0050cb08  FUN_0050cb08  [none]
//   0050cc44  FUN_0050cc44  [none]
//   0050ccc2  FUN_0050ccc2  [none]
//   0050cda6  FUN_0050cda6  [none]
//   0050ce10  FUN_0050ce10  [none]
//   0050ce48  FUN_0050ce48  [none]
//   0050cf00  FUN_0050cf00  [none]
//   0050cf44  FUN_0050cf44  [none]
//   0050d1a0  FUN_0050d1a0  [none]
//   0050d1d4  FUN_0050d1d4  [none]
//   0050d3a4  FUN_0050d3a4  [none]
//   0050d48e  FUN_0050d48e  [none]
//   0050d54c  FUN_0050d54c  [none]
//   0050e81a  FUN_0050e81a  [none]
//   0050e880  FUN_0050e880  [none]
//   0050eae0  FUN_0050eae0  [none]
//   0050edae  FUN_0050edae  [none]
//   0050ef14  FUN_0050ef14  [none]
//   0050f134  FUN_0050f134  [none]
//   0050f310  FUN_0050f310  [none]
//   0050f8ae  FUN_0050f8ae  [none]
//   0050f8cc  FUN_0050f8cc  [none]
//   0050f970  FUN_0050f970  [none]
//   0050fc54  FUN_0050fc54  [none]
//   0050ff68  FUN_0050ff68  [none]
//   00510104  FUN_00510104  [none]
//   005104a8  FUN_005104a8  [none]
//   00510588  FUN_00510588  [none]
//   005106d0  FUN_005106d0  [none]
//   00510cca  FUN_00510cca  [none]
//   00510cea  FUN_00510cea  [none]
//   00511602  FUN_00511602  [none]
//   005118fc  FUN_005118fc  [none]
//   00512152  FUN_00512152  [none]
//   0051235e  FUN_0051235e  [none]
//   005124c6  FUN_005124c6  [none]
//   00512a9c  FUN_00512a9c  [none]
//   00512b64  FUN_00512b64  [none]
//   00512cc8  FUN_00512cc8  [none]
//   00512dc8  FUN_00512dc8  [none]
//   00512f3c  FUN_00512f3c  [none]
//   005130b6  FUN_005130b6  [none]
//   005132f2  FUN_005132f2  [none]
//   005137a8  FUN_005137a8  [none]
//   00513900  FUN_00513900  [none]
//   00513c28  FUN_00513c28  [none]
//   00513e62  FUN_00513e62  [none]
//   00513ebe  FUN_00513ebe  [none]

// ==== 0050b640  FUN_0050b640  size=2568

/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0050b640(uint param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,
                undefined4 *param_6)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  int iVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  char *pcVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  bool bVar32;
  float fVar33;
  double dVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  ulonglong uVar37;
  uint local_50;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  
  dVar34 = (double)CONCAT44(param_2,param_1);
  if (dVar34 <= 0.0) {
    if ((0 < (int)param_3) && ((param_5 & 0xff) == 2)) {
      uVar23 = param_6[3];
      if (uVar23 < param_3) {
        (**(code **)*param_6)(param_6,param_3);
        uVar23 = param_6[3];
      }
      if (param_3 <= uVar23) {
        uVar23 = param_3;
      }
      param_6[2] = uVar23;
      FUN_0057a3e8(param_6[1],param_3,0x30);
      return -param_3;
    }
    iVar20 = param_6[2];
    uVar23 = iVar20 + 1;
    if ((uint)param_6[3] < uVar23) {
      (**(code **)*param_6)(param_6);
      iVar20 = param_6[2];
      uVar23 = iVar20 + 1;
    }
    param_6[2] = uVar23;
    *(undefined1 *)(param_6[1] + iVar20) = 0x30;
    return 0;
  }
  if ((int)(param_5 << 0xc) < 0) {
    iVar20 = FUN_00509f52(param_1,param_2,param_3);
    return iVar20;
  }
  if ((int)param_3 < 0) {
    if ((int)(param_5 << 0xd) < 0) {
      FUN_00508c34(&local_40,(float)dVar34);
      FUN_0027b930(param_6,local_40);
      return local_3c;
    }
    FUN_00509090(&local_40,param_2,param_1,param_2);
    FUN_0027bc84(param_6,extraout_r1,local_40,local_3c);
    return local_38;
  }
  uVar6 = (param_2 & 0x7fffffff) >> 0x14;
  param_2 = param_2 & 0xfffff;
  uVar23 = uVar6 - 0x433;
  if (uVar6 == 0) {
    uVar23 = 0xfffffbce;
    uVar6 = param_2;
  }
  else {
    uVar6 = param_2 + 0x100000;
  }
  uVar8 = uVar23;
  uVar17 = uVar6;
  uVar22 = param_1;
  if (-1 < (int)(uVar6 << 0xb)) {
    uVar7 = LZCOUNT(param_1) + 0x20;
    if (param_2 != 0) {
      uVar7 = LZCOUNT(param_2);
    }
    uVar7 = uVar7 | 0xffffffc0;
    uVar25 = uVar7 + 0x35;
    uVar22 = (0xffffffca < uVar7) - 1;
    uVar17 = 0;
    if (uVar22 == 0 && (3 < uVar25) <= uVar22) {
      uVar14 = 0;
LAB_0050b806:
      do {
        bVar32 = 0xfffffffe < uVar17;
        uVar17 = uVar17 + 1;
        uVar8 = uVar8 - 1;
        uVar14 = uVar14 + bVar32;
      } while (uVar17 != uVar25 || uVar14 != uVar22);
    }
    else {
      auVar36._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
      auVar36._0_8_ = 0xffffffffffffffff;
      uVar17 = uVar25 & 0xfffffffc;
      uVar8 = 0;
      auVar35._8_8_ = 0;
      auVar35._0_8_ = (ulonglong)uVar23 & 0xffff;
      uVar14 = 0;
      do {
        bVar32 = 0xfffffffb < uVar8;
        uVar8 = uVar8 + 4;
        auVar35 = VectorAdd(auVar35,*(undefined1 (*) [16])(auVar36 << 0x40 | auVar36),4);
        uVar14 = uVar14 + bVar32;
      } while (uVar14 != uVar22 || uVar8 != uVar17);
      auVar3._16_16_ = auVar35;
      auVar3._0_16_ = auVar35;
      auVar36 = VectorAdd(auVar35,auVar3._8_16_,4);
      uVar1 = CONCAT44(auVar36._4_4_,auVar36._4_4_);
      auVar2._8_8_ = uVar1;
      auVar2._0_8_ = uVar1;
      auVar36 = VectorAdd(auVar36,auVar2,4);
      uVar8 = auVar36._0_4_;
      uVar14 = uVar22;
      if (uVar25 != uVar17) goto LAB_0050b806;
    }
    uVar22 = param_1 << (uVar25 & 0xff);
    uVar17 = param_1 >> (0x20 - uVar25 & 0xff) | uVar6 << (uVar25 & 0xff);
    if (-1 < (int)(uVar7 + 0x15)) {
      uVar17 = param_1 << (uVar7 + 0x15 & 0xff);
      uVar22 = 0;
    }
  }
  iVar20 = (int)((ulonglong)((longlong)(int)(-0x32 - uVar8) * 0x4d104d42 + 0x15bffffffff) >> 0x20);
  uVar17 = uVar22 >> 0x15 | uVar17 << 0xb;
  iVar11 = ((int)(iVar20 + ((uint)(iVar20 >> 0x1f) >> 0x1d)) >> 3) + 1;
  uVar37 = (ulonglong)*(uint *)(&DAT_0018c178 + iVar11 * 8) * (ulonglong)uVar17;
  uVar7 = (uint)uVar37;
  uVar4 = (ulonglong)*(uint *)(&UNK_0018c17c + iVar11 * 8) * (ulonglong)(uVar22 << 0xb);
  uVar14 = (uint)uVar4;
  lVar5 = (ulonglong)*(uint *)(&UNK_0018c17c + iVar11 * 8) * (ulonglong)uVar17 + (uVar37 >> 0x20) +
          (uVar4 >> 0x20);
  uVar25 = (uint)lVar5;
  uVar22 = (uint)((ulonglong)*(uint *)(&DAT_0018c178 + iVar11 * 8) * (ulonglong)(uVar22 << 0xb) >>
                 0x20);
  uVar17 = uVar7 + uVar22;
  uVar7 = (uint)CARRY4(uVar7,uVar22) + (uint)CARRY4(uVar17,uVar14);
  bVar32 = 0x7fffffff < uVar17 + uVar14;
  uVar22 = uVar7 + uVar25 + (uint)bVar32;
  uVar7 = (int)((ulonglong)lVar5 >> 0x20) +
          (uint)(CARRY4(uVar7,uVar25) || CARRY4(uVar7 + uVar25,(uint)bVar32));
  iVar20 = -(uVar8 + (int)*(short *)(&DAT_0018c430 + iVar11 * 2));
  uVar25 = iVar20 - 0x35;
  uVar14 = 0x20 - uVar25;
  uVar17 = uVar22 >> (uVar25 & 0xff) | uVar7 << (uVar14 & 0xff);
  uVar8 = -(uVar8 + (int)*(short *)(&DAT_0018c430 + iVar11 * 2)) - 0x55;
  if (-1 < (int)uVar8) {
    uVar17 = uVar7 >> (uVar8 & 0xff);
  }
  uVar15 = LZCOUNT(uVar17 | 1) ^ 0x1f;
  iVar26 = *(int *)(&DAT_000df144 + uVar15 * 8) +
           (uint)CARRY4(*(uint *)(&DAT_000df140 + uVar15 * 8),uVar17);
  uVar15 = 1 >> (uVar14 & 0xff);
  if (-1 < (int)uVar8) {
    uVar15 = 1 << (uVar8 & 0xff);
  }
  uVar30 = 1 << (uVar25 & 0xff);
  if (-1 < (int)uVar8) {
    uVar30 = 0;
  }
  pcVar24 = (char *)param_6[1];
  uVar31 = uVar30 - 1;
  iVar16 = iVar11 * -8 + 0x15c;
  uVar8 = param_5 & 0xff;
  uVar21 = uVar15 - (uVar30 == 0);
  if (uVar8 == 2) {
    local_40 = iVar16 + iVar26;
    if ((0 < local_40) && (0x7fffffff - local_40 < (int)param_3)) {
      local_40 = iVar26;
      uVar10 = __wrap___cxa_allocate_exception(8);
      FUN_00508a44(uVar10,"number is too big");
                    /* WARNING: Subroutine does not return */
      __wrap___cxa_throw(uVar10,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0058fa9c,
                         &LAB_00508a5c_1);
    }
    param_3 = param_3 + local_40;
    if (0 < (int)param_3) goto LAB_0050b96c;
    if (-1 < (int)param_3) {
      local_40 = iVar26;
      uVar37 = FUN_0057a40c(uVar22,uVar7,10,0);
      uVar15 = (uint)(uVar37 >> 0x20);
      uVar17 = (uint)uVar37;
      uVar30 = *(uint *)(&DAT_0018c4d8 + iVar26 * 8);
      uVar14 = *(int *)(&DAT_0018c4dc + iVar26 * 8) << (uVar25 & 0xff) | uVar30 >> (uVar14 & 0xff);
      uVar21 = iVar20 - 0x55;
      if (-1 < (int)uVar21) {
        uVar14 = uVar30 << (uVar21 & 0xff);
      }
      uVar30 = uVar30 << (uVar25 & 0xff);
      if (-1 < (int)uVar21) {
        uVar30 = 0;
      }
      uVar25 = (uVar14 - uVar15) - (uint)(uVar30 < uVar17);
      if ((uVar15 < uVar25 || uVar25 - uVar15 < (uint)(uVar17 <= uVar30 - uVar17)) &&
         (lVar5 = (uVar37 & 0xffffffff) * 0xfffffffe, uVar25 = (uint)lVar5,
         (uint)(uVar30 + uVar25 < 0x14) <=
         -(((int)((ulonglong)lVar5 >> 0x20) - uVar17) + uVar15 * -2 + uVar14 +
          (uint)CARRY4(uVar30,uVar25)))) {
        cVar13 = '0';
LAB_0050bf4e:
        *pcVar24 = cVar13;
        local_50 = 1;
        goto LAB_0050bf54;
      }
      if (uVar7 == 0 && (99 < uVar22) <= uVar7) {
        uVar17 = 0;
      }
      else {
        uVar22 = uVar17 - 10;
        uVar15 = uVar15 - (uVar17 < 10);
        uVar17 = (uVar14 - uVar15) - (uint)(uVar30 < uVar22);
        if (uVar17 < uVar15 || uVar15 - uVar17 < (uint)(uVar30 - uVar22 <= uVar22)) {
          cVar13 = '1';
          goto LAB_0050bf4e;
        }
        uVar17 = 0;
      }
      goto LAB_0050be46;
    }
    local_50 = 0;
    uVar23 = param_6[3];
LAB_0050bf72:
    if (uVar23 < local_50) {
      local_50 = uVar23;
    }
    param_6[2] = local_50;
  }
  else {
LAB_0050b96c:
    uVar22 = uVar22 & uVar31;
    uVar9 = 1;
    if (1 < (int)param_3) {
      uVar9 = param_3;
    }
    uVar12 = uVar9 - 1;
    local_50 = 0;
    do {
      iVar27 = iVar26;
      uVar19 = local_50;
      local_40 = iVar27 + -1;
      uVar29 = 0;
      uVar28 = uVar17;
      switch(iVar27) {
      case 1:
        goto switchD_0050b99c_caseD_1;
      case 2:
        uVar28 = uVar17 / 10;
        uVar29 = uVar17 % 10;
        goto switchD_0050b99c_caseD_1;
      case 3:
        iVar26 = 100;
        uVar28 = uVar17 / 100;
        break;
      case 4:
        iVar26 = 1000;
        uVar28 = uVar17 / 1000;
        break;
      case 5:
        iVar26 = 10000;
        uVar28 = uVar17 / 10000;
        break;
      case 6:
        uVar28 = uVar17 / 100000;
        uVar29 = uVar17 % 100000;
        goto switchD_0050b99c_caseD_1;
      case 7:
        uVar28 = uVar17 / 1000000;
        uVar29 = uVar17 % 1000000;
        goto switchD_0050b99c_caseD_1;
      case 8:
        iVar26 = 10000000;
        uVar28 = uVar17 / 10000000;
        break;
      case 9:
        iVar26 = 100000000;
        uVar28 = uVar17 / 100000000;
        break;
      case 10:
        iVar26 = 1000000000;
        uVar28 = (uint)((ulonglong)(uVar17 >> 9) * 0x44b83 >> 0x27);
        break;
      default:
        uVar28 = 0;
        uVar29 = uVar17;
        goto switchD_0050b99c_caseD_1;
      }
      uVar29 = uVar17 - uVar28 * iVar26;
switchD_0050b99c_caseD_1:
      local_50 = uVar19 + 1;
      pcVar24[uVar19] = (char)uVar28 + '0';
      if (uVar12 == uVar19) {
        uVar15 = uVar29 >> (uVar14 & 0xff);
        uVar17 = iVar20 - 0x55;
        if (-1 < (int)uVar17) {
          uVar15 = uVar29 << (uVar17 & 0xff);
        }
        uVar29 = uVar29 << (uVar25 & 0xff);
        uVar30 = *(uint *)(&DAT_0018c4e0 + local_40 * 8);
        if (-1 < (int)uVar17) {
          uVar29 = 0;
        }
        uVar31 = uVar29 + uVar22;
        uVar15 = (uVar7 & uVar21) + uVar15 + (uint)CARRY4(uVar29,uVar22);
        uVar22 = uVar30 >> (uVar14 & 0xff) |
                 *(int *)(&DAT_0018c4e4 + local_40 * 8) << (uVar25 & 0xff);
        uVar7 = uVar30 << (uVar25 & 0xff);
        if (-1 < (int)uVar17) {
          uVar22 = uVar30 << (uVar17 & 0xff);
          uVar7 = 0;
        }
        uVar25 = (uVar22 - uVar15) - (uint)(uVar7 < uVar31);
        uVar17 = local_50;
        if (uVar15 < uVar25 || uVar25 - uVar15 < (uint)(uVar31 <= uVar7 - uVar31)) {
          uVar25 = (uint)((ulonglong)uVar31 * 0xfffffffe);
          if ((uint)(uVar25 + uVar7 < 2) <=
              -(uVar22 + ((int)((ulonglong)uVar31 * 0xfffffffe >> 0x20) - uVar31) + uVar15 * -2 +
                         (uint)CARRY4(uVar25,uVar7))) goto LAB_0050bf54;
          if (uVar31 == 0 && uVar15 == 0) goto LAB_0050be46;
        }
        uVar25 = uVar31 - 1;
        uVar15 = uVar15 - (uVar31 == 0);
        uVar22 = (uVar22 - uVar15) - (uint)(uVar7 < uVar25);
        if (uVar15 <= uVar22 && (uint)(uVar7 - uVar25 <= uVar25) <= uVar15 - uVar22)
        goto LAB_0050be46;
        pcVar24[uVar12] = (char)uVar28 + '1';
        if (uVar12 == 0) goto LAB_0050bd36;
        cVar13 = pcVar24[uVar19];
        uVar23 = uVar19;
        goto LAB_0050bd14;
      }
      iVar26 = local_40;
      uVar17 = uVar29;
    } while (0 < local_40);
    local_40 = iVar27 + -2;
    uVar9 = (uint)((ulonglong)uVar22 * 10);
    uVar12 = iVar20 - 0x55;
    uVar22 = (int)((ulonglong)uVar22 * 10 >> 0x20) + (uVar7 & uVar21) * 10;
    bVar18 = (byte)(uVar9 >> (uVar25 & 0xff)) | (byte)(uVar22 << (uVar14 & 0xff));
    if (-1 < (int)uVar12) {
      bVar18 = (byte)(uVar22 >> (uVar12 & 0xff));
    }
    uVar9 = uVar9 & uVar31;
    pcVar24[local_50] = bVar18 + 0x30;
    uVar22 = uVar22 & uVar21;
    uVar17 = uVar19 + 2;
    if (uVar22 != 0 || uVar22 < (10 < uVar9)) {
      if ((int)uVar17 < (int)param_3) {
        uVar7 = 0;
        local_44 = 10;
        do {
          uVar28 = local_44;
          uVar19 = local_50;
          uVar29 = uVar7;
          uVar17 = (uint)((ulonglong)uVar9 * 10);
          local_44 = (uint)((ulonglong)uVar28 * 10);
          uVar22 = (int)((ulonglong)uVar9 * 10 >> 0x20) + uVar22 * 10;
          local_40 = local_40 + -1;
          bVar18 = (byte)(uVar17 >> (uVar25 & 0xff)) | (byte)(uVar22 << (uVar14 & 0xff));
          if (-1 < (int)uVar12) {
            bVar18 = (byte)(uVar22 >> (uVar12 & 0xff));
          }
          pcVar24[uVar19 + 1] = bVar18 + 0x30;
          uVar7 = (int)((ulonglong)uVar28 * 10 >> 0x20) + uVar29 * 10;
          uVar22 = uVar22 & uVar21;
          uVar9 = uVar17 & uVar31;
          if (uVar22 < uVar7 || uVar7 - uVar22 < (uint)(uVar9 <= local_44)) {
            uVar17 = uVar19 + 2;
            goto LAB_0050be46;
          }
          local_50 = uVar19 + 1;
        } while ((int)(uVar19 + 2) < (int)param_3);
        uVar25 = uVar19 + 1;
        local_50 = uVar19 + 2;
      }
      else {
        uVar28 = 1;
        local_44 = 10;
        uVar7 = 0;
        uVar29 = 0;
        uVar25 = local_50;
        local_50 = uVar17;
      }
      uVar14 = (uVar15 - uVar7) - (uint)(uVar30 < local_44);
      uVar17 = local_50;
      if ((uVar7 <= uVar15 && (uint)(uVar30 <= local_44) <= uVar7 - uVar15) &&
         (uVar7 <= uVar14 && (uint)(uVar30 - local_44 <= local_44) <= uVar7 - uVar14)) {
        uVar14 = (uVar15 - uVar22) - (uint)(uVar30 < uVar9);
        if ((uVar22 < uVar14 || uVar14 - uVar22 < (uint)(uVar9 <= uVar30 - uVar9)) &&
           (uVar21 = (uint)((ulonglong)uVar9 * 0xfffffffe),
           uVar31 = ((int)((ulonglong)uVar9 * 0xfffffffe >> 0x20) - uVar9) + uVar22 * -2 +
                    uVar15 + CARRY4(uVar21,uVar30),
           uVar14 = (int)((ulonglong)uVar28 * 0x14 >> 0x20) + uVar29 * 0x14,
           uVar14 < uVar31 ||
           uVar31 - uVar14 < (uint)((uint)((ulonglong)uVar28 * 0x14) <= uVar21 + uVar30))) {
LAB_0050bf54:
          uVar23 = param_6[3];
          local_40 = local_40 + iVar16;
          if (uVar23 < local_50) {
            (**(code **)*param_6)(param_6,local_50);
            uVar23 = param_6[3];
          }
          goto LAB_0050bf72;
        }
        if (uVar7 < uVar22 || uVar22 - uVar7 < (uint)(local_44 <= uVar9)) {
          uVar14 = uVar9 - local_44;
          uVar22 = (uVar22 - uVar7) - (uint)(uVar9 < local_44);
          uVar7 = (uVar15 - uVar22) - (uint)(uVar30 < uVar14);
          if (uVar7 < uVar22 || uVar22 - uVar7 < (uint)(uVar30 - uVar14 <= uVar14)) {
            pcVar24[uVar25] = bVar18 + 0x31;
            iVar20 = local_50 - 2;
            do {
              if (pcVar24[iVar20 + 1] < ':') break;
              pcVar24[iVar20 + 1] = '0';
              pcVar24[iVar20] = pcVar24[iVar20] + '\x01';
              iVar26 = iVar20 + 2;
              iVar20 = iVar20 + -1;
            } while (2 < iVar26);
            if ('9' < *pcVar24) {
              *pcVar24 = '1';
              if (uVar8 == 2) {
                pcVar24[local_50] = '0';
                local_50 = uVar25 + 2;
              }
              else {
                iVar16 = iVar11 * -8 + 0x15d;
              }
            }
            goto LAB_0050bf54;
          }
        }
      }
    }
LAB_0050be46:
    local_40 = local_40 + uVar17 + iVar11 * -8 + 0x15b;
    if ((int)(param_5 << 0xd) < 0) {
      fVar33 = (float)dVar34;
      uVar6 = 0;
      param_1 = (uint)fVar33 & 0x7fffff;
      if ((uint)fVar33 >> 0x17 != 0) {
        param_1 = param_1 + 0x800000;
      }
      uVar23 = ((uint)fVar33 >> 0x17) - 0x96;
      if ((uint)fVar33 >> 0x17 == 0) {
        uVar23 = 0xffffff6b;
      }
    }
    FUN_0050abd0(param_1,uVar6,uVar23,0);
  }
  if ((uVar8 != 2) && ((param_5 & 0x100000) == 0)) {
    uVar23 = param_6[2];
    if (uVar23 != 0) {
      do {
        if (*(char *)(param_6[1] + -1 + uVar23) != '0') {
          uVar6 = param_6[3];
          if (uVar6 < uVar23) {
            (**(code **)*param_6)(param_6,uVar23);
            uVar6 = param_6[3];
          }
          goto LAB_0050bfaa;
        }
        uVar23 = uVar23 - 1;
        local_40 = local_40 + 1;
      } while (uVar23 != 0);
    }
    uVar6 = param_6[3];
    uVar23 = 0;
LAB_0050bfaa:
    if (uVar6 < uVar23) {
      uVar23 = uVar6;
    }
    param_6[2] = uVar23;
  }
  return local_40;
  while( true ) {
    pcVar24[uVar23] = '0';
    cVar13 = pcVar24[uVar23 - 1] + '\x01';
    pcVar24[uVar23 - 1] = cVar13;
    iVar20 = uVar23 + 1;
    uVar23 = uVar23 - 1;
    if (iVar20 < 3) break;
LAB_0050bd14:
    if (cVar13 < ':') break;
  }
LAB_0050bd36:
  if ('9' < *pcVar24) {
    *pcVar24 = '1';
    if (uVar8 == 2) {
      local_50 = uVar9 + 1;
      pcVar24[uVar19 + 1] = '0';
    }
    else {
      iVar16 = iVar11 * -8 + 0x15d;
    }
  }
  goto LAB_0050bf54;
}


// ==== 0050c084  FUN_0050c084  size=78

void FUN_0050c084(system_error *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [8];
  byte local_28 [8];
  undefined4 local_20;
  
  uVar1 = std::__ndk1::generic_category();
  puVar4 = auStack_30;
  uVar5 = 0;
  uVar2 = 0;
  uVar3 = 0;
  FUN_00508a70(local_28,param_3,param_4);
  std::__ndk1::system_error::system_error(param_1,param_2,uVar1,local_28,uVar2,uVar3,puVar4,uVar5);
  if ((local_28[0] & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  return;
}


// ==== 0050c0e8  FUN_0050c0e8  size=130

undefined4 * FUN_0050c0e8(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  param_1[0x25] = param_1[0x25] + ((int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1b)) >> 5);
  uVar1 = param_2 % 0x20;
  if (uVar1 != 0) {
    param_2 = param_1[2];
  }
  if (uVar1 != 0 && param_2 != 0) {
    iVar2 = 0;
    uVar3 = 0;
    do {
      uVar4 = *(uint *)(param_1[1] + iVar2 * 4);
      *(uint *)(param_1[1] + iVar2 * 4) = (uVar4 << (uVar1 & 0xff)) + uVar3;
      iVar2 = iVar2 + 1;
      uVar3 = uVar4 >> (0x20 - uVar1 & 0xff);
    } while (param_2 != iVar2);
    if (uVar3 != 0) {
      iVar2 = param_1[2];
      uVar1 = iVar2 + 1;
      if ((uint)param_1[3] < uVar1) {
        (**(code **)*param_1)(param_1);
        iVar2 = param_1[2];
        uVar1 = iVar2 + 1;
      }
      param_1[2] = uVar1;
      *(uint *)(param_1[1] + iVar2 * 4) = uVar3;
      return param_1;
    }
  }
  return param_1;
}


// ==== 0050c16a  FUN_0050c16a  size=218

void FUN_0050c16a(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  if (param_2 == 0) {
    *(undefined4 *)param_1[1] = 1;
    iVar3 = param_1[3];
    if (iVar3 == 0) {
      (**(code **)*param_1)(param_1,1);
      iVar3 = param_1[3];
    }
    param_1[0x25] = 0;
    param_1[2] = (uint)(iVar3 != 0);
    return;
  }
  iVar3 = 1;
  do {
    iVar4 = iVar3;
    iVar3 = iVar4 << 1;
  } while (iVar4 <= (int)param_2);
  *(undefined4 *)param_1[1] = 5;
  iVar3 = param_1[3];
  if (iVar3 == 0) {
    (**(code **)*param_1)(param_1,1);
    iVar3 = param_1[3];
  }
  param_1[0x25] = 0;
  param_1[2] = (uint)(iVar3 != 0);
  for (uVar1 = iVar4 >> 2; uVar1 != 0; uVar1 = (int)uVar1 >> 1) {
    iVar3 = FUN_0050c458(param_1);
    bVar7 = (uVar1 & param_2) != 0;
    if (bVar7) {
      iVar3 = param_1[2];
    }
    if (bVar7 && iVar3 != 0) {
      iVar4 = 0;
      uVar6 = 0;
      do {
        lVar2 = (ulonglong)*(uint *)(param_1[1] + iVar4 * 4) * 5 + (ulonglong)uVar6;
        uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
        *(int *)(param_1[1] + iVar4 * 4) = (int)lVar2;
        iVar4 = iVar4 + 1;
      } while (iVar3 != iVar4);
      if (uVar6 != 0) {
        iVar3 = param_1[2];
        uVar5 = iVar3 + 1;
        if ((uint)param_1[3] < uVar5) {
          (**(code **)*param_1)(param_1);
          iVar3 = param_1[2];
          uVar5 = iVar3 + 1;
        }
        param_1[2] = uVar5;
        *(uint *)(param_1[1] + iVar3 * 4) = uVar6;
      }
    }
  }
  FUN_0050c0e8(param_1,param_2);
  return;
}


// ==== 0050c244  FUN_0050c244  size=530

int FUN_0050c244(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  iVar1 = *(int *)(param_2 + 8);
  iVar5 = *(int *)(param_2 + 0x94);
  uVar8 = param_1[2];
  iVar7 = param_1[0x25];
  if (iVar7 + uVar8 == iVar5 + iVar1) {
    iVar9 = iVar1 + -1;
    iVar10 = uVar8 - 1;
    uVar4 = iVar10 - iVar9 & ~(iVar10 - iVar9 >> 0x1f);
    if ((int)uVar4 < (int)uVar8) {
      iVar9 = ~uVar8 + iVar1 + uVar4;
      puVar2 = (uint *)(*(int *)(param_2 + 4) + iVar1 * 4);
      iVar10 = uVar4 - 1;
      uVar6 = uVar8;
      do {
        puVar2 = puVar2 + -1;
        uVar3 = *(uint *)(param_1[1] + -4 + uVar6 * 4);
        if (uVar3 != *puVar2) {
          if (uVar3 <= *puVar2) {
            return 0;
          }
          goto LAB_0050c2ba;
        }
        uVar6 = uVar6 - 1;
      } while ((int)uVar4 < (int)uVar6);
    }
    if (iVar10 < iVar9) {
      return 0;
    }
  }
  else if ((int)(iVar7 + uVar8) <= iVar5 + iVar1) {
    return 0;
  }
LAB_0050c2ba:
  iVar9 = iVar7 - iVar5;
  if (iVar9 < 1) goto LAB_0050c32a;
  uVar6 = param_1[3];
  uVar4 = iVar9 + uVar8;
  if (uVar6 < uVar4) {
    (**(code **)*param_1)(param_1,uVar4);
    uVar6 = param_1[3];
  }
  if (uVar6 < uVar4) {
    uVar4 = uVar6;
  }
  param_1[2] = uVar4;
  if ((int)uVar8 < 1) {
LAB_0050c310:
    FUN_0057a3f4(param_1[1],iVar9 * 4);
  }
  else {
    do {
      uVar8 = uVar8 - 1;
      *(undefined4 *)(param_1[1] + iVar7 * 4 + iVar5 * -4 + uVar8 * 4) =
           *(undefined4 *)(param_1[1] + uVar8 * 4);
    } while (0 < (int)uVar8);
    if (0 < iVar9) goto LAB_0050c310;
  }
  iVar7 = param_1[0x25] - iVar9;
  param_1[0x25] = iVar7;
  iVar1 = *(int *)(param_2 + 8);
LAB_0050c32a:
  iVar5 = 0;
LAB_0050c33a:
  do {
    if (iVar1 != 0) {
      iVar9 = 0;
      uVar8 = 0;
      iVar7 = *(int *)(param_2 + 0x94) - iVar7;
      do {
        uVar6 = *(uint *)(*(int *)(param_2 + 4) + iVar9 * 4);
        iVar9 = iVar9 + 1;
        uVar4 = *(uint *)(param_1[1] + iVar7 * 4);
        uVar3 = uVar4 - uVar6;
        *(uint *)(param_1[1] + iVar7 * 4) = uVar3 - uVar8;
        uVar4 = -(uint)(uVar3 < uVar8) - (uint)(uVar4 < uVar6);
        iVar7 = iVar7 + 1;
        uVar8 = uVar4 >> 0x1f;
      } while (iVar1 != iVar9);
      if ((int)uVar4 < 0) {
        uVar8 = 1;
        do {
          uVar4 = *(uint *)(param_1[1] + iVar7 * 4);
          *(uint *)(param_1[1] + iVar7 * 4) = uVar4 - uVar8;
          uVar4 = -(uint)(uVar4 < uVar8);
          uVar8 = uVar4 >> 0x1f;
        } while ((int)uVar4 < 0);
      }
    }
    uVar8 = param_1[2];
    iVar1 = uVar8 - 1;
    if (0 < (int)uVar8) {
      uVar8 = 1;
    }
    do {
      iVar7 = iVar1;
      if (iVar7 + 1 < 2) goto LAB_0050c3bc;
      iVar1 = iVar7 + -1;
    } while (*(int *)(param_1[1] + iVar7 * 4) == 0);
    uVar8 = iVar7 + 1;
LAB_0050c3bc:
    uVar4 = param_1[3];
    if (uVar4 < uVar8) {
      (**(code **)*param_1)(param_1,uVar8);
      uVar4 = param_1[3];
    }
    if (uVar4 < uVar8) {
      uVar8 = uVar4;
    }
    param_1[2] = uVar8;
    iVar5 = iVar5 + 1;
    iVar7 = param_1[0x25];
    iVar1 = *(int *)(param_2 + 8);
    iVar9 = *(int *)(param_2 + 0x94) + iVar1;
    if (iVar7 + uVar8 == iVar9) {
      iVar9 = iVar1 + -1;
      iVar10 = uVar8 - 1;
      uVar4 = iVar10 - iVar9 & ~(iVar10 - iVar9 >> 0x1f);
      if ((int)uVar4 < (int)uVar8) {
        iVar9 = ~uVar8 + iVar1 + uVar4;
        puVar2 = (uint *)(*(int *)(param_2 + 4) + iVar1 * 4);
        iVar10 = uVar4 - 1;
        do {
          puVar2 = puVar2 + -1;
          uVar6 = *(uint *)(param_1[1] + -4 + uVar8 * 4);
          if (uVar6 != *puVar2) {
            if (uVar6 <= *puVar2) {
              return iVar5;
            }
            goto LAB_0050c33a;
          }
          uVar8 = uVar8 - 1;
        } while ((int)uVar4 < (int)uVar8);
      }
      if (iVar10 < iVar9) {
        return iVar5;
      }
      goto LAB_0050c33a;
    }
    if ((int)(iVar7 + uVar8) <= iVar9) {
      return iVar5;
    }
  } while( true );
}


// ==== 0050c458  FUN_0050c458  size=632

void FUN_0050c458(undefined4 *param_1)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined **local_b8;
  undefined8 *local_b4;
  uint local_b0;
  uint local_ac;
  undefined8 local_a8 [16];
  
  puVar13 = (undefined8 *)param_1[1];
  uVar16 = param_1[2];
  local_ac = param_1[3];
  local_b0 = 0;
  local_b8 = &PTR_FUN_0027ca04_1_0058fac4;
  if (puVar13 == (undefined8 *)(param_1 + 4)) {
    local_b4 = local_a8;
    uVar6 = local_ac;
    if (uVar16 == 0) goto LAB_0050c50c;
    uVar9 = ((uVar16 * 4 + 0xc) - (int)puVar13) + (int)param_1;
    puVar8 = local_b4;
    if ((0xb < uVar9) &&
       ((iVar17 = uVar16 * 4 - (int)puVar13,
        (undefined8 *)((int)puVar13 + ((int)param_1 + iVar17 + 0xc & 0xfffffffcU) + 4) <= local_b4
        || ((undefined8 *)((int)&local_b8 + ((int)param_1 + iVar17 + 0x20 & 0xfffffffcU)) <= puVar13
           )))) {
      uVar7 = (uVar9 >> 2) + 1;
      uVar19 = uVar7 & 0xfffffffc;
      puVar5 = (undefined8 *)((int)puVar13 + uVar19 * 4);
      uVar9 = uVar19;
      do {
        uVar23 = *puVar13;
        uVar24 = puVar13[1];
        puVar13 = puVar13 + 2;
        uVar9 = uVar9 - 4;
        *puVar8 = uVar23;
        puVar8[1] = uVar24;
        puVar8 = puVar8 + 2;
      } while (uVar9 != 0);
      puVar13 = puVar5;
      puVar8 = (undefined8 *)((int)local_b4 + uVar19 * 4);
      if (uVar7 == uVar19) goto joined_r0x0050c4f0;
    }
    do {
      puVar5 = (undefined8 *)((int)puVar13 + 4);
      *(undefined4 *)puVar8 = *(undefined4 *)puVar13;
      puVar13 = puVar5;
      puVar8 = (undefined8 *)((int)puVar8 + 4);
    } while ((undefined8 *)(param_1 + uVar16 + 4) != puVar5);
  }
  else {
    param_1[1] = param_1 + 4;
    param_1[3] = 0;
    uVar6 = 0;
    local_b4 = puVar13;
  }
joined_r0x0050c4f0:
  local_b8 = &PTR_FUN_0027ca04_1_0058fac4;
  if (local_ac < uVar16) {
    local_b8 = &PTR_FUN_0027ca04_1_0058fac4;
    FUN_0027ca04(&local_b8,uVar16);
    uVar6 = param_1[3];
  }
LAB_0050c50c:
  local_b0 = local_ac;
  if (uVar16 <= local_ac) {
    local_b0 = uVar16;
  }
  uVar9 = uVar16 << 1;
  if (uVar6 < uVar9) {
    (**(code **)*param_1)(param_1,uVar9);
    uVar6 = param_1[3];
  }
  if (uVar9 <= uVar6) {
    uVar6 = uVar9;
  }
  param_1[2] = uVar6;
  if ((int)uVar16 < 1) {
    uVar10 = 0;
    uVar19 = 0;
    uVar6 = 0;
  }
  else {
    iVar21 = 0;
    iVar17 = 1;
    uVar14 = 0;
    uVar10 = 0;
    uVar19 = 0;
    uVar7 = 0;
    do {
      lVar3 = CONCAT44(uVar19,uVar10);
      uVar6 = 0;
      iVar4 = 0;
      iVar12 = iVar21;
      uVar19 = uVar7;
      do {
        uVar20 = (uint)((ulonglong)lVar3 >> 0x20);
        uVar11 = (uint)lVar3;
        uVar7 = *(uint *)((int)local_b4 + iVar4 * 4);
        iVar4 = iVar4 + 1;
        puVar15 = (uint *)((int)local_b4 + iVar12);
        iVar12 = iVar12 + -4;
        lVar3 = (ulonglong)*puVar15 * (ulonglong)uVar7 + lVar3;
        uVar10 = (undefined4)((ulonglong)lVar3 >> 0x20);
        lVar2 = (ulonglong)*puVar15 * (ulonglong)uVar7;
        uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
        bVar22 = CARRY4(uVar7,uVar20) || CARRY4(uVar7 + uVar20,(uint)CARRY4((uint)lVar2,uVar11));
        bVar1 = CARRY4(uVar19,(uint)bVar22);
        uVar19 = uVar19 + bVar22;
        uVar6 = uVar6 + bVar1;
      } while (iVar17 != iVar4);
      iVar21 = iVar21 + 4;
      iVar17 = iVar17 + 1;
      *(int *)(param_1[1] + uVar14 * 4) = (int)lVar3;
      uVar14 = uVar14 + 1;
      uVar7 = uVar6;
    } while (uVar14 != uVar16);
  }
  if ((int)uVar16 < (int)uVar9) {
    iVar21 = uVar16 - 1;
    iVar12 = 1;
    uVar7 = uVar16;
    iVar17 = iVar21;
    do {
      uVar14 = uVar6;
      lVar3 = CONCAT44(uVar19,uVar10);
      uVar6 = 0;
      if ((int)(uVar7 - iVar21) < (int)uVar16) {
        uVar6 = 0;
        iVar4 = iVar17;
        puVar15 = (uint *)((int)local_b4 + iVar21 * 4);
        puVar18 = (uint *)((int)local_b4 + iVar12 * 4);
        do {
          uVar20 = (uint)((ulonglong)lVar3 >> 0x20);
          uVar11 = (uint)lVar3;
          lVar3 = (ulonglong)*puVar15 * (ulonglong)*puVar18 + lVar3;
          lVar2 = (ulonglong)*puVar15 * (ulonglong)*puVar18;
          uVar19 = (uint)((ulonglong)lVar2 >> 0x20);
          bVar22 = CARRY4(uVar19,uVar20) || CARRY4(uVar19 + uVar20,(uint)CARRY4((uint)lVar2,uVar11))
          ;
          bVar1 = CARRY4(uVar14,(uint)bVar22);
          uVar14 = uVar14 + bVar22;
          uVar6 = uVar6 + bVar1;
          iVar4 = iVar4 + -1;
          puVar15 = puVar15 + -1;
          puVar18 = puVar18 + 1;
        } while (iVar4 != 0);
      }
      uVar10 = (undefined4)((ulonglong)lVar3 >> 0x20);
      iVar17 = iVar17 + -1;
      iVar12 = iVar12 + 1;
      *(int *)(param_1[1] + uVar7 * 4) = (int)lVar3;
      uVar7 = uVar7 + 1;
      uVar19 = uVar14;
    } while (uVar7 != uVar9);
  }
  uVar16 = param_1[2];
  iVar17 = uVar16 - 1;
  if (0 < (int)uVar16) {
    uVar16 = 1;
  }
  do {
    iVar21 = iVar17;
    if (iVar21 + 1 < 2) goto LAB_0050c66c;
    iVar17 = iVar21 + -1;
  } while (*(int *)(param_1[1] + iVar21 * 4) == 0);
  uVar16 = iVar21 + 1;
LAB_0050c66c:
  uVar6 = param_1[3];
  if (uVar6 < uVar16) {
    (**(code **)*param_1)(param_1,uVar16);
    uVar6 = param_1[3];
  }
  if (uVar6 < uVar16) {
    uVar16 = uVar6;
  }
  param_1[2] = uVar16;
  param_1[0x25] = param_1[0x25] << 1;
  local_b8 = &PTR_FUN_0027ca04_1_0058fac4;
  if (local_b4 != local_a8) {
    __wrap__ZdlPv();
  }
  return;
}


// ==== 0050c6f4  FUN_0050c6f4  size=212

void FUN_0050c6f4(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  param_1[1] = 0;
  if (param_2 != 0x50) {
    *(undefined4 *)(*param_1 + 0x14) = 0xd;
    *(undefined4 *)(*param_1 + 0x18) = 0x50;
    *(int *)(*param_1 + 0x1c) = param_2;
    (**(code **)*param_1)(param_1);
  }
  if (param_3 != 0x1e8) {
    *(undefined4 *)(*param_1 + 0x14) = 0x16;
    *(undefined4 *)(*param_1 + 0x18) = 0x1e8;
    *(int *)(*param_1 + 0x1c) = param_3;
    (**(code **)*param_1)(param_1);
  }
  iVar2 = *param_1;
  iVar3 = param_1[3];
  FUN_0057a3f4(param_1,0x1e8);
  *param_1 = iVar2;
  param_1[3] = iVar3;
  param_1[4] = 1;
  FUN_0051e28c(param_1);
  uVar4 = 0;
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x4d] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = iVar2;
  param_1[0x2b] = iVar3;
  param_1[0x2c] = iVar5;
  param_1[0x2d] = 0;
  param_1[0x2e] = iVar2;
  param_1[0x2f] = iVar3;
  param_1[0x30] = iVar5;
  param_1[0x31] = 0;
  param_1[0x32] = iVar2;
  param_1[0x33] = iVar3;
  param_1[0x34] = iVar5;
  param_1[6] = 0;
  param_1[2] = 0;
  FUN_0050d54c(param_1);
  FUN_0050cf00(param_1);
  param_1[5] = 200;
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,0,0x48);
  param_1[0x6e] = (int)puVar1;
  puVar1[0x10] = 0;
  puVar1[4] = uVar4;
  puVar1[5] = iVar2;
  puVar1[6] = iVar3;
  puVar1[7] = iVar5;
  puVar1[8] = uVar4;
  puVar1[9] = iVar2;
  puVar1[10] = iVar3;
  puVar1[0xb] = iVar5;
  puVar1[0xc] = uVar4;
  puVar1[0xd] = iVar2;
  puVar1[0xe] = iVar3;
  puVar1[0xf] = iVar5;
  *puVar1 = uVar4;
  puVar1[1] = iVar2;
  puVar1[2] = iVar3;
  puVar1[3] = iVar5;
  puVar1[0x11] = 0;
  return;
}


// ==== 0050c7d0  FUN_0050c7d0  size=74

int FUN_0050c7d0(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_1[5] & 0xfffffffeU) != 200) {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  iVar1 = FUN_0050c820(param_1);
  if (iVar1 == 2) {
    if (param_2 != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x35;
      (**(code **)*param_1)(param_1);
    }
    FUN_0050ca9e(param_1);
  }
  return iVar1;
}


// ==== 0050c820  FUN_0050c820  size=370

int FUN_0050c820(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = 1;
  switch(param_1[5]) {
  case 200:
    break;
  case 0xc9:
    goto switchD_0050c832_caseD_c9;
  case 0xca:
    goto switchD_0050c832_caseD_ca;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
                    /* WARNING: Could not recover jumptable at 0x0050c850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (**(code **)param_1[0x72])(param_1);
    return iVar2;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
    iVar2 = 0;
    goto switchD_0050c832_caseD_ca;
  }
  (**(code **)(param_1[0x72] + 4))(param_1);
  (**(code **)(param_1[6] + 8))(param_1);
  param_1[5] = 0xc9;
switchD_0050c832_caseD_c9:
  iVar2 = (**(code **)param_1[0x72])(param_1);
  if (iVar2 != 1) {
switchD_0050c832_caseD_ca:
    return iVar2;
  }
  iVar2 = param_1[9];
  if (iVar2 == 1) {
    iVar2 = 1;
    iVar4 = 1;
    goto LAB_0050c958;
  }
  if (iVar2 == 4) {
    cVar1 = '\0';
    if (param_1[0x4a] != 0) {
      cVar1 = (char)param_1[0x4b];
    }
    if (param_1[0x4a] != 0 && cVar1 != '\0') {
      if (cVar1 != '\x02') {
        *(undefined4 *)(*param_1 + 0x14) = 0x74;
        *(uint *)(*param_1 + 0x18) = (uint)*(byte *)(param_1 + 0x4b);
        (**(code **)(*param_1 + 4))(param_1,0xffffffff);
      }
      iVar4 = 4;
      iVar2 = 5;
    }
    else {
      iVar2 = 4;
      iVar4 = 4;
    }
    goto LAB_0050c958;
  }
  if (iVar2 != 3) {
    iVar2 = 0;
    iVar4 = 0;
    goto LAB_0050c958;
  }
  if (param_1[0x47] == 0) {
    if (param_1[0x4a] == 0) {
      piVar5 = (int *)param_1[0x36];
      iVar2 = *piVar5;
      iVar4 = piVar5[0x16];
      iVar6 = piVar5[0x2c];
      if ((iVar2 != 1 || iVar4 != 2) || (iVar6 != 3)) {
        if ((iVar2 != 0x52 || iVar4 != 0x47) || (iVar6 != 0x42)) {
          iVar7 = *param_1;
          *(int *)(iVar7 + 0x18) = iVar2;
          *(int *)(iVar7 + 0x1c) = iVar4;
          *(int *)(iVar7 + 0x20) = iVar6;
          *(undefined4 *)(*param_1 + 0x14) = 0x71;
          uVar3 = 1;
          goto LAB_0050c940;
        }
        goto LAB_0050c954;
      }
    }
    else {
      if ((char)param_1[0x4b] == '\0') {
LAB_0050c954:
        iVar2 = 2;
        iVar4 = 2;
        goto LAB_0050c958;
      }
      if ((char)param_1[0x4b] != '\x01') {
        *(undefined4 *)(*param_1 + 0x14) = 0x74;
        *(uint *)(*param_1 + 0x18) = (uint)*(byte *)(param_1 + 0x4b);
        uVar3 = 0xffffffff;
LAB_0050c940:
        (**(code **)(*param_1 + 4))(param_1,uVar3);
      }
    }
  }
  iVar4 = 2;
  iVar2 = 3;
LAB_0050c958:
  param_1[10] = iVar2;
  param_1[0xb] = iVar4;
  param_1[5] = 0xca;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 1;
  param_1[0x14] = 1;
  param_1[0x15] = 0;
  param_1[0x16] = 2;
  param_1[0x17] = 1;
  param_1[0xc] = 1;
  param_1[0xd] = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3ff00000;
  param_1[0x22] = 0;
  param_1[0x18] = 0x100;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  return 1;
}


// ==== 0050c9d0  FUN_0050c9d0  size=40

undefined4 FUN_0050c9d0(int *param_1)

{
  if (10 < param_1[5] - 200U) {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  return *(undefined4 *)(param_1[0x72] + 0x14);
}


// ==== 0050ca20  FUN_0050ca20  size=126

undefined4 FUN_0050ca20(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[5];
  if ((iVar1 - 0xcdU < 2) && (param_1[0x10] == 0)) {
    if ((uint)param_1[0x23] < (uint)param_1[0x1d]) {
      *(undefined4 *)(*param_1 + 0x14) = 0x45;
      (**(code **)*param_1)(param_1);
    }
    (**(code **)(param_1[0x6e] + 4))(param_1);
  }
  else {
    if (iVar1 == 0xd2) goto LAB_0050ca76;
    if (iVar1 != 0xcf) {
      *(undefined4 *)(*param_1 + 0x14) = 0x15;
      *(int *)(*param_1 + 0x18) = param_1[5];
      (**(code **)*param_1)(param_1);
      goto LAB_0050ca76;
    }
  }
  param_1[5] = 0xd2;
LAB_0050ca76:
  do {
    if (((undefined4 *)param_1[0x72])[5] != 0) {
      (**(code **)(param_1[6] + 0x18))(param_1);
      FUN_0050ca9e(param_1);
      return 1;
    }
    iVar1 = (**(code **)param_1[0x72])(param_1);
  } while (iVar1 != 0);
  return 0;
}


// ==== 0050ca9e  FUN_0050ca9e  size=40

void FUN_0050ca9e(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x24))(param_1,1);
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar1 = 100;
    }
    else {
      *(undefined4 *)(param_1 + 0x134) = 0;
      uVar1 = 200;
    }
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    return;
  }
  return;
}


// ==== 0050cac6  FUN_0050cac6  size=24

void FUN_0050cac6(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))(param_1);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


// ==== 0050cade  FUN_0050cade  size=20

void FUN_0050cade(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x84);
  *(undefined4 *)(iVar1 + 0x80) = 0;
  return;
}


// ==== 0050caf2  FUN_0050caf2  size=22

void FUN_0050caf2(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x118);
  *(undefined4 *)(iVar1 + 0x114) = 0;
  return;
}


// ==== 0050cb08  FUN_0050cb08  size=316

undefined4 FUN_0050cb08(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = param_1[5];
  if (iVar1 == 0xcc) goto LAB_0050cbbc;
  if (iVar1 == 0xcb) {
LAB_0050cb4c:
    if (*(int *)(param_1[0x72] + 0x10) != 0) {
      while( true ) {
        if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
          (**(code **)param_1[2])(param_1);
        }
        uVar2 = (**(code **)param_1[0x72])(param_1);
        if (uVar2 == 0) {
          return 0;
        }
        if (uVar2 == 2) break;
        if (((uVar2 & 0xfffffffd) == 1) && (iVar1 = param_1[2], iVar1 != 0)) {
          iVar3 = *(int *)(iVar1 + 4) + 1;
          *(int *)(iVar1 + 4) = iVar3;
          iVar1 = *(int *)(param_1[2] + 8);
          if (iVar1 <= iVar3) {
            *(int *)(param_1[2] + 8) = iVar1 + param_1[0x52];
          }
        }
      }
    }
    param_1[0x26] = param_1[0x24];
    iVar1 = param_1[5];
  }
  else {
    if (iVar1 == 0xca) {
      FUN_0050f310(param_1);
      if (param_1[0x10] != 0) {
        param_1[5] = 0xcf;
        return 1;
      }
      param_1[5] = 0xcb;
      goto LAB_0050cb4c;
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
    iVar1 = param_1[5];
  }
  if (iVar1 != 0xcc) {
    (**(code **)param_1[0x6e])(param_1);
    param_1[5] = 0xcc;
    param_1[0x23] = 0;
  }
LAB_0050cbbc:
  if (*(int *)(param_1[0x6e] + 8) != 0) {
    uVar2 = param_1[0x23];
    do {
      while (uVar2 < (uint)param_1[0x1d]) {
        uVar4 = uVar2;
        if (param_1[2] != 0) {
          *(uint *)(param_1[2] + 4) = uVar2;
          *(int *)(param_1[2] + 8) = param_1[0x1d];
          (**(code **)param_1[2])(param_1);
          uVar4 = param_1[0x23];
        }
        (**(code **)(param_1[0x6f] + 4))(param_1,0,param_1 + 0x23,0);
        uVar2 = param_1[0x23];
        if (uVar2 == uVar4) {
          return 0;
        }
      }
      (**(code **)(param_1[0x6e] + 4))(param_1);
      (**(code **)param_1[0x6e])(param_1);
      uVar2 = 0;
      param_1[0x23] = 0;
    } while (*(int *)(param_1[0x6e] + 8) != 0);
  }
  iVar1 = 0xce;
  if (param_1[0x11] == 0) {
    iVar1 = 0xcd;
  }
  param_1[5] = iVar1;
  return 1;
}


// ==== 0050cc44  FUN_0050cc44  size=126

int FUN_0050cc44(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int local_18;
  
  if (param_1[5] != 0xcd) {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  if ((uint)param_1[0x23] < (uint)param_1[0x1d]) {
    if (param_1[2] != 0) {
      *(int *)(param_1[2] + 4) = param_1[0x23];
      *(int *)(param_1[2] + 8) = param_1[0x1d];
      (**(code **)param_1[2])(param_1);
    }
    local_18 = 0;
    (**(code **)(param_1[0x6f] + 4))(param_1,param_2,&local_18,param_3);
    param_1[0x23] = param_1[0x23] + local_18;
    return local_18;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x7e;
  (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  return 0;
}


// ==== 0050ccc2  FUN_0050ccc2  size=228

undefined4 FUN_0050ccc2(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1[5] != 0xcc && param_1[5] != 0xcf) {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  if (param_2 < 2) {
    param_2 = 1;
  }
  if ((*(int *)(param_1[0x72] + 0x14) != 0) && (param_1[0x24] < param_2)) {
    param_2 = param_1[0x24];
  }
  param_1[0x26] = param_2;
  if (param_1[5] != 0xcc) {
    (**(code **)param_1[0x6e])(param_1);
    param_1[5] = 0xcc;
    param_1[0x23] = 0;
  }
  if (*(int *)(param_1[0x6e] + 8) != 0) {
    uVar1 = param_1[0x23];
    do {
      while (uVar1 < (uint)param_1[0x1d]) {
        uVar3 = uVar1;
        if (param_1[2] != 0) {
          *(uint *)(param_1[2] + 4) = uVar1;
          *(int *)(param_1[2] + 8) = param_1[0x1d];
          (**(code **)param_1[2])(param_1);
          uVar3 = param_1[0x23];
        }
        (**(code **)(param_1[0x6f] + 4))(param_1,0,param_1 + 0x23,0);
        uVar1 = param_1[0x23];
        if (uVar1 == uVar3) {
          return 0;
        }
      }
      (**(code **)(param_1[0x6e] + 4))(param_1);
      (**(code **)param_1[0x6e])(param_1);
      uVar1 = 0;
      param_1[0x23] = 0;
    } while (*(int *)(param_1[0x6e] + 8) != 0);
  }
  iVar2 = 0xce;
  if (param_1[0x11] == 0) {
    iVar2 = 0xcd;
  }
  param_1[5] = iVar2;
  return 1;
}


// ==== 0050cda6  FUN_0050cda6  size=100

undefined4 FUN_0050cda6(int *param_1)

{
  int iVar1;
  
  if (param_1[5] - 0xcdU < 2) {
    if (param_1[0x10] != 0) {
      (**(code **)(param_1[0x6e] + 4))(param_1);
      param_1[5] = 0xd0;
      goto LAB_0050cde0;
    }
  }
  else if (param_1[5] == 0xd0) goto LAB_0050cde0;
  *(undefined4 *)(*param_1 + 0x14) = 0x15;
  *(int *)(*param_1 + 0x18) = param_1[5];
  (**(code **)*param_1)(param_1);
LAB_0050cde0:
  while ((param_1[0x24] <= param_1[0x26] && (((undefined4 *)param_1[0x72])[5] == 0))) {
    iVar1 = (**(code **)param_1[0x72])(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  param_1[5] = 0xcf;
  return 1;
}


// ==== 0050ce10  FUN_0050ce10  size=54

void FUN_0050ce10(int param_1,int param_2)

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


// ==== 0050ce48  FUN_0050ce48  size=114

void FUN_0050ce48(int *param_1,int param_2,int param_3)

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
  else if ((undefined *)piVar1[2] != &DAT_0050ced1) {
    *(undefined4 *)(*param_1 + 0x14) = 0x18;
    (**(code **)*param_1)(param_1);
    piVar1 = (int *)param_1[6];
  }
  *piVar1 = param_2;
  piVar1[1] = param_3;
  piVar1[2] = (int)&DAT_0050ced1;
  piVar1[3] = (int)&LAB_0050ced4_1;
  piVar1[4] = (int)&DAT_0050ce0b;
  piVar1[5] = 0x50d3a5;
  piVar1[6] = (int)&DAT_0050ce47;
  return;
}


// ==== 0050cf00  FUN_0050cf00  size=52

void FUN_0050cf00(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x1c);
  *(undefined4 **)(param_1 + 0x1c8) = puVar1;
  *puVar1 = 0x50cf45;
  puVar1[1] = 0x50d1a1;
  puVar1[2] = 0x50d1d5;
  puVar1[3] = &LAB_0050d394_1;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  return;
}


// ==== 0050cf44  FUN_0050cf44  size=600

int FUN_0050cf44(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  
  iVar11 = param_1[0x72];
  if (*(int *)(iVar11 + 0x14) == 0) {
    iVar2 = (**(code **)(param_1[0x73] + 4))(param_1);
    if (iVar2 != 2) {
      if (iVar2 != 1) {
        return iVar2;
      }
      if (*(int *)(iVar11 + 0x18) == 0) {
        if (*(int *)(iVar11 + 0x10) == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x24;
          (**(code **)*param_1)(param_1);
        }
        FUN_0050d1d4(param_1);
        return 1;
      }
      if ((param_1[8] < 0xffdd) && (param_1[7] < 0xffdd)) {
        iVar2 = param_1[0x35];
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 0x2a;
        *(undefined4 *)(*param_1 + 0x18) = 0xffdc;
        (**(code **)*param_1)(param_1);
        iVar2 = param_1[0x35];
      }
      if (iVar2 == 8) {
        iVar2 = param_1[9];
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 0x10;
        *(int *)(*param_1 + 0x18) = param_1[0x35];
        (**(code **)*param_1)(param_1);
        iVar2 = param_1[9];
      }
      if (iVar2 < 0xb) {
        param_1[0x4e] = 1;
        param_1[0x4f] = 1;
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 0x1b;
        *(int *)(*param_1 + 0x18) = param_1[9];
        *(undefined4 *)(*param_1 + 0x1c) = 10;
        (**(code **)*param_1)(param_1);
        iVar2 = param_1[9];
        param_1[0x4e] = 1;
        param_1[0x4f] = 1;
      }
      iVar4 = 1;
      if (0 < iVar2) {
        iVar9 = 0;
        iVar5 = 1;
        piVar8 = (int *)(param_1[0x36] + 8);
        iVar4 = 1;
        do {
          iVar6 = *piVar8;
          if ((3 < iVar6 - 1U) || (iVar7 = iVar4, 3 < piVar8[1] - 1U)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x13;
            (**(code **)*param_1)(param_1);
            iVar2 = param_1[9];
            iVar5 = param_1[0x4e];
            iVar6 = *piVar8;
            iVar7 = param_1[0x4f];
          }
          if (iVar5 <= iVar6) {
            iVar5 = iVar6;
          }
          param_1[0x4e] = iVar5;
          iVar9 = iVar9 + 1;
          piVar1 = piVar8 + 1;
          piVar8 = piVar8 + 0x16;
          iVar4 = *piVar1;
          if (*piVar1 < iVar7) {
            iVar4 = iVar7;
          }
          param_1[0x4f] = iVar4;
        } while (iVar9 < iVar2);
      }
      param_1[0x50] = 8;
      param_1[0x51] = 8;
      param_1[0x6c] = 0x3f;
      param_1[0x6a] = 8;
      param_1[0x6b] = (int)&DAT_0018ce00;
      if (0 < iVar2) {
        iVar2 = 0;
        puVar10 = (undefined4 *)(param_1[0x36] + 0x50);
        do {
          puVar10[-0xb] = 8;
          puVar10[-10] = 8;
          uVar3 = FUN_005255f4(param_1[7] * puVar10[-0x12],param_1[0x4e] << 3);
          puVar10[-0xd] = uVar3;
          uVar3 = FUN_005255f4(puVar10[-0x11] * param_1[8],param_1[0x4f] << 3);
          puVar10[-0xc] = uVar3;
          *(undefined4 *)(param_1[0x6e] + iVar2 * 4 + 0x14) = 0;
          *(int *)(param_1[0x6e] + iVar2 * 4 + 0x24) = puVar10[-0xd] + -1;
          uVar3 = FUN_005255f4(puVar10[-0x12] * param_1[7],param_1[0x4e]);
          puVar10[-9] = uVar3;
          uVar3 = FUN_005255f4(puVar10[-0x11] * param_1[8],param_1[0x4f]);
          *puVar10 = 0;
          iVar2 = iVar2 + 1;
          puVar10[-8] = uVar3;
          puVar10[-7] = 1;
          puVar10 = puVar10 + 0x16;
        } while (iVar2 < param_1[9]);
        iVar4 = param_1[0x4f];
      }
      iVar2 = FUN_005255f4(param_1[8],iVar4 << 3);
      param_1[0x52] = iVar2;
      if (param_1[0x54] < param_1[9]) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
        if (param_1[0x38] != 0) {
          uVar3 = 1;
        }
      }
      *(undefined4 *)(param_1[0x72] + 0x10) = uVar3;
      *(undefined4 *)(iVar11 + 0x18) = 0;
      return 1;
    }
    *(undefined4 *)(iVar11 + 0x14) = 1;
    if (*(int *)(iVar11 + 0x18) == 0) {
      if (param_1[0x24] < param_1[0x26]) {
        param_1[0x26] = param_1[0x24];
      }
    }
    else if (*(int *)(param_1[0x73] + 0x10) != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x3d;
      (**(code **)*param_1)(param_1);
    }
  }
  return 2;
}


// ==== 0050d1a0  FUN_0050d1a0  size=48

void FUN_0050d1a0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x72];
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  *puVar1 = 0x50cf45;
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)param_1[0x73])(param_1);
  param_1[0x28] = 0;
  return;
}


// ==== 0050d1d4  FUN_0050d1d4  size=446

void FUN_0050d1d4(int *param_1)

{
  void *__dest;
  int extraout_r1;
  int iVar1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  
  if (param_1[0x54] == 1) {
    iVar4 = param_1[0x55];
    param_1[0x59] = *(int *)(iVar4 + 0x1c);
    param_1[0x5a] = *(int *)(iVar4 + 0x20);
    iVar2 = *(int *)(iVar4 + 0xc);
    *(undefined4 *)(iVar4 + 0x40) = 1;
    *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar4 + 0x24);
    *(undefined4 *)(iVar4 + 0x38) = 1;
    *(undefined4 *)(iVar4 + 0x3c) = 1;
    *(undefined4 *)(iVar4 + 0x48) = 1;
    FUN_0057a3fc(*(undefined4 *)(iVar4 + 0x20),iVar2);
    iVar6 = extraout_r1;
    if (extraout_r1 == 0) {
      iVar6 = iVar2;
    }
    *(int *)(iVar4 + 0x4c) = iVar6;
    iVar2 = param_1[0x54];
    param_1[0x5b] = 1;
    param_1[0x5c] = 0;
  }
  else {
    if (3 < param_1[0x54] - 1U) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1b;
      *(int *)(*param_1 + 0x18) = param_1[0x54];
      *(undefined4 *)(*param_1 + 0x1c) = 4;
      (**(code **)*param_1)(param_1);
    }
    iVar6 = FUN_005255f4(param_1[7],param_1[0x4e] << 3);
    param_1[0x59] = iVar6;
    iVar6 = FUN_005255f4(param_1[8],param_1[0x4f] << 3);
    param_1[0x5a] = iVar6;
    param_1[0x5b] = 0;
    if (param_1[0x54] < 1) goto LAB_0050d36c;
    iVar6 = 0;
    do {
      iVar5 = param_1[iVar6 + 0x55];
      iVar3 = *(int *)(iVar5 + 8);
      iVar9 = *(int *)(iVar5 + 0xc);
      iVar1 = *(int *)(iVar5 + 0x24);
      uVar7 = *(undefined4 *)(iVar5 + 0x20);
      *(int *)(iVar5 + 0x38) = iVar3;
      *(int *)(iVar5 + 0x3c) = iVar9;
      iVar4 = iVar9 * iVar3;
      FUN_0057a3fc(*(undefined4 *)(iVar5 + 0x1c),iVar3);
      iVar2 = extraout_r1_00;
      if (extraout_r1_00 == 0) {
        iVar2 = iVar3;
      }
      *(int *)(iVar5 + 0x48) = iVar2;
      FUN_0057a3fc(uVar7,iVar9);
      iVar2 = extraout_r1_01;
      if (extraout_r1_01 == 0) {
        iVar2 = iVar9;
      }
      *(int *)(iVar5 + 0x4c) = iVar2;
      *(int *)(iVar5 + 0x40) = iVar4;
      *(int *)(iVar5 + 0x44) = iVar1 * iVar3;
      if (10 < iVar9 * iVar3 + param_1[0x5b]) {
        *(undefined4 *)(*param_1 + 0x14) = 0xe;
        (**(code **)*param_1)(param_1);
      }
      if (0 < iVar4) {
        iVar4 = iVar4 + 1;
        do {
          iVar2 = param_1[0x5b];
          iVar4 = iVar4 + -1;
          param_1[0x5b] = iVar2 + 1;
          param_1[iVar2 + 0x5c] = iVar6;
        } while (1 < iVar4);
      }
      iVar2 = param_1[0x54];
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  if (0 < iVar2) {
    iVar6 = 0;
    do {
      iVar4 = param_1[iVar6 + 0x55];
      if (*(int *)(iVar4 + 0x50) == 0) {
        uVar8 = *(uint *)(iVar4 + 0x10);
        if ((3 < uVar8) || (param_1[uVar8 + 0x29] == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x36;
          *(uint *)(*param_1 + 0x18) = uVar8;
          (**(code **)*param_1)(param_1);
        }
        __dest = (void *)(**(code **)param_1[1])(param_1,1,0x84);
        memcpy(__dest,(void *)param_1[uVar8 + 0x29],0x84);
        *(void **)(iVar4 + 0x50) = __dest;
        iVar2 = param_1[0x54];
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
LAB_0050d36c:
  (**(code **)param_1[0x74])(param_1);
  (**(code **)param_1[0x70])(param_1);
  *(undefined4 *)param_1[0x72] = *(undefined4 *)(param_1[0x70] + 4);
  return;
}


// ==== 0050d3a4  FUN_0050d3a4  size=234

undefined4 FUN_0050d3a4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_1[0x6d];
  *(undefined4 *)(*param_1 + 0x14) = 0x7c;
  *(uint *)(*param_1 + 0x18) = uVar3;
  *(int *)(*param_1 + 0x1c) = param_2;
  (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  do {
    iVar4 = 1;
    if (uVar3 == (param_2 + 6U & 7 | 0xd0)) {
      iVar4 = 2;
    }
    while( true ) {
      *(undefined4 *)(*param_1 + 0x14) = 99;
      *(uint *)(*param_1 + 0x18) = uVar3;
      iVar1 = 3;
      iVar2 = iVar4;
      if (uVar3 == (param_2 - 1U & 7 | 0xd0)) {
        iVar2 = 2;
      }
      if ((int)uVar3 < 0xc0) {
        iVar1 = 2;
      }
      if (((uVar3 & 0xfffffff8) != 0xd0 || uVar3 == (param_2 + 1U & 7 | 0xd0)) ||
          uVar3 == (param_2 + 2U & 7 | 0xd0)) {
        iVar2 = iVar1;
      }
      if ((int)uVar3 < 0xc0) {
        iVar2 = iVar1;
      }
      *(int *)(*param_1 + 0x1c) = iVar2;
      (**(code **)(*param_1 + 4))(param_1,4);
      if (iVar2 == 3) {
        return 1;
      }
      if (iVar2 == 2) break;
      if (iVar2 == 1) {
        param_1[0x6d] = 0;
        return 1;
      }
    }
    iVar4 = FUN_0050d48e(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    uVar3 = param_1[0x6d];
  } while( true );
}


// ==== 0050d48e  FUN_0050d48e  size=188

undefined4 FUN_0050d48e(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)param_1[6];
  iVar5 = puVar2[1];
  pbVar3 = (byte *)*puVar2;
  while( true ) {
    while( true ) {
      if (iVar5 == 0) {
        iVar5 = (*(code *)puVar2[3])(param_1);
        if (iVar5 == 0) {
          return 0;
        }
        pbVar3 = (byte *)*puVar2;
        iVar5 = puVar2[1];
      }
      pbVar4 = pbVar3 + 1;
      iVar5 = iVar5 + -1;
      if (*pbVar3 == 0xff) break;
      *(int *)(param_1[0x73] + 0x18) = *(int *)(param_1[0x73] + 0x18) + 1;
      *puVar2 = pbVar4;
      puVar2[1] = iVar5;
      pbVar3 = pbVar4;
    }
    do {
      if (iVar5 == 0) {
        iVar5 = (*(code *)puVar2[3])(param_1);
        if (iVar5 == 0) {
          return 0;
        }
        pbVar4 = (byte *)*puVar2;
        iVar5 = puVar2[1];
      }
      pbVar3 = pbVar4 + 1;
      uVar1 = (uint)*pbVar4;
      iVar5 = iVar5 + -1;
      pbVar4 = pbVar3;
    } while (uVar1 == 0xff);
    if (uVar1 != 0) break;
    *(int *)(param_1[0x73] + 0x18) = *(int *)(param_1[0x73] + 0x18) + 2;
    *puVar2 = pbVar3;
    puVar2[1] = iVar5;
  }
  if (*(int *)(param_1[0x73] + 0x18) != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x77;
    *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_1[0x73] + 0x18);
    *(uint *)(*param_1 + 0x1c) = uVar1;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    *(undefined4 *)(param_1[0x73] + 0x18) = 0;
  }
  param_1[0x6d] = uVar1;
  *puVar2 = pbVar3;
  puVar2[1] = iVar5;
  return 1;
}


// ==== 0050d54c  FUN_0050d54c  size=152

void FUN_0050d54c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0xac);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 **)(param_1 + 0x1cc) = puVar4;
  *puVar4 = &LAB_0050d5f8_1;
  puVar4[1] = &LAB_0050d618_1;
  puVar4[2] = 0x50e81b;
  puVar4[0x18] = 0;
  puVar4[0x19] = uVar1;
  puVar4[0x1a] = uVar2;
  puVar4[0x1b] = uVar3;
  puVar4[0x1c] = 0;
  puVar4[0x1d] = uVar1;
  puVar4[0x1e] = uVar2;
  puVar4[0x1f] = uVar3;
  puVar4[0x20] = 0;
  puVar4[0x21] = uVar1;
  puVar4[0x22] = uVar2;
  puVar4[0x23] = uVar3;
  puVar4[0x24] = 0;
  puVar4[0x25] = uVar1;
  puVar4[0x26] = uVar2;
  puVar4[0x27] = uVar3;
  puVar4[0x28] = 0;
  puVar4[0x17] = 0x50e881;
  puVar4[7] = 0x50e881;
  puVar4[8] = &LAB_0050e914_1;
  puVar4[9] = 0x50e881;
  puVar4[10] = 0x50e881;
  puVar4[0xb] = 0x50e881;
  puVar4[0xc] = 0x50e881;
  puVar4[0xd] = 0x50e881;
  puVar4[0xe] = 0x50e881;
  puVar4[0xf] = 0x50e881;
  puVar4[0x10] = 0x50e881;
  puVar4[0x11] = 0x50e881;
  puVar4[0x12] = 0x50e881;
  puVar4[0x13] = 0x50e881;
  puVar4[0x14] = 0x50e881;
  puVar4[0x15] = 0x50e881;
  puVar4[0x16] = &LAB_0050e914_1;
  iVar5 = *(int *)(param_1 + 0x1cc);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(iVar5 + 0xa4) = 0;
  *(undefined4 *)(iVar5 + 0x18) = 0;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(undefined4 *)(iVar5 + 0x10) = 0;
  return;
}


// ==== 0050e81a  FUN_0050e81a  size=102

undefined4 FUN_0050e81a(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x6d];
  if (iVar1 == 0) {
    iVar1 = FUN_0050d48e(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = param_1[0x6d];
  }
  if (iVar1 == *(int *)(param_1[0x73] + 0x14) + 0xd0) {
    *(undefined4 *)(*param_1 + 0x14) = 100;
    *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_1[0x73] + 0x14);
    (**(code **)(*param_1 + 4))(param_1,3);
    param_1[0x6d] = 0;
  }
  else {
    iVar1 = (**(code **)(param_1[6] + 0x14))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  *(uint *)(param_1[0x73] + 0x14) = *(int *)(param_1[0x73] + 0x14) + 1U & 7;
  return 1;
}


// ==== 0050e880  FUN_0050e880  size=146

undefined4 FUN_0050e880(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar5 = (undefined4 *)param_1[6];
  iVar3 = puVar5[1];
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar5[3])(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = puVar5[1];
    puVar4 = (undefined1 *)*puVar5;
    uVar1 = *puVar4;
  }
  else {
    puVar4 = (undefined1 *)*puVar5;
    uVar1 = *puVar4;
  }
  iVar3 = iVar3 + -1;
  puVar4 = puVar4 + 1;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar5[3])(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    puVar4 = (undefined1 *)*puVar5;
    iVar3 = puVar5[1];
  }
  uVar2 = *puVar4;
  *(undefined4 *)(*param_1 + 0x14) = 0x5d;
  iVar6 = CONCAT11(uVar1,uVar2) - 2;
  *(int *)(*param_1 + 0x18) = param_1[0x6d];
  *(int *)(*param_1 + 0x1c) = iVar6;
  (**(code **)(*param_1 + 4))(param_1,1);
  *puVar5 = puVar4 + 1;
  puVar5[1] = iVar3 + -1;
  if (2 < CONCAT11(uVar1,uVar2)) {
    (**(code **)(param_1[6] + 0x10))(param_1,iVar6);
  }
  return 1;
}


// ==== 0050eae0  FUN_0050eae0  size=718

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0050eae0(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  puVar9 = (undefined4 *)param_1[6];
  pbVar5 = (byte *)*puVar9;
  iVar3 = puVar9[1];
  param_1[0x38] = param_2;
  param_1[0x39] = param_3;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar9[3])(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    pbVar5 = (byte *)*puVar9;
    iVar3 = puVar9[1];
    bVar1 = *pbVar5;
  }
  else {
    bVar1 = *pbVar5;
  }
  iVar3 = iVar3 + -1;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar9[3])(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    pbVar5 = (byte *)*puVar9;
    iVar3 = puVar9[1];
    bVar2 = *pbVar5;
  }
  else {
    pbVar5 = pbVar5 + 1;
    bVar2 = *pbVar5;
  }
  iVar3 = iVar3 + -1;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar9[3])(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = puVar9[1];
    pbVar6 = (byte *)*puVar9 + 1;
    param_1[0x35] = (uint)*(byte *)*puVar9;
  }
  else {
    pbVar6 = pbVar5 + 2;
    param_1[0x35] = (uint)pbVar5[1];
  }
  iVar3 = iVar3 + -1;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar9[3])(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    pbVar6 = (byte *)*puVar9;
    iVar3 = puVar9[1];
  }
  pbVar5 = pbVar6 + 1;
  iVar3 = iVar3 + -1;
  iVar4 = (uint)*pbVar6 << 8;
  param_1[8] = iVar4;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar9[3])(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    pbVar5 = (byte *)*puVar9;
    iVar3 = puVar9[1];
    iVar4 = param_1[8];
  }
  pbVar6 = pbVar5 + 1;
  iVar3 = iVar3 + -1;
  param_1[8] = iVar4 + (uint)*pbVar5;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar9[3])(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    pbVar6 = (byte *)*puVar9;
    iVar3 = puVar9[1];
  }
  pbVar5 = pbVar6 + 1;
  iVar3 = iVar3 + -1;
  iVar4 = (uint)*pbVar6 << 8;
  param_1[7] = iVar4;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar9[3])(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    pbVar5 = (byte *)*puVar9;
    iVar3 = puVar9[1];
    iVar4 = param_1[7];
  }
  pbVar6 = pbVar5 + 1;
  iVar3 = iVar3 + -1;
  param_1[7] = iVar4 + (uint)*pbVar5;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar9[3])(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    pbVar6 = (byte *)*puVar9;
    iVar3 = puVar9[1];
  }
  iVar4 = *param_1;
  param_1[9] = (uint)*pbVar6;
  *(int *)(iVar4 + 0x18) = param_1[0x6d];
  *(int *)(iVar4 + 0x1c) = param_1[7];
  *(int *)(iVar4 + 0x20) = param_1[8];
  *(int *)(iVar4 + 0x24) = param_1[9];
  *(undefined4 *)(*param_1 + 0x14) = 0x66;
  (**(code **)(*param_1 + 4))(param_1,1);
  if (*(int *)(param_1[0x73] + 0x10) != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3c;
    (**(code **)*param_1)(param_1);
  }
  iVar4 = 0;
  if (param_1[8] != 0) {
    iVar4 = param_1[7];
  }
  if ((param_1[8] == 0 || iVar4 == 0) || (iVar4 = param_1[9], iVar4 < 1)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x21;
    (**(code **)*param_1)(param_1);
    iVar4 = param_1[9];
  }
  if (CONCAT11(bVar1,bVar2) - 8 == iVar4 * 3) {
    iVar4 = param_1[0x36];
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    (**(code **)*param_1)(param_1);
    iVar4 = param_1[0x36];
  }
  if (iVar4 == 0) {
    iVar4 = (**(code **)param_1[1])(param_1,1,param_1[9] * 0x58);
    param_1[0x36] = iVar4;
  }
  pbVar6 = pbVar6 + 1;
  iVar3 = iVar3 + -1;
  if (0 < param_1[9]) {
    puVar7 = (uint *)(iVar4 + 8);
    uVar8 = 0;
    do {
      puVar7[-1] = uVar8;
      if (iVar3 == 0) {
        iVar3 = (*(code *)puVar9[3])(param_1);
        if (iVar3 == 0) {
          return 0;
        }
        pbVar6 = (byte *)*puVar9;
        iVar3 = puVar9[1];
        puVar7[-2] = (uint)*pbVar6;
      }
      else {
        puVar7[-2] = (uint)*pbVar6;
      }
      iVar3 = iVar3 + -1;
      pbVar6 = pbVar6 + 1;
      if (iVar3 == 0) {
        iVar3 = (*(code *)puVar9[3])(param_1);
        if (iVar3 == 0) {
          return 0;
        }
        pbVar6 = (byte *)*puVar9;
        iVar3 = puVar9[1];
      }
      pbVar5 = pbVar6 + 1;
      bVar1 = *pbVar6;
      iVar3 = iVar3 + -1;
      *puVar7 = (uint)(bVar1 >> 4);
      puVar7[1] = bVar1 & 0xf;
      if (iVar3 == 0) {
        iVar3 = (*(code *)puVar9[3])(param_1);
        if (iVar3 == 0) {
          return 0;
        }
        pbVar5 = (byte *)*puVar9;
        iVar3 = puVar9[1];
      }
      pbVar6 = pbVar5 + 1;
      puVar7[2] = (uint)*pbVar5;
      iVar4 = *param_1;
      *(uint *)(iVar4 + 0x18) = puVar7[-2];
      *(uint *)(iVar4 + 0x1c) = *puVar7;
      *(uint *)(iVar4 + 0x20) = puVar7[1];
      *(uint *)(iVar4 + 0x24) = puVar7[2];
      *(undefined4 *)(*param_1 + 0x14) = 0x67;
      (**(code **)(*param_1 + 4))(param_1,1);
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + 0x16;
      iVar3 = iVar3 + -1;
    } while ((int)uVar8 < param_1[9]);
  }
  *(undefined4 *)(param_1[0x73] + 0x10) = 1;
  *puVar9 = pbVar6;
  puVar9[1] = iVar3;
  return 1;
}


// ==== 0050edae  FUN_0050edae  size=358

void FUN_0050edae(int *param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  
  param_4 = param_4 + param_3;
  if (param_3 < 0xe) {
    if ((5 < param_3) && (*param_2 == 'J')) goto LAB_0050ee1a;
LAB_0050ee26:
    iVar6 = *param_1;
    uVar5 = 0x4f;
  }
  else {
    if (*param_2 != 'J') goto LAB_0050ee26;
    cVar1 = param_2[1];
    bVar7 = cVar1 == 'F';
    if (bVar7) {
      cVar1 = param_2[2];
    }
    if (bVar7 && cVar1 == 'I') {
      cVar1 = param_2[3];
      bVar7 = cVar1 == 'F';
      if (bVar7) {
        cVar1 = param_2[4];
      }
      if (bVar7 && cVar1 == '\0') {
        param_1[0x47] = 1;
        cVar1 = param_2[5];
        *(char *)(param_1 + 0x48) = cVar1;
        *(char *)((int)param_1 + 0x121) = param_2[6];
        *(char *)((int)param_1 + 0x122) = param_2[7];
        *(ushort *)(param_1 + 0x49) =
             (ushort)(((uint)*(ushort *)(param_2 + 8) << 0x18) >> 0x10) |
             *(ushort *)(param_2 + 8) >> 8;
        *(ushort *)((int)param_1 + 0x126) =
             (ushort)(((uint)*(ushort *)(param_2 + 10) << 0x18) >> 0x10) |
             *(ushort *)(param_2 + 10) >> 8;
        if (cVar1 == '\x01') {
          uVar4 = 1;
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x7a;
          *(uint *)(*param_1 + 0x18) = (uint)*(byte *)(param_1 + 0x48);
          *(uint *)(*param_1 + 0x1c) = (uint)*(byte *)((int)param_1 + 0x121);
          (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          uVar4 = (uint)*(byte *)(param_1 + 0x48);
        }
        iVar6 = *param_1;
        *(uint *)(iVar6 + 0x18) = uVar4;
        *(uint *)(iVar6 + 0x1c) = (uint)*(byte *)((int)param_1 + 0x121);
        *(uint *)(iVar6 + 0x20) = (uint)*(ushort *)(param_1 + 0x49);
        *(uint *)(iVar6 + 0x24) = (uint)*(ushort *)((int)param_1 + 0x126);
        *(uint *)(iVar6 + 0x28) = (uint)*(byte *)((int)param_1 + 0x122);
        *(undefined4 *)(*param_1 + 0x14) = 0x59;
        (**(code **)(*param_1 + 4))(param_1,1);
        bVar2 = param_2[0xc];
        bVar3 = param_2[0xd];
        if (bVar3 != 0 || bVar2 != 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x5c;
          *(uint *)(*param_1 + 0x18) = (uint)(byte)param_2[0xc];
          *(uint *)(*param_1 + 0x1c) = (uint)(byte)param_2[0xd];
          (**(code **)(*param_1 + 4))(param_1,1);
          bVar2 = param_2[0xc];
          bVar3 = param_2[0xd];
        }
        if (param_4 + -0xe + (uint)bVar3 * (uint)bVar2 * -3 == 0) {
          return;
        }
        *(undefined4 *)(*param_1 + 0x14) = 0x5a;
        *(int *)(*param_1 + 0x18) = param_4 + -0xe;
        goto LAB_0050ee30;
      }
    }
LAB_0050ee1a:
    cVar1 = param_2[1];
    bVar7 = cVar1 == 'F';
    if (bVar7) {
      cVar1 = param_2[2];
    }
    if (!bVar7 || cVar1 != 'X') goto LAB_0050ee26;
    cVar1 = param_2[3];
    bVar7 = cVar1 != 'X';
    if (!bVar7) {
      cVar1 = param_2[4];
    }
    if (bVar7 || cVar1 != '\0') goto LAB_0050ee26;
    cVar1 = param_2[5];
    if (cVar1 == '\x13') {
      iVar6 = *param_1;
      uVar5 = 0x70;
    }
    else if (cVar1 == '\x11') {
      iVar6 = *param_1;
      uVar5 = 0x6f;
    }
    else {
      if (cVar1 != '\x10') {
        *(undefined4 *)(*param_1 + 0x14) = 0x5b;
        *(uint *)(*param_1 + 0x18) = (uint)(byte)param_2[5];
        *(int *)(*param_1 + 0x1c) = param_4;
        goto LAB_0050ee30;
      }
      iVar6 = *param_1;
      uVar5 = 0x6e;
    }
  }
  *(undefined4 *)(iVar6 + 0x14) = uVar5;
  *(int *)(*param_1 + 0x18) = param_4;
LAB_0050ee30:
                    /* WARNING: Could not recover jumptable at 0x0050ee3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))(param_1,1);
  return;
}


// ==== 0050ef14  FUN_0050ef14  size=542

void FUN_0050ef14(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  uVar1 = *(uint *)(param_1 + 0x34);
  if (uVar1 < (uint)(*(int *)(param_1 + 0x30) << 3)) {
    uVar5 = *(int *)(param_1 + 0x30) * 8;
    if (uVar5 < uVar1 * 2 || uVar5 + uVar1 * -2 == 0) {
      uVar2 = FUN_005255f4(*(int *)(param_1 + 0x1c) << 1,8);
      iVar6 = 2;
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      iVar3 = *(int *)(param_1 + 0x20) << 1;
    }
    else if (uVar5 < uVar1 * 3 || uVar5 + uVar1 * -3 == 0) {
      uVar2 = FUN_005255f4(*(int *)(param_1 + 0x1c) * 3,8);
      iVar6 = 3;
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      iVar3 = *(int *)(param_1 + 0x20) * 3;
    }
    else if (uVar5 < uVar1 * 4 || uVar5 + uVar1 * -4 == 0) {
      uVar2 = FUN_005255f4(*(int *)(param_1 + 0x1c) << 2,8);
      iVar6 = 4;
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      iVar3 = *(int *)(param_1 + 0x20) << 2;
    }
    else if (uVar5 < uVar1 * 5 || uVar5 + uVar1 * -5 == 0) {
      uVar2 = FUN_005255f4(*(int *)(param_1 + 0x1c) * 5,8);
      iVar6 = 5;
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      iVar3 = *(int *)(param_1 + 0x20) * 5;
    }
    else if (uVar5 < uVar1 * 6 || uVar5 + uVar1 * -6 == 0) {
      uVar2 = FUN_005255f4(*(int *)(param_1 + 0x1c) * 6,8);
      iVar6 = 6;
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      iVar3 = *(int *)(param_1 + 0x20) * 6;
    }
    else if (uVar5 < uVar1 * 7 || uVar5 + uVar1 * -7 == 0) {
      uVar2 = FUN_005255f4(*(int *)(param_1 + 0x1c) * 7,8);
      iVar6 = 7;
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      iVar3 = *(int *)(param_1 + 0x20) * 7;
    }
    else if (uVar5 < uVar1 * 8 || uVar5 + uVar1 * -8 == 0) {
      iVar6 = 8;
      uVar2 = FUN_005255f4(*(int *)(param_1 + 0x1c) << 3,8);
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      iVar3 = *(int *)(param_1 + 0x20) << 3;
    }
    else if (uVar5 < uVar1 * 9 || uVar5 + uVar1 * -9 == 0) {
      uVar2 = FUN_005255f4(*(int *)(param_1 + 0x1c) * 9,8);
      iVar6 = 9;
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      iVar3 = *(int *)(param_1 + 0x20) * 9;
    }
    else if (uVar5 < uVar1 * 10 || uVar5 + uVar1 * -10 == 0) {
      uVar2 = FUN_005255f4(*(int *)(param_1 + 0x1c) * 10,8);
      iVar6 = 10;
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      iVar3 = *(int *)(param_1 + 0x20) * 10;
    }
    else {
      iVar6 = 0xb;
      if (uVar1 * 0xb <= uVar5 && uVar5 + uVar1 * -0xb != 0) {
        if (uVar5 < uVar1 * 0xc || uVar5 + uVar1 * -0xc == 0) {
          uVar2 = FUN_005255f4(*(int *)(param_1 + 0x1c) * 0xc,8);
          iVar6 = 0xc;
          *(undefined4 *)(param_1 + 0x70) = uVar2;
          iVar3 = *(int *)(param_1 + 0x20) * 0xc;
          goto LAB_0050f0bc;
        }
        iVar6 = 0xd;
        if (uVar1 * 0xd <= uVar5 && uVar5 + uVar1 * -0xd != 0) {
          if (uVar5 < uVar1 * 0xe || uVar5 + uVar1 * -0xe == 0) {
            uVar2 = FUN_005255f4(*(int *)(param_1 + 0x1c) * 0xe,8);
            iVar6 = 0xe;
            *(undefined4 *)(param_1 + 0x70) = uVar2;
            iVar3 = *(int *)(param_1 + 0x20) * 0xe;
          }
          else if (uVar5 < uVar1 * 0xf || uVar5 + uVar1 * -0xf == 0) {
            uVar2 = FUN_005255f4(*(int *)(param_1 + 0x1c) * 0xf,8);
            iVar6 = 0xf;
            *(undefined4 *)(param_1 + 0x70) = uVar2;
            iVar3 = *(int *)(param_1 + 0x20) * 0xf;
          }
          else {
            uVar2 = FUN_005255f4(*(int *)(param_1 + 0x1c) << 4,8);
            iVar6 = 0x10;
            *(undefined4 *)(param_1 + 0x70) = uVar2;
            iVar3 = *(int *)(param_1 + 0x20) << 4;
          }
          goto LAB_0050f0bc;
        }
      }
      uVar2 = FUN_005255f4(iVar6 * *(int *)(param_1 + 0x1c),8);
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      iVar3 = iVar6 * *(int *)(param_1 + 0x20);
    }
  }
  else {
    uVar2 = FUN_005255f4(*(undefined4 *)(param_1 + 0x1c),8);
    *(undefined4 *)(param_1 + 0x70) = uVar2;
    iVar6 = 1;
    iVar3 = *(int *)(param_1 + 0x20);
  }
LAB_0050f0bc:
  uVar2 = FUN_005255f4(iVar3,8);
  *(int *)(param_1 + 0x140) = iVar6;
  *(int *)(param_1 + 0x144) = iVar6;
  *(undefined4 *)(param_1 + 0x74) = uVar2;
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar3 = *(int *)(param_1 + 0xd8);
    *(int *)(iVar3 + 0x24) = iVar6;
    *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(param_1 + 0x144);
    if (*(int *)(param_1 + 0x24) < 2) {
      return;
    }
    puVar4 = (undefined4 *)(iVar3 + 0x80);
    iVar3 = 1;
    do {
      iVar3 = iVar3 + 1;
      puVar4[-1] = *(undefined4 *)(param_1 + 0x140);
      *puVar4 = *(undefined4 *)(param_1 + 0x144);
      puVar4 = puVar4 + 0x16;
    } while (iVar3 < *(int *)(param_1 + 0x24));
  }
  return;
}


// ==== 0050f134  FUN_0050f134  size=452

void FUN_0050f134(int *param_1)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  if (param_1[5] != 0xca) {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  FUN_0050ef14(param_1);
  iVar1 = param_1[9];
  if (0 < iVar1) {
    iVar6 = param_1[0x36];
    iVar7 = 0;
    do {
      iVar4 = param_1[0x50];
      iVar1 = iVar4;
      if (iVar4 < 8) {
        iVar2 = param_1[0x4e];
        iVar8 = *(int *)(iVar6 + 8);
        do {
          iVar3 = iVar1 * 2;
          FUN_00579ee0(iVar2 * iVar4,iVar3 * iVar8);
          if ((extraout_r1 != 0) ||
             (FUN_00579ee0(iVar4 * param_1[0x4f],iVar3 * *(int *)(iVar6 + 0xc)), extraout_r1_00 != 0
             )) break;
          bVar9 = iVar1 < 4;
          iVar1 = iVar3;
        } while (bVar9);
      }
      *(int *)(iVar6 + 0x24) = iVar1;
      *(int *)(iVar6 + 0x28) = iVar1;
      iVar6 = iVar6 + 0x58;
      iVar1 = param_1[9];
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
    if (0 < iVar1) {
      iVar6 = 0;
      piVar5 = (int *)(param_1[0x36] + 0x24);
      do {
        iVar1 = FUN_005255f4(*piVar5 * piVar5[-7] * param_1[7],param_1[0x4e] << 3);
        piVar5[2] = iVar1;
        iVar1 = FUN_005255f4(*piVar5 * piVar5[-6] * param_1[8],param_1[0x4f] << 3);
        piVar5[3] = iVar1;
        piVar5 = piVar5 + 0x16;
        iVar1 = param_1[9];
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar1);
    }
  }
  iVar7 = param_1[0xb];
  iVar6 = iVar7;
  switch(iVar7) {
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    iVar6 = *(int *)(&DAT_0018c7bc + iVar7 * 4);
    break;
  case 3:
  case 0x10:
    iVar6 = 3;
    break;
  case 4:
  case 5:
    iVar6 = 4;
  }
  iVar4 = 1;
  if (param_1[0x15] == 0) {
    iVar4 = iVar6;
  }
  param_1[0x1e] = iVar6;
  param_1[0x1f] = iVar4;
  if (param_1[0x13] != 0) {
LAB_0050f25c:
    param_1[0x20] = 1;
    return;
  }
  if (param_1[0x4c] != 0) goto LAB_0050f26c;
  bVar9 = iVar1 != 3;
  if (!bVar9) {
    iVar1 = param_1[10];
  }
  if (bVar9 || iVar1 != 3) goto LAB_0050f25c;
  if ((iVar7 - 6U < 10) || (iVar7 == 2)) {
    if (iVar6 != *(int *)(&DAT_0018c7bc + iVar7 * 4)) goto LAB_0050f26c;
  }
  else if ((iVar7 != 0x10) || (iVar6 != 3)) goto LAB_0050f26c;
  iVar1 = param_1[0x36];
  if ((((*(int *)(iVar1 + 8) == 2) &&
       (((*(int *)(iVar1 + 0x60) == 1 && (*(int *)(iVar1 + 0xb8) == 1)) &&
        (*(int *)(iVar1 + 0xc) < 3)))) &&
      (((*(int *)(iVar1 + 100) == 1 && (*(int *)(iVar1 + 0xbc) == 1)) &&
       (iVar6 = *(int *)(iVar1 + 0x24), iVar6 == param_1[0x50])))) &&
     (*(int *)(iVar1 + 0x7c) == iVar6)) {
    if (*(int *)(iVar1 + 0xd4) == iVar6) {
      iVar1 = param_1[0x4f];
    }
    else {
      iVar1 = 1;
    }
    param_1[0x20] = iVar1;
    return;
  }
LAB_0050f26c:
  param_1[0x20] = 1;
  return;
}


// ==== 0050f310  FUN_0050f310  size=902

void FUN_0050f310(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  
  puVar1 = (undefined4 *)param_1[0x6e];
  puVar1[0xd] = 0;
  *puVar1 = &LAB_0050f7a4_1;
  puVar1[1] = 0x50f8af;
  puVar1[2] = 0;
  iVar6 = param_1[0x6e];
  FUN_0050f134(param_1);
  iVar2 = (**(code **)param_1[1])(param_1,1,0x580);
  param_1[0x53] = iVar2 + 0x100;
  FUN_0057a3f4(iVar2,0x100);
  *(undefined8 *)(iVar2 + 0x1f0) = 0xf7f6f5f4f3f2f1f0;
  *(undefined8 *)(iVar2 + 0x1f8) = 0xfffefdfcfbfaf9f8;
  *(undefined8 *)(iVar2 + 0x1e0) = 0xe7e6e5e4e3e2e1e0;
  *(undefined8 *)(iVar2 + 0x1e8) = 0xefeeedecebeae9e8;
  *(undefined8 *)(iVar2 + 0x1d0) = 0xd7d6d5d4d3d2d1d0;
  *(undefined8 *)(iVar2 + 0x1d8) = 0xdfdedddcdbdad9d8;
  *(undefined8 *)(iVar2 + 0x1c0) = 0xc7c6c5c4c3c2c1c0;
  *(undefined8 *)(iVar2 + 0x1c8) = 0xcfcecdcccbcac9c8;
  *(undefined8 *)(iVar2 + 0x1b0) = 0xb7b6b5b4b3b2b1b0;
  *(undefined8 *)(iVar2 + 0x1b8) = 0xbfbebdbcbbbab9b8;
  *(undefined8 *)(iVar2 + 0x1a0) = 0xa7a6a5a4a3a2a1a0;
  *(undefined8 *)(iVar2 + 0x1a8) = 0xafaeadacabaaa9a8;
  *(undefined8 *)(iVar2 + 400) = 0x9796959493929190;
  *(undefined8 *)(iVar2 + 0x198) = 0x9f9e9d9c9b9a9998;
  *(undefined8 *)(iVar2 + 0x180) = 0x8786858483828180;
  *(undefined8 *)(iVar2 + 0x188) = 0x8f8e8d8c8b8a8988;
  *(undefined8 *)(iVar2 + 0x170) = 0x7776757473727170;
  *(undefined8 *)(iVar2 + 0x178) = 0x7f7e7d7c7b7a7978;
  *(undefined8 *)(iVar2 + 0x160) = 0x6766656463626160;
  *(undefined8 *)(iVar2 + 0x168) = 0x6f6e6d6c6b6a6968;
  *(undefined8 *)(iVar2 + 0x150) = 0x5756555453525150;
  *(undefined8 *)(iVar2 + 0x158) = 0x5f5e5d5c5b5a5958;
  *(undefined8 *)(iVar2 + 0x140) = 0x4746454443424140;
  *(undefined8 *)(iVar2 + 0x148) = 0x4f4e4d4c4b4a4948;
  *(undefined8 *)(iVar2 + 0x130) = 0x3736353433323130;
  *(undefined8 *)(iVar2 + 0x138) = 0x3f3e3d3c3b3a3938;
  *(undefined8 *)(iVar2 + 0x120) = 0x2726252423222120;
  *(undefined8 *)(iVar2 + 0x128) = 0x2f2e2d2c2b2a2928;
  *(undefined8 *)(iVar2 + 0x110) = 0x1716151413121110;
  *(undefined8 *)(iVar2 + 0x118) = 0x1f1e1d1c1b1a1918;
  *(undefined8 *)(iVar2 + 0x100) = 0x706050403020100;
  *(undefined8 *)(iVar2 + 0x108) = 0xf0e0d0c0b0a0908;
  FUN_0057a3e8(iVar2 + 0x200,0x180,0xff);
  FUN_0057a3f4(iVar2 + 0x380,0x180);
  memcpy((void *)(iVar2 + 0x500),(void *)param_1[0x53],0x80);
  *(undefined4 *)(iVar6 + 0x38) = 0;
  uVar3 = 0;
  if (param_1[0x13] != 0) goto LAB_0050f4fc;
  if (((param_1[0x4c] == 0) && (param_1[10] == 3)) && (param_1[9] == 3)) {
    iVar2 = param_1[0xb];
    if ((iVar2 - 6U < 10) || (iVar2 == 2)) {
      if (param_1[0x1e] == *(int *)(&DAT_0018c7bc + iVar2 * 4)) goto LAB_0050f4a2;
    }
    else if ((iVar2 == 0x10) && (param_1[0x1e] == 3)) {
LAB_0050f4a2:
      iVar2 = param_1[0x36];
      if ((((*(int *)(iVar2 + 8) == 2) &&
           ((((*(int *)(iVar2 + 0x60) == 1 && (*(int *)(iVar2 + 0xb8) == 1)) &&
             (*(int *)(iVar2 + 0xc) < 3)) &&
            ((*(int *)(iVar2 + 100) == 1 && (*(int *)(iVar2 + 0xbc) == 1)))))) &&
          (iVar4 = *(int *)(iVar2 + 0x24), iVar4 == param_1[0x50])) &&
         (*(int *)(iVar2 + 0x7c) == iVar4)) {
        uVar3 = (uint)(*(int *)(iVar2 + 0xd4) == iVar4);
        goto LAB_0050f4fc;
      }
    }
  }
  uVar3 = 0;
LAB_0050f4fc:
  *(uint *)(iVar6 + 0x3c) = uVar3;
  *(undefined4 *)(iVar6 + 0x40) = 0;
  *(undefined4 *)(iVar6 + 0x44) = 0;
  if (param_1[0x15] == 0) {
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
  }
  else {
    if (param_1[0x10] == 0) {
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
    }
    if (param_1[0x11] != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x30;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[0x1e] == 3) {
      if (param_1[0x22] == 0) {
        if (param_1[0x17] == 0) {
          param_1[0x19] = 1;
        }
        else {
          param_1[0x1b] = 1;
        }
        iVar2 = param_1[0x19];
      }
      else {
        param_1[0x1a] = 1;
        iVar2 = param_1[0x19];
      }
    }
    else {
      param_1[0x22] = 0;
      param_1[0x19] = 1;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      iVar2 = param_1[0x19];
    }
    if (iVar2 != 0) {
      FUN_0051f024(param_1);
      *(int *)(iVar6 + 0x40) = param_1[0x78];
    }
    iVar2 = param_1[0x1b];
    bVar7 = iVar2 == 0;
    if (bVar7) {
      iVar2 = param_1[0x1a];
    }
    if (!bVar7 || iVar2 != 0) {
      FUN_0051faac(param_1);
      *(int *)(iVar6 + 0x44) = param_1[0x78];
    }
  }
  if (param_1[0x11] == 0) {
    if (*(int *)(iVar6 + 0x3c) == 0) {
      FUN_005106d0(param_1);
      FUN_00518dec(param_1);
    }
    else {
      FUN_00516350(param_1);
    }
    FUN_00518b40(param_1,param_1[0x1b]);
  }
  FUN_00515bcc(param_1);
  if (param_1[0x39] == 0) {
    if (param_1[0x38] == 0) {
      FUN_00515140(param_1);
      iVar2 = *(int *)(param_1[0x72] + 0x10);
    }
    else {
      FUN_00518038(param_1);
      iVar2 = *(int *)(param_1[0x72] + 0x10);
    }
  }
  else {
    FUN_0050f8cc(param_1);
    iVar2 = *(int *)(param_1[0x72] + 0x10);
  }
  if (iVar2 == 0) {
    uVar5 = 0;
    if (param_1[0x10] != 0) {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 1;
  }
  FUN_00512b64(param_1,uVar5);
  if (param_1[0x11] == 0) {
    FUN_005137a8(param_1,0);
  }
  (**(code **)(param_1[1] + 0x18))(param_1);
  (**(code **)(param_1[0x72] + 8))(param_1);
  *(undefined4 *)(param_1[0x6e] + 0xc) = 0;
  *(int *)(param_1[0x6e] + 0x10) = param_1[0x59] + -1;
  if (param_1[2] != 0) {
    if (param_1[0x10] != 0) {
      return;
    }
    if (*(int *)(param_1[0x72] + 0x10) != 0) {
      iVar2 = param_1[9];
      iVar4 = param_1[0x38];
      *(undefined4 *)(param_1[2] + 4) = 0;
      if (iVar4 != 0) {
        iVar2 = iVar2 * 3 + 2;
      }
      uVar5 = 3;
      *(int *)(param_1[2] + 8) = param_1[0x52] * iVar2;
      *(undefined4 *)(param_1[2] + 0xc) = 0;
      if (param_1[0x1b] == 0) {
        uVar5 = 2;
      }
      *(undefined4 *)(param_1[2] + 0x10) = uVar5;
      *(int *)(iVar6 + 0x38) = *(int *)(iVar6 + 0x38) + 1;
    }
  }
  return;
}


// ==== 0050f8ae  FUN_0050f8ae  size=28

void FUN_0050f8ae(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1b8);
  if (*(int *)(param_1 + 0x54) != 0) {
    (**(code **)(*(int *)(param_1 + 0x1e0) + 8))();
  }
  *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
  return;
}


// ==== 0050f8cc  FUN_0050f8cc  size=158

void FUN_0050f8cc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  puVar4 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0xc0);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 **)(param_1 + 0x1d0) = puVar4;
  *puVar4 = 0x50f971;
  *(undefined1 *)(puVar4 + 0x2f) = 0x71;
  puVar4[0x2b] = 0;
  puVar4[0x2c] = uVar1;
  puVar4[0x2d] = uVar2;
  puVar4[0x2e] = uVar3;
  puVar4[0x27] = 0;
  puVar4[0x28] = uVar1;
  puVar4[0x29] = uVar2;
  puVar4[0x2a] = uVar3;
  puVar4[0x23] = 0;
  puVar4[0x24] = uVar1;
  puVar4[0x25] = uVar2;
  puVar4[0x26] = uVar3;
  puVar4[0x1f] = 0;
  puVar4[0x20] = uVar1;
  puVar4[0x21] = uVar2;
  puVar4[0x22] = uVar3;
  puVar4[0x1b] = 0;
  puVar4[0x1c] = uVar1;
  puVar4[0x1d] = uVar2;
  puVar4[0x1e] = uVar3;
  puVar4[0x17] = 0;
  puVar4[0x18] = uVar1;
  puVar4[0x19] = uVar2;
  puVar4[0x1a] = uVar3;
  puVar4[0x13] = 0;
  puVar4[0x14] = uVar1;
  puVar4[0x15] = uVar2;
  puVar4[0x16] = uVar3;
  puVar4[0xf] = 0;
  puVar4[0x10] = uVar1;
  puVar4[0x11] = uVar2;
  puVar4[0x12] = uVar3;
  if (*(int *)(param_1 + 0xe0) != 0) {
    iVar5 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,*(int *)(param_1 + 0x24) << 8);
    *(int *)(param_1 + 0xa0) = iVar5;
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar6 = 0;
      do {
        FUN_0057a3e8(iVar5,0x100,0xff);
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x100;
      } while (iVar6 < *(int *)(param_1 + 0x24));
    }
  }
  return;
}


// ==== 0050f970  FUN_0050f970  size=720

void FUN_0050f970(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  iVar2 = param_1[0x66];
  iVar8 = param_1[0x74];
  if (param_1[0x38] == 0) {
    if (iVar2 == 0) {
      iVar2 = param_1[0x68];
      bVar9 = iVar2 == 0;
      if (bVar9) {
        iVar2 = param_1[0x69];
      }
      if ((!bVar9 || iVar2 != 0) || (param_1[0x67] < 0x3f)) goto LAB_0050f9b6;
    }
    else {
LAB_0050f9b6:
      *(undefined4 *)(*param_1 + 0x14) = 0x7d;
      (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    }
    *(undefined4 *)(iVar8 + 4) = 0x510105;
    iVar2 = param_1[0x54];
    goto joined_r0x0050fb0a;
  }
  iVar5 = param_1[0x67];
  if (iVar2 == 0) {
    if (iVar5 == 0) goto LAB_0050f9de;
LAB_0050f9f6:
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[0x66];
    *(int *)(*param_1 + 0x1c) = param_1[0x67];
    *(int *)(*param_1 + 0x20) = param_1[0x68];
    *(int *)(*param_1 + 0x24) = param_1[0x69];
    (**(code **)*param_1)(param_1);
  }
  else {
    if (((iVar5 < iVar2) || (0x3f < iVar5)) || (param_1[0x54] != 1)) goto LAB_0050f9f6;
LAB_0050f9de:
    if (param_1[0x68] == 0) {
      iVar2 = param_1[0x69];
    }
    else {
      iVar2 = param_1[0x68] + -1;
      if (iVar2 != param_1[0x69]) goto LAB_0050f9f6;
    }
    if (0xd < iVar2) goto LAB_0050f9f6;
  }
  if (0 < param_1[0x54]) {
    iVar2 = 0;
    do {
      iVar5 = param_1[0x66];
      iVar7 = param_1[0x28];
      iVar6 = *(int *)(param_1[iVar2 + 0x55] + 4);
      if (iVar5 == 0) {
        iVar5 = 0;
        if ((uint)param_1[0x67] < 0x80000000) goto LAB_0050fa96;
      }
      else {
        if (0x7fffffff < *(uint *)(iVar7 + iVar6 * 0x100)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x76;
          *(int *)(*param_1 + 0x18) = iVar6;
          *(undefined4 *)(*param_1 + 0x1c) = 0;
          (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          iVar5 = param_1[0x66];
        }
        if (iVar5 <= param_1[0x67]) {
LAB_0050fa96:
          iVar7 = iVar7 + iVar6 * 0x100;
          do {
            uVar3 = *(uint *)(iVar7 + iVar5 * 4);
            if (param_1[0x68] != (uVar3 & ~((int)uVar3 >> 0x1f))) {
              *(undefined4 *)(*param_1 + 0x14) = 0x76;
              *(int *)(*param_1 + 0x18) = iVar6;
              *(int *)(*param_1 + 0x1c) = iVar5;
              (**(code **)(*param_1 + 4))(param_1,0xffffffff);
            }
            *(int *)(iVar7 + iVar5 * 4) = param_1[0x69];
            bVar9 = iVar5 < param_1[0x67];
            iVar5 = iVar5 + 1;
          } while (bVar9);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[0x54]);
  }
  if (param_1[0x68] == 0) {
    if (param_1[0x66] == 0) {
      *(undefined4 *)(iVar8 + 4) = 0x50fc55;
      iVar2 = param_1[0x54];
    }
    else {
      *(undefined1 **)(iVar8 + 4) = &LAB_0050fddc_1;
      iVar2 = param_1[0x54];
    }
  }
  else if (param_1[0x66] == 0) {
    *(undefined4 *)(iVar8 + 4) = 0x50ff69;
    iVar2 = param_1[0x54];
  }
  else {
    *(undefined1 **)(iVar8 + 4) = &LAB_0050ffc8_1;
    iVar2 = param_1[0x54];
  }
joined_r0x0050fb0a:
  if (0 < iVar2) {
    uVar10 = 0;
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar2 = 0;
    do {
      iVar5 = param_1[iVar2 + 0x55];
      if (param_1[0x38] == 0) {
LAB_0050fb76:
        uVar3 = *(uint *)(iVar5 + 0x14);
        if (0xf < uVar3) {
          *(undefined4 *)(*param_1 + 0x14) = 0x32;
          *(uint *)(*param_1 + 0x18) = uVar3;
          (**(code **)*param_1)(param_1);
        }
        piVar1 = (int *)(iVar8 + uVar3 * 4 + 0x3c);
        puVar4 = (undefined4 *)*piVar1;
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x40);
          *piVar1 = (int)puVar4;
        }
        *puVar4 = uVar10;
        puVar4[1] = uVar11;
        puVar4[2] = uVar12;
        puVar4[3] = uVar13;
        puVar4[0xc] = uVar10;
        puVar4[0xd] = uVar11;
        puVar4[0xe] = uVar12;
        puVar4[0xf] = uVar13;
        puVar4[8] = uVar10;
        puVar4[9] = uVar11;
        puVar4[10] = uVar12;
        puVar4[0xb] = uVar13;
        puVar4[4] = uVar10;
        puVar4[5] = uVar11;
        puVar4[6] = uVar12;
        puVar4[7] = uVar13;
        iVar6 = iVar8 + iVar2 * 4;
        *(undefined4 *)(iVar6 + 0x28) = 0;
        *(undefined4 *)(iVar6 + 0x18) = 0;
        if ((param_1[0x38] == 0) || (param_1[0x66] != 0)) {
LAB_0050fbdc:
          uVar3 = *(uint *)(iVar5 + 0x18);
          if (0xf < uVar3) {
            *(undefined4 *)(*param_1 + 0x14) = 0x32;
            *(uint *)(*param_1 + 0x18) = uVar3;
            (**(code **)*param_1)(param_1);
          }
          piVar1 = (int *)(iVar8 + uVar3 * 4 + 0x7c);
          iVar5 = *piVar1;
          if (iVar5 == 0) {
            iVar5 = (**(code **)param_1[1])(param_1,1,0x100);
            *piVar1 = iVar5;
          }
          FUN_0057a3f4(iVar5,0x100);
        }
      }
      else {
        if (param_1[0x66] != 0) goto LAB_0050fbdc;
        if (param_1[0x68] == 0) goto LAB_0050fb76;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[0x54]);
  }
  *(undefined4 *)(iVar8 + 0xc) = 0;
  *(undefined4 *)(iVar8 + 0x10) = 0;
  *(undefined4 *)(iVar8 + 0x14) = 0xfffffff0;
  *(int *)(iVar8 + 0x38) = param_1[0x46];
  return;
}


// ==== 0050fc54  FUN_0050fc54  size=390

undefined4 FUN_0050fc54(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  
  iVar12 = param_1[0x74];
  if (param_1[0x46] != 0) {
    iVar4 = *(int *)(iVar12 + 0x38);
    if (iVar4 == 0) {
      FUN_005104a8(param_1);
      iVar4 = *(int *)(iVar12 + 0x38);
    }
    *(int *)(iVar12 + 0x38) = iVar4 + -1;
  }
  if ((*(int *)(iVar12 + 0x14) != -1) && (0 < param_1[0x5b])) {
    iVar4 = 0;
    do {
      iVar13 = iVar12 + param_1[iVar4 + 0x5c] * 4;
      piVar2 = (int *)(iVar13 + 0x28);
      iVar9 = *(int *)(param_1[param_1[iVar4 + 0x5c] + 0x55] + 0x14);
      puVar11 = *(undefined2 **)(param_2 + iVar4 * 4);
      piVar3 = (int *)(iVar12 + iVar9 * 4 + 0x3c);
      iVar10 = *piVar3 + *piVar2;
      iVar5 = FUN_00510588(param_1,iVar10);
      if (iVar5 == 0) {
        iVar5 = *(int *)(iVar13 + 0x18);
        *piVar2 = 0;
      }
      else {
        iVar6 = FUN_00510588(param_1,iVar10 + 1);
        iVar5 = iVar6 + iVar10 + 2;
        uVar7 = FUN_00510588(param_1,iVar5);
        if (uVar7 == 0) {
          uVar7 = 0;
        }
        else {
          iVar5 = *piVar3 + 0x14;
          iVar10 = FUN_00510588(param_1,iVar5);
          while (iVar10 != 0) {
            if ((uVar7 & 0x7fffffff) == 0x4000) {
              *(undefined4 *)(*param_1 + 0x14) = 0x75;
              (**(code **)(*param_1 + 4))(param_1,0xffffffff);
              *(undefined4 *)(iVar12 + 0x14) = 0xffffffff;
              return 1;
            }
            iVar5 = iVar5 + 1;
            uVar7 = uVar7 << 1;
            iVar10 = FUN_00510588(param_1,iVar5);
          }
        }
        if ((int)uVar7 < (1 << *(sbyte *)((int)param_1 + iVar9 + 0xe8)) >> 1) {
          *piVar2 = 0;
        }
        else {
          if ((1 << *(sbyte *)((int)param_1 + iVar9 + 0xf8)) >> 1 < (int)uVar7) {
            iVar9 = iVar6 * 4 + 0xc;
          }
          else {
            iVar9 = iVar6 * 4 + 4;
          }
          *piVar2 = iVar9;
        }
        if ((int)uVar7 >> 1 != 0) {
          uVar8 = (int)uVar7 >> 1;
          do {
            iVar9 = FUN_00510588(param_1,iVar5 + 0xe);
            uVar1 = (int)uVar8 >> 1;
            if (iVar9 != 0) {
              uVar7 = uVar7 | uVar8;
            }
            uVar8 = uVar1;
          } while (uVar1 != 0);
        }
        uVar8 = ~uVar7;
        if (iVar6 == 0) {
          uVar8 = uVar7 + 1;
        }
        iVar5 = uVar8 + *(int *)(iVar13 + 0x18);
        *(int *)(iVar13 + 0x18) = iVar5;
      }
      iVar4 = iVar4 + 1;
      *puVar11 = (short)(iVar5 << (param_1[0x69] & 0xffU));
    } while (iVar4 < param_1[0x5b]);
  }
  return 1;
}


// ==== 0050ff68  FUN_0050ff68  size=94

undefined4 FUN_0050ff68(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x1d0);
  if (*(int *)(param_1 + 0x118) != 0) {
    iVar1 = *(int *)(iVar5 + 0x38);
    if (iVar1 == 0) {
      FUN_005104a8(param_1);
      iVar1 = *(int *)(iVar5 + 0x38);
    }
    *(int *)(iVar5 + 0x38) = iVar1 + -1;
  }
  if (0 < *(int *)(param_1 + 0x16c)) {
    uVar2 = *(uint *)(param_1 + 0x1a4);
    iVar1 = 0;
    do {
      iVar3 = FUN_00510588(param_1,iVar5 + 0xbc);
      if (iVar3 != 0) {
        puVar4 = *(ushort **)(param_2 + iVar1 * 4);
        *puVar4 = *puVar4 | (ushort)(1 << (uVar2 & 0xff));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x16c));
  }
  return 1;
}


// ==== 00510104  FUN_00510104  size=926

undefined4 FUN_00510104(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  
  iVar16 = param_1[0x74];
  if (param_1[0x46] != 0) {
    iVar4 = *(int *)(iVar16 + 0x38);
    if (iVar4 == 0) {
      FUN_005104a8(param_1);
      iVar4 = *(int *)(iVar16 + 0x38);
    }
    *(int *)(iVar16 + 0x38) = iVar4 + -1;
  }
  if ((*(int *)(iVar16 + 0x14) != -1) && (0 < param_1[0x5b])) {
    iVar4 = 0;
    do {
      if (param_2 == 0) {
        puVar12 = (undefined2 *)0x0;
      }
      else {
        puVar12 = *(undefined2 **)(param_2 + iVar4 * 4);
      }
      iVar14 = iVar16 + param_1[iVar4 + 0x5c] * 4;
      iVar10 = param_1[param_1[iVar4 + 0x5c] + 0x55];
      piVar15 = (int *)(iVar14 + 0x28);
      iVar13 = *(int *)(iVar10 + 0x14);
      piVar3 = (int *)(iVar16 + iVar13 * 4 + 0x3c);
      iVar11 = *piVar3 + *piVar15;
      iVar5 = FUN_00510588(param_1,iVar11);
      if (iVar5 == 0) {
        *piVar15 = 0;
        if (puVar12 == (undefined2 *)0x0) goto LAB_005101f2;
LAB_00510358:
        *puVar12 = (short)*(undefined4 *)(iVar14 + 0x18);
        iVar10 = *(int *)(iVar10 + 0x18);
        piVar15 = (int *)(iVar16 + iVar10 * 4 + 0x7c);
        iVar5 = 1;
        do {
          iVar11 = iVar5 * 3 + *piVar15;
          iVar13 = FUN_00510588(param_1,iVar11 + -3);
          if (iVar13 != 0) break;
          iVar13 = 0x3f;
          if (0x3f < iVar5) {
            iVar13 = iVar5;
          }
          iVar11 = iVar11 + -1;
          while (iVar14 = FUN_00510588(param_1,iVar11 + -1), iVar14 == 0) {
            iVar5 = iVar5 + 1;
            iVar11 = iVar11 + 3;
            if (iVar13 + 1 == iVar5) goto LAB_0051047c;
          }
          iVar13 = FUN_00510588(param_1,iVar16 + 0xbc);
          uVar7 = FUN_00510588(param_1,iVar11);
          if (uVar7 == 0) {
            uVar7 = 0;
          }
          else {
            iVar14 = FUN_00510588(param_1,iVar11);
            if (iVar14 != 0) {
              iVar11 = 0xbd;
              if ((int)(uint)*(byte *)((int)param_1 + iVar10 + 0x108) < iVar5) {
                iVar11 = 0xd9;
              }
              iVar11 = *piVar15 + iVar11;
              iVar14 = FUN_00510588(param_1,iVar11);
              while (uVar7 = uVar7 << 1, iVar14 != 0) {
                if ((uVar7 & 0x7fffffff) == 0x4000) goto LAB_0051047c;
                iVar11 = iVar11 + 1;
                iVar14 = FUN_00510588(param_1,iVar11);
              }
            }
            if ((int)uVar7 >> 1 != 0) {
              uVar8 = (int)uVar7 >> 1;
              do {
                iVar14 = FUN_00510588(param_1,iVar11 + 0xe);
                uVar2 = (int)uVar8 >> 1;
                if (iVar14 != 0) {
                  uVar7 = uVar7 | uVar8;
                }
                uVar8 = uVar2;
              } while (uVar2 != 0);
            }
          }
          uVar9 = ~(ushort)uVar7;
          if (iVar13 == 0) {
            uVar9 = (ushort)uVar7 + 1;
          }
          puVar12[(&DAT_0018ce00)[iVar5]] = uVar9;
          bVar1 = iVar5 < 0x3f;
          iVar5 = iVar5 + 1;
        } while (bVar1);
      }
      else {
        iVar6 = FUN_00510588(param_1,iVar11 + 1);
        iVar5 = iVar6 + iVar11 + 2;
        uVar7 = FUN_00510588(param_1,iVar5);
        if (uVar7 == 0) {
          uVar7 = 0;
        }
        else {
          iVar5 = *piVar3 + 0x14;
          iVar11 = FUN_00510588(param_1,iVar5);
          while (iVar11 != 0) {
            if ((uVar7 & 0x7fffffff) == 0x4000) {
LAB_0051047c:
              *(undefined4 *)(*param_1 + 0x14) = 0x75;
              (**(code **)(*param_1 + 4))(param_1,0xffffffff);
              *(undefined4 *)(iVar16 + 0x14) = 0xffffffff;
              return 1;
            }
            iVar5 = iVar5 + 1;
            uVar7 = uVar7 << 1;
            iVar11 = FUN_00510588(param_1,iVar5);
          }
        }
        if ((int)uVar7 < (1 << *(sbyte *)((int)param_1 + iVar13 + 0xe8)) >> 1) {
          *piVar15 = 0;
        }
        else {
          if ((1 << *(sbyte *)((int)param_1 + iVar13 + 0xf8)) >> 1 < (int)uVar7) {
            iVar11 = iVar6 * 4 + 0xc;
          }
          else {
            iVar11 = iVar6 * 4 + 4;
          }
          *piVar15 = iVar11;
        }
        if ((int)uVar7 >> 1 != 0) {
          uVar8 = (int)uVar7 >> 1;
          do {
            iVar11 = FUN_00510588(param_1,iVar5 + 0xe);
            uVar2 = (int)uVar8 >> 1;
            if (iVar11 != 0) {
              uVar7 = uVar7 | uVar8;
            }
            uVar8 = uVar2;
          } while (uVar2 != 0);
        }
        uVar8 = ~uVar7;
        if (iVar6 == 0) {
          uVar8 = uVar7 + 1;
        }
        *(uint *)(iVar14 + 0x18) = uVar8 + *(int *)(iVar14 + 0x18);
        if (puVar12 != (undefined2 *)0x0) goto LAB_00510358;
LAB_005101f2:
        iVar10 = *(int *)(iVar10 + 0x18);
        piVar15 = (int *)(iVar16 + iVar10 * 4 + 0x7c);
        iVar5 = 1;
        do {
          iVar11 = iVar5 * 3 + *piVar15;
          iVar13 = FUN_00510588(param_1,iVar11 + -3);
          if (iVar13 != 0) break;
          iVar13 = 0x3f;
          if (0x3f < iVar5) {
            iVar13 = iVar5;
          }
          iVar11 = iVar11 + -1;
          while (iVar14 = FUN_00510588(param_1,iVar11 + -1), iVar14 == 0) {
            iVar5 = iVar5 + 1;
            iVar11 = iVar11 + 3;
            if (iVar13 + 1 == iVar5) goto LAB_0051047c;
          }
          FUN_00510588(param_1,iVar16 + 0xbc);
          uVar7 = FUN_00510588(param_1,iVar11);
          if (uVar7 != 0) {
            iVar13 = FUN_00510588(param_1,iVar11);
            if (iVar13 != 0) {
              iVar11 = 0xbd;
              if ((int)(uint)*(byte *)((int)param_1 + iVar10 + 0x108) < iVar5) {
                iVar11 = 0xd9;
              }
              iVar11 = *piVar15 + iVar11;
              iVar13 = FUN_00510588(param_1,iVar11);
              while (uVar7 = uVar7 << 1, iVar13 != 0) {
                if ((uVar7 & 0x7fffffff) == 0x4000) goto LAB_0051047c;
                iVar11 = iVar11 + 1;
                iVar13 = FUN_00510588(param_1,iVar11);
              }
            }
            iVar13 = (int)uVar7 >> 1;
            if (iVar13 != 0) {
              do {
                FUN_00510588(param_1,iVar11 + 0xe);
                iVar13 = iVar13 >> 1;
              } while (iVar13 != 0);
            }
          }
          bVar1 = iVar5 < 0x3f;
          iVar5 = iVar5 + 1;
        } while (bVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[0x5b]);
  }
  return 1;
}


// ==== 005104a8  FUN_005104a8  size=222

void FUN_005104a8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar5 = param_1[0x74];
  iVar1 = (**(code **)(param_1[0x73] + 8))(param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
    iVar1 = param_1[0x54];
  }
  else {
    iVar1 = param_1[0x54];
  }
  if (0 < iVar1) {
    uVar6 = 0;
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar1 = 0;
    do {
      iVar2 = param_1[iVar1 + 0x55];
      if (param_1[0x38] == 0) {
LAB_0051052c:
        puVar3 = *(undefined4 **)(iVar5 + *(int *)(iVar2 + 0x14) * 4 + 0x3c);
        *puVar3 = uVar6;
        puVar3[1] = uVar7;
        puVar3[2] = uVar8;
        puVar3[3] = uVar9;
        puVar3[0xc] = uVar6;
        puVar3[0xd] = uVar7;
        puVar3[0xe] = uVar8;
        puVar3[0xf] = uVar9;
        puVar3[8] = uVar6;
        puVar3[9] = uVar7;
        puVar3[10] = uVar8;
        puVar3[0xb] = uVar9;
        puVar3[4] = uVar6;
        puVar3[5] = uVar7;
        puVar3[6] = uVar8;
        puVar3[7] = uVar9;
        iVar4 = iVar5 + iVar1 * 4;
        *(undefined4 *)(iVar4 + 0x28) = 0;
        *(undefined4 *)(iVar4 + 0x18) = 0;
        if ((param_1[0x38] == 0) || (param_1[0x66] != 0)) {
LAB_005104f8:
          FUN_0057a3f4(*(undefined4 *)(iVar5 + *(int *)(iVar2 + 0x18) * 4 + 0x7c),0x100);
        }
      }
      else {
        if (param_1[0x66] != 0) goto LAB_005104f8;
        if (param_1[0x68] == 0) goto LAB_0051052c;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[0x54]);
  }
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(undefined4 *)(iVar5 + 0x10) = 0;
  *(undefined4 *)(iVar5 + 0x14) = 0xfffffff0;
  *(int *)(iVar5 + 0x38) = param_1[0x46];
  return;
}


// ==== 00510588  FUN_00510588  size=312

uint FUN_00510588(int *param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  
  iVar10 = param_1[0x74];
  iVar8 = *(int *)(iVar10 + 0x10);
  if (iVar8 < 0x8000) {
    uVar6 = *(uint *)(iVar10 + 0x14);
    do {
      uVar4 = uVar6 - 1;
      *(uint *)(iVar10 + 0x14) = uVar4;
      bVar1 = (int)uVar6 < 1;
      uVar6 = uVar4;
      if (bVar1) {
        if (param_1[0x6d] == 0) {
          puVar11 = (undefined4 *)param_1[6];
          if ((puVar11[1] == 0) && (iVar8 = (*(code *)puVar11[3])(param_1), iVar8 == 0)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x19;
            (**(code **)*param_1)(param_1);
          }
          pbVar5 = (byte *)*puVar11;
          *puVar11 = pbVar5 + 1;
          puVar11[1] = puVar11[1] + -1;
          uVar6 = (uint)*pbVar5;
          if (uVar6 == 0xff) {
            do {
              puVar11 = (undefined4 *)param_1[6];
              if ((puVar11[1] == 0) && (iVar8 = (*(code *)puVar11[3])(param_1), iVar8 == 0)) {
                *(undefined4 *)(*param_1 + 0x14) = 0x19;
                (**(code **)*param_1)(param_1);
              }
              pbVar5 = (byte *)*puVar11;
              *puVar11 = pbVar5 + 1;
              puVar11[1] = puVar11[1] + -1;
              uVar6 = (uint)*pbVar5;
            } while (uVar6 == 0xff);
            if (uVar6 == 0) {
              uVar6 = 0xff;
            }
            else {
              param_1[0x6d] = uVar6;
              uVar6 = 0;
            }
          }
          uVar4 = *(uint *)(iVar10 + 0x14);
        }
        else {
          uVar6 = 0;
        }
        *(uint *)(iVar10 + 0x14) = uVar4 + 8;
        *(uint *)(iVar10 + 0xc) = uVar6 | *(int *)(iVar10 + 0xc) << 8;
        uVar6 = uVar4 + 8;
        if ((int)uVar4 < -8) {
          uVar6 = uVar4 + 9;
          *(uint *)(iVar10 + 0x14) = uVar6;
          if (uVar6 == 0) {
            *(undefined4 *)(iVar10 + 0x10) = 0x8000;
            uVar6 = 0;
          }
        }
      }
      iVar8 = *(int *)(iVar10 + 0x10) * 2;
      *(int *)(iVar10 + 0x10) = iVar8;
    } while (iVar8 < 0x8000);
  }
  else {
    uVar6 = *(uint *)(iVar10 + 0x14);
  }
  bVar3 = *param_2;
  iVar7 = *(int *)(&DAT_0018c800 + (bVar3 & 0x7f) * 4);
  iVar2 = iVar7 >> 0x10;
  iVar8 = iVar8 - iVar2;
  *(int *)(iVar10 + 0x10) = iVar8;
  iVar9 = iVar8 << (uVar6 & 0xff);
  if (*(int *)(iVar10 + 0xc) < iVar9) {
    if (0x7fff < iVar8) goto LAB_0051069a;
    if (iVar8 < iVar2) goto LAB_005106ae;
  }
  else {
    *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) - iVar9;
    *(int *)(iVar10 + 0x10) = iVar2;
    if (iVar2 <= iVar8) {
LAB_005106ae:
      *param_2 = bVar3 & 0x80 ^ (byte)iVar7;
      return (bVar3 ^ 0x80) >> 7;
    }
  }
  *param_2 = (byte)((uint)iVar7 >> 8) ^ bVar3 & 0x80;
LAB_0051069a:
  return (uint)(bVar3 >> 7);
}


// ==== 005106d0  FUN_005106d0  size=1356

void FUN_005106d0(int *param_1)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  bool bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x1c);
  param_1[0x77] = (int)puVar2;
  *puVar2 = &DAT_00510cc9;
  iVar3 = param_1[10];
  if (iVar3 - 2U < 2) {
    if (param_1[9] != 3) goto LAB_00510710;
  }
  else if (iVar3 - 4U < 2) {
    if (param_1[9] != 4) goto LAB_00510710;
  }
  else if (iVar3 == 1) {
    if (param_1[9] != 1) {
LAB_00510710:
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      (**(code **)*param_1)(param_1);
    }
  }
  else if (param_1[9] < 1) goto LAB_00510710;
  uVar4 = param_1[0xb];
  if (uVar4 - 6 < 10) {
LAB_0051072c:
    iVar3 = param_1[10];
    param_1[0x1e] = *(int *)(&DAT_0018c7bc + uVar4 * 4);
    if (iVar3 == 1) {
      puVar2[1] = &LAB_005111a8_1;
      goto LAB_00510af8;
    }
    if (iVar3 == 2) {
      if ((0x10c4U >> (uVar4 & 0xff) & 1) != 0) {
        bVar14 = (0x33c4U >> (uVar4 & 0xff) & 1) != 0;
        if (bVar14) {
          uVar4 = 0x144 >> (uVar4 & 0xff);
        }
        if (bVar14 && (uVar4 & 1) != 0) goto LAB_00510ac4;
      }
      puVar2[1] = 0x5118fd;
      goto LAB_00510af8;
    }
    if (iVar3 == 3) {
      iVar3 = FUN_005218bc();
      if (iVar3 == 0) {
        puVar2[1] = &LAB_00510d6c_1;
        iVar12 = param_1[0x77];
        uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
        *(undefined4 *)(iVar12 + 8) = uVar6;
        uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
        *(undefined4 *)(iVar12 + 0xc) = uVar6;
        uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
        *(undefined4 *)(iVar12 + 0x10) = uVar6;
        uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
        *(undefined4 *)(iVar12 + 0x14) = uVar6;
        iVar3 = 0;
        iVar9 = 0x2c8d00;
        puVar7 = &DAT_005b6900;
        iVar8 = -0xe25100;
        pcVar13 = (char *)0xff4d0b80;
        do {
          iVar11 = (int)pcVar13 >> 0x10;
          pcVar13 = "_ZNSt6__ndk17codecvtIwc9mbstate_tED2Ev" + (int)pcVar13;
          *(int *)(*(int *)(iVar12 + 8) + iVar3 * 4) = iVar11;
          iVar11 = iVar8 >> 0x10;
          iVar8 = iVar8 + 0x1c5a2;
          *(int *)(*(int *)(iVar12 + 0xc) + iVar3 * 4) = iVar11;
          *(undefined **)(*(int *)(iVar12 + 0x10) + iVar3 * 4) = puVar7;
          puVar7 = puVar7 + -0xb6d2;
          *(int *)(*(int *)(iVar12 + 0x14) + iVar3 * 4) = iVar9;
          iVar3 = iVar3 + 1;
          iVar9 = iVar9 + -0x581a;
        } while (iVar3 != 0x100);
        goto LAB_00510af8;
      }
      ppuVar5 = &PTR_LAB_005219a8_1_00592d5c;
      goto LAB_00510756;
    }
  }
  else {
    switch(uVar4) {
    case 1:
      iVar3 = param_1[10];
      param_1[0x1e] = 1;
      if (iVar3 != 3) {
        if (iVar3 == 2) {
          puVar2[1] = 0x510ceb;
          iVar9 = param_1[0x77];
          iVar3 = (**(code **)param_1[1])(param_1,1,0xc00);
          auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar1._0_8_ = 0x400000004;
          auVar15._8_8_ = 0x300000002;
          auVar15._0_8_ = 0x100000000;
          iVar8 = 0;
          *(int *)(iVar9 + 0x18) = iVar3;
          do {
            puVar10 = (undefined8 *)(iVar3 + iVar8);
            auVar16._8_8_ = 0x1d2f00001d2f;
            auVar16._0_8_ = 0x1d2f00001d2f;
            auVar16 = VectorMultiplyAccumulate(auVar15,auVar16,4,0);
            iVar8 = iVar8 + 0x10;
            auVar17._8_8_ = 0x964600009646;
            auVar17._0_8_ = 0x964600009646;
            auVar17 = VectorMultiply(auVar15,auVar17,4);
            auVar18._8_8_ = 0x4c8b00004c8b;
            auVar18._0_8_ = 0x4c8b00004c8b;
            auVar18 = VectorMultiply(auVar15,auVar18,4);
            auVar15 = VectorAdd(auVar15,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
            *puVar10 = auVar18._0_8_;
            puVar10[1] = auVar18._8_8_;
            puVar10[0x100] = auVar16._0_8_;
            puVar10[0x101] = auVar16._8_8_;
            puVar10[0x80] = auVar17._0_8_;
            puVar10[0x81] = auVar17._8_8_;
          } while (iVar8 != 0x400);
          goto LAB_00510af8;
        }
        if (iVar3 != 1) break;
      }
      puVar2[1] = 0x510ccb;
      if (1 < param_1[9]) {
        iVar3 = 1;
        iVar8 = 0x8c;
        do {
          iVar3 = iVar3 + 1;
          *(undefined4 *)(param_1[0x36] + iVar8) = 0;
          iVar8 = iVar8 + 0x58;
        } while (iVar3 < param_1[9]);
      }
      goto LAB_00510af8;
    case 2:
      goto LAB_0051072c;
    default:
      if (uVar4 == param_1[10]) {
        param_1[0x1e] = param_1[9];
        puVar2[1] = 0x511603;
        goto LAB_00510af8;
      }
      break;
    case 4:
      param_1[0x1e] = 4;
      if (param_1[10] != 4) {
        if (param_1[10] == 5) {
          puVar2[1] = 0x512a9d;
          iVar12 = param_1[0x77];
          uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
          *(undefined4 *)(iVar12 + 8) = uVar6;
          uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
          *(undefined4 *)(iVar12 + 0xc) = uVar6;
          uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
          *(undefined4 *)(iVar12 + 0x10) = uVar6;
          uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
          *(undefined4 *)(iVar12 + 0x14) = uVar6;
          iVar3 = 0;
          iVar9 = 0x2c8d00;
          puVar7 = &DAT_005b6900;
          iVar8 = -0xe25100;
          pcVar13 = (char *)0xff4d0b80;
          do {
            iVar11 = (int)pcVar13 >> 0x10;
            pcVar13 = "_ZNSt6__ndk17codecvtIwc9mbstate_tED2Ev" + (int)pcVar13;
            *(int *)(*(int *)(iVar12 + 8) + iVar3 * 4) = iVar11;
            iVar11 = iVar8 >> 0x10;
            iVar8 = iVar8 + 0x1c5a2;
            *(int *)(*(int *)(iVar12 + 0xc) + iVar3 * 4) = iVar11;
            *(undefined **)(*(int *)(iVar12 + 0x10) + iVar3 * 4) = puVar7;
            puVar7 = puVar7 + -0xb6d2;
            *(int *)(*(int *)(iVar12 + 0x14) + iVar3 * 4) = iVar9;
            iVar3 = iVar3 + 1;
            iVar9 = iVar9 + -0x581a;
          } while (iVar3 != 0x100);
          goto LAB_00510af8;
        }
        break;
      }
LAB_00510ac4:
      puVar2[1] = 0x511603;
      goto LAB_00510af8;
    case 0x10:
      iVar3 = param_1[10];
      param_1[0x1e] = 3;
      if (param_1[0x16] != 0) {
        if (iVar3 == 1) {
          puVar2[1] = &LAB_00512820_1;
          goto LAB_00510af8;
        }
        if (iVar3 == 2) {
          puVar2[1] = &LAB_00512910_1;
          goto LAB_00510af8;
        }
        if (iVar3 == 3) {
          puVar2[1] = &LAB_005125b4_1;
          iVar12 = param_1[0x77];
          uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
          *(undefined4 *)(iVar12 + 8) = uVar6;
          uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
          *(undefined4 *)(iVar12 + 0xc) = uVar6;
          uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
          *(undefined4 *)(iVar12 + 0x10) = uVar6;
          uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
          *(undefined4 *)(iVar12 + 0x14) = uVar6;
          iVar3 = 0;
          iVar9 = 0x2c8d00;
          puVar7 = &DAT_005b6900;
          iVar8 = -0xe25100;
          pcVar13 = (char *)0xff4d0b80;
          do {
            iVar11 = (int)pcVar13 >> 0x10;
            pcVar13 = "_ZNSt6__ndk17codecvtIwc9mbstate_tED2Ev" + (int)pcVar13;
            *(int *)(*(int *)(iVar12 + 8) + iVar3 * 4) = iVar11;
            iVar11 = iVar8 >> 0x10;
            iVar8 = iVar8 + 0x1c5a2;
            *(int *)(*(int *)(iVar12 + 0xc) + iVar3 * 4) = iVar11;
            *(undefined **)(*(int *)(iVar12 + 0x10) + iVar3 * 4) = puVar7;
            puVar7 = puVar7 + -0xb6d2;
            *(int *)(*(int *)(iVar12 + 0x14) + iVar3 * 4) = iVar9;
            iVar3 = iVar3 + 1;
            iVar9 = iVar9 + -0x581a;
          } while (iVar3 != 0x100);
          goto LAB_00510af8;
        }
        break;
      }
      if (iVar3 == 1) {
        puVar2[1] = 0x51235f;
        goto LAB_00510af8;
      }
      if (iVar3 == 2) {
        puVar2[1] = 0x5124c7;
        goto LAB_00510af8;
      }
      if (iVar3 != 3) break;
      iVar3 = FUN_005218bc();
      if (iVar3 == 0) {
        puVar2[1] = 0x512153;
        iVar12 = param_1[0x77];
        uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
        *(undefined4 *)(iVar12 + 8) = uVar6;
        uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
        *(undefined4 *)(iVar12 + 0xc) = uVar6;
        uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
        *(undefined4 *)(iVar12 + 0x10) = uVar6;
        uVar6 = (**(code **)param_1[1])(param_1,1,0x400);
        *(undefined4 *)(iVar12 + 0x14) = uVar6;
        iVar3 = 0;
        iVar9 = 0x2c8d00;
        puVar7 = &DAT_005b6900;
        iVar8 = -0xe25100;
        pcVar13 = (char *)0xff4d0b80;
        do {
          iVar11 = (int)pcVar13 >> 0x10;
          pcVar13 = "_ZNSt6__ndk17codecvtIwc9mbstate_tED2Ev" + (int)pcVar13;
          *(int *)(*(int *)(iVar12 + 8) + iVar3 * 4) = iVar11;
          iVar11 = iVar8 >> 0x10;
          iVar8 = iVar8 + 0x1c5a2;
          *(int *)(*(int *)(iVar12 + 0xc) + iVar3 * 4) = iVar11;
          *(undefined **)(*(int *)(iVar12 + 0x10) + iVar3 * 4) = puVar7;
          puVar7 = puVar7 + -0xb6d2;
          *(int *)(*(int *)(iVar12 + 0x14) + iVar3 * 4) = iVar9;
          iVar3 = iVar3 + 1;
          iVar9 = iVar9 + -0x581a;
        } while (iVar3 != 0x100);
        goto LAB_00510af8;
      }
      ppuVar5 = &PTR_LAB_005219e0_1_00592d60;
LAB_00510756:
      puVar2[1] = *ppuVar5;
      goto LAB_00510af8;
    }
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x1c;
  (**(code **)*param_1)(param_1);
LAB_00510af8:
  if (param_1[0x15] == 0) {
    iVar3 = param_1[0x1e];
  }
  else {
    iVar3 = 1;
  }
  param_1[0x1f] = iVar3;
  return;
}


// ==== 00510cca  FUN_00510cca  size=32

void FUN_00510cca(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_0052560c(*param_2,param_3,param_4,0,param_5,*(undefined4 *)(param_1 + 0x70));
  return;
}


// ==== 00510cea  FUN_00510cea  size=128

void FUN_00510cea(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  
  if ((0 < param_5) && (iVar6 = *(int *)(param_1 + 0x70), iVar6 != 0)) {
    iVar8 = *(int *)(*(int *)(param_1 + 0x1dc) + 0x18);
    do {
      iVar2 = iVar6;
      pbVar3 = *(byte **)(*param_2 + param_3 * 4);
      pbVar4 = *(byte **)(param_2[2] + param_3 * 4);
      pbVar5 = *(byte **)(param_2[1] + param_3 * 4);
      puVar7 = (undefined1 *)*param_4;
      do {
        iVar2 = iVar2 + -1;
        *puVar7 = (char)((uint)(*(int *)(iVar8 + (*pbVar5 + 0x100) * 4) +
                                *(int *)(iVar8 + (uint)*pbVar3 * 4) +
                               *(int *)(iVar8 + (*pbVar4 + 0x200) * 4)) >> 0x10);
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar2 != 0);
      param_4 = param_4 + 1;
      bVar1 = 1 < param_5;
      param_3 = param_3 + 1;
      param_5 = param_5 + -1;
    } while (bVar1);
  }
  return;
}


// ==== 00511602  FUN_00511602  size=762

void FUN_00511602(int param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  bool bVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  longlong lVar19;
  
  iVar10 = *(int *)(param_1 + 0x24);
  uVar15 = *(uint *)(param_1 + 0x70);
  if (iVar10 == 3) {
    if ((0 < param_5) && (uVar15 != 0)) {
      uVar4 = uVar15 & 0xfffffff0;
      do {
        uVar11 = 0;
        puVar8 = *(undefined1 **)(param_2[2] + param_3 * 4);
        puVar7 = *(undefined1 **)(param_2[1] + param_3 * 4);
        puVar12 = *(undefined1 **)(*param_2 + param_3 * 4);
        puVar9 = (undefined1 *)*param_4;
        if (uVar15 < 0x10) {
LAB_005117e0:
          iVar10 = uVar15 - uVar11;
          puVar8 = puVar8 + uVar11;
          puVar12 = puVar12 + uVar11;
          puVar7 = puVar7 + uVar11;
          do {
            iVar10 = iVar10 + -1;
            *puVar9 = *puVar12;
            puVar9[1] = *puVar7;
            puVar9[2] = *puVar8;
            puVar8 = puVar8 + 1;
            puVar12 = puVar12 + 1;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 3;
          } while (iVar10 != 0);
        }
        else {
          puVar13 = puVar9 + uVar15 * 3;
          bVar16 = puVar12 + uVar15 <= puVar9 || puVar13 <= puVar12;
          if (puVar12 + uVar15 <= puVar9 || puVar13 <= puVar12) {
            bVar16 = puVar7 + uVar15 <= puVar9 || puVar13 <= puVar7;
          }
          if ((!bVar16) || (puVar9 < puVar8 + uVar15 && puVar8 < puVar13)) goto LAB_005117e0;
          puVar13 = puVar9 + uVar4 * 3;
          uVar11 = uVar4;
          do {
            uVar11 = uVar11 - 0x10;
            puVar14 = (undefined1 *)0x370;
            puVar1 = (undefined1 *)0x380;
            puVar2 = (undefined1 *)0x390;
            lVar19 = 8;
            puVar18 = puVar9;
            while( true ) {
              *puVar18 = *puVar14;
              puVar18[1] = *puVar1;
              puVar18[2] = *puVar2;
              puVar18 = puVar18 + 3;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar14 = puVar14 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
            }
            puVar18 = puVar9 + 0x18;
            puVar14 = (undefined1 *)0x378;
            puVar1 = (undefined1 *)0x388;
            puVar2 = &DAT_00000398;
            lVar19 = 8;
            while( true ) {
              *puVar18 = *puVar14;
              puVar18[1] = *puVar1;
              puVar18[2] = *puVar2;
              puVar18 = puVar18 + 3;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar14 = puVar14 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
            }
            puVar9 = puVar9 + 0x30;
          } while (uVar11 != 0);
          uVar11 = uVar4;
          puVar9 = puVar13;
          if (uVar15 != uVar4) goto LAB_005117e0;
        }
        param_3 = param_3 + 1;
        iVar10 = param_5 + -1;
        param_4 = param_4 + 1;
        bVar16 = 0 < param_5;
        param_5 = iVar10;
      } while (iVar10 != 0 && bVar16);
    }
  }
  else if (iVar10 == 4) {
    if ((0 < param_5) && (uVar15 != 0)) {
      uVar4 = uVar15 & 0xfffffff0;
      do {
        uVar11 = 0;
        puVar13 = *(undefined1 **)(param_2[2] + param_3 * 4);
        puVar8 = *(undefined1 **)(param_2[3] + param_3 * 4);
        puVar7 = *(undefined1 **)(param_2[1] + param_3 * 4);
        puVar12 = *(undefined1 **)(*param_2 + param_3 * 4);
        puVar9 = (undefined1 *)*param_4;
        if (uVar15 < 0x10) {
LAB_00511678:
          iVar10 = uVar15 - uVar11;
          puVar8 = puVar8 + uVar11;
          puVar7 = puVar7 + uVar11;
          puVar13 = puVar13 + uVar11;
          puVar12 = puVar12 + uVar11;
          do {
            iVar10 = iVar10 + -1;
            *puVar9 = *puVar12;
            puVar9[1] = *puVar7;
            puVar9[2] = *puVar13;
            puVar9[3] = *puVar8;
            puVar8 = puVar8 + 1;
            puVar7 = puVar7 + 1;
            puVar13 = puVar13 + 1;
            puVar9 = puVar9 + 4;
            puVar12 = puVar12 + 1;
          } while (iVar10 != 0);
        }
        else {
          puVar14 = puVar9 + uVar15 * 4;
          if (puVar9 < puVar12 + uVar15 && puVar12 < puVar14) goto LAB_00511678;
          bVar16 = puVar14 <= puVar7 || puVar7 + uVar15 <= puVar9;
          if (puVar14 <= puVar7 || puVar7 + uVar15 <= puVar9) {
            bVar16 = puVar13 + uVar15 <= puVar9 || puVar14 <= puVar13;
          }
          if ((!bVar16) || (puVar8 < puVar14 && puVar9 < puVar8 + uVar15)) goto LAB_00511678;
          puVar14 = puVar9 + uVar4 * 4;
          uVar11 = uVar4;
          do {
            uVar11 = uVar11 - 0x10;
            puVar1 = (undefined1 *)0x370;
            puVar2 = (undefined1 *)0x380;
            puVar18 = (undefined1 *)0x390;
            puVar3 = (undefined1 *)0x3a0;
            lVar19 = 8;
            puVar17 = puVar9;
            while( true ) {
              *puVar17 = *puVar1;
              puVar17[1] = *puVar2;
              puVar17[2] = *puVar18;
              puVar17[3] = *puVar3;
              puVar17 = puVar17 + 4;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar18 = puVar18 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar17 = puVar9 + 0x20;
            puVar1 = (undefined1 *)0x378;
            puVar2 = (undefined1 *)0x388;
            puVar18 = &DAT_00000398;
            puVar3 = &DAT_000003a8;
            lVar19 = 8;
            while( true ) {
              *puVar17 = *puVar1;
              puVar17[1] = *puVar2;
              puVar17[2] = *puVar18;
              puVar17[3] = *puVar3;
              puVar17 = puVar17 + 4;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar18 = puVar18 + 1;
              puVar3 = puVar3 + 1;
            }
            puVar9 = puVar9 + 0x40;
          } while (uVar11 != 0);
          puVar9 = puVar14;
          uVar11 = uVar4;
          if (uVar15 != uVar4) goto LAB_00511678;
        }
        iVar10 = param_5 + -1;
        param_3 = param_3 + 1;
        param_4 = param_4 + 1;
        bVar16 = 0 < param_5;
        param_5 = iVar10;
      } while (iVar10 != 0 && bVar16);
    }
  }
  else {
    iVar5 = param_5;
    if (0 < param_5) {
      iVar5 = iVar10;
    }
    if (0 < iVar5) {
      do {
        if (uVar15 != 0) {
          iVar5 = 0;
          do {
            iVar6 = *param_4;
            puVar9 = *(undefined1 **)(param_2[iVar5] + param_3 * 4);
            uVar4 = uVar15;
            do {
              uVar4 = uVar4 - 1;
              *(undefined1 *)(iVar6 + iVar5) = *puVar9;
              iVar6 = iVar6 + iVar10;
              puVar9 = puVar9 + 1;
            } while (uVar4 != 0);
            iVar5 = iVar5 + 1;
          } while (iVar5 != iVar10);
        }
        iVar5 = param_5 + -1;
        param_3 = param_3 + 1;
        param_4 = param_4 + 1;
        bVar16 = 0 < param_5;
        param_5 = iVar5;
      } while (iVar5 != 0 && bVar16);
    }
  }
  return;
}


// ==== 005118fc  FUN_005118fc  size=2114

void FUN_005118fc(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined1 *puVar15;
  bool bVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  longlong lVar19;
  
  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 6:
    if ((0 < param_5) && (uVar14 = *(uint *)(param_1 + 0x70), uVar14 != 0)) {
      uVar5 = uVar14 & 0xfffffff0;
      do {
        puVar12 = *(undefined1 **)(param_2[1] + param_3 * 4);
        puVar8 = *(undefined1 **)(*param_2 + param_3 * 4);
        puVar15 = *(undefined1 **)(param_2[2] + param_3 * 4);
        puVar6 = (undefined1 *)*param_4;
        uVar10 = 0;
        if (uVar14 < 0x10) {
LAB_00512002:
          iVar11 = uVar14 - uVar10;
          puVar8 = puVar8 + uVar10;
          puVar12 = puVar12 + uVar10;
          puVar15 = puVar15 + uVar10;
          do {
            iVar11 = iVar11 + -1;
            *puVar6 = *puVar8;
            puVar6[1] = *puVar12;
            puVar6[2] = *puVar15;
            puVar8 = puVar8 + 1;
            puVar12 = puVar12 + 1;
            puVar6 = puVar6 + 3;
            puVar15 = puVar15 + 1;
          } while (iVar11 != 0);
        }
        else {
          puVar13 = puVar6 + uVar14 * 3;
          bVar16 = puVar8 + uVar14 <= puVar6 || puVar13 <= puVar8;
          if (puVar8 + uVar14 <= puVar6 || puVar13 <= puVar8) {
            bVar16 = puVar12 + uVar14 <= puVar6 || puVar13 <= puVar12;
          }
          if ((!bVar16) || (puVar6 < puVar15 + uVar14 && puVar15 < puVar13)) goto LAB_00512002;
          puVar13 = puVar6 + uVar5 * 3;
          uVar10 = uVar5;
          do {
            uVar10 = uVar10 - 0x10;
            puVar9 = (undefined1 *)0x370;
            puVar1 = (undefined1 *)0x380;
            puVar2 = (undefined1 *)0x390;
            lVar19 = 8;
            puVar18 = puVar6;
            while( true ) {
              *puVar18 = *puVar9;
              puVar18[1] = *puVar1;
              puVar18[2] = *puVar2;
              puVar18 = puVar18 + 3;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar9 = puVar9 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
            }
            puVar18 = puVar6 + 0x18;
            puVar9 = (undefined1 *)0x378;
            puVar1 = (undefined1 *)0x388;
            puVar2 = &DAT_00000398;
            lVar19 = 8;
            while( true ) {
              *puVar18 = *puVar9;
              puVar18[1] = *puVar1;
              puVar18[2] = *puVar2;
              puVar18 = puVar18 + 3;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar9 = puVar9 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
            }
            puVar6 = puVar6 + 0x30;
          } while (uVar10 != 0);
          puVar6 = puVar13;
          uVar10 = uVar5;
          if (uVar14 != uVar5) goto LAB_00512002;
        }
        param_4 = param_4 + 1;
        param_3 = param_3 + 1;
        iVar11 = param_5 + -1;
        bVar16 = 0 < param_5;
        param_5 = iVar11;
      } while (iVar11 != 0 && bVar16);
    }
    break;
  case 7:
  case 0xc:
    if ((0 < param_5) && (uVar14 = *(uint *)(param_1 + 0x70), uVar14 != 0)) {
      uVar5 = uVar14 & 0xfffffff0;
      do {
        uVar10 = 0;
        puVar6 = (undefined1 *)*param_4;
        puVar12 = *(undefined1 **)(param_2[2] + param_3 * 4);
        puVar8 = *(undefined1 **)(param_2[1] + param_3 * 4);
        puVar15 = *(undefined1 **)(*param_2 + param_3 * 4);
        if (uVar14 < 0x10) {
LAB_00511a26:
          iVar11 = uVar14 - uVar10;
          puVar15 = puVar15 + uVar10;
          puVar8 = puVar8 + uVar10;
          puVar12 = puVar12 + uVar10;
          do {
            iVar11 = iVar11 + -1;
            *puVar6 = *puVar15;
            puVar6[1] = *puVar8;
            uVar3 = *puVar12;
            puVar6[3] = 0xff;
            puVar6[2] = uVar3;
            puVar6 = puVar6 + 4;
            puVar15 = puVar15 + 1;
            puVar8 = puVar8 + 1;
            puVar12 = puVar12 + 1;
          } while (iVar11 != 0);
        }
        else {
          puVar13 = puVar6 + uVar14 * 4;
          bVar16 = puVar15 + uVar14 <= puVar6 || puVar13 <= puVar15;
          if (puVar15 + uVar14 <= puVar6 || puVar13 <= puVar15) {
            bVar16 = puVar8 + uVar14 <= puVar6 || puVar13 <= puVar8;
          }
          if (!bVar16 || puVar6 < puVar12 + uVar14 && puVar12 < puVar13) goto LAB_00511a26;
          puVar13 = puVar6 + uVar5 * 4;
          uVar10 = uVar5;
          do {
            uVar10 = uVar10 - 0x10;
            puVar9 = (undefined1 *)0x370;
            puVar1 = (undefined1 *)0x380;
            puVar2 = (undefined1 *)0x390;
            puVar18 = (undefined1 *)0x3a0;
            lVar19 = 8;
            puVar17 = puVar6;
            while( true ) {
              *puVar17 = *puVar9;
              puVar17[1] = *puVar1;
              puVar17[2] = *puVar2;
              puVar17[3] = *puVar18;
              puVar17 = puVar17 + 4;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar9 = puVar9 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar18 = puVar18 + 1;
            }
            puVar17 = puVar6 + 0x20;
            puVar9 = (undefined1 *)0x378;
            puVar1 = (undefined1 *)0x388;
            puVar2 = &DAT_00000398;
            puVar18 = &DAT_000003a8;
            lVar19 = 8;
            while( true ) {
              *puVar17 = *puVar9;
              puVar17[1] = *puVar1;
              puVar17[2] = *puVar2;
              puVar17[3] = *puVar18;
              puVar17 = puVar17 + 4;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar9 = puVar9 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar18 = puVar18 + 1;
            }
            puVar6 = puVar6 + 0x40;
          } while (uVar10 != 0);
          puVar6 = puVar13;
          uVar10 = uVar5;
          if (uVar14 != uVar5) goto LAB_00511a26;
        }
        param_4 = param_4 + 1;
        param_3 = param_3 + 1;
        iVar11 = param_5 + -1;
        bVar16 = 0 < param_5;
        param_5 = iVar11;
      } while (iVar11 != 0 && bVar16);
    }
    break;
  case 8:
    if ((0 < param_5) && (uVar14 = *(uint *)(param_1 + 0x70), uVar14 != 0)) {
      uVar5 = uVar14 & 0xfffffff0;
      do {
        puVar6 = (undefined1 *)*param_4;
        puVar8 = *(undefined1 **)(param_2[2] + param_3 * 4);
        puVar12 = *(undefined1 **)(*param_2 + param_3 * 4);
        puVar15 = *(undefined1 **)(param_2[1] + param_3 * 4);
        uVar10 = 0;
        if (uVar14 < 0x10) {
LAB_0051211c:
          iVar11 = uVar14 - uVar10;
          puVar12 = puVar12 + uVar10;
          puVar15 = puVar15 + uVar10;
          puVar8 = puVar8 + uVar10;
          puVar6 = puVar6 + 2;
          do {
            iVar11 = iVar11 + -1;
            *puVar6 = *puVar12;
            puVar6[-1] = *puVar15;
            puVar6[-2] = *puVar8;
            puVar12 = puVar12 + 1;
            puVar15 = puVar15 + 1;
            puVar8 = puVar8 + 1;
            puVar6 = puVar6 + 3;
          } while (iVar11 != 0);
        }
        else {
          puVar13 = puVar6 + uVar14 * 3;
          bVar16 = puVar12 + uVar14 <= puVar6 || puVar13 <= puVar12;
          if (puVar12 + uVar14 <= puVar6 || puVar13 <= puVar12) {
            bVar16 = puVar15 + uVar14 <= puVar6 || puVar13 <= puVar15;
          }
          if (!bVar16 || puVar6 < puVar8 + uVar14 && puVar8 < puVar13) goto LAB_0051211c;
          puVar13 = puVar6 + uVar5 * 3;
          uVar10 = uVar5;
          do {
            uVar10 = uVar10 - 0x10;
            puVar9 = (undefined1 *)0x370;
            puVar1 = (undefined1 *)0x380;
            puVar2 = (undefined1 *)0x390;
            lVar19 = 8;
            puVar18 = puVar6;
            while( true ) {
              *puVar18 = *puVar9;
              puVar18[1] = *puVar1;
              puVar18[2] = *puVar2;
              puVar18 = puVar18 + 3;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar9 = puVar9 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
            }
            puVar18 = puVar6 + 0x18;
            puVar9 = (undefined1 *)0x378;
            puVar1 = (undefined1 *)0x388;
            puVar2 = &DAT_00000398;
            lVar19 = 8;
            while( true ) {
              *puVar18 = *puVar9;
              puVar18[1] = *puVar1;
              puVar18[2] = *puVar2;
              puVar18 = puVar18 + 3;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar9 = puVar9 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
            }
            puVar6 = puVar6 + 0x30;
          } while (uVar10 != 0);
          uVar10 = uVar5;
          puVar6 = puVar13;
          if (uVar14 != uVar5) goto LAB_0051211c;
        }
        param_4 = param_4 + 1;
        param_3 = param_3 + 1;
        iVar11 = param_5 + -1;
        bVar16 = 0 < param_5;
        param_5 = iVar11;
      } while (iVar11 != 0 && bVar16);
    }
    break;
  case 9:
  case 0xd:
    if ((0 < param_5) && (uVar14 = *(uint *)(param_1 + 0x70), uVar14 != 0)) {
      uVar5 = uVar14 & 0xfffffff0;
      do {
        uVar10 = 0;
        puVar15 = *(undefined1 **)(param_2[1] + param_3 * 4);
        puVar13 = *(undefined1 **)(*param_2 + param_3 * 4);
        puVar12 = *(undefined1 **)(param_2[2] + param_3 * 4);
        puVar8 = (undefined1 *)*param_4;
        puVar6 = puVar8;
        if (uVar14 < 0x10) {
LAB_00511b40:
          iVar11 = 0;
          puVar8 = puVar6 + 3;
          do {
            puVar6[iVar11 * 4 + 2] = puVar13[iVar11 + uVar10];
            puVar6[iVar11 * 4 + 1] = puVar15[iVar11 + uVar10];
            uVar3 = puVar12[iVar11 + uVar10];
            iVar11 = iVar11 + 1;
            *puVar8 = 0xff;
            puVar8[-3] = uVar3;
            puVar8 = puVar8 + 4;
          } while (uVar14 - uVar10 != iVar11);
        }
        else {
          puVar9 = puVar8 + uVar14 * 4;
          bVar16 = puVar13 + uVar14 <= puVar8 || puVar9 <= puVar13;
          if (puVar13 + uVar14 <= puVar8 || puVar9 <= puVar13) {
            bVar16 = puVar15 + uVar14 <= puVar8 || puVar9 <= puVar15;
          }
          if ((!bVar16) || (puVar8 < puVar12 + uVar14 && puVar12 < puVar9)) goto LAB_00511b40;
          puVar6 = puVar8 + uVar5 * 4;
          uVar10 = uVar5;
          do {
            uVar10 = uVar10 - 0x10;
            puVar9 = (undefined1 *)0x370;
            puVar1 = (undefined1 *)0x380;
            puVar2 = (undefined1 *)0x390;
            puVar18 = (undefined1 *)0x3a0;
            lVar19 = 8;
            puVar17 = puVar8;
            while( true ) {
              *puVar17 = *puVar9;
              puVar17[1] = *puVar1;
              puVar17[2] = *puVar2;
              puVar17[3] = *puVar18;
              puVar17 = puVar17 + 4;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar9 = puVar9 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar18 = puVar18 + 1;
            }
            puVar17 = puVar8 + 0x20;
            puVar9 = (undefined1 *)0x378;
            puVar1 = (undefined1 *)0x388;
            puVar2 = &DAT_00000398;
            puVar18 = &DAT_000003a8;
            lVar19 = 8;
            while( true ) {
              *puVar17 = *puVar9;
              puVar17[1] = *puVar1;
              puVar17[2] = *puVar2;
              puVar17[3] = *puVar18;
              puVar17 = puVar17 + 4;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar9 = puVar9 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar18 = puVar18 + 1;
            }
            puVar8 = puVar8 + 0x40;
          } while (uVar10 != 0);
          uVar10 = uVar5;
          if (uVar14 != uVar5) goto LAB_00511b40;
        }
        param_4 = param_4 + 1;
        param_3 = param_3 + 1;
        iVar11 = param_5 + -1;
        bVar16 = 0 < param_5;
        param_5 = iVar11;
      } while (iVar11 != 0 && bVar16);
    }
    break;
  case 10:
  case 0xe:
    if ((0 < param_5) && (uVar14 = *(uint *)(param_1 + 0x70), uVar14 != 0)) {
      uVar5 = uVar14 & 0xfffffff0;
      do {
        uVar10 = 0;
        puVar12 = *(undefined1 **)(param_2[1] + param_3 * 4);
        puVar15 = *(undefined1 **)(*param_2 + param_3 * 4);
        puVar8 = *(undefined1 **)(param_2[2] + param_3 * 4);
        puVar6 = (undefined1 *)*param_4;
        if (uVar14 < 0x10) {
LAB_00511c6a:
          puVar13 = puVar6 + 3;
          iVar11 = 0;
          do {
            *puVar13 = puVar15[iVar11 + uVar10];
            puVar6[iVar11 * 4 + 2] = puVar12[iVar11 + uVar10];
            iVar7 = iVar11 + 1;
            puVar6[iVar11 * 4 + 1] = puVar8[iVar11 + uVar10];
            puVar13[-3] = 0xff;
            puVar13 = puVar13 + 4;
            iVar11 = iVar7;
          } while (uVar14 - uVar10 != iVar7);
        }
        else {
          puVar13 = puVar6 + uVar14 * 4;
          bVar16 = puVar15 + uVar14 <= puVar6 || puVar13 <= puVar15;
          if (puVar15 + uVar14 <= puVar6 || puVar13 <= puVar15) {
            bVar16 = puVar12 + uVar14 <= puVar6 || puVar13 <= puVar12;
          }
          if (!bVar16 || puVar6 < puVar8 + uVar14 && puVar8 < puVar13) goto LAB_00511c6a;
          puVar13 = puVar6 + uVar5 * 4;
          uVar10 = uVar5;
          do {
            uVar10 = uVar10 - 0x10;
            puVar9 = (undefined1 *)0x370;
            puVar1 = (undefined1 *)0x380;
            puVar2 = (undefined1 *)0x390;
            puVar18 = (undefined1 *)0x3a0;
            lVar19 = 8;
            puVar17 = puVar6;
            while( true ) {
              *puVar17 = *puVar9;
              puVar17[1] = *puVar1;
              puVar17[2] = *puVar2;
              puVar17[3] = *puVar18;
              puVar17 = puVar17 + 4;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar9 = puVar9 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar18 = puVar18 + 1;
            }
            puVar17 = puVar6 + 0x20;
            puVar9 = (undefined1 *)0x378;
            puVar1 = (undefined1 *)0x388;
            puVar2 = &DAT_00000398;
            puVar18 = &DAT_000003a8;
            lVar19 = 8;
            while( true ) {
              *puVar17 = *puVar9;
              puVar17[1] = *puVar1;
              puVar17[2] = *puVar2;
              puVar17[3] = *puVar18;
              puVar17 = puVar17 + 4;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar9 = puVar9 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar18 = puVar18 + 1;
            }
            puVar6 = puVar6 + 0x40;
          } while (uVar10 != 0);
          uVar10 = uVar5;
          puVar6 = puVar13;
          if (uVar14 != uVar5) goto LAB_00511c6a;
        }
        param_4 = param_4 + 1;
        param_3 = param_3 + 1;
        iVar11 = param_5 + -1;
        bVar16 = 0 < param_5;
        param_5 = iVar11;
      } while (iVar11 != 0 && bVar16);
    }
    break;
  case 0xb:
  case 0xf:
    if ((0 < param_5) && (uVar14 = *(uint *)(param_1 + 0x70), uVar14 != 0)) {
      uVar5 = uVar14 & 0xfffffff0;
      do {
        uVar10 = 0;
        puVar8 = *(undefined1 **)(param_2[1] + param_3 * 4);
        puVar15 = *(undefined1 **)(*param_2 + param_3 * 4);
        puVar12 = *(undefined1 **)(param_2[2] + param_3 * 4);
        puVar6 = (undefined1 *)*param_4;
        if (uVar14 < 0x10) {
LAB_00511da6:
          iVar7 = 0;
          iVar11 = 3;
          do {
            puVar6[iVar7 * 4 + 1] = puVar15[iVar7 + uVar10];
            puVar6[iVar7 * 4 + 2] = puVar8[iVar7 + uVar10];
            iVar4 = iVar7 + uVar10;
            iVar7 = iVar7 + 1;
            puVar6[iVar11] = puVar12[iVar4];
            puVar6[iVar11 + -3] = 0xff;
            iVar11 = iVar11 + 4;
          } while (uVar14 - uVar10 != iVar7);
        }
        else {
          puVar13 = puVar6 + uVar14 * 4;
          bVar16 = puVar15 + uVar14 <= puVar6 || puVar13 <= puVar15;
          if (puVar15 + uVar14 <= puVar6 || puVar13 <= puVar15) {
            bVar16 = puVar8 + uVar14 <= puVar6 || puVar13 <= puVar8;
          }
          if ((!bVar16) || (puVar6 < puVar12 + uVar14 && puVar12 < puVar13)) goto LAB_00511da6;
          puVar13 = puVar6 + uVar5 * 4;
          uVar10 = uVar5;
          do {
            uVar10 = uVar10 - 0x10;
            puVar9 = (undefined1 *)0x370;
            puVar1 = (undefined1 *)0x380;
            puVar2 = (undefined1 *)0x390;
            puVar18 = (undefined1 *)0x3a0;
            lVar19 = 8;
            puVar17 = puVar6;
            while( true ) {
              *puVar17 = *puVar9;
              puVar17[1] = *puVar1;
              puVar17[2] = *puVar2;
              puVar17[3] = *puVar18;
              puVar17 = puVar17 + 4;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar9 = puVar9 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar18 = puVar18 + 1;
            }
            puVar17 = puVar6 + 0x20;
            puVar9 = (undefined1 *)0x378;
            puVar1 = (undefined1 *)0x388;
            puVar2 = &DAT_00000398;
            puVar18 = &DAT_000003a8;
            lVar19 = 8;
            while( true ) {
              *puVar17 = *puVar9;
              puVar17[1] = *puVar1;
              puVar17[2] = *puVar2;
              puVar17[3] = *puVar18;
              puVar17 = puVar17 + 4;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar9 = puVar9 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar18 = puVar18 + 1;
            }
            puVar6 = puVar6 + 0x40;
          } while (uVar10 != 0);
          puVar6 = puVar13;
          uVar10 = uVar5;
          if (uVar14 != uVar5) goto LAB_00511da6;
        }
        param_4 = param_4 + 1;
        param_3 = param_3 + 1;
        iVar11 = param_5 + -1;
        bVar16 = 0 < param_5;
        param_5 = iVar11;
      } while (iVar11 != 0 && bVar16);
    }
    break;
  default:
    if ((0 < param_5) && (uVar14 = *(uint *)(param_1 + 0x70), uVar14 != 0)) {
      uVar5 = uVar14 & 0xfffffff0;
      do {
        puVar15 = *(undefined1 **)(param_2[1] + param_3 * 4);
        puVar12 = *(undefined1 **)(*param_2 + param_3 * 4);
        puVar8 = *(undefined1 **)(param_2[2] + param_3 * 4);
        puVar6 = (undefined1 *)*param_4;
        uVar10 = 0;
        if (uVar14 < 0x10) {
LAB_00511eda:
          iVar11 = uVar14 - uVar10;
          puVar12 = puVar12 + uVar10;
          puVar15 = puVar15 + uVar10;
          puVar8 = puVar8 + uVar10;
          do {
            iVar11 = iVar11 + -1;
            *puVar6 = *puVar12;
            puVar6[1] = *puVar15;
            puVar6[2] = *puVar8;
            puVar12 = puVar12 + 1;
            puVar15 = puVar15 + 1;
            puVar6 = puVar6 + 3;
            puVar8 = puVar8 + 1;
          } while (iVar11 != 0);
        }
        else {
          puVar13 = puVar6 + uVar14 * 3;
          bVar16 = puVar12 + uVar14 <= puVar6 || puVar13 <= puVar12;
          if (puVar12 + uVar14 <= puVar6 || puVar13 <= puVar12) {
            bVar16 = puVar15 + uVar14 <= puVar6 || puVar13 <= puVar15;
          }
          if ((!bVar16) || (puVar6 < puVar8 + uVar14 && puVar8 < puVar13)) goto LAB_00511eda;
          puVar13 = puVar6 + uVar5 * 3;
          uVar10 = uVar5;
          do {
            uVar10 = uVar10 - 0x10;
            puVar9 = (undefined1 *)0x370;
            puVar1 = (undefined1 *)0x380;
            puVar2 = (undefined1 *)0x390;
            lVar19 = 8;
            puVar18 = puVar6;
            while( true ) {
              *puVar18 = *puVar9;
              puVar18[1] = *puVar1;
              puVar18[2] = *puVar2;
              puVar18 = puVar18 + 3;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar9 = puVar9 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
            }
            puVar18 = puVar6 + 0x18;
            puVar9 = (undefined1 *)0x378;
            puVar1 = (undefined1 *)0x388;
            puVar2 = &DAT_00000398;
            lVar19 = 8;
            while( true ) {
              *puVar18 = *puVar9;
              puVar18[1] = *puVar1;
              puVar18[2] = *puVar2;
              puVar18 = puVar18 + 3;
              lVar19 = lVar19 + -1;
              if (lVar19 == 0) break;
              puVar9 = puVar9 + 1;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
            }
            puVar6 = puVar6 + 0x30;
          } while (uVar10 != 0);
          puVar6 = puVar13;
          uVar10 = uVar5;
          if (uVar14 != uVar5) goto LAB_00511eda;
        }
        param_4 = param_4 + 1;
        param_3 = param_3 + 1;
        iVar11 = param_5 + -1;
        bVar16 = 0 < param_5;
        param_5 = iVar11;
      } while (iVar11 != 0 && bVar16);
    }
  }
  return;
}


// ==== 00512152  FUN_00512152  size=524

void FUN_00512152(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  uint local_48;
  
  if (0 < param_5) {
    iVar4 = *(int *)(param_1 + 0x1dc);
    iVar6 = *(int *)(param_1 + 0x14c);
    iVar17 = *(int *)(iVar4 + 0xc);
    iVar7 = *(int *)(iVar4 + 0x10);
    iVar11 = *(int *)(iVar4 + 8);
    iVar4 = *(int *)(iVar4 + 0x14);
    local_48 = *(uint *)(param_1 + 0x70);
    do {
      puVar8 = (uint *)*param_4;
      pbVar14 = *(byte **)(param_2[1] + param_3 * 4);
      pbVar12 = *(byte **)(*param_2 + param_3 * 4);
      pbVar2 = *(byte **)(param_2[2] + param_3 * 4);
      if (((uint)puVar8 & 3) != 0) {
        uVar5 = (uint)*pbVar12;
        *(ushort *)puVar8 =
             (*(byte *)(iVar6 + uVar5 + (*(int *)(iVar7 + (uint)*pbVar2 * 4) +
                                         *(int *)(iVar4 + (uint)*pbVar14 * 4) >> 0x10)) & 0xfc) << 3
             | (*(byte *)(iVar6 + *(int *)(iVar11 + (uint)*pbVar2 * 4) + uVar5) & 0xf8) << 8 |
             (ushort)(*(byte *)(iVar6 + uVar5 + *(int *)(iVar17 + (uint)*pbVar14 * 4)) >> 3);
        local_48 = local_48 - 1;
        puVar8 = (uint *)((int)puVar8 + 2);
        pbVar14 = pbVar14 + 1;
        pbVar12 = pbVar12 + 1;
        pbVar2 = pbVar2 + 1;
      }
      if (local_48 >> 1 != 0) {
        uVar5 = local_48 >> 1;
        pbVar3 = pbVar2;
        pbVar13 = pbVar12;
        pbVar15 = pbVar14;
        puVar16 = puVar8;
        do {
          pbVar14 = pbVar15 + 2;
          pbVar2 = pbVar3 + 2;
          pbVar12 = pbVar13 + 2;
          uVar9 = (uint)*pbVar13;
          uVar10 = (uint)pbVar13[1];
          puVar8 = puVar16 + 1;
          *puVar16 = (*(byte *)(iVar6 + *(int *)(iVar11 + (uint)*pbVar3 * 4) + uVar9) & 0xf8) << 8 |
                     (*(byte *)(iVar6 + uVar9 + (*(int *)(iVar4 + (uint)*pbVar15 * 4) +
                                                 *(int *)(iVar7 + (uint)*pbVar3 * 4) >> 0x10)) &
                     0xfc) << 3 |
                     (uint)(*(byte *)(iVar6 + *(int *)(iVar17 + (uint)*pbVar15 * 4) + uVar9) >> 3) |
                     ((*(byte *)(iVar6 + *(int *)(iVar11 + (uint)pbVar3[1] * 4) + uVar10) & 0xf8) <<
                      8 | (*(byte *)(iVar6 + uVar10 + (*(int *)(iVar4 + (uint)pbVar15[1] * 4) +
                                                       *(int *)(iVar7 + (uint)pbVar3[1] * 4) >> 0x10
                                                      )) & 0xfc) << 3 |
                     (uint)(*(byte *)(iVar6 + *(int *)(iVar17 + (uint)pbVar15[1] * 4) + uVar10) >> 3
                           )) << 0x10;
          uVar5 = uVar5 - 1;
          pbVar3 = pbVar2;
          pbVar13 = pbVar12;
          pbVar15 = pbVar14;
          puVar16 = puVar8;
        } while (uVar5 != 0);
      }
      if ((local_48 & 1) != 0) {
        uVar5 = (uint)*pbVar12;
        *(ushort *)puVar8 =
             (*(byte *)(iVar6 + uVar5 + (*(int *)(iVar7 + (uint)*pbVar2 * 4) +
                                         *(int *)(iVar4 + (uint)*pbVar14 * 4) >> 0x10)) & 0xfc) << 3
             | (*(byte *)(iVar6 + *(int *)(iVar11 + (uint)*pbVar2 * 4) + uVar5) & 0xf8) << 8 |
             (ushort)(*(byte *)(iVar6 + *(int *)(iVar17 + (uint)*pbVar14 * 4) + uVar5) >> 3);
      }
      param_3 = param_3 + 1;
      iVar18 = param_5 + -1;
      bVar1 = 0 < param_5;
      param_4 = param_4 + 1;
      param_5 = iVar18;
    } while (iVar18 != 0 && bVar1);
  }
  return;
}


// ==== 0051235e  FUN_0051235e  size=360

void FUN_0051235e(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  if (0 < param_5) {
    uVar11 = *(uint *)(param_1 + 0x70);
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0xff000000ff;
    auVar1 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
    auVar3._8_8_ = 0x7e0000007e0;
    auVar3._0_8_ = 0x7e0000007e0;
    auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar2._0_8_ = 0xf8000000f800;
    auVar2 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
    do {
      puVar6 = (uint *)*param_4;
      puVar9 = *(uint **)(*param_2 + param_3 * 4);
      puVar7 = puVar6;
      puVar10 = puVar9;
      if (((uint)puVar6 & 3) != 0) {
        puVar10 = (uint *)((int)puVar9 + 1);
        bVar4 = (byte)*puVar9;
        uVar11 = uVar11 - 1;
        puVar7 = (uint *)((int)puVar6 + 2);
        *(ushort *)puVar6 = (bVar4 & 0x1ffc) << 3 | (ushort)(bVar4 >> 3) | (bVar4 & 0xf8) << 8;
      }
      puVar6 = puVar7;
      puVar9 = puVar10;
      if (uVar11 >> 1 != 0) {
        uVar12 = uVar11 >> 1;
        if (uVar11 < 8) {
LAB_00512454:
          uVar13 = 0;
        }
        else {
          puVar6 = (uint *)((uVar11 & 0xfffffffe) + (int)puVar10);
          bVar15 = puVar7 < puVar6;
          if (bVar15) {
            puVar6 = puVar7 + uVar12;
          }
          if (bVar15 && puVar10 < puVar6) goto LAB_00512454;
          uVar13 = uVar12 & 0xfffffffc;
          puVar9 = (uint *)((int)puVar10 + uVar13 * 2);
          puVar6 = puVar7 + uVar13;
          uVar8 = uVar13;
          do {
            uVar17 = *(undefined8 *)puVar10;
            puVar10 = puVar10 + 2;
            uVar8 = uVar8 - 4;
            auVar16._8_8_ = auVar1._0_8_;
            auVar16._0_8_ = uVar17;
            auVar19 = VectorCopyLong(uVar17,2,1);
            auVar18 = VectorCopyLong(auVar16._1_8_,2,1);
            auVar19 = auVar19 & auVar1;
            auVar18 = auVar18 & auVar1;
            auVar20 = VectorShiftLeft(auVar19,3,0x20,0);
            auVar16 = VectorShiftLeft(auVar19,8,0x20,0);
            auVar22 = VectorShiftLeft(auVar18,3,0x20,0);
            auVar21 = VectorShiftLeft(auVar18,8,0x20,0);
            auVar18 = VectorUnsignedFixedToFloat(auVar18,3);
            auVar19 = VectorUnsignedFixedToFloat(auVar19,3);
            auVar18 = VectorShiftLeft(auVar22 & auVar3 | auVar18 | auVar21 & auVar2,0x10,0x20,0);
            auVar18 = auVar20 & auVar3 | auVar19 | auVar16 & auVar2 | auVar18;
            *(longlong *)puVar7 = auVar18._0_8_;
            *(longlong *)(puVar7 + 2) = auVar18._8_8_;
            puVar7 = puVar7 + 4;
          } while (uVar8 != 0);
          puVar10 = puVar9;
          puVar7 = puVar6;
          if (uVar12 == uVar13) goto joined_r0x005124a6;
        }
        iVar14 = uVar12 - uVar13;
        do {
          puVar9 = (uint *)((int)puVar10 + 2);
          bVar4 = (byte)*puVar10;
          iVar14 = iVar14 + -1;
          bVar5 = *(byte *)((int)puVar10 + 1);
          puVar6 = puVar7 + 1;
          *puVar7 = (bVar4 & 0x1ffffffc) << 3 | (uint)(bVar4 >> 3) | (bVar4 & 0xf8) << 8 |
                    ((bVar5 & 0x1ffffffc) << 3 | (uint)(bVar5 >> 3) | (bVar5 & 0xf8) << 8) << 0x10;
          puVar10 = puVar9;
          puVar7 = puVar6;
        } while (iVar14 != 0);
      }
joined_r0x005124a6:
      if ((uVar11 & 1) != 0) {
        bVar4 = (byte)*puVar9;
        *(ushort *)puVar6 = (bVar4 & 0x1ffc) << 3 | (ushort)(bVar4 >> 3) | (bVar4 & 0xf8) << 8;
      }
      param_3 = param_3 + 1;
      iVar14 = param_5 + -1;
      bVar15 = 0 < param_5;
      param_4 = param_4 + 1;
      param_5 = iVar14;
    } while (iVar14 != 0 && bVar15);
  }
  return;
}


// ==== 005124c6  FUN_005124c6  size=236

void FUN_005124c6(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  if (0 < param_5) {
    uVar6 = *(uint *)(param_1 + 0x70);
    do {
      puVar7 = (uint *)*param_4;
      pbVar11 = *(byte **)(param_2[1] + param_3 * 4);
      pbVar2 = *(byte **)(*param_2 + param_3 * 4);
      pbVar9 = *(byte **)(param_2[2] + param_3 * 4);
      pbVar3 = pbVar2;
      puVar8 = puVar7;
      pbVar10 = pbVar9;
      pbVar12 = pbVar11;
      if (((uint)puVar7 & 3) != 0) {
        pbVar3 = pbVar2 + 1;
        pbVar12 = pbVar11 + 1;
        uVar6 = uVar6 - 1;
        pbVar10 = pbVar9 + 1;
        puVar8 = (uint *)((int)puVar7 + 2);
        *(ushort *)puVar7 = (*pbVar11 & 0xfc) << 3 | (*pbVar2 & 0xf8) << 8 | (ushort)(*pbVar9 >> 3);
      }
      if (uVar6 >> 1 != 0) {
        uVar4 = uVar6 >> 1;
        pbVar2 = pbVar3;
        puVar7 = puVar8;
        pbVar9 = pbVar10;
        pbVar11 = pbVar12;
        do {
          pbVar12 = pbVar11 + 2;
          uVar4 = uVar4 - 1;
          pbVar3 = pbVar2 + 2;
          pbVar10 = pbVar9 + 2;
          puVar8 = puVar7 + 1;
          *puVar7 = (*pbVar2 & 0xf8) << 8 | (*pbVar11 & 0xfc) << 3 | (uint)(*pbVar9 >> 3) |
                    ((pbVar2[1] & 0xf8) << 8 | (pbVar11[1] & 0xfc) << 3 | (uint)(pbVar9[1] >> 3)) <<
                    0x10;
          pbVar2 = pbVar3;
          puVar7 = puVar8;
          pbVar9 = pbVar10;
          pbVar11 = pbVar12;
        } while (uVar4 != 0);
      }
      if ((uVar6 & 1) != 0) {
        *(ushort *)puVar8 = (*pbVar12 & 0xfc) << 3 | (*pbVar3 & 0xf8) << 8 | (ushort)(*pbVar10 >> 3)
        ;
      }
      param_3 = param_3 + 1;
      iVar5 = param_5 + -1;
      bVar1 = 0 < param_5;
      param_4 = param_4 + 1;
      param_5 = iVar5;
    } while (iVar5 != 0 && bVar1);
  }
  return;
}


// ==== 00512a9c  FUN_00512a9c  size=200

void FUN_00512a9c(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  int iVar15;
  undefined1 *puVar16;
  
  if ((0 < param_5) && (iVar9 = *(int *)(param_1 + 0x70), iVar9 != 0)) {
    iVar10 = *(int *)(param_1 + 0x14c);
    iVar4 = *(int *)(param_1 + 0x1dc);
    iVar7 = *(int *)(iVar4 + 8);
    iVar15 = *(int *)(iVar4 + 0xc);
    iVar12 = *(int *)(iVar4 + 0x10);
    iVar4 = *(int *)(iVar4 + 0x14);
    do {
      iVar6 = iVar9;
      pbVar8 = *(byte **)(param_2[1] + param_3 * 4);
      pbVar11 = *(byte **)(*param_2 + param_3 * 4);
      puVar13 = *(undefined1 **)(param_2[3] + param_3 * 4);
      pbVar14 = *(byte **)(param_2[2] + param_3 * 4);
      puVar16 = (undefined1 *)*param_4;
      do {
        bVar2 = *pbVar14;
        iVar6 = iVar6 + -1;
        uVar5 = *pbVar11 ^ 0xff;
        bVar3 = *pbVar8;
        *puVar16 = *(undefined1 *)(iVar10 + (uVar5 - *(int *)(iVar7 + (uint)bVar2 * 4)));
        puVar16[1] = *(undefined1 *)
                      (iVar10 + (uVar5 - (*(int *)(iVar4 + (uint)bVar3 * 4) +
                                          *(int *)(iVar12 + (uint)bVar2 * 4) >> 0x10)));
        puVar16[2] = *(undefined1 *)(iVar10 + (uVar5 - *(int *)(iVar15 + (uint)bVar3 * 4)));
        puVar16[3] = *puVar13;
        pbVar8 = pbVar8 + 1;
        pbVar11 = pbVar11 + 1;
        puVar13 = puVar13 + 1;
        pbVar14 = pbVar14 + 1;
        puVar16 = puVar16 + 4;
      } while (iVar6 != 0);
      param_4 = param_4 + 1;
      bVar1 = 1 < param_5;
      param_5 = param_5 + -1;
      param_3 = param_3 + 1;
    } while (bVar1);
  }
  return;
}


// ==== 00512b64  FUN_00512b64  size=276

void FUN_00512b64(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x78);
  *(undefined4 **)(param_1 + 0x1c0) = puVar1;
  *puVar1 = &LAB_00512c90_1;
  puVar1[2] = 0x512cc9;
  puVar1[0x1d] = 0;
  if (param_2 == 0) {
    iVar8 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
    puVar1[0x10] = iVar8 + 0x400;
    puVar1[0x11] = iVar8 + 0x480;
    puVar4 = &LAB_005130b2_1;
    puVar1[8] = iVar8;
    puVar1[9] = iVar8 + 0x80;
    puVar1[10] = iVar8 + 0x100;
    puVar1[0xb] = iVar8 + 0x180;
    puVar1[0xc] = iVar8 + 0x200;
    puVar1[0xd] = iVar8 + 0x280;
    puVar1[0xe] = iVar8 + 0x300;
    puVar1[0xf] = iVar8 + 0x380;
    puVar1[3] = 0x5130b7;
    puVar1[4] = 0;
  }
  else {
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar8 = 0;
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0xd8) + 0x1c);
      do {
        iVar7 = puVar6[-4];
        iVar5 = *(int *)(param_1 + 0xe0);
        pcVar9 = *(code **)(*(int *)(param_1 + 4) + 0x14);
        uVar2 = FUN_005255fc(*puVar6,puVar6[-5]);
        if (iVar5 != 0) {
          iVar7 = iVar7 * 3;
        }
        uVar3 = FUN_005255fc(puVar6[1],puVar6[-4]);
        uVar2 = (*pcVar9)(param_1,1,1,uVar2,uVar3,iVar7);
        puVar1[iVar8 + 0x13] = uVar2;
        puVar6 = puVar6 + 0x16;
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(param_1 + 0x24));
    }
    puVar4 = (undefined1 *)0x512dc9;
    puVar1[3] = 0x512f3d;
    puVar1[4] = puVar1 + 0x13;
  }
  puVar1[1] = puVar4;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x80);
  puVar1[0x12] = uVar2;
  return;
}


// ==== 00512cc8  FUN_00512cc8  size=248

void FUN_00512cc8(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  bool bVar14;
  
  iVar10 = *(int *)(param_1 + 0x1c0);
  if (*(int *)(iVar10 + 0x10) == 0) goto LAB_00512cf4;
  if (*(int *)(param_1 + 0x50) == 0) {
LAB_00512cec:
    uVar3 = 0x512f3d;
  }
  else {
    bVar14 = *(int *)(param_1 + 0xe0) != 0;
    iVar2 = 0;
    if (bVar14) {
      iVar2 = *(int *)(param_1 + 0xa0);
    }
    if (!bVar14 || iVar2 == 0) goto LAB_00512cec;
    iVar2 = *(int *)(iVar10 + 0x74);
    if (iVar2 == 0) {
      iVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,*(int *)(param_1 + 0x24) * 0x18);
      *(int *)(iVar10 + 0x74) = iVar2;
    }
    if (*(int *)(param_1 + 0x24) < 1) goto LAB_00512cec;
    puVar4 = (undefined4 *)(iVar2 + 0x14);
    iVar2 = 0;
    bVar14 = false;
    puVar12 = (undefined4 *)(*(int *)(param_1 + 0xd8) + 0x50);
    iVar6 = 0;
    do {
      psVar7 = (short *)*puVar12;
      if (psVar7 == (short *)0x0) goto LAB_00512cec;
      sVar1 = 0;
      if (*psVar7 != 0) {
        sVar1 = psVar7[1];
      }
      if (*psVar7 == 0 || sVar1 == 0) goto LAB_00512cec;
      sVar1 = 0;
      if (psVar7[8] != 0) {
        sVar1 = psVar7[0x10];
      }
      if (psVar7[8] == 0 || sVar1 == 0) goto LAB_00512cec;
      sVar1 = 0;
      if (psVar7[9] != 0) {
        sVar1 = psVar7[2];
      }
      if ((psVar7[9] == 0 || sVar1 == 0) || (*(int *)(*(int *)(param_1 + 0xa0) + iVar2) < 0))
      goto LAB_00512cec;
      iVar9 = *(int *)(param_1 + 0xa0) + iVar2;
      puVar12 = puVar12 + 0x16;
      iVar2 = iVar2 + 0x100;
      iVar6 = iVar6 + 1;
      puVar4[-4] = *(undefined4 *)(iVar9 + 4);
      iVar13 = *(int *)(iVar9 + 4);
      puVar4[-3] = *(undefined4 *)(iVar9 + 8);
      iVar11 = *(int *)(iVar9 + 8);
      puVar4[-2] = *(undefined4 *)(iVar9 + 0xc);
      iVar5 = *(int *)(iVar9 + 0xc);
      puVar4[-1] = *(undefined4 *)(iVar9 + 0x10);
      iVar8 = *(int *)(iVar9 + 0x10);
      *puVar4 = *(undefined4 *)(iVar9 + 0x14);
      puVar4 = puVar4 + 6;
      if ((((iVar11 != 0 || iVar13 != 0) || iVar5 != 0) || iVar8 != 0) ||
          *(int *)(iVar9 + 0x14) != 0) {
        bVar14 = true;
      }
    } while (iVar6 < *(int *)(param_1 + 0x24));
    if (!bVar14) goto LAB_00512cec;
    uVar3 = 0x5132f3;
  }
  *(undefined4 *)(iVar10 + 0xc) = uVar3;
LAB_00512cf4:
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}


// ==== 00512dc8  FUN_00512dc8  size=372

undefined4 FUN_00512dc8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  code *unaff_r7;
  code *pcVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int local_34 [4];
  
  iVar7 = *(int *)(param_1 + 0x1c0);
  if (0 < *(int *)(param_1 + 0x150)) {
    iVar8 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x154 + iVar8 * 4);
      iVar5 = *(int *)(iVar1 + 0xc);
      unaff_r7 = *(code **)(*(int *)(param_1 + 4) + 0x20);
      iVar1 = (*unaff_r7)(param_1,*(undefined4 *)(iVar7 + *(int *)(iVar1 + 4) * 4 + 0x4c),
                          iVar5 * *(int *)(param_1 + 0x94),iVar5,1);
      local_34[iVar8] = iVar1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x150));
  }
  iVar1 = *(int *)(iVar7 + 0x18);
  iVar8 = *(int *)(iVar7 + 0x1c);
  if (iVar1 < iVar8) {
    uVar12 = *(uint *)(iVar7 + 0x14);
    do {
      if (uVar12 < *(uint *)(param_1 + 0x164)) {
        do {
          iVar8 = *(int *)(param_1 + 0x150);
          if (0 < iVar8) {
            iVar13 = 0;
            iVar5 = 0;
            do {
              iVar4 = *(int *)(param_1 + iVar13 * 4 + 0x154);
              pcVar9 = *(code **)(iVar4 + 0x3c);
              pcVar11 = pcVar9;
              if (0 < (int)pcVar9) {
                pcVar11 = *(code **)(iVar4 + 0x38);
                unaff_r7 = pcVar11;
              }
              if (0 < (int)pcVar11) {
                iVar14 = (int)unaff_r7 * uVar12;
                iVar8 = 0;
                iVar10 = local_34[iVar13];
                do {
                  if (0 < (int)unaff_r7) {
                    iVar6 = *(int *)(iVar10 + (iVar8 + iVar1) * 4) + iVar14 * 0x80;
                    iVar2 = 0;
                    do {
                      *(int *)(iVar7 + 0x20 + iVar5 * 4 + iVar2 * 4) = iVar6;
                      iVar2 = iVar2 + 1;
                      iVar6 = iVar6 + 0x80;
                      unaff_r7 = *(code **)(iVar4 + 0x38);
                    } while (iVar2 < (int)unaff_r7);
                    pcVar9 = *(code **)(iVar4 + 0x3c);
                    iVar5 = iVar5 + iVar2;
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 < (int)pcVar9);
                iVar8 = *(int *)(param_1 + 0x150);
              }
              iVar13 = iVar13 + 1;
            } while (iVar13 < iVar8);
          }
          iVar8 = (**(code **)(*(int *)(param_1 + 0x1d0) + 4))(param_1,iVar7 + 0x20);
          if (iVar8 == 0) {
            *(uint *)(iVar7 + 0x14) = uVar12;
            *(int *)(iVar7 + 0x18) = iVar1;
            return 0;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)(param_1 + 0x164));
        iVar8 = *(int *)(iVar7 + 0x1c);
      }
      iVar1 = iVar1 + 1;
      uVar12 = 0;
      *(undefined4 *)(iVar7 + 0x14) = 0;
    } while (iVar1 < iVar8);
  }
  uVar12 = *(int *)(param_1 + 0x94) + 1;
  *(uint *)(param_1 + 0x94) = uVar12;
  if (*(uint *)(param_1 + 0x148) <= uVar12) {
    (**(code **)(*(int *)(param_1 + 0x1c8) + 0xc))(param_1);
    return 4;
  }
  iVar7 = *(int *)(param_1 + 0x1c0);
  if (*(int *)(param_1 + 0x150) < 2) {
    iVar8 = 0x4c;
    if (uVar12 < *(uint *)(param_1 + 0x148) - 1) {
      iVar8 = 0xc;
    }
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x154) + iVar8);
  }
  else {
    uVar3 = 1;
  }
  *(undefined4 *)(iVar7 + 0x1c) = uVar3;
  *(undefined4 *)(iVar7 + 0x14) = 0;
  *(undefined4 *)(iVar7 + 0x18) = 0;
  return 3;
}


// ==== 00512f3c  FUN_00512f3c  size=374

undefined4 FUN_00512f3c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r1;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int local_2c;
  
  iVar2 = *(int *)(param_1 + 0x148);
  iVar6 = *(int *)(param_1 + 0x1c0);
  while ((*(int *)(param_1 + 0x90) < *(int *)(param_1 + 0x98) ||
         ((*(int *)(param_1 + 0x90) == *(int *)(param_1 + 0x98) &&
          (*(uint *)(param_1 + 0x94) <= *(uint *)(param_1 + 0x9c)))))) {
    iVar12 = (*(code *)**(undefined4 **)(param_1 + 0x1c8))(param_1);
    if (iVar12 == 0) {
      return 0;
    }
  }
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar12 = 0;
    iVar15 = *(int *)(param_1 + 0xd8);
    do {
      if (*(int *)(iVar15 + 0x34) != 0) {
        iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                          (param_1,*(undefined4 *)(iVar6 + iVar12 * 4 + 0x4c),
                           *(int *)(iVar15 + 0xc) * *(int *)(param_1 + 0x9c),*(int *)(iVar15 + 0xc),
                           0);
        if (*(uint *)(param_1 + 0x9c) < iVar2 - 1U) {
          iVar1 = *(int *)(iVar15 + 0xc);
        }
        else {
          iVar4 = *(int *)(iVar15 + 0xc);
          FUN_0057a3fc(*(undefined4 *)(iVar15 + 0x20),iVar4);
          iVar1 = extraout_r1;
          if (extraout_r1 == 0) {
            iVar1 = iVar4;
          }
        }
        if (0 < iVar1) {
          iVar4 = *(int *)(param_1 + 0x1b8);
          iVar7 = iVar4 + iVar12 * 4;
          uVar14 = *(uint *)(iVar7 + 0x14);
          uVar9 = *(uint *)(iVar7 + 0x24);
          if (uVar14 <= uVar9) {
            pcVar11 = *(code **)(*(int *)(param_1 + 0x1d4) + iVar12 * 4 + 4);
            iVar7 = *(int *)(param_2 + iVar12 * 4);
            local_2c = 0;
            if (uVar14 <= uVar9) goto LAB_00513036;
            do {
              iVar8 = *(int *)(iVar15 + 0x24);
              while( true ) {
                local_2c = local_2c + 1;
                if (local_2c == iVar1) goto LAB_00512f96;
                iVar7 = iVar7 + iVar8 * 4;
                uVar14 = *(uint *)(iVar4 + iVar12 * 4 + 0x14);
                if (uVar9 < uVar14) break;
LAB_00513036:
                iVar13 = 0;
                iVar10 = *(int *)(iVar3 + local_2c * 4) + uVar14 * 0x80;
                do {
                  (*pcVar11)(param_1,iVar15,iVar10,iVar7,iVar13);
                  iVar4 = *(int *)(param_1 + 0x1b8);
                  uVar14 = uVar14 + 1;
                  iVar8 = *(int *)(iVar15 + 0x24);
                  iVar10 = iVar10 + 0x80;
                  iVar13 = iVar13 + iVar8;
                  uVar9 = *(uint *)(iVar4 + iVar12 * 4 + 0x24);
                } while (uVar14 <= uVar9);
              }
            } while( true );
          }
        }
      }
LAB_00512f96:
      iVar15 = iVar15 + 0x58;
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(param_1 + 0x24));
  }
  uVar9 = *(int *)(param_1 + 0x9c) + 1;
  uVar5 = 4;
  *(uint *)(param_1 + 0x9c) = uVar9;
  if (uVar9 < *(uint *)(param_1 + 0x148)) {
    uVar5 = 3;
  }
  return uVar5;
}


// ==== 005130b6  FUN_005130b6  size=572

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_005130b6(int param_1,int param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  code *pcVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  int local_50;
  
  iVar10 = *(int *)(param_1 + 0x1c0);
  uVar6 = *(uint *)(param_1 + 0x148);
  local_50 = *(int *)(iVar10 + 0x18);
  iVar4 = *(int *)(iVar10 + 0x1c);
  if (local_50 < iVar4) {
    puVar7 = (undefined4 *)(iVar10 + 0x20);
    uVar11 = *(uint *)(iVar10 + 0x14);
    uVar17 = *(int *)(param_1 + 0x164) - 1;
    auVar22 = ZEXT816(0);
    do {
      if (uVar11 <= uVar17) {
        do {
          FUN_0052564a(*puVar7,*(int *)(param_1 + 0x16c) << 7);
          iVar4 = (**(code **)(*(int *)(param_1 + 0x1d0) + 4))(param_1,puVar7);
          if (iVar4 == 0) {
            *(uint *)(iVar10 + 0x14) = uVar11;
            *(int *)(iVar10 + 0x18) = local_50;
            return 0;
          }
          if (((*(uint *)(*(int *)(param_1 + 0x1b8) + 0xc) <= uVar11) &&
              (uVar11 <= *(uint *)(*(int *)(param_1 + 0x1b8) + 0x10))) &&
             (iVar4 = *(int *)(param_1 + 0x150), 0 < iVar4)) {
            uVar21 = 0;
            iVar13 = 0;
            do {
              iVar15 = *(int *)(param_1 + iVar13 * 4 + 0x154);
              if (*(int *)(iVar15 + 0x34) == 0) {
                uVar21 = uVar21 + *(int *)(iVar15 + 0x40);
              }
              else {
                iVar9 = 0x48;
                if (uVar11 < uVar17) {
                  iVar9 = 0x38;
                }
                uVar5 = *(uint *)(iVar15 + 0x3c);
                if (0 < (int)uVar5) {
                  iVar9 = *(int *)(iVar15 + iVar9);
                  if (iVar9 < 1) {
                    iVar15 = *(int *)(iVar15 + 0x38);
                    if (uVar5 < 4) {
                      uVar16 = 0;
                    }
                    else {
                      uVar16 = uVar5 & 0xfffffffc;
                      auVar23._8_8_ = CONCAT44(iVar15,iVar15);
                      auVar23._0_8_ = CONCAT44(iVar15,iVar15);
                      auVar24._8_8_ = auVar22._8_8_;
                      auVar24._0_8_ =
                           auVar22._0_8_ & 0xffffffffffff0000 | (ulonglong)uVar21 & 0xffff;
                      uVar21 = uVar16;
                      do {
                        auVar24 = VectorAdd(auVar23,auVar24,4);
                        uVar21 = uVar21 - 4;
                      } while (uVar21 != 0);
                      auVar3._16_16_ = auVar23;
                      auVar3._0_16_ = auVar24;
                      auVar23 = VectorAdd(auVar24,auVar3._8_16_,4);
                      uVar1 = CONCAT44(auVar23._4_4_,auVar23._4_4_);
                      auVar2._8_8_ = uVar1;
                      auVar2._0_8_ = uVar1;
                      auVar23 = VectorAdd(auVar23,auVar2,4);
                      uVar21 = auVar23._0_4_;
                      if (uVar5 == uVar16) goto LAB_00513150;
                    }
                    do {
                      uVar16 = uVar16 + 1;
                      uVar21 = uVar21 + iVar15;
                    } while ((int)uVar16 < (int)uVar5);
                  }
                  else {
                    iVar18 = 0;
                    pcVar14 = *(code **)(*(int *)(param_1 + 0x1d4) + *(int *)(iVar15 + 4) * 4 + 4);
                    iVar4 = *(int *)(iVar15 + 0x24);
                    iVar12 = *(int *)(param_2 + *(int *)(iVar15 + 4) * 4) + iVar4 * local_50 * 4;
                    do {
                      if ((*(uint *)(param_1 + 0x94) < uVar6 - 1) ||
                         (local_50 + iVar18 < *(int *)(iVar15 + 0x4c))) {
                        puVar19 = puVar7 + uVar21;
                        iVar20 = iVar9;
                        do {
                          (*pcVar14)(param_1,iVar15,*puVar19,iVar12);
                          iVar4 = *(int *)(iVar15 + 0x24);
                          iVar20 = iVar20 + -1;
                          puVar19 = puVar19 + 1;
                        } while (iVar20 != 0);
                        uVar5 = *(uint *)(iVar15 + 0x3c);
                      }
                      iVar18 = iVar18 + 1;
                      iVar12 = iVar12 + iVar4 * 4;
                      uVar21 = uVar21 + *(int *)(iVar15 + 0x38);
                    } while (iVar18 < (int)uVar5);
                    iVar4 = *(int *)(param_1 + 0x150);
                  }
                }
              }
LAB_00513150:
              iVar13 = iVar13 + 1;
            } while (iVar13 < iVar4);
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 <= uVar17);
        iVar4 = *(int *)(iVar10 + 0x1c);
      }
      uVar11 = 0;
      *(undefined4 *)(iVar10 + 0x14) = 0;
      local_50 = local_50 + 1;
    } while (local_50 < iVar4);
    uVar6 = *(uint *)(param_1 + 0x148);
  }
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
  uVar11 = *(int *)(param_1 + 0x94) + 1;
  *(uint *)(param_1 + 0x94) = uVar11;
  if (uVar6 <= uVar11) {
    (**(code **)(*(int *)(param_1 + 0x1c8) + 0xc))(param_1);
    return 4;
  }
  iVar4 = *(int *)(param_1 + 0x1c0);
  if (*(int *)(param_1 + 0x150) < 2) {
    iVar10 = 0x4c;
    if (uVar11 < uVar6 - 1) {
      iVar10 = 0xc;
    }
    uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x154) + iVar10);
  }
  else {
    uVar8 = 1;
  }
  *(undefined4 *)(iVar4 + 0x1c) = uVar8;
  *(undefined4 *)(iVar4 + 0x14) = 0;
  *(undefined4 *)(iVar4 + 0x18) = 0;
  return 3;
}


// ==== 005132f2  FUN_005132f2  size=1206

undefined4 FUN_005132f2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  short sVar10;
  int extraout_r1;
  code *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  short *psVar35;
  int iVar36;
  uint uVar37;
  short *psVar38;
  int local_a0;
  int local_50;
  int local_4c;
  int local_40;
  int local_3c;
  int local_38;
  int local_30;
  int local_2c;
  short *local_28;
  
  iVar15 = *(int *)(param_1 + 0x1c0);
  uVar3 = *(int *)(param_1 + 0x148) - 1;
  iVar33 = *(int *)(iVar15 + 0x48);
  while( true ) {
    if ((*(int *)(param_1 + 0x98) < *(int *)(param_1 + 0x90)) ||
       ((*(undefined4 **)(param_1 + 0x1c8))[5] != 0)) break;
    if (*(int *)(param_1 + 0x90) == *(int *)(param_1 + 0x98)) {
      uVar16 = *(uint *)(param_1 + 0x9c);
      if (*(int *)(param_1 + 0x198) == 0) {
        uVar16 = uVar16 + 1;
      }
      if (uVar16 < *(uint *)(param_1 + 0x94)) break;
    }
    iVar31 = (*(code *)**(undefined4 **)(param_1 + 0x1c8))(param_1);
    if (iVar31 == 0) {
      return 0;
    }
  }
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar31 = *(int *)(param_1 + 0xd8);
    local_50 = 0;
    do {
      if (*(int *)(iVar31 + 0x34) != 0) {
        uVar16 = *(uint *)(param_1 + 0x9c);
        if (uVar16 < uVar3) {
          iVar29 = *(int *)(iVar31 + 0xc);
          iVar36 = iVar29 << 1;
          local_a0 = iVar29;
          if (uVar16 != 0) goto LAB_0051338c;
LAB_005133d6:
          iVar36 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                             (param_1,*(undefined4 *)(iVar15 + local_50 * 4 + 0x4c),0,iVar36,0);
        }
        else {
          iVar29 = *(int *)(iVar31 + 0xc);
          FUN_0057a3fc(*(undefined4 *)(iVar31 + 0x20),iVar29);
          iVar36 = extraout_r1;
          if (extraout_r1 == 0) {
            iVar36 = iVar29;
          }
          local_a0 = iVar36;
          if (uVar16 == 0) goto LAB_005133d6;
LAB_0051338c:
          iVar36 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                             (param_1,*(undefined4 *)(iVar15 + local_50 * 4 + 0x4c),
                              iVar29 * (uVar16 - 1),iVar29 + iVar36,0);
          iVar36 = iVar36 + *(int *)(iVar31 + 0xc) * 4;
        }
        if (0 < local_a0) {
          puVar4 = *(ushort **)(iVar31 + 0x50);
          pcVar11 = *(code **)(*(int *)(param_1 + 0x1d4) + local_50 * 4 + 4);
          iVar12 = *(int *)(iVar15 + 0x74) + local_50 * 0x18;
          uVar37 = (uint)*puVar4;
          local_4c = *(int *)(param_2 + local_50 * 4);
          iVar17 = (uint)puVar4[2] << 8;
          iVar18 = (uint)puVar4[2] * 0x80;
          iVar19 = (uint)puVar4[9] << 8;
          iVar20 = (uint)puVar4[9] * 0x80;
          iVar21 = (uint)puVar4[0x10] << 8;
          iVar22 = (uint)puVar4[0x10] * 0x80;
          iVar23 = (uint)puVar4[8] << 8;
          iVar24 = (uint)puVar4[8] * 0x80;
          iVar25 = (uint)puVar4[1] << 8;
          iVar13 = (uint)puVar4[1] * 0x80;
          iVar30 = 0;
          iVar29 = *(int *)(param_1 + 0x1b8);
          do {
            iVar14 = iVar29 + local_50 * 4;
            uVar34 = *(uint *)(iVar14 + 0x14);
            psVar35 = (short *)(*(int *)(iVar36 + iVar30 * 4) + uVar34 * 0x80);
            psVar38 = psVar35;
            if (iVar30 != 0 || uVar16 != 0) {
              psVar38 = *(short **)(iVar36 + iVar30 * 4 + -4);
            }
            if ((uVar16 < uVar3) || (local_28 = psVar35, iVar30 != local_a0 + -1)) {
              local_28 = *(short **)(iVar36 + iVar30 * 4 + 4);
            }
            if (*(uint *)(iVar14 + 0x24) < uVar34) {
              iVar14 = *(int *)(iVar31 + 0x24);
            }
            else {
              iVar28 = 0;
              local_38 = (int)*psVar35;
              local_3c = (int)*local_28;
              iVar5 = *(int *)(iVar31 + 0x1c);
              local_40 = (int)*psVar38;
              iVar8 = local_3c;
              local_30 = local_40;
              local_2c = local_38;
              do {
                iVar2 = local_2c;
                iVar27 = local_30;
                iVar14 = local_38;
                iVar1 = local_3c;
                iVar29 = local_40;
                local_28 = local_28 + 0x40;
                psVar38 = psVar38 + 0x40;
                local_30 = local_40;
                local_2c = local_38;
                FUN_0052563a(psVar35,iVar33,1);
                if (uVar34 < iVar5 - 1U) {
                  local_3c = (int)*local_28;
                  local_38 = (int)psVar35[0x40];
                  local_40 = (int)*psVar38;
                }
                uVar32 = *(uint *)(iVar12 + 4);
                if ((uVar32 == 0) || (*(short *)(iVar33 + 2) != 0)) {
                  uVar32 = *(uint *)(iVar12 + 8);
                }
                else {
                  iVar6 = uVar37 * 0x24 * (iVar2 - local_38);
                  if (iVar6 < 0) {
                    iVar7 = FUN_00579970(iVar13 - iVar6,iVar25);
                    iVar26 = 1 << (uVar32 & 0xff);
                    iVar6 = iVar7;
                    if (iVar26 <= iVar7) {
                      iVar6 = iVar26 + -1;
                    }
                    if ((int)uVar32 < 1) {
                      iVar6 = iVar7;
                    }
                    sVar10 = -(short)iVar6;
                  }
                  else {
                    iVar7 = FUN_00579970(iVar6 + iVar13,iVar25);
                    iVar26 = 1 << (uVar32 & 0xff);
                    iVar6 = iVar7;
                    if (iVar26 <= iVar7) {
                      iVar6 = iVar26 + -1;
                    }
                    if ((int)uVar32 < 1) {
                      iVar6 = iVar7;
                    }
                    sVar10 = (short)iVar6;
                  }
                  *(short *)(iVar33 + 2) = sVar10;
                  uVar32 = *(uint *)(iVar12 + 8);
                }
                if ((uVar32 != 0) && (*(short *)(iVar33 + 0x10) == 0)) {
                  iVar6 = uVar37 * 0x24 * (iVar29 - iVar1);
                  if (iVar6 < 0) {
                    iVar7 = FUN_00579970(iVar24 - iVar6,iVar23);
                    iVar26 = 1 << (uVar32 & 0xff);
                    iVar6 = iVar7;
                    if (iVar26 <= iVar7) {
                      iVar6 = iVar26 + -1;
                    }
                    if ((int)uVar32 < 1) {
                      iVar6 = iVar7;
                    }
                    sVar10 = -(short)iVar6;
                  }
                  else {
                    iVar7 = FUN_00579970(iVar6 + iVar24,iVar23);
                    iVar26 = 1 << (uVar32 & 0xff);
                    iVar6 = iVar7;
                    if (iVar26 <= iVar7) {
                      iVar6 = iVar26 + -1;
                    }
                    if ((int)uVar32 < 1) {
                      iVar6 = iVar7;
                    }
                    sVar10 = (short)iVar6;
                  }
                  *(short *)(iVar33 + 0x10) = sVar10;
                }
                uVar32 = *(uint *)(iVar12 + 0xc);
                if ((uVar32 == 0) || (*(short *)(iVar33 + 0x20) != 0)) {
                  uVar32 = *(uint *)(iVar12 + 0x10);
                }
                else {
                  iVar29 = uVar37 * 9 * (iVar29 + iVar14 * -2 + iVar1);
                  if (iVar29 < 0) {
                    iVar6 = FUN_00579970(iVar22 - iVar29,iVar21);
                    iVar7 = 1 << (uVar32 & 0xff);
                    iVar29 = iVar6;
                    if (iVar7 <= iVar6) {
                      iVar29 = iVar7 + -1;
                    }
                    if ((int)uVar32 < 1) {
                      iVar29 = iVar6;
                    }
                    sVar10 = -(short)iVar29;
                  }
                  else {
                    iVar6 = FUN_00579970(iVar29 + iVar22,iVar21);
                    iVar7 = 1 << (uVar32 & 0xff);
                    iVar29 = iVar6;
                    if (iVar7 <= iVar6) {
                      iVar29 = iVar7 + -1;
                    }
                    if ((int)uVar32 < 1) {
                      iVar29 = iVar6;
                    }
                    sVar10 = (short)iVar29;
                  }
                  *(short *)(iVar33 + 0x20) = sVar10;
                  uVar32 = *(uint *)(iVar12 + 0x10);
                }
                if ((uVar32 != 0) && (*(short *)(iVar33 + 0x12) == 0)) {
                  iVar29 = uVar37 * 5 * (((iVar27 - iVar8) - local_40) + local_3c);
                  if (iVar29 < 0) {
                    iVar8 = FUN_00579970(iVar20 - iVar29,iVar19);
                    iVar27 = 1 << (uVar32 & 0xff);
                    iVar29 = iVar8;
                    if (iVar27 <= iVar8) {
                      iVar29 = iVar27 + -1;
                    }
                    if ((int)uVar32 < 1) {
                      iVar29 = iVar8;
                    }
                    sVar10 = -(short)iVar29;
                  }
                  else {
                    iVar8 = FUN_00579970(iVar29 + iVar20,iVar19);
                    iVar27 = 1 << (uVar32 & 0xff);
                    iVar29 = iVar8;
                    if (iVar27 <= iVar8) {
                      iVar29 = iVar27 + -1;
                    }
                    if ((int)uVar32 < 1) {
                      iVar29 = iVar8;
                    }
                    sVar10 = (short)iVar29;
                  }
                  *(short *)(iVar33 + 0x12) = sVar10;
                }
                uVar32 = *(uint *)(iVar12 + 0x14);
                if ((uVar32 != 0) && (*(short *)(iVar33 + 4) == 0)) {
                  iVar29 = uVar37 * 9 * (iVar2 + iVar14 * -2 + local_38);
                  if (iVar29 < 0) {
                    iVar14 = FUN_00579970(iVar18 - iVar29,iVar17);
                    iVar8 = 1 << (uVar32 & 0xff);
                    iVar29 = iVar14;
                    if (iVar8 <= iVar14) {
                      iVar29 = iVar8 + -1;
                    }
                    if ((int)uVar32 < 1) {
                      iVar29 = iVar14;
                    }
                    sVar10 = -(short)iVar29;
                  }
                  else {
                    iVar14 = FUN_00579970(iVar29 + iVar18,iVar17);
                    iVar8 = 1 << (uVar32 & 0xff);
                    iVar29 = iVar14;
                    if (iVar8 <= iVar14) {
                      iVar29 = iVar8 + -1;
                    }
                    if ((int)uVar32 < 1) {
                      iVar29 = iVar14;
                    }
                    sVar10 = (short)iVar29;
                  }
                  *(short *)(iVar33 + 4) = sVar10;
                }
                (*pcVar11)(param_1,iVar31,iVar33,local_4c,iVar28);
                uVar34 = uVar34 + 1;
                iVar29 = *(int *)(param_1 + 0x1b8);
                psVar35 = psVar35 + 0x40;
                iVar14 = *(int *)(iVar31 + 0x24);
                iVar28 = iVar28 + iVar14;
                iVar8 = iVar1;
              } while (uVar34 <= *(uint *)(iVar29 + local_50 * 4 + 0x24));
            }
            local_4c = local_4c + iVar14 * 4;
            iVar30 = iVar30 + 1;
          } while (iVar30 != local_a0);
        }
      }
      iVar31 = iVar31 + 0x58;
      local_50 = local_50 + 1;
    } while (local_50 < *(int *)(param_1 + 0x24));
  }
  uVar3 = *(int *)(param_1 + 0x9c) + 1;
  uVar9 = 4;
  *(uint *)(param_1 + 0x9c) = uVar3;
  if (uVar3 < *(uint *)(param_1 + 0x148)) {
    uVar9 = 3;
  }
  return uVar9;
}


// ==== 005137a8  FUN_005137a8  size=338

void FUN_005137a8(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x50);
  param_1[0x6f] = (int)puVar1;
  *puVar1 = 0x513901;
  if (param_2 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 3;
    (**(code **)*param_1)(param_1);
  }
  iVar8 = param_1[0x50];
  if (*(int *)(param_1[0x76] + 8) == 0) {
    iVar3 = param_1[9];
    iVar2 = iVar8;
  }
  else {
    if (iVar8 < 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x30;
      (**(code **)*param_1)(param_1);
      iVar8 = param_1[0x50];
    }
    iVar10 = param_1[0x6f];
    iVar2 = (**(code **)param_1[1])(param_1,1,param_1[9] << 3);
    *(int *)(iVar10 + 0x38) = iVar2;
    *(int *)(iVar10 + 0x3c) = iVar2 + param_1[9] * 4;
    iVar3 = param_1[9];
    if (0 < iVar3) {
      iVar2 = 0;
      piVar7 = (int *)(param_1[0x36] + 0x24);
      do {
        puVar6 = (undefined4 *)param_1[1];
        iVar3 = FUN_00579970(*piVar7 * piVar7[-6],param_1[0x50]);
        iVar9 = iVar3 * (iVar8 + 4);
        iVar4 = (*(code *)*puVar6)(param_1,1,iVar9 * 8);
        iVar4 = iVar4 + iVar3 * 4;
        piVar7 = piVar7 + 0x16;
        *(int *)(*(int *)(iVar10 + 0x38) + iVar2 * 4) = iVar4;
        *(int *)(*(int *)(iVar10 + 0x3c) + iVar2 * 4) = iVar4 + iVar9 * 4;
        iVar2 = iVar2 + 1;
        iVar3 = param_1[9];
      } while (iVar2 < iVar3);
    }
    iVar8 = param_1[0x50];
    iVar2 = iVar8 + 2;
  }
  if (0 < iVar3) {
    iVar3 = 2;
    piVar7 = (int *)(param_1[0x36] + 0x1c);
    while( true ) {
      iVar10 = piVar7[2];
      iVar8 = FUN_00579970(iVar10 * piVar7[-4],iVar8);
      uVar5 = (**(code **)(param_1[1] + 8))(param_1,1,*piVar7 * iVar10,iVar8 * iVar2);
      puVar1[iVar3] = uVar5;
      if (param_1[9] <= iVar3 + -1) break;
      iVar3 = iVar3 + 1;
      iVar8 = param_1[0x50];
      piVar7 = piVar7 + 0x16;
    }
  }
  return;
}


// ==== 00513900  FUN_00513900  size=794

void FUN_00513900(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined8 *puVar21;
  int iVar22;
  undefined4 *puVar23;
  int iVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined4 *puVar27;
  undefined8 *puVar28;
  uint uVar29;
  undefined4 *puVar30;
  undefined8 *puVar31;
  bool bVar32;
  undefined8 uVar33;
  
  iVar9 = param_1[0x6f];
  if (param_2 == 2) {
    *(undefined4 *)(iVar9 + 4) = 0x513ebf;
    return;
  }
  if (param_2 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 3;
                    /* WARNING: Could not recover jumptable at 0x00513bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(param_1);
    return;
  }
  if (*(int *)(param_1[0x76] + 8) == 0) {
    *(undefined4 *)(iVar9 + 4) = 0x513e63;
    *(undefined4 *)(iVar9 + 0x30) = 0;
    *(undefined4 *)(iVar9 + 0x34) = 0;
    return;
  }
  *(undefined4 *)(iVar9 + 4) = 0x513c29;
  if (0 < param_1[9]) {
    iVar6 = param_1[0x50];
    iVar24 = 0;
    iVar2 = param_1[0x6f];
    iVar10 = param_1[0x36];
    iVar3 = iVar6 + -2;
    iVar4 = iVar6;
    do {
      iVar4 = FUN_00579970(*(int *)(iVar10 + 0x24) * *(int *)(iVar10 + 0xc),iVar4);
      puVar31 = *(undefined8 **)(*(int *)(iVar2 + 0x3c) + iVar24 * 4);
      uVar18 = iVar4 * (iVar6 + 2);
      puVar28 = *(undefined8 **)(*(int *)(iVar2 + 0x38) + iVar24 * 4);
      puVar25 = *(undefined8 **)(iVar2 + iVar24 * 4 + 8);
      if (0 < (int)uVar18) {
        uVar29 = 0;
        if (uVar18 != 1) {
          puVar26 = (undefined8 *)((int)puVar28 + uVar18 * 4);
          puVar14 = (undefined8 *)((int)puVar25 + uVar18 * 4);
          puVar15 = (undefined8 *)((int)puVar31 + uVar18 * 4);
          if (((puVar26 <= puVar31 || puVar15 <= puVar28) &&
              (puVar15 <= puVar25 || puVar14 <= puVar31)) &&
             (puVar14 <= puVar28 || puVar26 <= puVar25)) {
            uVar29 = uVar18 & 0xfffffffe;
            uVar11 = uVar29;
            puVar14 = puVar28;
            puVar15 = puVar31;
            puVar26 = puVar25;
            do {
              uVar33 = *puVar26;
              puVar26 = puVar26 + 1;
              uVar11 = uVar11 - 2;
              *puVar14 = uVar33;
              puVar14 = puVar14 + 1;
              *puVar15 = uVar33;
              puVar15 = puVar15 + 1;
            } while (uVar11 != 0);
            if (uVar18 - uVar29 == 0) goto LAB_00513a2e;
          }
        }
        iVar16 = uVar18 - uVar29;
        puVar7 = (undefined4 *)((int)puVar28 + uVar29 * 4);
        puVar12 = (undefined4 *)((int)puVar31 + uVar29 * 4);
        puVar13 = (undefined4 *)((int)puVar25 + uVar29 * 4);
        do {
          uVar5 = *puVar13;
          iVar16 = iVar16 + -1;
          *puVar12 = uVar5;
          *puVar7 = uVar5;
          puVar7 = puVar7 + 1;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        } while (iVar16 != 0);
      }
LAB_00513a2e:
      if (0 < iVar4) {
        uVar29 = 1;
        uVar18 = 0;
        if (1 < iVar4 * 2) {
          uVar29 = iVar4 << 1;
        }
        if (uVar29 < 2) {
LAB_00513a50:
          iVar19 = uVar29 - uVar18;
          iVar22 = iVar6 * iVar4 + uVar18;
          iVar16 = iVar3 * iVar4 + uVar18;
          do {
            iVar19 = iVar19 + -1;
            *(undefined4 *)((int)puVar31 + iVar16 * 4) = *(undefined4 *)((int)puVar25 + iVar22 * 4);
            iVar1 = iVar16 * 4;
            iVar16 = iVar16 + 1;
            *(undefined4 *)((int)puVar31 + iVar22 * 4) = *(undefined4 *)((int)puVar25 + iVar1);
            iVar22 = iVar22 + 1;
          } while (iVar19 != 0);
        }
        else {
          iVar16 = iVar6 * iVar4 + uVar29;
          iVar19 = iVar3 * iVar4 + uVar29;
          puVar7 = (undefined4 *)((int)puVar31 + iVar16 * 4);
          puVar13 = (undefined4 *)((int)puVar25 + iVar3 * iVar4 * 4);
          puVar12 = (undefined4 *)((int)puVar25 + iVar16 * 4);
          puVar30 = (undefined4 *)((int)puVar25 + iVar19 * 4);
          puVar27 = (undefined4 *)((int)puVar31 + iVar19 * 4);
          puVar20 = (undefined4 *)((int)puVar31 + iVar6 * iVar4 * 4);
          puVar17 = (undefined4 *)((int)puVar25 + iVar6 * iVar4 * 4);
          puVar23 = (undefined4 *)((int)puVar31 + iVar3 * iVar4 * 4);
          if ((puVar23 < puVar7 && puVar20 < puVar27) || (puVar23 < puVar12 && puVar17 < puVar27)) {
            uVar18 = 0;
            goto LAB_00513a50;
          }
          if ((puVar23 < puVar30 && puVar13 < puVar27) || (puVar20 < puVar12 && puVar17 < puVar7)) {
            uVar18 = 0;
            goto LAB_00513a50;
          }
          uVar18 = 0;
          if (puVar20 < puVar30 && puVar13 < puVar7) goto LAB_00513a50;
          iVar19 = iVar3 * 4 * iVar4;
          iVar16 = iVar6 * 4 * iVar4;
          uVar18 = uVar29 & 0x7ffffffe;
          puVar14 = puVar25;
          puVar15 = puVar31;
          uVar11 = uVar18;
          do {
            puVar26 = (undefined8 *)((int)puVar14 + iVar16);
            puVar21 = (undefined8 *)((int)puVar15 + iVar19);
            uVar11 = uVar11 - 2;
            puVar8 = (undefined8 *)((int)puVar14 + iVar19);
            puVar14 = puVar14 + 1;
            uVar33 = *puVar8;
            puVar8 = (undefined8 *)((int)puVar15 + iVar16);
            puVar15 = puVar15 + 1;
            *puVar21 = *puVar26;
            *puVar8 = uVar33;
          } while (uVar11 != 0);
          if (uVar29 != uVar18) goto LAB_00513a50;
        }
        iVar4 = -iVar4;
        do {
          *(undefined4 *)((int)puVar28 + iVar4 * 4) = *(undefined4 *)puVar28;
          bVar32 = iVar4 != -1;
          iVar4 = iVar4 + 1;
        } while (bVar32);
      }
      iVar24 = iVar24 + 1;
      if (param_1[9] <= iVar24) break;
      iVar4 = param_1[0x50];
      iVar10 = iVar10 + 0x58;
    } while( true );
  }
  *(undefined4 *)(iVar9 + 0x4c) = 0;
  *(undefined4 *)(iVar9 + 0x40) = 0;
  *(undefined4 *)(iVar9 + 0x44) = 0;
  *(undefined4 *)(iVar9 + 0x30) = 0;
  *(undefined4 *)(iVar9 + 0x34) = 0;
  return;
}


// ==== 00513c28  FUN_00513c28  size=570

void FUN_00513c28(int param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  iVar7 = *(int *)(param_1 + 0x1bc);
  if (*(int *)(iVar7 + 0x30) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x1c0) + 0xc))
                      (param_1,*(undefined4 *)(iVar7 + *(int *)(iVar7 + 0x40) * 4 + 0x38));
    if (iVar1 == 0) {
      return;
    }
    *(undefined4 *)(iVar7 + 0x30) = 1;
    *(int *)(iVar7 + 0x4c) = *(int *)(iVar7 + 0x4c) + 1;
    iVar1 = *(int *)(iVar7 + 0x44);
  }
  else {
    iVar1 = *(int *)(iVar7 + 0x44);
  }
  if (iVar1 != 0) {
    if (iVar1 == 1) goto LAB_00513d6c;
    if (iVar1 != 2) {
      return;
    }
    (**(code **)(*(int *)(param_1 + 0x1c4) + 4))
              (param_1,*(undefined4 *)(iVar7 + *(int *)(iVar7 + 0x40) * 4 + 0x38),iVar7 + 0x34,
               *(undefined4 *)(iVar7 + 0x48),param_2,param_3,param_4);
    if (*(uint *)(iVar7 + 0x34) < *(uint *)(iVar7 + 0x48)) {
      return;
    }
    *(undefined4 *)(iVar7 + 0x44) = 0;
    if (param_4 <= *param_3) {
      return;
    }
  }
  *(undefined4 *)(iVar7 + 0x34) = 0;
  *(int *)(iVar7 + 0x48) = *(int *)(param_1 + 0x140) + -1;
  if ((*(int *)(iVar7 + 0x4c) == *(int *)(param_1 + 0x148)) && (0 < *(int *)(param_1 + 0x24))) {
    iVar1 = *(int *)(param_1 + 0x1bc);
    iVar12 = 0;
    iVar10 = *(int *)(param_1 + 0xd8);
    do {
      uVar8 = *(undefined4 *)(iVar10 + 0x30);
      iVar9 = *(int *)(iVar10 + 0x24) * *(int *)(iVar10 + 0xc);
      iVar2 = FUN_00579970(iVar9,*(undefined4 *)(param_1 + 0x140));
      FUN_0057a3fc(uVar8,iVar9);
      iVar3 = extraout_r1;
      if (extraout_r1 == 0) {
        iVar3 = iVar9;
      }
      if (iVar12 == 0) {
        iVar9 = FUN_00579970(iVar3 + -1,iVar2);
        *(int *)(iVar1 + 0x48) = iVar9 + 1;
      }
      if (0 < iVar2) {
        iVar11 = 0;
        iVar9 = *(int *)(*(int *)(iVar1 + *(int *)(iVar1 + 0x40) * 4 + 0x38) + iVar12 * 4);
        do {
          *(undefined4 *)(iVar9 + iVar3 * 4 + iVar11 * 4) =
               *(undefined4 *)(iVar9 + (iVar3 + -1) * 4);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar2 * 2);
      }
      iVar12 = iVar12 + 1;
      iVar10 = iVar10 + 0x58;
    } while (iVar12 < *(int *)(param_1 + 0x24));
  }
  *(undefined4 *)(iVar7 + 0x44) = 1;
LAB_00513d6c:
  (**(code **)(*(int *)(param_1 + 0x1c4) + 4))
            (param_1,*(undefined4 *)(iVar7 + *(int *)(iVar7 + 0x40) * 4 + 0x38),iVar7 + 0x34,
             *(undefined4 *)(iVar7 + 0x48),param_2,param_3,param_4);
  if (*(uint *)(iVar7 + 0x48) <= *(uint *)(iVar7 + 0x34)) {
    if ((*(int *)(iVar7 + 0x4c) == 1) && (iVar1 = *(int *)(param_1 + 0x24), 0 < iVar1)) {
      iVar2 = *(int *)(param_1 + 0x140);
      iVar11 = 0;
      iVar9 = *(int *)(param_1 + 0xd8);
      iVar10 = *(int *)(param_1 + 0x1bc);
      iVar12 = iVar2 + 1;
      iVar3 = iVar2 + 2;
      while( true ) {
        iVar2 = FUN_00579970(*(int *)(iVar9 + 0x24) * *(int *)(iVar9 + 0xc),iVar2);
        if (0 < iVar2) {
          iVar13 = *(int *)(*(int *)(iVar10 + 0x3c) + iVar11 * 4);
          iVar6 = iVar2 * iVar3;
          iVar5 = *(int *)(*(int *)(iVar10 + 0x38) + iVar11 * 4);
          iVar1 = iVar2 * iVar12;
          iVar4 = 0;
          do {
            *(undefined4 *)(iVar5 + iVar2 * -4 + iVar4 * 4) =
                 *(undefined4 *)(iVar5 + iVar1 * 4 + iVar4 * 4);
            *(undefined4 *)(iVar13 + iVar2 * -4 + iVar4 * 4) =
                 *(undefined4 *)(iVar13 + iVar1 * 4 + iVar4 * 4);
            *(undefined4 *)(iVar5 + iVar6 * 4 + iVar4 * 4) = *(undefined4 *)(iVar5 + iVar4 * 4);
            *(undefined4 *)(iVar13 + iVar6 * 4 + iVar4 * 4) = *(undefined4 *)(iVar13 + iVar4 * 4);
            iVar4 = iVar4 + 1;
          } while (iVar2 != iVar4);
          iVar1 = *(int *)(param_1 + 0x24);
        }
        iVar11 = iVar11 + 1;
        if (iVar1 <= iVar11) break;
        iVar2 = *(int *)(param_1 + 0x140);
        iVar9 = iVar9 + 0x58;
      }
    }
    *(undefined4 *)(iVar7 + 0x30) = 0;
    *(uint *)(iVar7 + 0x40) = *(uint *)(iVar7 + 0x40) ^ 1;
    *(int *)(iVar7 + 0x34) = *(int *)(param_1 + 0x140) + 1;
    iVar1 = *(int *)(param_1 + 0x140);
    *(undefined4 *)(iVar7 + 0x44) = 2;
    *(int *)(iVar7 + 0x48) = iVar1 + 2;
  }
  return;
}


// ==== 00513e62  FUN_00513e62  size=92

void FUN_00513e62(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x1bc);
  if (*(int *)(iVar3 + 0x30) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x1c0) + 0xc))(param_1,iVar3 + 8);
    if (iVar1 == 0) {
      return;
    }
    *(undefined4 *)(iVar3 + 0x30) = 1;
  }
  uVar2 = *(uint *)(param_1 + 0x140);
  (**(code **)(*(int *)(param_1 + 0x1c4) + 4))
            (param_1,iVar3 + 8,iVar3 + 0x34,uVar2,param_2,param_3,param_4);
  if (uVar2 <= *(uint *)(iVar3 + 0x34)) {
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
  }
  return;
}


// ==== 00513ebe  FUN_00513ebe  size=28

void FUN_00513ebe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)(param_1 + 0x1c4) + 4))(param_1,0,0,0,param_2,param_3,param_4);
  return;
}


