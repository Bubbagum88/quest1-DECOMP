// module-hand part 45 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01712ff0  FUN_01712ff0  [none]
//   01713c34  FUN_01713c34  [none]
//   01713db0  FUN_01713db0  [none]
//   01713ec8  FUN_01713ec8  [none]
//   01714038  FUN_01714038  [none]
//   017142a4  FUN_017142a4  [none]
//   017148e0  FUN_017148e0  [none]
//   01714a68  FUN_01714a68  [none]
//   01714c1c  FUN_01714c1c  [none]
//   01714d30  FUN_01714d30  [none]
//   017151e4  FUN_017151e4  [none]
//   01715418  FUN_01715418  [none]
//   017158a0  FUN_017158a0  [none]
//   01715bc8  FUN_01715bc8  [none]
//   01717ca8  FUN_01717ca8  [none]
//   017180b8  FUN_017180b8  [none]
//   0171870c  FUN_0171870c  [none]
//   01718b34  FUN_01718b34  [none]
//   01718eac  FUN_01718eac  [none]
//   01719098  FUN_01719098  [none]
//   017191c0  FUN_017191c0  [none]
//   01719308  FUN_01719308  [none]
//   01719968  FUN_01719968  [none]
//   01719a9c  FUN_01719a9c  [none]
//   01719da8  FUN_01719da8  [none]
//   01719ebc  FUN_01719ebc  [none]
//   01719fe0  FUN_01719fe0  [none]
//   0171a1cc  FUN_0171a1cc  [none]
//   0171a420  FUN_0171a420  [none]
//   0171a7e0  FUN_0171a7e0  [none]

// ==== 01712ff0  FUN_01712ff0  size=3140

void FUN_01712ff0(long *param_1,uint *param_2,long *param_3,uint *param_4,undefined8 param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  long lVar12;
  uint *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  uint *puVar17;
  ulong uVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  
  if (param_4 == param_2) {
switchD_017138ac_caseD_0:
    return;
  }
LAB_01713030:
  plVar7 = param_3 + -1;
  do {
    puVar13 = (uint *)*param_3;
    lVar16 = (long)param_2 - *param_1;
    lVar12 = lVar16 >> 3;
    uVar18 = (((long)param_4 - (long)puVar13 >> 3) + ((long)param_3 - (long)param_1) * 0x40) -
             lVar12;
    switch(uVar18) {
    case 0:
    case 1:
      goto switchD_017138ac_caseD_0;
    case 2:
      if (param_4 == puVar13) {
        param_4 = (uint *)(param_3[-1] + 0x1000);
      }
      uVar11 = param_4[-2];
      uVar19 = *param_2;
      if (uVar19 <= uVar11) {
        if (uVar19 < uVar11) {
          return;
        }
        if (param_2[1] <= param_4[-1]) {
          return;
        }
      }
      *param_2 = uVar11;
      param_4[-2] = uVar19;
      uVar19 = param_2[1];
      param_2[1] = param_4[-1];
      param_4[-1] = uVar19;
      return;
    case 3:
      if (lVar16 + 7 < 0 == SCARRY8(lVar16,7)) {
        plVar7 = (long *)((long)param_1 + (lVar12 + 1U >> 6 & 0x3fffffffffffff8));
        lVar12 = *plVar7 + (lVar12 + 1U & 0x1ff) * 8;
      }
      else {
        uVar15 = 0x1fe - lVar12;
        uVar18 = 0x3fd - lVar12;
        if (-1 < (long)uVar15) {
          uVar18 = uVar15;
        }
        plVar7 = param_1 + -((long)uVar18 >> 9);
        lVar12 = *plVar7 + ((uVar18 & 0x1ffffffffffffe00) - uVar15) * 8 + 0xff8;
      }
      if (param_4 == puVar13) {
        param_3 = param_3 + -1;
        param_4 = (uint *)(*param_3 + 0x1000);
      }
      FUN_01713c34(param_1,param_2,plVar7,lVar12,param_3,param_4 + -2,param_5);
      return;
    case 4:
      if (lVar16 + 7 < 0 == SCARRY8(lVar16,7)) {
        plVar7 = (long *)((long)param_1 + (lVar12 + 1U >> 6 & 0x3fffffffffffff8));
        uVar18 = lVar12 + 2;
        lVar8 = *plVar7 + (lVar12 + 1U & 0x1ff) * 8;
      }
      else {
        uVar15 = 0x1fe - lVar12;
        uVar18 = 0x3fd - lVar12;
        if (-1 < (long)uVar15) {
          uVar18 = uVar15;
        }
        plVar7 = param_1 + -((long)uVar18 >> 9);
        lVar8 = *plVar7 + ((uVar18 & 0x1ffffffffffffe00) - uVar15) * 8 + 0xff8;
        if (lVar16 + 0xf < 0 != SCARRY8(lVar16,0xf)) {
          uVar15 = 0x1fd - lVar12;
          uVar18 = 0x3fc - lVar12;
          if (-1 < (long)uVar15) {
            uVar18 = uVar15;
          }
          plVar4 = param_1 + -((long)uVar18 >> 9);
          lVar12 = *plVar4 + ((uVar18 & 0x1ffffffffffffe00) - uVar15) * 8 + 0xff8;
          goto joined_r0x01713ba8;
        }
        uVar18 = 1;
      }
      plVar4 = (long *)((long)param_1 + (uVar18 >> 6 & 0x3fffffffffffff8));
      lVar12 = *plVar4 + (uVar18 & 0x1ff) * 8;
joined_r0x01713ba8:
      if (param_4 == puVar13) {
        param_3 = param_3 + -1;
        param_4 = (uint *)(*param_3 + 0x1000);
      }
      FUN_01713db0(param_1,param_2,plVar7,lVar8,plVar4,lVar12,param_3,param_4 + -2,param_5);
      return;
    case 5:
      if (lVar16 + 7 < 0 == SCARRY8(lVar16,7)) {
        plVar7 = (long *)((long)param_1 + (lVar12 + 1U >> 6 & 0x3fffffffffffff8));
        lVar8 = *plVar7 + (lVar12 + 1U & 0x1ff) * 8;
        uVar18 = lVar12 + 2;
LAB_01713af4:
        plVar4 = (long *)((long)param_1 + (uVar18 >> 6 & 0x3fffffffffffff8));
        uVar15 = lVar12 + 3;
        lVar9 = *plVar4 + (uVar18 & 0x1ff) * 8;
      }
      else {
        uVar15 = 0x1fe - lVar12;
        uVar18 = 0x3fd - lVar12;
        if (-1 < (long)uVar15) {
          uVar18 = uVar15;
        }
        plVar7 = param_1 + -((long)uVar18 >> 9);
        lVar8 = *plVar7 + ((uVar18 & 0x1ffffffffffffe00) - uVar15) * 8 + 0xff8;
        if (lVar16 + 0xf < 0 == SCARRY8(lVar16,0xf)) {
          uVar18 = 1;
          goto LAB_01713af4;
        }
        uVar15 = 0x1fd - lVar12;
        uVar18 = 0x3fc - lVar12;
        if (-1 < (long)uVar15) {
          uVar18 = uVar15;
        }
        plVar4 = param_1 + -((long)uVar18 >> 9);
        lVar9 = *plVar4 + ((uVar18 & 0x1ffffffffffffe00) - uVar15) * 8 + 0xff8;
        if (lVar16 + 0x17 < 0 != SCARRY8(lVar16,0x17)) {
          uVar15 = 0x1fc - lVar12;
          uVar18 = 0x3fb - lVar12;
          if (-1 < (long)uVar15) {
            uVar18 = uVar15;
          }
          plVar6 = param_1 + -((long)uVar18 >> 9);
          lVar12 = *plVar6 + ((uVar18 & 0x1ffffffffffffe00) - uVar15) * 8 + 0xff8;
          goto joined_r0x01713c2c;
        }
        uVar15 = 1;
      }
      plVar6 = (long *)((long)param_1 + (uVar15 >> 6 & 0x3fffffffffffff8));
      lVar12 = *plVar6 + (uVar15 & 0x1ff) * 8;
joined_r0x01713c2c:
      if (param_4 == puVar13) {
        param_3 = param_3 + -1;
        param_4 = (uint *)(*param_3 + 0x1000);
      }
      FUN_01713ec8(param_1,param_2,plVar7,lVar8,plVar4,lVar9,plVar6,lVar12,param_3,param_4 + -2,
                   param_5);
      return;
    default:
      if ((long)uVar18 < 7) {
        FUN_01714038(param_1,param_2,param_3,param_4,param_5);
        return;
      }
      if (param_4 == puVar13) {
        puVar13 = (uint *)(*plVar7 + 0xff8);
        uVar15 = lVar12 + (uVar18 >> 1);
        plVar4 = plVar7;
        if (999 < (long)uVar18) goto LAB_01713090;
LAB_01713120:
        if ((long)uVar15 < 1) {
          uVar14 = 0x1ff - uVar15;
          uVar18 = 0x3fe - uVar15;
          if (-1 < (long)uVar14) {
            uVar18 = uVar14;
          }
          plVar6 = param_1 + -((long)uVar18 >> 9);
          puVar21 = (uint *)(*plVar6 + ((uVar18 & 0x1ffffffffffffe00) - uVar14) * 8 + 0xff8);
        }
        else {
          plVar6 = (long *)((long)param_1 + (uVar15 >> 6 & 0x3fffffffffffff8));
          puVar21 = (uint *)(*plVar6 + (uVar15 & 0x1ff) * 8);
        }
        iVar3 = FUN_01713c34(param_1,param_2,plVar6,puVar21,plVar4,puVar13,param_5);
        uVar19 = *param_2;
        uVar11 = *puVar21;
        if (uVar19 < uVar11) goto LAB_01713504;
      }
      else {
        puVar13 = param_4 + -2;
        uVar15 = lVar12 + (uVar18 >> 1);
        plVar4 = param_3;
        if ((long)uVar18 < 1000) goto LAB_01713120;
LAB_01713090:
        if ((long)uVar15 < 1) {
          uVar14 = 0x1ff - uVar15;
          uVar15 = 0x3fe - uVar15;
          if (-1 < (long)uVar14) {
            uVar15 = uVar14;
          }
          plVar6 = param_1 + -((long)uVar15 >> 9);
          lVar16 = *plVar6;
          puVar21 = (uint *)(lVar16 + ((uVar15 & 0x1ffffffffffffe00) - uVar14) * 8 + 0xff8);
          uVar15 = lVar12 + (uVar18 >> 2);
          if (0 < (long)uVar15) goto LAB_017130c0;
LAB_01713188:
          uVar14 = 0x1ff - uVar15;
          uVar15 = 0x3fe - uVar15;
          if (-1 < (long)uVar14) {
            uVar15 = uVar14;
          }
          plVar5 = param_1 + -((long)uVar15 >> 9);
          lVar12 = *plVar5 + ((uVar15 & 0x1ffffffffffffe00) - uVar14) * 8 + 0xff8;
          uVar18 = (uVar18 >> 2) + ((long)puVar21 - lVar16 >> 3);
          if (0 < (long)uVar18) goto LAB_017130e8;
LAB_017131cc:
          uVar15 = 0x1ff - uVar18;
          uVar18 = 0x3fe - uVar18;
          if (-1 < (long)uVar15) {
            uVar18 = uVar15;
          }
          plVar10 = plVar6 + -((long)uVar18 >> 9);
          lVar16 = *plVar10 + ((uVar18 & 0x1ffffffffffffe00) - uVar15) * 8 + 0xff8;
        }
        else {
          plVar6 = (long *)((long)param_1 + (uVar15 >> 6 & 0x3fffffffffffff8));
          lVar16 = *plVar6;
          puVar21 = (uint *)(lVar16 + (uVar15 & 0x1ff) * 8);
          uVar15 = lVar12 + (uVar18 >> 2);
          if ((long)uVar15 < 1) goto LAB_01713188;
LAB_017130c0:
          plVar5 = (long *)((long)param_1 + (uVar15 >> 6 & 0x3fffffffffffff8));
          lVar12 = *plVar5 + (uVar15 & 0x1ff) * 8;
          uVar18 = (uVar18 >> 2) + ((long)puVar21 - lVar16 >> 3);
          if ((long)uVar18 < 1) goto LAB_017131cc;
LAB_017130e8:
          plVar10 = (long *)((long)plVar6 + (uVar18 >> 6 & 0x3fffffffffffff8));
          lVar16 = *plVar10 + (uVar18 & 0x1ff) * 8;
        }
        iVar3 = FUN_01713ec8(param_1,param_2,plVar5,lVar12,plVar6,puVar21,plVar10,lVar16,plVar4,
                             puVar13,param_5);
        uVar19 = *param_2;
        uVar11 = *puVar21;
        if (uVar19 < uVar11) goto LAB_01713504;
      }
      if ((uVar19 <= uVar11) && (param_2[1] < puVar21[1])) goto LAB_01713504;
      puVar20 = (uint *)*plVar4;
      while( true ) {
        if (puVar13 == puVar20) {
          plVar4 = plVar4 + -1;
          puVar20 = (uint *)*plVar4;
          puVar17 = puVar20 + 0x400;
          puVar13 = puVar20 + 0x3fe;
        }
        else {
          puVar17 = puVar13;
          puVar13 = puVar13 + -2;
        }
        if (param_2 == puVar13) break;
        uVar2 = *puVar13;
        if ((uVar2 < uVar11) || ((uVar2 <= uVar11 && (puVar17[-1] < puVar21[1])))) {
          *param_2 = uVar2;
          puVar17[-2] = uVar19;
          uVar19 = param_2[1];
          iVar3 = iVar3 + 1;
          param_2[1] = puVar17[-1];
          puVar17[-1] = uVar19;
          goto LAB_01713504;
        }
      }
      puVar13 = param_2 + 2;
      puVar21 = (uint *)*param_1;
      if ((long)puVar13 - *param_1 == 0x1000) {
        param_1 = param_1 + 1;
        puVar13 = (uint *)*param_1;
        puVar21 = puVar13;
      }
      if (param_4 == (uint *)*param_3) {
        puVar17 = (uint *)(*plVar7 + 0xff8);
        uVar11 = *puVar17;
        plVar4 = plVar7;
        puVar20 = (uint *)(*plVar7 + 0x1000);
      }
      else {
        puVar17 = param_4 + -2;
        uVar11 = *puVar17;
        plVar4 = param_3;
        puVar20 = param_4;
      }
      if ((uVar11 <= uVar19) && ((uVar11 < uVar19 || (puVar20[-1] <= param_2[1])))) {
        while( true ) {
          if (puVar13 == puVar17) {
            return;
          }
          uVar2 = *puVar13;
          if ((uVar19 < uVar2) || ((uVar19 <= uVar2 && (param_2[1] < puVar13[1])))) break;
          puVar13 = puVar13 + 2;
          if ((long)puVar13 - (long)puVar21 == 0x1000) {
            param_1 = param_1 + 1;
            puVar13 = (uint *)*param_1;
            puVar21 = puVar13;
          }
        }
        *puVar13 = uVar11;
        puVar20[-2] = uVar2;
        uVar19 = puVar13[1];
        puVar13[1] = puVar20[-1];
        puVar20[-1] = uVar19;
        puVar13 = puVar13 + 2;
        puVar21 = (uint *)*param_1;
        if ((long)puVar13 - *param_1 == 0x1000) {
          param_1 = param_1 + 1;
          puVar13 = (uint *)*param_1;
          puVar21 = puVar13;
        }
      }
      if (puVar13 == puVar17) {
        return;
      }
      while( true ) {
        uVar19 = *param_2;
        while ((uVar11 = *puVar13, uVar11 <= uVar19 &&
               ((uVar11 < uVar19 || (puVar13[1] <= param_2[1]))))) {
          puVar13 = puVar13 + 2;
          if ((long)puVar13 - (long)puVar21 == 0x1000) {
            param_1 = param_1 + 1;
            puVar13 = (uint *)*param_1;
            puVar21 = puVar13;
          }
        }
        puVar21 = (uint *)*plVar4;
        do {
          if (puVar17 == puVar21) {
            plVar4 = plVar4 + -1;
            puVar21 = (uint *)*plVar4;
            uVar2 = puVar21[0x3fe];
            puVar20 = puVar21 + 0x400;
            puVar17 = puVar21 + 0x3fe;
          }
          else {
            uVar2 = puVar17[-2];
            puVar20 = puVar17;
            puVar17 = puVar17 + -2;
          }
        } while ((uVar19 < uVar2) || ((uVar19 <= uVar2 && (param_2[1] < puVar20[-1]))));
        if ((plVar4 <= param_1) && ((param_1 != plVar4 || (puVar17 <= puVar13)))) break;
        *puVar13 = uVar2;
        puVar20[-2] = uVar11;
        uVar19 = puVar13[1];
        puVar13[1] = puVar20[-1];
        puVar20[-1] = uVar19;
        puVar13 = puVar13 + 2;
        puVar21 = (uint *)*param_1;
        if ((long)puVar13 - *param_1 == 0x1000) {
          param_1 = param_1 + 1;
          puVar13 = (uint *)*param_1;
          puVar21 = puVar13;
        }
      }
      param_2 = puVar13;
      if (param_4 == puVar13) {
        return;
      }
    }
  } while( true );
LAB_01713504:
  puVar17 = (uint *)*param_1;
  plVar7 = param_1;
  puVar20 = param_2 + 2;
  if ((long)(param_2 + 2) - (long)puVar17 == 0x1000) {
    plVar7 = param_1 + 1;
    puVar17 = (uint *)*plVar7;
    puVar20 = puVar17;
  }
  if ((plVar7 < plVar4) || ((puVar20 < puVar13 && (plVar7 == plVar4)))) {
    do {
      uVar19 = *puVar21;
      puVar22 = puVar20;
LAB_01713540:
      lVar12 = 0;
LAB_0171355c:
      uVar11 = *(uint *)((long)puVar22 + lVar12);
      if ((uVar11 < uVar19) ||
         ((uVar11 <= uVar19 && (*(uint *)((long)puVar22 + lVar12 + 4) < puVar21[1]))))
      goto LAB_01713550;
      puVar20 = (uint *)*plVar4;
      do {
        if (puVar13 == puVar20) {
          plVar4 = plVar4 + -1;
          puVar20 = (uint *)*plVar4;
          uVar2 = puVar20[0x3fe];
          puVar17 = puVar20 + 0x400;
          puVar13 = puVar20 + 0x3fe;
        }
        else {
          uVar2 = puVar13[-2];
          puVar17 = puVar13;
          puVar13 = puVar13 + -2;
        }
      } while ((uVar19 <= uVar2) && ((uVar19 < uVar2 || (puVar21[1] <= puVar17[-1]))));
      if ((plVar4 < plVar7) || ((plVar4 == plVar7 && (puVar13 < (uint *)((long)puVar22 + lVar12)))))
      {
        puVar20 = (uint *)((long)puVar22 + lVar12);
        break;
      }
      *(uint *)((long)puVar22 + lVar12) = uVar2;
      puVar17[-2] = uVar11;
      uVar19 = *(uint *)((long)puVar22 + lVar12 + 4);
      puVar1 = puVar13;
      if ((long)puVar21 - (long)puVar22 != lVar12) {
        puVar1 = puVar21;
      }
      *(uint *)((long)puVar22 + lVar12 + 4) = puVar17[-1];
      puVar17[-1] = uVar19;
      puVar17 = (uint *)*plVar7;
      iVar3 = iVar3 + 1;
      puVar20 = (uint *)((long)puVar22 + lVar12 + 8);
      puVar21 = puVar1;
      if ((long)puVar17 + (0xff8 - (long)puVar22) == lVar12) {
        plVar7 = plVar7 + 1;
        puVar17 = (uint *)*plVar7;
        puVar20 = puVar17;
      }
    } while( true );
  }
  if (puVar20 != puVar21) {
    uVar19 = *puVar21;
    uVar11 = *puVar20;
    if ((uVar19 < uVar11) || ((uVar19 <= uVar11 && (puVar21[1] < puVar20[1])))) {
      *puVar20 = uVar19;
      *puVar21 = uVar11;
      uVar19 = puVar20[1];
      iVar3 = iVar3 + 1;
      puVar20[1] = puVar21[1];
      puVar21[1] = uVar19;
    }
  }
  if (iVar3 == 0) {
    uVar18 = FUN_017142a4(param_1,param_2,plVar7,puVar20,param_5);
    lVar12 = (long)puVar20 - *plVar7;
    lVar16 = lVar12 >> 3;
    if (lVar12 + 7 < 0 == SCARRY8(lVar12,7)) {
      plVar4 = (long *)((long)plVar7 + (lVar16 + 1U >> 6 & 0x3fffffffffffff8));
      lVar12 = *plVar4 + (lVar16 + 1U & 0x1ff) * 8;
    }
    else {
      uVar14 = 0x1fe - lVar16;
      uVar15 = 0x3fd - lVar16;
      if (-1 < (long)uVar14) {
        uVar15 = uVar14;
      }
      plVar4 = plVar7 + -((long)uVar15 >> 9);
      lVar12 = *plVar4 + ((uVar15 & 0x1ffffffffffffe00) - uVar14) * 8 + 0xff8;
    }
    uVar15 = FUN_017142a4(plVar4,lVar12,param_3,param_4,param_5);
    if ((uVar15 & 1) != 0) {
      param_3 = plVar7;
      param_4 = puVar20;
      if ((uVar18 & 1) != 0) {
        return;
      }
      goto LAB_0171382c;
    }
    if ((uVar18 & 1) == 0) goto LAB_017136a4;
  }
  else {
LAB_017136a4:
    if (puVar20 == param_2) {
      lVar12 = 0;
      if (param_4 != puVar20) goto LAB_017136d4;
LAB_01713774:
      if (-1 < lVar12) {
LAB_01713780:
        lVar12 = (long)puVar20 - *plVar7;
        lVar16 = lVar12 >> 3;
        if (lVar12 + 7 < 0 == SCARRY8(lVar12,7)) {
          plVar4 = (long *)((long)plVar7 + (lVar16 + 1U >> 6 & 0x3fffffffffffff8));
          lVar12 = *plVar4 + (lVar16 + 1U & 0x1ff) * 8;
        }
        else {
          uVar15 = 0x1fe - lVar16;
          uVar18 = 0x3fd - lVar16;
          if (-1 < (long)uVar15) {
            uVar18 = uVar15;
          }
          plVar4 = plVar7 + -((long)uVar18 >> 9);
          lVar12 = *plVar4 + ((uVar18 & 0x1ffffffffffffe00) - uVar15) * 8 + 0xff8;
        }
        FUN_01712ff0(plVar4,lVar12,param_3,param_4,param_5);
        param_3 = plVar7;
        param_4 = puVar20;
        if (puVar20 == param_2) {
          return;
        }
        goto LAB_01713030;
      }
    }
    else {
      lVar12 = (((long)puVar20 - *plVar7 >> 3) + ((long)plVar7 - (long)param_1) * 0x40) -
               ((long)param_2 - *param_1 >> 3);
      if (param_4 == puVar20) goto LAB_01713774;
LAB_017136d4:
      if ((((long)param_4 - *param_3 >> 3) + ((long)param_3 - (long)plVar7) * 0x40) -
          ((long)puVar20 - *plVar7 >> 3) <= lVar12) goto LAB_01713780;
    }
    FUN_01712ff0(param_1,param_2,plVar7,puVar20,param_5);
  }
  param_2 = puVar20 + 2;
  param_1 = plVar7;
  if ((long)param_2 - *plVar7 == 0x1000) {
    param_1 = plVar7 + 1;
    param_2 = (uint *)*param_1;
  }
LAB_0171382c:
  if (param_4 == param_2) {
    return;
  }
  goto LAB_01713030;
LAB_01713550:
  lVar12 = lVar12 + 8;
  if ((long)puVar17 + (0x1000 - (long)puVar22) == lVar12) goto LAB_01713588;
  goto LAB_0171355c;
LAB_01713588:
  plVar7 = plVar7 + 1;
  puVar17 = (uint *)*plVar7;
  puVar22 = puVar17;
  goto LAB_01713540;
}


// ==== 01713c34  FUN_01713c34  size=380

undefined8
FUN_01713c34(undefined8 param_1,uint *param_2,undefined8 param_3,uint *param_4,undefined8 param_5,
            uint *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_4;
  uVar2 = *param_2;
  if ((uVar2 <= uVar1) && ((uVar2 < uVar1 || (param_2[1] <= param_4[1])))) {
    uVar2 = *param_6;
    if (uVar1 <= uVar2) {
      if (uVar1 < uVar2) {
        return 0;
      }
      if (param_4[1] <= param_6[1]) {
        return 0;
      }
    }
    *param_4 = uVar2;
    *param_6 = uVar1;
    uVar1 = param_4[1];
    param_4[1] = param_6[1];
    param_6[1] = uVar1;
    uVar1 = *param_4;
    uVar2 = *param_2;
    if (uVar2 <= uVar1) {
      if (uVar2 < uVar1) {
        return 1;
      }
      if (param_2[1] <= param_4[1]) {
        return 1;
      }
    }
    *param_2 = uVar1;
    *param_4 = uVar2;
    uVar1 = param_2[1];
    param_2[1] = param_4[1];
    param_4[1] = uVar1;
    return 2;
  }
  uVar3 = *param_6;
  if ((uVar3 < uVar1) || ((uVar3 <= uVar1 && (param_6[1] < param_4[1])))) {
    *param_2 = uVar3;
    *param_6 = uVar2;
    uVar1 = param_2[1];
    param_2[1] = param_6[1];
    param_6[1] = uVar1;
    return 1;
  }
  *param_2 = uVar1;
  *param_4 = uVar2;
  uVar1 = param_2[1];
  param_2[1] = param_4[1];
  param_4[1] = uVar1;
  uVar2 = *param_6;
  uVar3 = *param_4;
  if (uVar3 <= uVar2) {
    if (uVar3 < uVar2) {
      return 1;
    }
    if (uVar1 <= param_6[1]) {
      return 1;
    }
  }
  *param_4 = uVar2;
  *param_6 = uVar3;
  uVar1 = param_4[1];
  param_4[1] = param_6[1];
  param_6[1] = uVar1;
  return 2;
}


// ==== 01713db0  FUN_01713db0  size=280

int FUN_01713db0(undefined8 param_1,uint *param_2,undefined8 param_3,uint *param_4,
                undefined8 param_5,uint *param_6,undefined8 param_7,uint *param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_01713c34();
  uVar1 = *param_8;
  uVar2 = *param_6;
  if ((uVar1 < uVar2) || ((iVar4 = iVar3, uVar1 <= uVar2 && (param_8[1] < param_6[1])))) {
    *param_6 = uVar1;
    *param_8 = uVar2;
    uVar1 = param_6[1];
    param_6[1] = param_8[1];
    param_8[1] = uVar1;
    uVar1 = *param_6;
    uVar2 = *param_4;
    if ((uVar1 < uVar2) || ((iVar4 = iVar3 + 1, uVar1 <= uVar2 && (param_6[1] < param_4[1])))) {
      *param_4 = uVar1;
      *param_6 = uVar2;
      uVar1 = param_4[1];
      param_4[1] = param_6[1];
      param_6[1] = uVar1;
      uVar1 = *param_4;
      uVar2 = *param_2;
      if ((uVar1 < uVar2) || ((iVar4 = iVar3 + 2, uVar1 <= uVar2 && (param_4[1] < param_2[1])))) {
        *param_2 = uVar1;
        *param_4 = uVar2;
        uVar1 = param_2[1];
        param_2[1] = param_4[1];
        param_4[1] = uVar1;
        iVar4 = iVar3 + 3;
      }
    }
  }
  return iVar4;
}


// ==== 01713ec8  FUN_01713ec8  size=368

int FUN_01713ec8(undefined8 param_1,uint *param_2,undefined8 param_3,uint *param_4,
                undefined8 param_5,uint *param_6,undefined8 param_7,uint *param_8,undefined8 param_9
                ,uint *param_10)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_01713db0();
  uVar1 = *param_10;
  uVar2 = *param_8;
  if ((uVar1 < uVar2) || ((iVar4 = iVar3, uVar1 <= uVar2 && (param_10[1] < param_8[1])))) {
    *param_8 = uVar1;
    *param_10 = uVar2;
    uVar1 = param_8[1];
    param_8[1] = param_10[1];
    param_10[1] = uVar1;
    uVar1 = *param_8;
    uVar2 = *param_6;
    if ((uVar1 < uVar2) || ((iVar4 = iVar3 + 1, uVar1 <= uVar2 && (param_8[1] < param_6[1])))) {
      *param_6 = uVar1;
      *param_8 = uVar2;
      uVar1 = param_6[1];
      param_6[1] = param_8[1];
      param_8[1] = uVar1;
      uVar1 = *param_6;
      uVar2 = *param_4;
      if ((uVar1 < uVar2) || ((iVar4 = iVar3 + 2, uVar1 <= uVar2 && (param_6[1] < param_4[1])))) {
        *param_4 = uVar1;
        *param_6 = uVar2;
        uVar1 = param_4[1];
        param_4[1] = param_6[1];
        param_6[1] = uVar1;
        uVar1 = *param_4;
        uVar2 = *param_2;
        if ((uVar1 < uVar2) || ((iVar4 = iVar3 + 3, uVar1 <= uVar2 && (param_4[1] < param_2[1])))) {
          *param_2 = uVar1;
          *param_4 = uVar2;
          uVar1 = param_2[1];
          param_2[1] = param_4[1];
          param_4[1] = uVar1;
          iVar4 = iVar3 + 4;
        }
      }
    }
  }
  return iVar4;
}


// ==== 01714038  FUN_01714038  size=620

void FUN_01714038(long *param_1,uint *param_2,undefined8 param_3,uint *param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  long *plVar13;
  uint *puVar14;
  
  lVar9 = (long)param_2 - *param_1;
  lVar7 = lVar9 >> 3;
  if (lVar9 == -0x10 || lVar9 + 0x10 < 0 != SCARRY8(lVar9,0x10)) {
    uVar10 = 0x1fd - lVar7;
    uVar8 = 0x3fc - lVar7;
    if (-1 < (long)uVar10) {
      uVar8 = uVar10;
    }
    plVar13 = param_1 + -((long)uVar8 >> 9);
    puVar14 = (uint *)(*plVar13 + ((uVar8 & 0x1ffffffffffffe00) - uVar10) * 8 + 0xff8);
    uVar8 = 0x1fe - lVar7;
  }
  else {
    plVar13 = (long *)((long)param_1 + (lVar7 + 2U >> 6 & 0x3fffffffffffff8));
    puVar14 = (uint *)(*plVar13 + (lVar7 + 2U & 0x1ff) * 8);
    if (lVar9 + 7 < 0 == SCARRY8(lVar9,7)) {
      plVar6 = (long *)((long)param_1 + (lVar7 + 1U >> 6 & 0x3fffffffffffff8));
      lVar7 = *plVar6 + (lVar7 + 1U & 0x1ff) * 8;
      goto LAB_01714114;
    }
    uVar8 = 0x1ff;
  }
  uVar10 = uVar8 + 0x1ff;
  if (-1 < (long)uVar8) {
    uVar10 = uVar8;
  }
  plVar6 = param_1 + -((long)uVar10 >> 9);
  lVar7 = *plVar6 + ((uVar10 & 0x1ffffffffffffe00) - uVar8) * 8 + 0xff8;
LAB_01714114:
  FUN_01713c34(param_1,param_2,plVar6,lVar7,plVar13,puVar14,param_5);
  lVar7 = (long)puVar14 - *plVar13;
  lVar9 = lVar7 >> 3;
  if (lVar7 + 7 < 0 == SCARRY8(lVar7,7)) {
    plVar6 = (long *)((long)plVar13 + (lVar9 + 1U >> 6 & 0x3fffffffffffff8));
    puVar11 = (uint *)*plVar6;
    puVar4 = puVar11 + (lVar9 + 1U & 0x1ff) * 2;
  }
  else {
    uVar10 = 0x1fe - lVar9;
    uVar8 = 0x3fd - lVar9;
    if (-1 < (long)uVar10) {
      uVar8 = uVar10;
    }
    puVar11 = (uint *)plVar13[-((long)uVar8 >> 9)];
    plVar6 = plVar13 + -((long)uVar8 >> 9);
    puVar4 = puVar11 + ((uVar8 & 0x1ffffffffffffe00) - uVar10) * 2 + 0x3fe;
  }
  do {
    puVar5 = puVar4;
    if (puVar5 == param_4) {
      return;
    }
    uVar3 = *puVar14;
    if ((*puVar5 < uVar3) || ((*puVar5 <= uVar3 && (puVar5[1] < puVar14[1])))) {
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      *puVar5 = uVar3;
      puVar11 = puVar14 + 1;
      puVar5[1] = *puVar11;
      while (puVar14 != param_2) {
        if (puVar14 == (uint *)*plVar13) {
          plVar13 = plVar13 + -1;
          puVar12 = (uint *)(*plVar13 + 0xff8);
          uVar3 = *puVar12;
          puVar4 = (uint *)(*plVar13 + 0x1000);
        }
        else {
          puVar12 = puVar14 + -2;
          uVar3 = *puVar12;
          puVar4 = puVar14;
        }
        if ((uVar3 <= uVar1) && ((uVar3 < uVar1 || (puVar4[-1] <= uVar2)))) break;
        *puVar14 = uVar3;
        puVar11 = puVar4 + -1;
        puVar14[1] = *puVar11;
        puVar14 = puVar12;
      }
      *puVar14 = uVar1;
      *puVar11 = uVar2;
      puVar11 = (uint *)*plVar6;
    }
    plVar13 = plVar6;
    puVar14 = puVar5;
    puVar4 = puVar5 + 2;
    if ((long)(puVar5 + 2) - (long)puVar11 == 0x1000) {
      puVar11 = (uint *)plVar6[1];
      plVar6 = plVar6 + 1;
      puVar4 = puVar11;
    }
  } while( true );
}


// ==== 017142a4  FUN_017142a4  size=1596

uint FUN_017142a4(long *param_1,uint *param_2,ulong *param_3,uint *param_4,undefined8 param_5)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  long lVar14;
  uint *puVar15;
  long lVar16;
  ulong *puVar17;
  ulong *puVar18;
  uint *puVar19;
  uint *puVar20;
  ulong *puVar21;
  
  if (param_4 != param_2) {
    puVar13 = (uint *)*param_3;
    lVar16 = (long)param_2 - *param_1;
    lVar14 = lVar16 >> 3;
    uVar11 = 1;
    switch((((long)param_4 - (long)puVar13 >> 3) + ((long)param_3 - (long)param_1) * 0x40) - lVar14)
    {
    case 0:
    case 1:
      goto switchD_01714310_caseD_0;
    case 2:
      if (puVar13 == param_4) {
        param_4 = (uint *)(param_3[-1] + 0x1000);
        uVar7 = *(uint *)(param_3[-1] + 0xff8);
        uVar11 = *param_2;
        if (uVar11 <= uVar7) goto LAB_017145ec;
      }
      else {
        uVar7 = param_4[-2];
        uVar11 = *param_2;
        if (uVar11 <= uVar7) {
LAB_017145ec:
          if ((uVar11 < uVar7) || (param_2[1] <= param_4[-1])) break;
        }
      }
      *param_2 = uVar7;
      param_4[-2] = uVar11;
      uVar7 = param_2[1];
      uVar11 = 1;
      param_2[1] = param_4[-1];
      param_4[-1] = uVar7;
      goto switchD_01714310_caseD_0;
    case 3:
      if (lVar16 + 7 < 0 == SCARRY8(lVar16,7)) {
        plVar2 = (long *)((long)param_1 + (lVar14 + 1U >> 6 & 0x3fffffffffffff8));
        lVar14 = *plVar2 + (lVar14 + 1U & 0x1ff) * 8;
      }
      else {
        uVar9 = 0x1fe - lVar14;
        uVar10 = 0x3fd - lVar14;
        if (-1 < (long)uVar9) {
          uVar10 = uVar9;
        }
        plVar2 = param_1 + -((long)uVar10 >> 9);
        lVar14 = *plVar2 + ((uVar10 & 0x1ffffffffffffe00) - uVar9) * 8 + 0xff8;
      }
      if (puVar13 == param_4) {
        param_3 = param_3 + -1;
        param_4 = (uint *)(*param_3 + 0x1000);
      }
      FUN_01713c34(param_1,param_2,plVar2,lVar14,param_3,param_4 + -2,param_5);
      break;
    case 4:
      if (lVar16 + 7 < 0 == SCARRY8(lVar16,7)) {
        plVar2 = (long *)((long)param_1 + (lVar14 + 1U >> 6 & 0x3fffffffffffff8));
        uVar10 = lVar14 + 2;
        lVar3 = *plVar2 + (lVar14 + 1U & 0x1ff) * 8;
LAB_017144e0:
        plVar4 = (long *)((long)param_1 + (uVar10 >> 6 & 0x3fffffffffffff8));
        lVar14 = *plVar4 + (uVar10 & 0x1ff) * 8;
      }
      else {
        uVar9 = 0x1fe - lVar14;
        uVar10 = 0x3fd - lVar14;
        if (-1 < (long)uVar9) {
          uVar10 = uVar9;
        }
        plVar2 = param_1 + -((long)uVar10 >> 9);
        lVar3 = *plVar2 + ((uVar10 & 0x1ffffffffffffe00) - uVar9) * 8 + 0xff8;
        if (lVar16 + 0xf < 0 == SCARRY8(lVar16,0xf)) {
          uVar10 = 1;
          goto LAB_017144e0;
        }
        uVar9 = 0x1fd - lVar14;
        uVar10 = 0x3fc - lVar14;
        if (-1 < (long)uVar9) {
          uVar10 = uVar9;
        }
        plVar4 = param_1 + -((long)uVar10 >> 9);
        lVar14 = *plVar4 + ((uVar10 & 0x1ffffffffffffe00) - uVar9) * 8 + 0xff8;
      }
      if (puVar13 == param_4) {
        param_3 = param_3 + -1;
        param_4 = (uint *)(*param_3 + 0x1000);
      }
      FUN_01713db0(param_1,param_2,plVar2,lVar3,plVar4,lVar14,param_3,param_4 + -2,param_5);
      break;
    case 5:
      if (lVar16 + 7 < 0 == SCARRY8(lVar16,7)) {
        plVar2 = (long *)((long)param_1 + (lVar14 + 1U >> 6 & 0x3fffffffffffff8));
        lVar3 = *plVar2 + (lVar14 + 1U & 0x1ff) * 8;
        uVar10 = lVar14 + 2;
LAB_01714560:
        plVar4 = (long *)((long)param_1 + (uVar10 >> 6 & 0x3fffffffffffff8));
        uVar9 = lVar14 + 3;
        lVar5 = *plVar4 + (uVar10 & 0x1ff) * 8;
LAB_0171457c:
        plVar6 = (long *)((long)param_1 + (uVar9 >> 6 & 0x3fffffffffffff8));
        lVar14 = *plVar6 + (uVar9 & 0x1ff) * 8;
      }
      else {
        uVar9 = 0x1fe - lVar14;
        uVar10 = 0x3fd - lVar14;
        if (-1 < (long)uVar9) {
          uVar10 = uVar9;
        }
        plVar2 = param_1 + -((long)uVar10 >> 9);
        lVar3 = *plVar2 + ((uVar10 & 0x1ffffffffffffe00) - uVar9) * 8 + 0xff8;
        if (lVar16 + 0xf < 0 == SCARRY8(lVar16,0xf)) {
          uVar10 = 1;
          goto LAB_01714560;
        }
        uVar9 = 0x1fd - lVar14;
        uVar10 = 0x3fc - lVar14;
        if (-1 < (long)uVar9) {
          uVar10 = uVar9;
        }
        plVar4 = param_1 + -((long)uVar10 >> 9);
        lVar5 = *plVar4 + ((uVar10 & 0x1ffffffffffffe00) - uVar9) * 8 + 0xff8;
        if (lVar16 + 0x17 < 0 == SCARRY8(lVar16,0x17)) {
          uVar9 = 1;
          goto LAB_0171457c;
        }
        uVar9 = 0x1fc - lVar14;
        uVar10 = 0x3fb - lVar14;
        if (-1 < (long)uVar9) {
          uVar10 = uVar9;
        }
        plVar6 = param_1 + -((long)uVar10 >> 9);
        lVar14 = *plVar6 + ((uVar10 & 0x1ffffffffffffe00) - uVar9) * 8 + 0xff8;
      }
      if (puVar13 == param_4) {
        param_3 = param_3 + -1;
        param_4 = (uint *)(*param_3 + 0x1000);
      }
      FUN_01713ec8(param_1,param_2,plVar2,lVar3,plVar4,lVar5,plVar6,lVar14,param_3,param_4 + -2,
                   param_5);
      break;
    default:
      if (lVar16 == -0x10 || lVar16 + 0x10 < 0 != SCARRY8(lVar16,0x10)) {
        uVar9 = 0x1fd - lVar14;
        uVar10 = 0x3fc - lVar14;
        if (-1 < (long)uVar9) {
          uVar10 = uVar9;
        }
        puVar21 = (ulong *)(param_1 + -((long)uVar10 >> 9));
        puVar13 = (uint *)(*puVar21 + ((uVar10 & 0x1ffffffffffffe00) - uVar9) * 8 + 0xff8);
        uVar10 = 0x1fe - lVar14;
LAB_01714628:
        uVar9 = uVar10 + 0x1ff;
        if (-1 < (long)uVar10) {
          uVar9 = uVar10;
        }
        plVar2 = param_1 + -((long)uVar9 >> 9);
        lVar14 = *plVar2 + ((uVar9 & 0x1ffffffffffffe00) - uVar10) * 8 + 0xff8;
      }
      else {
        puVar21 = (ulong *)((long)param_1 + (lVar14 + 2U >> 6 & 0x3fffffffffffff8));
        puVar13 = (uint *)(*puVar21 + (lVar14 + 2U & 0x1ff) * 8);
        if (lVar16 + 7 < 0 != SCARRY8(lVar16,7)) {
          uVar10 = 0x1ff;
          goto LAB_01714628;
        }
        plVar2 = (long *)((long)param_1 + (lVar14 + 1U >> 6 & 0x3fffffffffffff8));
        lVar14 = *plVar2 + (lVar14 + 1U & 0x1ff) * 8;
      }
      FUN_01713c34(param_1,param_2,plVar2,lVar14,puVar21,puVar13,param_5);
      lVar14 = (long)puVar13 - *puVar21;
      lVar16 = lVar14 >> 3;
      if (lVar14 + 7 < 0 == SCARRY8(lVar14,7)) {
        puVar12 = (uint *)(lVar16 + 1U >> 6 & 0x3fffffffffffff8);
        puVar17 = (ulong *)((long)puVar21 + (long)puVar12);
        puVar15 = (uint *)*puVar17;
        puVar19 = puVar15 + (lVar16 + 1U & 0x1ff) * 2;
      }
      else {
        puVar12 = (uint *)(0x1fe - lVar16);
        puVar19 = (uint *)(0x3fd - lVar16);
        if (-1 < (long)puVar12) {
          puVar19 = puVar12;
        }
        puVar17 = puVar21 + -((long)puVar19 >> 9);
        puVar15 = (uint *)*puVar17;
        puVar19 = puVar15 + (((ulong)puVar19 & 0x1ffffffffffffe00) - (long)puVar12) * 2 + 0x3fe;
      }
      if (puVar19 != param_4) {
        iVar8 = 0;
        do {
          puVar12 = puVar19;
          puVar18 = puVar17;
          uVar11 = *puVar13;
          if ((*puVar12 < uVar11) || ((*puVar12 <= uVar11 && (puVar12[1] < puVar13[1])))) {
            uVar7 = *puVar12;
            uVar1 = puVar12[1];
            *puVar12 = uVar11;
            puVar19 = puVar13 + 1;
            puVar12[1] = *puVar19;
            while (puVar13 != param_2) {
              if (puVar13 == (uint *)*puVar21) {
                puVar21 = puVar21 + -1;
                puVar20 = (uint *)(*puVar21 + 0xff8);
                uVar11 = *puVar20;
                puVar15 = (uint *)(*puVar21 + 0x1000);
              }
              else {
                puVar20 = puVar13 + -2;
                uVar11 = *puVar20;
                puVar15 = puVar13;
              }
              if ((uVar11 <= uVar7) && ((uVar11 < uVar7 || (puVar15[-1] <= uVar1)))) break;
              *puVar13 = uVar11;
              puVar19 = puVar15 + -1;
              puVar13[1] = *puVar19;
              puVar13 = puVar20;
            }
            iVar8 = iVar8 + 1;
            *puVar13 = uVar7;
            *puVar19 = uVar1;
            if (iVar8 == 8) {
              puVar12 = puVar12 + 2;
              if ((long)puVar12 - *puVar18 == 0x1000) {
                puVar12 = (uint *)puVar18[1];
              }
              uVar11 = 0;
              uVar7 = (uint)(puVar12 == param_4);
              goto LAB_01714898;
            }
            puVar15 = (uint *)*puVar18;
          }
          puVar17 = puVar18;
          puVar19 = puVar12 + 2;
          if ((long)(puVar12 + 2) - (long)puVar15 == 0x1000) {
            puVar17 = puVar18 + 1;
            puVar15 = (uint *)*puVar17;
            puVar19 = puVar15;
          }
          puVar21 = puVar18;
          puVar13 = puVar12;
        } while (puVar19 != param_4);
      }
      uVar7 = (uint)puVar12;
      uVar11 = 1;
LAB_01714898:
      uVar11 = uVar11 | uVar7;
      goto switchD_01714310_caseD_0;
    }
  }
  uVar11 = 1;
switchD_01714310_caseD_0:
  return uVar11 & 1;
}


// ==== 017148e0  FUN_017148e0  size=308

void FUN_017148e0(char *param_1)

{
  undefined8 uVar1;
  size_t __n;
  void *__dest;
  undefined8 *puVar2;
  char *__s;
  ulong uVar3;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*param_1 == '\x02') {
    FUN_01714a68(param_1);
    return;
  }
  uVar1 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 01714958 to 01714993 has its CatchHandler @ 01714a54 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_017149b4;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_68 = uVar3 | 1;
    local_60 = __n;
    pvStack_58 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_017149b4:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 017149b8 to 017149cb has its CatchHandler @ 01714a2c */
  puVar2 = (undefined8 *)FUN_019120fc(&local_68,0,"type must be array, but is ");
  local_40 = puVar2[2];
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 017149e8 to 01714a13 has its CatchHandler @ 01714a14 */
  FUN_006dc2c0(uVar1,0x12e,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 01714a68  FUN_01714a68  size=404

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01714a68(char *param_1,long *param_2)

{
  char cVar1;
  void *__ptr;
  ulong uVar2;
  char *local_88;
  undefined8 *puStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  char *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  long local_40;
  long local_38;
  
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  cVar1 = *param_1;
  if (cVar1 == '\x02') {
    uVar2 = (*(long **)(param_1 + 8))[1] - **(long **)(param_1 + 8) >> 4;
    if (uVar2 != 0) goto LAB_01714ac0;
LAB_01714ae8:
    if (cVar1 == '\0') goto LAB_01714afc;
LAB_01714b40:
    local_50 = 0x8000000000000000;
    local_58 = 0;
    local_60 = 0;
    if (cVar1 == '\x02') {
      local_58 = **(undefined8 **)(param_1 + 8);
      puStack_80 = (undefined8 *)0x0;
      uStack_70 = 0x8000000000000000;
      local_78 = (*(undefined8 **)(param_1 + 8))[1];
      goto LAB_01714ba4;
    }
    if (cVar1 == '\x01') {
      puStack_80 = *(undefined8 **)(param_1 + 8) + 1;
      local_60 = **(undefined8 **)(param_1 + 8);
      uStack_70 = _UNK_00413498;
      local_78 = _DAT_00413490;
      goto LAB_01714ba4;
    }
    local_50 = 0;
  }
  else {
    if (cVar1 == '\x01') {
      uVar2 = *(ulong *)(*(long *)(param_1 + 8) + 0x10);
      if (uVar2 == 0) goto LAB_01714ae8;
LAB_01714ac0:
      if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
LAB_01714b14:
                    /* try { // try from 01714b18 to 01714bfb has its CatchHandler @ 01714bfc */
      local_40 = FUN_0068b3fc(uVar2 << 3);
      local_38 = local_40 + uVar2 * 8;
      if (cVar1 != '\0') goto LAB_01714b40;
    }
    else if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_01714b14;
    }
LAB_01714afc:
    local_50 = 1;
  }
  local_58 = 0;
  local_60 = 0;
  puStack_80 = (undefined8 *)0x0;
  local_78 = 0;
  uStack_70 = 1;
LAB_01714ba4:
  local_88 = param_1;
  local_68 = param_1;
  local_48 = local_40;
  FUN_01714c1c(&local_68,&local_88,&local_48,local_40);
  __ptr = (void *)*param_2;
  if (__ptr != (void *)0x0) {
    param_2[1] = (long)__ptr;
    free(__ptr);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  *param_2 = local_48;
  param_2[1] = local_40;
  param_2[2] = local_38;
  return;
}


// ==== 01714c1c  FUN_01714c1c  size=276

undefined1  [16]
FUN_01714c1c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined4 uVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined8 local_38;
  
  while (uVar3 = FUN_006dea94(param_1,param_2), (uVar3 & 1) == 0) {
    uVar4 = FUN_006e6910(param_1);
    uVar5 = FUN_006e9958(uVar4,0);
    FUN_00d1764c(uVar5,&local_38);
    uVar1 = (undefined4)local_38;
    uVar4 = FUN_006e9958(uVar4,1);
    FUN_006dee88(uVar4,&local_38);
    local_38 = CONCAT44((undefined4)local_38,uVar1);
    param_4 = FUN_01714d30(param_3,param_4,&local_38);
    if (*(char *)*param_1 == '\x02') {
      param_1[2] = param_1[2] + 0x10;
    }
    else if (*(char *)*param_1 == '\x01') {
      lVar7 = param_1[1];
      plVar2 = *(long **)(lVar7 + 8);
      if (*(long **)(lVar7 + 8) == (long *)0x0) {
        while( true ) {
          plVar6 = *(long **)(lVar7 + 0x10);
          if (*plVar6 == lVar7) break;
          lVar7 = *(long *)(lVar7 + 0x10);
        }
      }
      else {
        do {
          plVar6 = plVar2;
          plVar2 = (long *)*plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
      }
      param_1[1] = plVar6;
    }
    else {
      param_1[3] = param_1[3] + 1;
    }
    param_4 = param_4 + 8;
  }
  auVar8._8_8_ = param_4;
  auVar8._0_8_ = param_3;
  return auVar8;
}


// ==== 01714d30  FUN_01714d30  size=1180

undefined8 * FUN_01714d30(ulong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  void *pvVar3;
  void *pvVar4;
  size_t __n;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  void *pvVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  pvVar3 = (void *)*param_1;
  puVar20 = (undefined8 *)param_1[1];
  uVar18 = (long)param_2 - (long)pvVar3;
  uVar19 = (long)uVar18 >> 3;
  if (puVar20 < (undefined8 *)param_1[2]) {
    if (param_2 == puVar20) {
      *param_2 = *param_3;
      param_1[1] = (ulong)(param_2 + 1);
      return param_2;
    }
    puVar7 = puVar20 + -1;
    uVar6 = (long)puVar20 + (-8 - (long)param_2);
    puVar5 = puVar20;
    if (puVar7 < puVar20) {
      uVar10 = uVar6;
      if ((long)uVar6 < 0) {
        uVar10 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar10) {
        uVar10 = 1;
      }
      uVar14 = uVar18;
      if ((long)uVar18 < 0) {
        uVar14 = 0xffffffffffffffff;
      }
      uVar12 = (long)pvVar3 - (long)param_2;
      if (0 < (long)uVar14) {
        uVar14 = 1;
      }
      uVar1 = uVar12;
      if ((long)uVar12 <= (long)uVar18) {
        uVar1 = uVar18;
      }
      lVar9 = uVar14 * (uVar1 >> 3);
      uVar14 = (long)pvVar3 + (lVar9 * 8 - (long)puVar20) + 8;
      uVar1 = uVar6;
      if ((long)uVar6 <= (long)uVar14) {
        uVar1 = uVar14;
      }
      lVar15 = uVar10 * (uVar1 >> 3);
      uVar10 = (long)puVar20 + ~(ulong)pvVar3 + (lVar15 + lVar9) * -8;
      puVar11 = puVar20;
      if (0x17 < uVar10) {
        uVar14 = uVar6;
        if ((long)uVar6 < 0) {
          uVar14 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar14) {
          uVar14 = 1;
        }
        uVar1 = uVar18;
        if ((long)uVar18 < 0) {
          uVar1 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar1) {
          uVar1 = 1;
        }
        if ((long)uVar12 <= (long)uVar18) {
          uVar12 = uVar18;
        }
        lVar17 = uVar1 * (uVar12 >> 3);
        uVar12 = (long)pvVar3 + (lVar17 * 8 - (long)puVar20) + 8;
        uVar1 = uVar6;
        if ((long)uVar6 <= (long)uVar12) {
          uVar1 = uVar12;
        }
        lVar16 = uVar14 * (uVar1 >> 3);
        uVar14 = (long)puVar20 + ~(ulong)pvVar3 + (lVar16 + lVar17) * -8 >> 3;
        if (((undefined8 *)((long)pvVar3 + (uVar14 + lVar16 + lVar17) * 8 + 8) <= puVar20) ||
           (puVar20 + uVar14 + 1 <= puVar7)) {
          uVar10 = (uVar10 >> 3) + 1;
          uVar12 = uVar10 & 0x3ffffffffffffffc;
          puVar5 = puVar20 + 2;
          puVar7 = puVar7 + uVar12;
          puVar11 = (undefined8 *)((long)pvVar3 + (lVar15 + lVar9) * 8 + 0x10);
          uVar14 = uVar12;
          do {
            puVar13 = puVar11 + -1;
            uVar22 = puVar11[-2];
            uVar24 = puVar11[1];
            uVar23 = *puVar11;
            uVar14 = uVar14 - 4;
            puVar11 = puVar11 + 4;
            puVar5[-1] = *puVar13;
            puVar5[-2] = uVar22;
            puVar5[1] = uVar24;
            *puVar5 = uVar23;
            puVar5 = puVar5 + 4;
          } while (uVar14 != 0);
          puVar5 = puVar20 + uVar12;
          puVar11 = puVar20 + uVar12;
          if (uVar10 == uVar12) goto LAB_01715100;
        }
      }
      do {
        puVar13 = puVar7 + 1;
        *puVar11 = *puVar7;
        puVar7 = puVar13;
        puVar5 = puVar11 + 1;
        puVar11 = puVar11 + 1;
      } while (puVar13 < puVar20);
    }
LAB_01715100:
    param_1[1] = (ulong)puVar5;
    if (uVar6 != 0) {
      uVar10 = uVar6;
      if ((long)uVar6 < 0) {
        uVar10 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar10) {
        uVar10 = 1;
      }
      uVar14 = uVar18;
      if ((long)uVar18 < 0) {
        uVar14 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar14) {
        uVar14 = 1;
      }
      uVar12 = (long)pvVar3 - (long)param_2;
      if ((long)pvVar3 - (long)param_2 <= (long)uVar18) {
        uVar12 = uVar18;
      }
      uVar18 = (long)pvVar3 + (uVar14 * (uVar12 >> 3) * 8 - (long)puVar20) + 8;
      if ((long)uVar6 <= (long)uVar18) {
        uVar6 = uVar18;
      }
      lVar9 = uVar10 * (uVar6 >> 3) * 8;
      puVar8 = (undefined4 *)((long)puVar20 - 4);
      do {
        lVar15 = lVar9 + -8;
        puVar8[-1] = *(undefined4 *)((long)param_2 + lVar9 + -8);
        *puVar8 = *(undefined4 *)((long)param_2 + lVar9 + -4);
        lVar9 = lVar15;
        puVar8 = puVar8 + -2;
      } while (lVar15 != 0);
    }
    *(undefined4 *)param_2 = *(undefined4 *)param_3;
    *(undefined4 *)((long)pvVar3 + uVar19 * 8 + 4) = *(undefined4 *)((long)param_3 + 4);
    return param_2;
  }
  uVar6 = ((long)puVar20 - (long)pvVar3 >> 3) + 1;
  if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar9 = (long)param_1[2] - (long)pvVar3;
  uVar10 = lVar9 >> 2;
  if (uVar6 <= uVar10) {
    uVar6 = uVar10;
  }
  if (0xffffffffffffffe < (ulong)(lVar9 >> 3)) {
    uVar6 = 0x1fffffffffffffff;
  }
  pvVar4 = pvVar3;
  if (uVar6 == 0) {
    __ptr = (void *)0x0;
    puVar20 = (undefined8 *)(uVar19 << 3);
    pvVar21 = (void *)0x0;
    if (uVar19 == 0) goto LAB_01714e7c;
  }
  else {
    if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __ptr = (void *)FUN_0068b3fc(uVar6 << 3);
    puVar20 = (undefined8 *)((long)__ptr + uVar19 * 8);
    pvVar21 = (void *)((long)__ptr + uVar6 * 8);
    if (uVar19 == uVar6) {
LAB_01714e7c:
      if ((long)uVar18 < 1) {
        uVar19 = (long)uVar18 >> 2;
        if (uVar18 == 0) {
          uVar19 = 1;
        }
        if (uVar19 >> 0x3d != 0) {
                    /* try { // try from 017151c0 to 017151cb has its CatchHandler @ 017151cc */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 01714ff4 to 01714ff7 has its CatchHandler @ 017151cc */
        lVar9 = FUN_0068b3fc(uVar19 << 3);
        puVar20 = (undefined8 *)(lVar9 + (uVar19 & 0x7ffffffffffffffc) * 2);
        pvVar21 = (void *)(lVar9 + uVar19 * 8);
        if (__ptr != (void *)0x0) {
          free(__ptr);
          pvVar4 = (void *)*param_1;
        }
      }
      else {
        uVar6 = uVar19 + 2;
        if (-1 < (long)(uVar19 + 1)) {
          uVar6 = uVar19 + 1;
        }
        puVar20 = (undefined8 *)((long)puVar20 + (uVar6 & 0x3ffffffffffffffe) * -4);
      }
    }
  }
  __n = (long)param_2 - (long)pvVar4;
  puVar7 = puVar20 + 1;
  *puVar20 = *param_3;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar20 - __n),pvVar4,__n);
  }
  puVar5 = (undefined8 *)param_1[1];
  if (puVar5 != param_2) {
    uVar19 = uVar18;
    if ((long)uVar18 < 0) {
      uVar19 = 0xffffffffffffffff;
    }
    uVar6 = (long)pvVar3 - (long)param_2;
    if (0 < (long)uVar19) {
      uVar19 = 1;
    }
    uVar10 = uVar6;
    if ((long)uVar6 <= (long)uVar18) {
      uVar10 = uVar18;
    }
    uVar19 = uVar19 * (uVar10 >> 3);
    uVar10 = (long)puVar5 + (~uVar19 * 8 - (long)pvVar3);
    puVar11 = puVar7;
    if (0x17 < uVar10) {
      uVar14 = uVar18;
      if ((long)uVar18 < 0) {
        uVar14 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar14) {
        uVar14 = 1;
      }
      if ((long)uVar6 <= (long)uVar18) {
        uVar6 = uVar18;
      }
      uVar14 = uVar14 * (uVar6 >> 3);
      uVar18 = (long)puVar5 + (~uVar14 * 8 - (long)pvVar3) >> 3;
      if (((undefined8 *)((long)pvVar3 + (uVar18 + uVar14) * 8 + 8) <= puVar7) ||
         (puVar20 + uVar18 + 2 <= param_2)) {
        uVar18 = (uVar10 >> 3) + 1;
        uVar6 = uVar18 & 0x3ffffffffffffffc;
        puVar11 = (undefined8 *)((long)pvVar3 + uVar19 * 8 + 0x10);
        puVar7 = puVar7 + uVar6;
        puVar13 = puVar20 + 3;
        uVar19 = uVar6;
        do {
          puVar2 = puVar11 + -1;
          uVar22 = puVar11[-2];
          uVar24 = puVar11[1];
          uVar23 = *puVar11;
          puVar11 = puVar11 + 4;
          uVar19 = uVar19 - 4;
          puVar13[-1] = *puVar2;
          puVar13[-2] = uVar22;
          puVar13[1] = uVar24;
          *puVar13 = uVar23;
          puVar13 = puVar13 + 4;
        } while (uVar19 != 0);
        param_2 = param_2 + uVar6;
        puVar11 = puVar7;
        if (uVar18 == uVar6) goto LAB_01714fb8;
      }
    }
    do {
      puVar13 = param_2 + 1;
      puVar7 = puVar11 + 1;
      *puVar11 = *param_2;
      param_2 = puVar13;
      puVar11 = puVar7;
    } while (puVar5 != puVar13);
  }
LAB_01714fb8:
  pvVar3 = (void *)*param_1;
  *param_1 = (ulong)((long)puVar20 - __n);
  param_1[1] = (ulong)puVar7;
  param_1[2] = (ulong)pvVar21;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  return puVar20;
}


// ==== 017151e4  FUN_017151e4  size=328

void FUN_017151e4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 *puVar4;
  void *__ptr;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *local_c8;
  undefined8 *puStack_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  void *local_60;
  void *local_58;
  undefined8 *local_48;
  undefined8 *local_40;
  
  FUN_01715bc8(&local_60,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 01715214 to 0171521f has its CatchHandler @ 0171532c */
  FUN_01717ca8(&local_b0,&local_60);
  puVar4 = local_40;
  local_c8 = (undefined8 *)0x0;
  puStack_c0 = (undefined8 *)0x0;
  local_b8 = (undefined8 *)0x0;
  lVar1 = (long)local_40 - (long)local_48;
  if (lVar1 == 0) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_c8);
    }
                    /* try { // try from 01715238 to 0171532b has its CatchHandler @ 0171533c */
    puStack_c0 = (undefined8 *)FUN_0068b3fc(lVar1);
    local_b8 = puStack_c0 + (lVar1 >> 4) * 2;
    puVar5 = puStack_c0;
    for (puVar6 = local_48; puVar6 != puVar4; puVar6 = puVar6 + 2) {
      uVar7 = *puVar6;
      puVar5[1] = puVar6[1];
      *puVar5 = uVar7;
      puVar5 = puVar5 + 2;
    }
  }
  param_1[1] = uStack_a8;
  *param_1 = local_b0;
  param_1[2] = local_a0;
  param_1[4] = uStack_90;
  param_1[3] = local_98;
  param_1[5] = local_88;
  param_1[7] = uStack_78;
  param_1[6] = local_80;
  param_1[8] = local_70;
  param_1[9] = puStack_c0;
  param_1[10] = puVar5;
  param_1[0xb] = local_b8;
  local_c8 = puStack_c0;
  if (local_48 != (undefined8 *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  pvVar3 = local_60;
  if (local_60 != (void *)0x0) {
    while (pvVar2 = local_58, pvVar2 != pvVar3) {
      __ptr = *(void **)((long)pvVar2 + -0x18);
      local_58 = (void *)((long)pvVar2 + -0x28);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x10) = __ptr;
        free(__ptr);
      }
    }
    local_58 = pvVar3;
    free(local_60);
  }
  return;
}


// ==== 01715418  FUN_01715418  size=1092

void FUN_01715418(long *param_1,long *param_2,ulong param_3)

{
  undefined8 *puVar1;
  uint *puVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 local_70;
  undefined8 uStack_68;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar2 = (uint *)param_2[3];
  uVar4 = (param_2[4] - (long)puVar2 >> 2) - 1;
  if (uVar4 == 0) {
    return;
  }
  if (uVar4 >> 0x3c != 0) {
                    /* try { // try from 01715854 to 0171585f has its CatchHandler @ 01715860 */
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
                    /* try { // try from 01715468 to 0171546b has its CatchHandler @ 01715860 */
  lVar6 = FUN_0068b3fc(uVar4 * 0x10);
  *param_1 = lVar6;
  param_1[1] = lVar6;
  param_1[2] = lVar6 + uVar4 * 0x10;
  uVar9 = (ulong)*puVar2;
  uVar3 = puVar2[1] - *puVar2;
  uVar15 = (ulong)uVar3;
  if ((param_3 & 1) == 0) {
    if (uVar3 - 3 < 2) {
      uVar16 = uVar15 & 0xfffffff8;
      uVar18 = 1;
      uVar10 = uVar3;
      do {
        if (uVar3 != uVar10) goto LAB_01715810;
        if (uVar3 != 0) {
          lVar6 = *param_2;
          uVar10 = (uint)uVar9;
          if (uVar3 < 8) {
            uVar17 = 0;
          }
          else {
            uVar17 = 0;
            if ((!CARRY4(uVar10,(uint)(uVar15 - 1))) &&
               (uVar8 = uVar16, puVar14 = (undefined8 *)&stack0xffffffffffffffa0,
               uVar15 - 1 >> 0x20 == 0)) {
              do {
                puVar19 = (undefined8 *)(lVar6 + uVar9 * 4);
                uVar7 = *puVar19;
                uVar21 = puVar19[3];
                uVar20 = puVar19[2];
                uVar8 = uVar8 - 8;
                uVar9 = (ulong)((int)uVar9 + 8);
                puVar14[-1] = puVar19[1];
                puVar14[-2] = uVar7;
                puVar14[1] = uVar21;
                *puVar14 = uVar20;
                puVar14 = puVar14 + 4;
              } while (uVar8 != 0);
              uVar17 = uVar16;
              if (uVar16 == uVar15) goto LAB_01715688;
            }
          }
          uVar10 = uVar10 + (int)uVar17;
          lVar13 = uVar15 - uVar17;
          puVar12 = (undefined4 *)((long)&local_70 + uVar17 * 4);
          do {
            uVar9 = (ulong)uVar10;
            lVar13 = lVar13 + -1;
            uVar10 = uVar10 + 1;
            *puVar12 = *(undefined4 *)(lVar6 + uVar9 * 4);
            puVar12 = puVar12 + 1;
          } while (lVar13 != 0);
        }
LAB_01715688:
        puVar14 = (undefined8 *)param_1[1];
        if (puVar14 == (undefined8 *)param_1[2]) {
          puVar19 = (undefined8 *)*param_1;
          uVar17 = (long)puVar14 - (long)puVar19 >> 4;
          uVar9 = uVar17 + 1;
          if (uVar9 >> 0x3c != 0) goto LAB_01715840;
          uVar8 = (long)puVar14 - (long)puVar19 >> 3;
          if (uVar9 <= uVar8) {
            uVar9 = uVar8;
          }
          if (0x7fffffffffffffe < uVar17) {
            uVar9 = 0xfffffffffffffff;
          }
          if (uVar9 == 0) {
            lVar6 = 0;
          }
          else {
            if (uVar9 >> 0x3c != 0) goto LAB_01715848;
                    /* try { // try from 017156ec to 017156ef has its CatchHandler @ 01715868 */
            lVar6 = FUN_0068b3fc(uVar9 << 4);
          }
          puVar1 = (undefined8 *)(lVar6 + uVar17 * 0x10);
          puVar1[1] = uStack_68;
          *puVar1 = local_70;
          puVar11 = puVar1;
          if (puVar14 != puVar19) {
            do {
              puVar5 = puVar14 + -1;
              uVar7 = puVar14[-2];
              puVar14 = puVar14 + -2;
              puVar11[-1] = *puVar5;
              puVar11[-2] = uVar7;
              puVar11 = puVar11 + -2;
            } while (puVar19 != puVar14);
            puVar14 = (undefined8 *)*param_1;
          }
          *param_1 = (long)puVar11;
          param_1[1] = (long)(puVar1 + 2);
          param_1[2] = lVar6 + uVar9 * 0x10;
          if (puVar14 != (undefined8 *)0x0) {
            free(puVar14);
          }
        }
        else {
          puVar14[1] = uStack_68;
          *puVar14 = local_70;
          param_1[1] = (long)(puVar14 + 2);
        }
        if (uVar18 == uVar4) {
          return;
        }
        uVar10 = *(uint *)(param_2[3] + uVar18 * 4);
        uVar9 = (ulong)uVar10;
        uVar18 = uVar18 + 1;
        uVar10 = *(int *)(param_2[3] + uVar18 * 4) - uVar10;
      } while (uVar10 - 3 < 2);
    }
  }
  else if (uVar3 - 3 < 2) {
    uVar16 = uVar15 & 0xfffffff8;
    uVar18 = 1;
    uVar10 = uVar3;
    do {
      if (uVar3 != uVar10) {
LAB_01715810:
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 0171581c to 01715827 has its CatchHandler @ 0171586c */
        FUN_019114c0(uVar7,"Can\'t support mesh with different vertices per face");
                    /* try { // try from 01715828 to 0171583f has its CatchHandler @ 01715884 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      if (uVar3 != 0) {
        lVar6 = param_2[6];
        uVar10 = (uint)uVar9;
        if (uVar3 < 8) {
          uVar17 = 0;
        }
        else {
          uVar17 = 0;
          if ((!CARRY4(uVar10,(uint)(uVar15 - 1))) &&
             (uVar8 = uVar16, puVar14 = (undefined8 *)&stack0xffffffffffffffa0,
             uVar15 - 1 >> 0x20 == 0)) {
            do {
              puVar19 = (undefined8 *)(lVar6 + uVar9 * 4);
              uVar7 = *puVar19;
              uVar21 = puVar19[3];
              uVar20 = puVar19[2];
              uVar8 = uVar8 - 8;
              uVar9 = (ulong)((int)uVar9 + 8);
              puVar14[-1] = puVar19[1];
              puVar14[-2] = uVar7;
              puVar14[1] = uVar21;
              *puVar14 = uVar20;
              puVar14 = puVar14 + 4;
            } while (uVar8 != 0);
            uVar17 = uVar16;
            if (uVar16 == uVar15) goto LAB_017154f0;
          }
        }
        uVar10 = uVar10 + (int)uVar17;
        lVar13 = uVar15 - uVar17;
        puVar12 = (undefined4 *)((long)&local_70 + uVar17 * 4);
        do {
          uVar9 = (ulong)uVar10;
          lVar13 = lVar13 + -1;
          uVar10 = uVar10 + 1;
          *puVar12 = *(undefined4 *)(lVar6 + uVar9 * 4);
          puVar12 = puVar12 + 1;
        } while (lVar13 != 0);
      }
LAB_017154f0:
      puVar14 = (undefined8 *)param_1[1];
      if (puVar14 == (undefined8 *)param_1[2]) {
        puVar19 = (undefined8 *)*param_1;
        uVar17 = (long)puVar14 - (long)puVar19 >> 4;
        uVar9 = uVar17 + 1;
        if (uVar9 >> 0x3c != 0) {
LAB_01715840:
                    /* try { // try from 01715840 to 01715853 has its CatchHandler @ 01715880 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        uVar8 = (long)puVar14 - (long)puVar19 >> 3;
        if (uVar9 <= uVar8) {
          uVar9 = uVar8;
        }
        if (0x7fffffffffffffe < uVar17) {
          uVar9 = 0xfffffffffffffff;
        }
        if (uVar9 == 0) {
          lVar6 = 0;
        }
        else {
          if (uVar9 >> 0x3c != 0) {
LAB_01715848:
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 01715554 to 01715557 has its CatchHandler @ 01715864 */
          lVar6 = FUN_0068b3fc(uVar9 << 4);
        }
        puVar1 = (undefined8 *)(lVar6 + uVar17 * 0x10);
        puVar1[1] = uStack_68;
        *puVar1 = local_70;
        puVar11 = puVar1;
        if (puVar14 != puVar19) {
          do {
            puVar5 = puVar14 + -1;
            uVar7 = puVar14[-2];
            puVar14 = puVar14 + -2;
            puVar11[-1] = *puVar5;
            puVar11[-2] = uVar7;
            puVar11 = puVar11 + -2;
          } while (puVar19 != puVar14);
          puVar14 = (undefined8 *)*param_1;
        }
        *param_1 = (long)puVar11;
        param_1[1] = (long)(puVar1 + 2);
        param_1[2] = lVar6 + uVar9 * 0x10;
        if (puVar14 != (undefined8 *)0x0) {
          free(puVar14);
        }
      }
      else {
        puVar14[1] = uStack_68;
        *puVar14 = local_70;
        param_1[1] = (long)(puVar14 + 2);
      }
      if (uVar18 == uVar4) {
        return;
      }
      uVar10 = *(uint *)(param_2[3] + uVar18 * 4);
      uVar9 = (ulong)uVar10;
      uVar18 = uVar18 + 1;
      uVar10 = *(int *)(param_2[3] + uVar18 * 4) - uVar10;
    } while (uVar10 - 3 < 2);
  }
  uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 017157c8 to 017157d3 has its CatchHandler @ 01715870 */
  FUN_019114c0(uVar7,"Can\'t convert mesh to quads or triangles");
                    /* try { // try from 017157d4 to 017157eb has its CatchHandler @ 01715884 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 017158a0  FUN_017158a0  size=496

void FUN_017158a0(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *__ptr;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  void *local_a0;
  void *local_98;
  undefined8 *local_88;
  undefined8 *local_80;
  void *local_70;
  void *local_68;
  void *local_60;
  void *local_58;
  void *local_50;
  void *local_48;
  
  lVar6 = param_2[1] - *param_2 >> 2;
  uVar1 = lVar6 * -0x5555555555555555 + 1;
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  if (lVar6 * -0x5555555555555555 == -1) {
    local_70 = (void *)0x0;
    local_68 = (void *)0x0;
    local_60 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 01715a88 to 01715a8f has its CatchHandler @ 01715ac8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_58);
    }
                    /* try { // try from 01715904 to 01715907 has its CatchHandler @ 01715ac8 */
    local_58 = (void *)FUN_0068b3fc(uVar1 * 8);
    pvVar2 = (void *)((long)local_58 + uVar1 * 8);
    local_48 = pvVar2;
    memset(local_58,0,lVar6 * 0x5555555555555558 + 8);
    local_70 = (void *)0x0;
    local_68 = (void *)0x0;
    local_60 = (void *)0x0;
    local_50 = pvVar2;
                    /* try { // try from 01715934 to 01715937 has its CatchHandler @ 01715a90 */
    local_70 = (void *)FUN_0068b3fc(uVar1 * 4);
    pvVar2 = (void *)((long)local_70 + uVar1 * 4);
    local_60 = pvVar2;
    memset(local_70,0,lVar6 * -0x5555555555555554 + 4);
    local_68 = pvVar2;
  }
                    /* try { // try from 01715958 to 01715973 has its CatchHandler @ 01715ab8 */
  FUN_01715bc8(&local_a0,param_2,param_3,&local_58,&local_70,param_4);
                    /* try { // try from 01715974 to 0171597f has its CatchHandler @ 01715aa8 */
  FUN_01719fe0(&local_c0,&local_a0);
  puVar4 = local_80;
  param_1[1] = uStack_b8;
  *param_1 = local_c0;
  param_1[2] = local_b0;
  param_1[3] = 0;
  lVar6 = (long)local_80 - (long)local_88;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (lVar6 != 0) {
    if (lVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 3);
    }
                    /* try { // try from 017159b4 to 01715a87 has its CatchHandler @ 01715ae0 */
    puVar5 = (undefined8 *)FUN_0068b3fc(lVar6);
    param_1[3] = puVar5;
    param_1[4] = puVar5;
    param_1[5] = puVar5 + (lVar6 >> 4) * 2;
    for (puVar7 = local_88; puVar7 != puVar4; puVar7 = puVar7 + 2) {
      uVar8 = *puVar7;
      puVar5[1] = puVar7[1];
      *puVar5 = uVar8;
      puVar5 = puVar5 + 2;
    }
    param_1[4] = puVar5;
  }
  if (local_88 != (undefined8 *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  pvVar2 = local_a0;
  if (local_a0 != (void *)0x0) {
    while (pvVar3 = local_98, pvVar3 != pvVar2) {
      __ptr = *(void **)((long)pvVar3 + -0x18);
      local_98 = (void *)((long)pvVar3 + -0x28);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x10) = __ptr;
        free(__ptr);
      }
    }
    local_98 = pvVar2;
    free(local_a0);
  }
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}


// ==== 01715bc8  FUN_01715bc8  size=7344

void FUN_01715bc8(long *param_1,long *param_2,ulong *param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  int *piVar11;
  void *pvVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  void *__ptr;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  uint *puVar23;
  uint *puVar24;
  undefined8 *puVar25;
  uint uVar26;
  ulong uVar27;
  ulong uVar28;
  uint *puVar29;
  float *pfVar30;
  int *piVar31;
  int *piVar32;
  uint uVar33;
  undefined8 uVar34;
  undefined4 *puVar35;
  long *plVar36;
  uint uVar37;
  ulong uVar38;
  undefined8 *puVar39;
  int *piVar40;
  uint *puVar41;
  ulong uVar42;
  uint *puVar43;
  long *plVar44;
  ulong unaff_x26;
  undefined2 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  float fVar48;
  ulong local_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  void *local_1e0;
  void *local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  float local_1c0;
  void *local_1b8;
  void *local_1b0;
  undefined8 local_1a8;
  uint *local_1a0;
  uint *local_198;
  uint *local_190;
  int *local_188;
  int *local_180;
  int *local_178;
  void *local_170;
  undefined8 local_168;
  undefined8 local_160;
  ulong uStack_158;
  long *local_150;
  long *local_148;
  undefined8 local_140;
  int *local_138;
  int *local_130;
  int *local_128;
  undefined8 *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  void *local_f0;
  ulong uStack_e8;
  long *local_e0;
  ulong local_d8;
  float local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  void *local_b0;
  void *local_a8;
  
  uVar17 = *param_3;
  uVar27 = param_3[1];
  uVar16 = (param_2[1] - *param_2 >> 2) * -0x5555555555555555;
  FUN_017180b8(&local_b0,param_3,uVar16 & 0xffffffff);
                    /* try { // try from 01715c34 to 01715c3f has its CatchHandler @ 0171789c */
  FUN_00ef1e90(&local_c8,uVar16 & 0xffffffff);
  uVar27 = uVar27 - uVar17;
  uStack_e8 = 0;
  local_f0 = (void *)0x0;
  local_d8 = 0;
  local_e0 = (long *)0x0;
  local_d0 = 1.0;
  local_160 = (void *)((ulong)local_160._4_4_ << 0x20);
  uVar26 = (uint)((long)uVar27 >> 4);
  if (uVar26 != 0) {
    uVar17 = 0;
    do {
      uVar38 = *param_3;
      uVar28 = (ulong)*(uint *)(uVar38 + uVar17 * 0x10);
      puVar35 = (undefined4 *)local_c8[uVar28 * 3 + 1];
      if (puVar35 == (undefined4 *)local_c8[uVar28 * 3 + 2]) {
                    /* try { // try from 01715ce8 to 01715daf has its CatchHandler @ 01717a54 */
        FUN_006c160c(local_c8 + uVar28 * 3,&local_160);
      }
      else {
        *puVar35 = (int)uVar17;
        local_c8[uVar28 * 3 + 1] = puVar35 + 1;
      }
      uVar28 = (ulong)*(uint *)(uVar38 + uVar17 * 0x10 + 4);
      puVar35 = (undefined4 *)local_c8[uVar28 * 3 + 1];
      if (puVar35 == (undefined4 *)local_c8[uVar28 * 3 + 2]) {
        FUN_006c160c(local_c8 + uVar28 * 3,&local_160);
      }
      else {
        *puVar35 = (int)local_160;
        local_c8[uVar28 * 3 + 1] = puVar35 + 1;
      }
      uVar28 = (ulong)*(uint *)(uVar38 + uVar17 * 0x10 + 8);
      puVar35 = (undefined4 *)local_c8[uVar28 * 3 + 1];
      if (puVar35 == (undefined4 *)local_c8[uVar28 * 3 + 2]) {
        FUN_006c160c(local_c8 + uVar28 * 3,&local_160);
      }
      else {
        *puVar35 = (int)local_160;
        local_c8[uVar28 * 3 + 1] = puVar35 + 1;
      }
      uVar28 = (ulong)*(uint *)(uVar38 + uVar17 * 0x10 + 0xc);
      puVar35 = (undefined4 *)local_c8[uVar28 * 3 + 1];
      if (puVar35 == (undefined4 *)local_c8[uVar28 * 3 + 2]) {
        FUN_006c160c(local_c8 + uVar28 * 3,&local_160);
      }
      else {
        *puVar35 = (int)local_160;
        local_c8[uVar28 * 3 + 1] = puVar35 + 1;
      }
      uVar28 = 0;
      do {
        uVar42 = uStack_e8;
        uVar20 = uVar28 + 1;
        lVar19 = uVar38 + uVar17 * 0x10;
        uVar8 = *(uint *)(lVar19 + uVar28 * 4);
        uVar37 = *(uint *)(lVar19 + (uVar20 & 3) * 4);
        uVar33 = uVar8;
        if (uVar8 <= uVar37) {
          uVar33 = uVar37;
        }
        if (uVar8 <= uVar37) {
          uVar37 = uVar8;
        }
        uVar28 = (((ulong)uVar33 * -0x395b586ca42e166b ^ (ulong)uVar33 * -0x395b586ca42e166b >> 0x2f
                  ) * -0x395b586ca42e166b ^ (ulong)uVar37) * -0x395b586ca42e166b + 0xe6546b64;
        if (uStack_e8 == 0) {
LAB_01715ee0:
                    /* try { // try from 01715ee0 to 01715ee7 has its CatchHandler @ 01717b00 */
          plVar44 = (long *)FUN_0068b3fc(0x30);
          plVar44[1] = uVar28;
          plVar44[2] = CONCAT44(uVar33,uVar37);
          plVar44[3] = 0;
          plVar44[4] = 0;
          plVar44[5] = 0;
          *plVar44 = 0;
          if ((uVar42 == 0) || (local_d0 * (float)uVar42 < (float)(local_d8 + 1))) {
            uVar18 = (ulong)(uVar42 < 3 || (uVar42 & uVar42 - 1) != 0) | uVar42 << 1;
            uVar22 = (ulong)((float)(local_d8 + 1) / local_d0);
            if (uVar22 <= uVar18) {
              uVar22 = uVar18;
            }
            if (uVar22 - 1 == 0) {
              uVar22 = 2;
            }
            else if ((uVar22 & uVar22 - 1) != 0) {
                    /* try { // try from 01715f70 to 0171600b has its CatchHandler @ 01717ab0 */
              uVar22 = FUN_018f5d60(uVar22);
              uVar42 = uStack_e8;
            }
            if (uVar42 < uVar22) {
              FUN_007b2304(&local_f0,uVar22);
            }
            else if (uVar22 < uVar42) {
              uVar18 = (ulong)((float)local_d8 / local_d0);
              if ((uVar42 < 3) ||
                 (uVar34 = CONCAT17(POPCOUNT((char)(uVar42 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)(uVar42 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)(uVar42 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)(uVar42 >> 0x20)),
                                                               CONCAT13(POPCOUNT((char)(uVar42 >>
                                                                                       0x18)),
                                                                        CONCAT12(POPCOUNT((char)(
                                                  uVar42 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uVar42 >> 8)),
                                                           POPCOUNT((char)uVar42)))))))),
                 uVar45 = NEON_uaddlv(uVar34,1),
                 1 < (CONCAT62((int6)((ulong)uVar34 >> 0x10),uVar45) & 0xffffffff))) {
                uVar18 = FUN_018f5d60();
              }
              else if (1 < uVar18) {
                uVar18 = 1L << (-LZCOUNT(uVar18 - 1) & 0x3fU);
              }
              if (uVar18 <= uVar22) {
                uVar18 = uVar22;
              }
              if (uVar18 < uVar42) {
                FUN_007b2304(&local_f0);
              }
            }
            uVar42 = uStack_e8;
            if ((uStack_e8 & uStack_e8 - 1) == 0) {
              unaff_x26 = uStack_e8 - 1 & uVar28;
              plVar36 = *(long **)((long)local_f0 + unaff_x26 * 8);
            }
            else {
              unaff_x26 = uVar28;
              if (uVar28 < uStack_e8) goto LAB_0171603c;
              uVar18 = 0;
              if (uStack_e8 != 0) {
                uVar18 = uVar28 / uStack_e8;
              }
              unaff_x26 = uVar28 - uVar18 * uStack_e8;
              plVar36 = *(long **)((long)local_f0 + unaff_x26 * 8);
            }
            if (plVar36 != (long *)0x0) goto LAB_01716048;
LAB_01716068:
            *plVar44 = (long)local_e0;
            *(long ***)((long)local_f0 + unaff_x26 * 8) = &local_e0;
            local_e0 = plVar44;
            if (*plVar44 != 0) {
              uVar28 = *(ulong *)(*plVar44 + 8);
              if ((uVar42 & uVar42 - 1) == 0) {
                uVar28 = uVar28 & uVar42 - 1;
              }
              else if (uVar42 <= uVar28) {
                uVar18 = 0;
                if (uVar42 != 0) {
                  uVar18 = uVar28 / uVar42;
                }
                uVar28 = uVar28 - uVar18 * uVar42;
              }
              plVar36 = (long *)((long)local_f0 + uVar28 * 8);
              goto LAB_017160b0;
            }
          }
          else {
LAB_0171603c:
            plVar36 = *(long **)((long)local_f0 + unaff_x26 * 8);
            if (plVar36 == (long *)0x0) goto LAB_01716068;
LAB_01716048:
            *plVar44 = *plVar36;
LAB_017160b0:
            *plVar36 = (long)plVar44;
          }
          local_d8 = local_d8 + 1;
          puVar35 = (undefined4 *)plVar44[4];
          if (puVar35 != (undefined4 *)plVar44[5]) goto LAB_01715db8;
LAB_017160cc:
                    /* try { // try from 017160d0 to 017160d7 has its CatchHandler @ 01717b00 */
          FUN_006c160c(plVar44 + 3,&local_160);
        }
        else {
          uVar18 = uStack_e8 - 1;
          if ((uStack_e8 & uVar18) == 0) {
            unaff_x26 = uVar28 & uVar18;
            plVar44 = *(long **)((long)local_f0 + unaff_x26 * 8);
            if (plVar44 == (long *)0x0) goto LAB_01715ee0;
            do {
              plVar44 = (long *)*plVar44;
              if ((plVar44 == (long *)0x0) ||
                 ((plVar44[1] != uVar28 && ((plVar44[1] & uVar18) != unaff_x26))))
              goto LAB_01715ee0;
            } while ((*(uint *)(plVar44 + 2) != uVar37) ||
                    (*(uint *)((long)plVar44 + 0x14) != uVar33));
          }
          else {
            unaff_x26 = uVar28;
            if (uStack_e8 <= uVar28) {
              uVar18 = 0;
              if (uStack_e8 != 0) {
                uVar18 = uVar28 / uStack_e8;
              }
              unaff_x26 = uVar28 - uVar18 * uStack_e8;
            }
            plVar44 = *(long **)((long)local_f0 + unaff_x26 * 8);
            if (plVar44 == (long *)0x0) goto LAB_01715ee0;
            do {
              plVar44 = (long *)*plVar44;
              if (plVar44 == (long *)0x0) goto LAB_01715ee0;
              uVar18 = plVar44[1];
              if (uVar18 != uVar28) {
                if (uStack_e8 <= uVar18) {
                  uVar22 = 0;
                  if (uStack_e8 != 0) {
                    uVar22 = uVar18 / uStack_e8;
                  }
                  uVar18 = uVar18 - uVar22 * uStack_e8;
                }
                if (uVar18 != unaff_x26) goto LAB_01715ee0;
              }
            } while ((*(uint *)(plVar44 + 2) != uVar37) ||
                    (*(uint *)((long)plVar44 + 0x14) != uVar33));
          }
          puVar35 = (undefined4 *)plVar44[4];
          if (puVar35 == (undefined4 *)plVar44[5]) goto LAB_017160cc;
LAB_01715db8:
          *puVar35 = (int)local_160;
          plVar44[4] = (long)(puVar35 + 1);
        }
        uVar28 = uVar20;
      } while (uVar20 != 4);
      uVar33 = (int)local_160 + 1;
      uVar17 = (ulong)uVar33;
      local_160 = (void *)CONCAT44(local_160._4_4_,uVar33);
    } while (uVar33 < uVar26);
  }
                    /* try { // try from 017160dc to 017160ef has its CatchHandler @ 01717894 */
  FUN_0171870c(&local_108,param_2,param_4,param_5,param_6);
  puVar39 = local_100;
  puVar15 = local_108;
  local_120 = (undefined8 *)0x0;
  local_118 = (undefined8 *)0x0;
  local_110 = (undefined8 *)0x0;
  if ((long)local_100 - (long)local_108 != 0) {
    lVar19 = (long)local_100 - (long)local_108 >> 3;
    if (0x666666666666666 < (ulong)(lVar19 * -0x3333333333333333)) {
                    /* try { // try from 01717860 to 01717867 has its CatchHandler @ 01717918 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_120);
    }
                    /* try { // try from 01716124 to 01716127 has its CatchHandler @ 01717918 */
    local_120 = (undefined8 *)FUN_0068b3fc();
    local_110 = local_120 + lVar19;
    puVar14 = local_120;
    local_118 = local_120;
    if (puVar15 != puVar39) {
      do {
        puVar25 = puVar14;
        uVar34 = *puVar15;
        *(undefined4 *)(puVar25 + 1) = *(undefined4 *)(puVar15 + 1);
        *puVar25 = uVar34;
                    /* try { // try from 01716160 to 0171616b has its CatchHandler @ 017179a0 */
        FUN_00c3a970(puVar25 + 2,puVar15 + 2);
        puVar15 = puVar15 + 5;
        puVar14 = puVar25 + 5;
      } while (puVar15 != puVar39);
      local_118 = puVar25 + 5;
    }
  }
                    /* try { // try from 0171618c to 01716193 has its CatchHandler @ 0171788c */
  FUN_01718b34(&local_120,uVar26 + (int)uVar16);
  local_138 = (int *)0x0;
  local_130 = (int *)0x0;
  local_128 = (int *)0x0;
  uVar17 = uVar27 >> 4 & 0xffffffff;
  if (uVar17 == 0) {
    if (uVar26 == 0) goto LAB_017168b4;
LAB_017161c8:
    lVar19 = 0;
    local_138 = local_130;
    while( true ) {
      uVar28 = *param_3;
      iVar9 = (int)((ulong)((long)local_118 - (long)local_120) >> 3) * -0x33333333;
      local_188 = (int *)CONCAT44(local_188._4_4_,iVar9);
      if (local_130 == local_128) {
                    /* try { // try from 01716218 to 01716223 has its CatchHandler @ 01717930 */
        FUN_006c160c(&local_138,&local_188);
      }
      else {
        *local_130 = iVar9;
        local_130 = local_130 + 1;
      }
      local_160 = (void *)0x0;
      uStack_158 = uStack_158 & 0xffffffff00000000;
      local_150 = (long *)0x0;
      local_148 = (long *)0x0;
      local_140 = 0;
                    /* try { // try from 01716244 to 017162ab has its CatchHandler @ 01717a5c */
      FUN_01718c90(0x3e800000,&local_160,local_108 + (ulong)*(uint *)(uVar28 + lVar19) * 5);
      FUN_01718c90(0x3e800000,&local_160,local_108 + (ulong)*(uint *)(uVar28 + lVar19 + 4) * 5);
      FUN_01718c90(0x3e800000,&local_160,local_108 + (ulong)*(uint *)(uVar28 + lVar19 + 8) * 5);
      FUN_01718c90(0x3e800000,&local_160,local_108 + (ulong)*(uint *)(uVar28 + lVar19 + 0xc) * 5);
                    /* try { // try from 017162ac to 017162b7 has its CatchHandler @ 01717a0c */
      FUN_01718eac(&local_120,&local_160);
      if (local_150 != (long *)0x0) {
        local_148 = local_150;
        free(local_150);
      }
      if (uVar17 * 0x10 + -0x10 == lVar19) break;
      lVar19 = lVar19 + 0x10;
    }
    local_140 = CONCAT44(local_140._4_4_,0x3f800000);
    uStack_158 = 0;
    local_160 = (void *)0x0;
    local_148 = (long *)0x0;
    local_150 = (long *)0x0;
    if (uVar26 != 0) {
      local_1f8 = 0;
      do {
        uVar38 = 0;
        uVar20 = *param_3;
        do {
          puVar39 = local_118;
          puVar15 = local_120;
          lVar19 = uVar20 + local_1f8 * 0x10;
          uVar8 = *(uint *)(lVar19 + uVar38 * 4);
          uVar38 = uVar38 + 1;
          uVar37 = *(uint *)(lVar19 + (uVar38 & 3) * 4);
          uVar33 = uVar8;
          if (uVar8 <= uVar37) {
            uVar33 = uVar37;
          }
          uVar42 = (ulong)uVar33;
          if (uVar8 <= uVar37) {
            uVar37 = uVar8;
          }
          uVar18 = ((uVar42 * -0x395b586ca42e166b ^ uVar42 * -0x395b586ca42e166b >> 0x2f) *
                    -0x395b586ca42e166b ^ (ulong)uVar37) * -0x395b586ca42e166b + 0xe6546b64;
          if (uStack_158 != 0) {
            uVar34 = CONCAT17(POPCOUNT((char)(uStack_158 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(uStack_158 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(uStack_158 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(uStack_158 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(uStack_158 >> 0x18
                                                                                 )),
                                                                  CONCAT12(POPCOUNT((char)(
                                                  uStack_158 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uStack_158 >> 8)),
                                                           POPCOUNT((char)uStack_158))))))));
            uVar45 = NEON_uaddlv(uVar34,1);
            uVar22 = CONCAT62((int6)((ulong)uVar34 >> 0x10),uVar45) & 0xffffffff;
            if (uVar22 < 2) {
              uVar21 = uVar18 & uStack_158 - 1;
            }
            else {
              uVar21 = uVar18;
              if (uStack_158 <= uVar18) {
                uVar21 = 0;
                if (uStack_158 != 0) {
                  uVar21 = uVar18 / uStack_158;
                }
                uVar21 = uVar18 - uVar21 * uStack_158;
              }
            }
            plVar44 = *(long **)((long)local_160 + uVar21 * 8);
            if ((plVar44 != (long *)0x0) && (plVar44 = (long *)*plVar44, plVar44 != (long *)0x0)) {
              if (uVar22 < 2) {
                do {
                  if (plVar44[1] == uVar18) {
                    if ((*(uint *)(plVar44 + 2) == uVar37) &&
                       (*(uint *)((long)plVar44 + 0x14) == uVar33)) goto LAB_01716340;
                  }
                  else if ((plVar44[1] & uStack_158 - 1) != uVar21) break;
                  plVar44 = (long *)*plVar44;
                } while (plVar44 != (long *)0x0);
              }
              else {
                do {
                  uVar22 = plVar44[1];
                  if (uVar22 == uVar18) {
                    if ((*(uint *)(plVar44 + 2) == uVar37) &&
                       (*(uint *)((long)plVar44 + 0x14) == uVar33)) goto LAB_01716340;
                  }
                  else {
                    if (uStack_158 <= uVar22) {
                      uVar10 = 0;
                      if (uStack_158 != 0) {
                        uVar10 = uVar22 / uStack_158;
                      }
                      uVar22 = uVar22 - uVar10 * uStack_158;
                    }
                    if (uVar22 != uVar21) break;
                  }
                  plVar44 = (long *)*plVar44;
                } while (plVar44 != (long *)0x0);
              }
            }
          }
          if ((uStack_e8 & uStack_e8 - 1) == 0) {
            plVar44 = *(long **)((long)local_f0 + (uStack_e8 - 1 & uVar18) * 8);
            do {
              do {
                plVar44 = (long *)*plVar44;
              } while (plVar44[1] != uVar18);
            } while ((*(uint *)(plVar44 + 2) != uVar37) ||
                    (*(uint *)((long)plVar44 + 0x14) != uVar33));
          }
          else {
            uVar22 = uVar18;
            if (uStack_e8 <= uVar18) {
              uVar22 = 0;
              if (uStack_e8 != 0) {
                uVar22 = uVar18 / uStack_e8;
              }
              uVar22 = uVar18 - uVar22 * uStack_e8;
            }
            plVar44 = *(long **)((long)local_f0 + uVar22 * 8);
            do {
              do {
                plVar44 = (long *)*plVar44;
              } while (plVar44[1] != uVar18);
            } while ((*(uint *)(plVar44 + 2) != uVar37) ||
                    (*(uint *)((long)plVar44 + 0x14) != uVar33));
          }
          local_188 = (int *)0x0;
          local_180 = (int *)((ulong)local_180 & 0xffffffff00000000);
          local_178 = (int *)0x0;
          local_170 = (void *)0x0;
          local_168 = 0;
          if (*(long *)((long)plVar44 + 0x20) - *(long *)((long)plVar44 + 0x18) == 4) {
                    /* try { // try from 0171652c to 01716577 has its CatchHandler @ 01717b08 */
            FUN_01718c90(0x3f000000,&local_188,local_120 + (ulong)uVar37 * 5);
            FUN_01718c90(0x3f000000,&local_188,local_120 + uVar42 * 5);
          }
          else {
            FUN_01718c90(0x3e800000,&local_188,local_120 + (ulong)uVar37 * 5);
            FUN_01718c90(0x3e800000,&local_188,local_120 + uVar42 * 5);
                    /* try { // try from 01716594 to 017165c7 has its CatchHandler @ 01717ad4 */
            FUN_01718c90(0x3e800000,&local_188,
                         local_120 + (ulong)(uint)local_138[**(uint **)((long)plVar44 + 0x18)] * 5);
            FUN_01718c90(0x3e800000,&local_188,
                         local_120 +
                         (ulong)(uint)local_138[*(uint *)(*(long *)((long)plVar44 + 0x18) + 4)] * 5)
            ;
          }
          uVar42 = uStack_158;
          if (uStack_158 == 0) {
LAB_01716690:
                    /* try { // try from 01716690 to 01716697 has its CatchHandler @ 01717ad0 */
            plVar44 = (long *)FUN_0068b3fc(0x20);
            *(int *)(plVar44 + 3) = (int)((ulong)((long)puVar39 - (long)puVar15) >> 3) * -0x33333333
            ;
            plVar44[1] = uVar18;
            plVar44[2] = CONCAT44(uVar33,uVar37);
            *plVar44 = 0;
            if ((uVar42 == 0) || ((float)local_140 * (float)uVar42 < (float)((long)local_148 + 1)))
            {
              uVar28 = (ulong)(uVar42 < 3 || (uVar42 & uVar42 - 1) != 0) | uVar42 << 1;
              uVar22 = (ulong)((float)((long)local_148 + 1) / (float)local_140);
              if (uVar22 <= uVar28) {
                uVar22 = uVar28;
              }
              if (uVar22 - 1 == 0) {
                uVar22 = 2;
              }
              else if ((uVar22 & uVar22 - 1) != 0) {
                    /* try { // try from 01716728 to 017167c3 has its CatchHandler @ 01717aa0 */
                uVar22 = FUN_018f5d60(uVar22);
                uVar42 = uStack_158;
              }
              if (uVar42 < uVar22) {
                FUN_007b2304(&local_160,uVar22);
              }
              else if (uVar22 < uVar42) {
                uVar28 = (ulong)((float)local_148 / (float)local_140);
                if ((uVar42 < 3) ||
                   (uVar34 = CONCAT17(POPCOUNT((char)(uVar42 >> 0x38)),
                                      CONCAT16(POPCOUNT((char)(uVar42 >> 0x30)),
                                               CONCAT15(POPCOUNT((char)(uVar42 >> 0x28)),
                                                        CONCAT14(POPCOUNT((char)(uVar42 >> 0x20)),
                                                                 CONCAT13(POPCOUNT((char)(uVar42 >>
                                                                                         0x18)),
                                                                          CONCAT12(POPCOUNT((char)(
                                                  uVar42 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uVar42 >> 8)),
                                                           POPCOUNT((char)uVar42)))))))),
                   uVar45 = NEON_uaddlv(uVar34,1),
                   1 < (CONCAT62((int6)((ulong)uVar34 >> 0x10),uVar45) & 0xffffffff))) {
                  uVar28 = FUN_018f5d60();
                }
                else if (1 < uVar28) {
                  uVar28 = 1L << (-LZCOUNT(uVar28 - 1) & 0x3fU);
                }
                if (uVar28 <= uVar22) {
                  uVar28 = uVar22;
                }
                if (uVar28 < uVar42) {
                  FUN_007b2304(&local_160);
                }
              }
              uVar42 = uStack_158;
              if ((uStack_158 & uStack_158 - 1) == 0) {
                uVar28 = uStack_158 - 1 & uVar18;
                plVar36 = *(long **)((long)local_160 + uVar28 * 8);
              }
              else {
                uVar28 = uVar18;
                if (uVar18 < uStack_158) goto LAB_017167f4;
                uVar28 = 0;
                if (uStack_158 != 0) {
                  uVar28 = uVar18 / uStack_158;
                }
                uVar28 = uVar18 - uVar28 * uStack_158;
                plVar36 = *(long **)((long)local_160 + uVar28 * 8);
              }
              if (plVar36 != (long *)0x0) goto LAB_01716800;
LAB_01716820:
              *plVar44 = (long)local_150;
              *(long ***)((long)local_160 + uVar28 * 8) = &local_150;
              local_150 = plVar44;
              if (*plVar44 != 0) {
                uVar18 = *(ulong *)(*plVar44 + 8);
                if ((uVar42 & uVar42 - 1) == 0) {
                  uVar18 = uVar18 & uVar42 - 1;
                }
                else if (uVar42 <= uVar18) {
                  uVar22 = 0;
                  if (uVar42 != 0) {
                    uVar22 = uVar18 / uVar42;
                  }
                  uVar18 = uVar18 - uVar22 * uVar42;
                }
                plVar36 = (long *)((long)local_160 + uVar18 * 8);
                goto LAB_0171686c;
              }
            }
            else {
LAB_017167f4:
              plVar36 = *(long **)((long)local_160 + uVar28 * 8);
              if (plVar36 == (long *)0x0) goto LAB_01716820;
LAB_01716800:
              *plVar44 = *plVar36;
LAB_0171686c:
              *plVar36 = (long)plVar44;
            }
            local_148 = (long *)((long)local_148 + 1);
          }
          else {
            uVar22 = uStack_158 - 1;
            if ((uStack_158 & uVar22) == 0) {
              uVar28 = uVar22 & uVar18;
              plVar44 = *(long **)((long)local_160 + uVar28 * 8);
              if (plVar44 == (long *)0x0) goto LAB_01716690;
              do {
                plVar44 = (long *)*plVar44;
                if ((plVar44 == (long *)0x0) ||
                   ((plVar44[1] != uVar18 && ((plVar44[1] & uVar22) != uVar28)))) goto LAB_01716690;
              } while ((*(uint *)(plVar44 + 2) != uVar37) ||
                      (*(uint *)((long)plVar44 + 0x14) != uVar33));
            }
            else {
              uVar28 = uVar18;
              if (uStack_158 <= uVar18) {
                uVar28 = 0;
                if (uStack_158 != 0) {
                  uVar28 = uVar18 / uStack_158;
                }
                uVar28 = uVar18 - uVar28 * uStack_158;
              }
              plVar44 = *(long **)((long)local_160 + uVar28 * 8);
              if (plVar44 == (long *)0x0) goto LAB_01716690;
              do {
                plVar44 = (long *)*plVar44;
                if (plVar44 == (long *)0x0) goto LAB_01716690;
                uVar22 = plVar44[1];
                if (uVar22 != uVar18) {
                  if (uStack_158 <= uVar22) {
                    uVar21 = 0;
                    if (uStack_158 != 0) {
                      uVar21 = uVar22 / uStack_158;
                    }
                    uVar22 = uVar22 - uVar21 * uStack_158;
                  }
                  if (uVar22 != uVar28) goto LAB_01716690;
                }
              } while ((*(uint *)(plVar44 + 2) != uVar37) ||
                      (*(uint *)((long)plVar44 + 0x14) != uVar33));
            }
          }
                    /* try { // try from 0171687c to 01716887 has its CatchHandler @ 01717b08 */
          FUN_01718eac(&local_120,&local_188);
          if (local_178 != (int *)0x0) {
            local_170 = local_178;
            free(local_178);
          }
LAB_01716340:
        } while (uVar38 != 4);
        local_1f8 = local_1f8 + 1;
      } while (local_1f8 != uVar17);
    }
  }
  else {
                    /* try { // try from 017161ac to 017161af has its CatchHandler @ 0171787c */
    local_130 = (int *)FUN_0068b3fc(uVar17 << 2);
    local_128 = local_130 + uVar17;
    if (uVar26 != 0) goto LAB_017161c8;
LAB_017168b4:
    uStack_158 = 0;
    local_160 = (void *)0x0;
    local_148 = (long *)0x0;
    local_150 = (long *)0x0;
    local_140 = CONCAT44(local_140._4_4_,0x3f800000);
    local_138 = local_130;
  }
                    /* try { // try from 017168c4 to 017168cb has its CatchHandler @ 01717884 */
  local_1a0 = (uint *)FUN_0068b3fc(0x28);
  local_190 = local_1a0 + 10;
  if ((int)uVar16 != 0) {
    uVar28 = 0;
    local_198 = local_1a0;
    do {
      local_188 = (int *)0x0;
      local_180 = (int *)((ulong)local_180 & 0xffffffff00000000);
      local_178 = (int *)0x0;
      local_170 = (void *)0x0;
      local_168 = 0;
      puVar23 = (uint *)local_c8[uVar28 * 3];
      puVar29 = (uint *)(local_c8 + uVar28 * 3)[1];
      uVar38 = (long)puVar29 - (long)puVar23;
      uVar20 = uVar38 >> 2;
      fVar48 = (float)(uVar20 & 0xffffffff);
      if (uVar38 != 0) {
        do {
          uVar38 = (ulong)*puVar23;
          uVar42 = *param_3;
                    /* try { // try from 01716a10 to 01716a1b has its CatchHandler @ 01717ad8 */
          FUN_01718c90(1.0 / fVar48,&local_188,local_120 + (ulong)(uint)local_138[uVar38] * 5);
          puVar1 = (uint *)(uVar42 + uVar38 * 0x10);
          if (uVar28 == *puVar1) {
            if (local_198 == local_190) {
                    /* try { // try from 01716a4c to 01716bb3 has its CatchHandler @ 01717adc */
              FUN_006c160c(&local_1a0);
            }
            else {
              *local_198 = puVar1[1];
              local_198 = local_198 + 1;
            }
            if (local_198 == local_190) {
              FUN_006c160c(&local_1a0);
            }
            else {
              *local_198 = *(uint *)(uVar42 + uVar38 * 0x10 + 0xc);
              local_198 = local_198 + 1;
            }
          }
          puVar41 = puVar1 + 1;
          if (uVar28 == *puVar41) {
            if (local_198 == local_190) {
              FUN_006c160c(&local_1a0);
              if (local_198 == local_190) goto LAB_01716ae4;
            }
            else {
              puVar43 = local_198 + 1;
              *local_198 = *(uint *)(uVar42 + uVar38 * 0x10 + 8);
              local_198 = puVar43;
              if (puVar43 == local_190) {
LAB_01716ae4:
                FUN_006c160c(&local_1a0,puVar1);
                goto LAB_01716af0;
              }
            }
            *local_198 = *puVar1;
            local_198 = local_198 + 1;
          }
LAB_01716af0:
          lVar19 = uVar42 + uVar38 * 0x10;
          puVar43 = (uint *)(lVar19 + 8);
          if (uVar28 == *puVar43) {
            if (local_198 == local_190) {
              FUN_006c160c(&local_1a0);
              if (local_198 == local_190) goto LAB_01716b50;
            }
            else {
              puVar24 = local_198 + 1;
              *local_198 = *(uint *)(lVar19 + 0xc);
              local_198 = puVar24;
              if (puVar24 == local_190) {
LAB_01716b50:
                FUN_006c160c(&local_1a0,puVar41);
                goto LAB_01716b5c;
              }
            }
            *local_198 = *puVar41;
            local_198 = local_198 + 1;
          }
LAB_01716b5c:
          if (uVar28 == *(uint *)(lVar19 + 0xc)) {
            if (local_198 == local_190) {
              FUN_006c160c(&local_1a0,puVar1);
              if (local_198 != local_190) goto LAB_017169d8;
            }
            else {
              puVar41 = local_198 + 1;
              *local_198 = *puVar1;
              local_198 = puVar41;
              if (puVar41 != local_190) {
LAB_017169d8:
                *local_198 = *puVar43;
                local_198 = local_198 + 1;
                goto LAB_017169e4;
              }
            }
            FUN_006c160c(&local_1a0,puVar43);
          }
LAB_017169e4:
          puVar23 = puVar23 + 1;
        } while (puVar29 != puVar23);
      }
                    /* try { // try from 01716964 to 0171696b has its CatchHandler @ 01717a08 */
      FUN_018f3780(local_1a0,local_198,&local_1c8);
      puVar23 = local_1a0;
      puVar29 = local_1a0;
      if (local_1a0 != local_198) {
        do {
          puVar23 = puVar29;
          puVar29 = puVar23 + 1;
          if (local_198 == puVar29) goto LAB_01716bd0;
        } while (*puVar23 != *puVar29);
      }
      if (puVar23 != local_198) {
        puVar29 = puVar23 + 2;
        if (puVar29 != local_198) {
          uVar33 = *puVar23;
          do {
            uVar37 = *puVar29;
            if (uVar33 != uVar37) {
              puVar23 = puVar23 + 1;
              *puVar23 = uVar37;
            }
            puVar29 = puVar29 + 1;
            uVar33 = uVar37;
          } while (local_198 != puVar29);
        }
        if (puVar23 + 1 != local_198) {
          local_198 = puVar23 + 1;
        }
      }
LAB_01716bd0:
      puVar23 = local_198;
      uVar33 = (uint)uVar28;
      if ((*(ulong *)((long)local_b0 + (uVar28 >> 3 & 0x1ffffffffffffff8)) >> (uVar28 & 0x3f) & 1)
          == 0) {
        local_1c8 = 0;
        local_1c0 = 0.0;
        lVar19 = (long)local_198 - (long)local_1a0;
        local_1b8 = (void *)0x0;
        local_1b0 = (void *)0x0;
        local_1a8 = 0;
        if (lVar19 != 0) {
          puVar29 = local_1a0;
          do {
            uVar8 = *puVar29;
            uVar37 = uVar8;
            if (uVar28 <= uVar8) {
              uVar37 = uVar33;
            }
            uVar3 = uVar33;
            if (uVar28 <= uVar8) {
              uVar3 = uVar8;
            }
            uVar38 = (((ulong)uVar3 * -0x395b586ca42e166b ^
                      (ulong)uVar3 * -0x395b586ca42e166b >> 0x2f) * -0x395b586ca42e166b ^
                     (ulong)uVar37) * -0x395b586ca42e166b + 0xe6546b64;
            if ((uStack_158 & uStack_158 - 1) == 0) {
              plVar44 = *(long **)((long)local_160 + (uVar38 & uStack_158 - 1) * 8);
              do {
                do {
                  plVar44 = (long *)*plVar44;
                } while (plVar44[1] != uVar38);
              } while ((*(uint *)(plVar44 + 2) != uVar37) ||
                      (*(uint *)((long)plVar44 + 0x14) != uVar3));
            }
            else {
              uVar42 = uVar38;
              if (uStack_158 <= uVar38) {
                uVar42 = 0;
                if (uStack_158 != 0) {
                  uVar42 = uVar38 / uStack_158;
                }
                uVar42 = uVar38 - uVar42 * uStack_158;
              }
              plVar44 = *(long **)((long)local_160 + uVar42 * 8);
              do {
                do {
                  plVar44 = (long *)*plVar44;
                } while (plVar44[1] != uVar38);
              } while ((*(uint *)(plVar44 + 2) != uVar37) ||
                      (*(uint *)((long)plVar44 + 0x14) != uVar3));
            }
                    /* try { // try from 01716e9c to 01716ea7 has its CatchHandler @ 01717a80 */
            FUN_01718c90(1.0 / (float)(ulong)(lVar19 >> 2),&local_1c8,
                         local_120 + (ulong)*(uint *)((long)plVar44 + 0x18) * 5);
            puVar29 = puVar29 + 1;
          } while (puVar29 != puVar23);
        }
        local_1f0 = 0;
        local_1e8 = 0;
        local_1e0 = (void *)0x0;
        local_1d8 = (void *)0x0;
        local_1d0 = 0;
                    /* try { // try from 01716ec4 to 01716f3f has its CatchHandler @ 01717a14 */
        FUN_01718c90(1.0 / fVar48,&local_1f0,&local_188);
        FUN_01718c90(2.0 / fVar48,&local_1f0,&local_1c8);
        FUN_01718c90((float)((int)uVar20 - 3) / fVar48,&local_1f0,local_108 + uVar28 * 5);
        puVar15 = local_120 + uVar28 * 5;
        *(undefined4 *)puVar15 = (undefined4)local_1f0;
        *(undefined4 *)((long)puVar15 + 4) = local_1f0._4_4_;
        *(undefined4 *)(puVar15 + 1) = local_1e8;
        if (puVar15 != &local_1f0) {
          FUN_00e7d0d0(local_120 + uVar28 * 5 + 2,local_1e0,local_1d8);
        }
        if (local_1e0 != (void *)0x0) {
          local_1d8 = local_1e0;
          free(local_1e0);
        }
      }
      else {
        local_1c8 = 0;
        local_1c0 = 0.0;
        local_1b8 = (void *)0x0;
        local_1b0 = (void *)0x0;
        local_1a8 = 0;
        if (local_1a0 == local_198) {
          uVar37 = 0;
          local_1c0 = 0.0;
          local_1c8 = 0;
        }
        else {
          uVar37 = 0;
          puVar29 = local_1a0;
          do {
            uVar3 = *puVar29;
            uVar8 = uVar3;
            if (uVar28 <= uVar3) {
              uVar8 = uVar33;
            }
            uVar2 = uVar33;
            if (uVar28 <= uVar3) {
              uVar2 = uVar3;
            }
            uVar38 = (((ulong)uVar2 * -0x395b586ca42e166b ^
                      (ulong)uVar2 * -0x395b586ca42e166b >> 0x2f) * -0x395b586ca42e166b ^
                     (ulong)uVar8) * -0x395b586ca42e166b + 0xe6546b64;
            if ((uStack_e8 & uStack_e8 - 1) == 0) {
              plVar44 = *(long **)((long)local_f0 + (uVar38 & uStack_e8 - 1) * 8);
              do {
                do {
                  plVar44 = (long *)*plVar44;
                } while (plVar44[1] != uVar38);
              } while ((*(uint *)(plVar44 + 2) != uVar8) ||
                      (*(uint *)((long)plVar44 + 0x14) != uVar2));
            }
            else {
              uVar20 = uVar38;
              if (uStack_e8 <= uVar38) {
                uVar20 = 0;
                if (uStack_e8 != 0) {
                  uVar20 = uVar38 / uStack_e8;
                }
                uVar20 = uVar38 - uVar20 * uStack_e8;
              }
              plVar44 = *(long **)((long)local_f0 + uVar20 * 8);
              do {
                do {
                  plVar44 = (long *)*plVar44;
                } while (plVar44[1] != uVar38);
              } while ((*(uint *)(plVar44 + 2) != uVar8) ||
                      (*(uint *)((long)plVar44 + 0x14) != uVar2));
            }
            if (*(long *)((long)plVar44 + 0x20) - *(long *)((long)plVar44 + 0x18) == 4) {
              if ((uStack_158 & uStack_158 - 1) == 0) {
                plVar44 = *(long **)((long)local_160 + (uStack_158 - 1 & uVar38) * 8);
                do {
                  do {
                    plVar44 = (long *)*plVar44;
                  } while (plVar44[1] != uVar38);
                } while ((*(uint *)(plVar44 + 2) != uVar8) ||
                        (*(uint *)((long)plVar44 + 0x14) != uVar2));
              }
              else {
                uVar20 = uVar38;
                if (uStack_158 <= uVar38) {
                  uVar20 = 0;
                  if (uStack_158 != 0) {
                    uVar20 = uVar38 / uStack_158;
                  }
                  uVar20 = uVar38 - uVar20 * uStack_158;
                }
                plVar44 = *(long **)((long)local_160 + uVar20 * 8);
                do {
                  do {
                    plVar44 = (long *)*plVar44;
                  } while (plVar44[1] != uVar38);
                } while ((*(uint *)(plVar44 + 2) != uVar8) ||
                        (*(uint *)((long)plVar44 + 0x14) != uVar2));
              }
                    /* try { // try from 01716d84 to 01716d8f has its CatchHandler @ 01717a70 */
              FUN_01718c90(0x3f800000,&local_1c8,
                           local_120 + (ulong)*(uint *)((long)plVar44 + 0x18) * 5);
              uVar37 = uVar37 + 1;
            }
            puVar29 = puVar29 + 1;
          } while (puVar29 != puVar23);
        }
        fVar48 = 1.0 / (float)uVar37;
        local_1c8 = CONCAT44((float)((ulong)local_1c8 >> 0x20) * fVar48,(float)local_1c8 * fVar48);
        local_1c0 = fVar48 * local_1c0;
        if (local_1b8 != local_1b0) {
          uVar38 = (long)local_1b0 + (-8 - (long)local_1b8);
          pvVar12 = local_1b8;
          if (0xf < uVar38) {
            uVar38 = (uVar38 >> 3) + 1;
            uVar42 = uVar38 & 0x3ffffffffffffffe;
            pfVar30 = (float *)((long)local_1b8 + 0xc);
            uVar20 = uVar42;
            do {
              uVar20 = uVar20 - 2;
              pfVar30[-2] = fVar48 * pfVar30[-2];
              *pfVar30 = fVar48 * *pfVar30;
              pfVar30 = pfVar30 + 4;
            } while (uVar20 != 0);
            pvVar12 = (void *)((long)local_1b8 + uVar42 * 8);
            if (uVar38 == uVar42) goto LAB_01716ff4;
          }
          do {
            *(float *)((long)pvVar12 + 4) = fVar48 * *(float *)((long)pvVar12 + 4);
            pvVar12 = (void *)((long)pvVar12 + 8);
          } while (local_1b0 != pvVar12);
        }
LAB_01716ff4:
        local_1f0 = 0;
        local_1e8 = 0;
        local_1e0 = (void *)0x0;
        local_1d8 = (void *)0x0;
        local_1d0 = 0;
                    /* try { // try from 01717004 to 0171702b has its CatchHandler @ 01717a10 */
        FUN_01718c90(0x3f000000,&local_1f0,&local_1c8);
        FUN_01718c90(0x3f000000,&local_1f0,local_108 + uVar28 * 5);
        puVar15 = local_120;
        puVar39 = local_120 + uVar28 * 5;
        uVar46 = *(undefined4 *)puVar39;
        uVar47 = local_1f0._4_4_;
        *(undefined4 *)puVar39 = (undefined4)local_1f0;
        local_1f0 = CONCAT44(*(undefined4 *)((long)puVar39 + 4),uVar46);
        *(undefined4 *)((long)puVar39 + 4) = uVar47;
        uVar47 = *(undefined4 *)(puVar39 + 1);
        *(undefined4 *)(puVar39 + 1) = local_1e8;
        puVar14 = puVar39 + 2;
        pvVar12 = (void *)*puVar14;
        local_1e8 = uVar47;
        if (pvVar12 != (void *)0x0) {
          local_120[uVar28 * 5 + 3] = pvVar12;
          free(pvVar12);
          *puVar14 = 0;
          puVar39[3] = 0;
          puVar39[4] = 0;
        }
        *puVar14 = local_1e0;
        puVar15[uVar28 * 5 + 3] = local_1d8;
        puVar15[uVar28 * 5 + 4] = local_1d0;
      }
      if (local_1b8 != (void *)0x0) {
        local_1b0 = local_1b8;
        free(local_1b8);
      }
      local_198 = local_1a0;
      if (local_178 != (int *)0x0) {
        local_170 = local_178;
        free(local_178);
      }
      uVar28 = uVar28 + 1;
    } while (uVar28 != (uVar16 & 0xffffffff));
    if (local_1a0 == (uint *)0x0) goto LAB_017170e0;
  }
  local_198 = local_1a0;
  free(local_1a0);
LAB_017170e0:
  local_188 = (int *)0x0;
  local_180 = (int *)0x0;
  local_178 = (int *)0x0;
  uVar27 = uVar27 >> 2 & 0xfffffffc;
  if (uVar27 != 0) {
                    /* try { // try from 017170fc to 017170ff has its CatchHandler @ 01717878 */
    local_188 = (int *)FUN_0068b3fc(uVar27 << 4);
    local_178 = local_188 + uVar27 * 4;
  }
  local_180 = local_188;
  if (uVar26 != 0) {
    uVar27 = 0;
    do {
      piVar31 = local_178;
      piVar40 = local_180;
      iVar9 = local_138[uVar27];
      puVar23 = (uint *)(*param_3 + uVar27 * 0x10);
      uVar33 = *puVar23;
      uVar37 = puVar23[1];
      uVar26 = uVar33;
      uVar8 = uVar37;
      if (uVar33 <= uVar37) {
        uVar26 = uVar37;
        uVar8 = uVar33;
      }
      lVar19 = FUN_01719098(&local_160,uVar8,uVar26);
      iVar4 = *(int *)(lVar19 + 0x18);
      uVar8 = puVar23[2];
      uVar26 = uVar37;
      uVar3 = uVar8;
      if (uVar37 <= uVar8) {
        uVar26 = uVar8;
        uVar3 = uVar37;
      }
      lVar19 = FUN_01719098(&local_160,uVar3,uVar26);
      iVar5 = *(int *)(lVar19 + 0x18);
      uVar37 = puVar23[3];
      uVar26 = uVar8;
      uVar3 = uVar37;
      if (uVar8 <= uVar37) {
        uVar26 = uVar37;
        uVar3 = uVar8;
      }
      lVar19 = FUN_01719098(&local_160,uVar3,uVar26);
      iVar6 = *(int *)(lVar19 + 0x18);
      uVar26 = uVar37;
      uVar8 = uVar33;
      if (uVar37 <= uVar33) {
        uVar26 = uVar33;
        uVar8 = uVar37;
      }
      lVar19 = FUN_01719098(&local_160,uVar8,uVar26);
      piVar32 = local_188;
      iVar7 = *(int *)(lVar19 + 0x18);
      if (piVar40 < piVar31) {
        piVar40[2] = uVar33;
        piVar40[3] = iVar4;
        local_180 = piVar40 + 4;
        *piVar40 = iVar9;
        piVar40[1] = iVar7;
      }
      else {
        lVar19 = (long)piVar40 - (long)local_188 >> 4;
        uVar16 = lVar19 + 1;
        if (uVar16 >> 0x3c != 0) {
                    /* try { // try from 01717820 to 01717827 has its CatchHandler @ 017179e8 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_188);
        }
        lVar13 = (long)piVar31 - (long)local_188;
        uVar28 = lVar13 >> 3;
        if (uVar16 <= uVar28) {
          uVar16 = uVar28;
        }
        if (0x7fffffffffffffe < (ulong)(lVar13 >> 4)) {
          uVar16 = 0xfffffffffffffff;
        }
        if (uVar16 == 0) {
          lVar13 = 0;
        }
        else {
          if (uVar16 >> 0x3c != 0) {
                    /* try { // try from 01717854 to 0171785f has its CatchHandler @ 017179e8 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 01717250 to 01717253 has its CatchHandler @ 01717924 */
          lVar13 = FUN_0068b3fc(uVar16 << 4);
        }
        local_180 = (int *)(lVar13 + lVar19 * 0x10);
        local_180[2] = uVar33;
        local_180[3] = iVar4;
        *local_180 = iVar9;
        local_180[1] = iVar7;
        piVar31 = local_180;
        piVar11 = piVar40;
        for (; piVar40 != piVar32; piVar40 = piVar40 + -4) {
          uVar34 = *(undefined8 *)(piVar40 + -4);
          *(undefined8 *)(piVar31 + -2) = *(undefined8 *)(piVar40 + -2);
          *(undefined8 *)(piVar31 + -4) = uVar34;
          piVar31 = piVar31 + -4;
          piVar11 = local_188;
        }
        local_178 = (int *)(lVar13 + uVar16 * 0x10);
        local_180 = local_180 + 4;
        local_188 = piVar31;
        if (piVar11 != (int *)0x0) {
          free(piVar11);
        }
      }
      piVar40 = local_180;
      piVar31 = local_188;
      uVar26 = puVar23[1];
      if (local_180 < local_178) {
        local_180[2] = uVar26;
        local_180[3] = iVar5;
        *local_180 = iVar9;
        local_180[1] = iVar4;
        local_180 = local_180 + 4;
      }
      else {
        lVar19 = (long)local_180 - (long)local_188 >> 4;
        uVar16 = lVar19 + 1;
        if (uVar16 >> 0x3c != 0) {
                    /* try { // try from 01717828 to 0171782f has its CatchHandler @ 017179ec */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_188);
        }
        uVar28 = (long)local_178 - (long)local_188 >> 3;
        if (uVar16 <= uVar28) {
          uVar16 = uVar28;
        }
        if (0x7fffffffffffffe < (ulong)((long)local_178 - (long)local_188 >> 4)) {
          uVar16 = 0xfffffffffffffff;
        }
        if (uVar16 == 0) {
          lVar13 = 0;
        }
        else {
          if (uVar16 >> 0x3c != 0) {
                    /* try { // try from 01717848 to 01717853 has its CatchHandler @ 017179ec */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 01717340 to 01717343 has its CatchHandler @ 01717928 */
          lVar13 = FUN_0068b3fc(uVar16 << 4);
        }
        local_180 = (int *)(lVar13 + lVar19 * 0x10);
        *local_180 = iVar9;
        local_180[1] = iVar4;
        local_180[2] = uVar26;
        local_180[3] = iVar5;
        piVar32 = local_180;
        piVar11 = piVar40;
        for (; piVar40 != piVar31; piVar40 = piVar40 + -4) {
          uVar34 = *(undefined8 *)(piVar40 + -4);
          *(undefined8 *)(piVar32 + -2) = *(undefined8 *)(piVar40 + -2);
          *(undefined8 *)(piVar32 + -4) = uVar34;
          piVar32 = piVar32 + -4;
          piVar11 = local_188;
        }
        local_178 = (int *)(lVar13 + uVar16 * 0x10);
        local_180 = local_180 + 4;
        local_188 = piVar32;
        if (piVar11 != (int *)0x0) {
          free(piVar11);
        }
      }
      piVar40 = local_180;
      piVar31 = local_188;
      uVar26 = puVar23[2];
      if (local_180 < local_178) {
        *local_180 = iVar9;
        local_180[1] = iVar5;
        local_180[2] = uVar26;
        local_180[3] = iVar6;
        local_180 = local_180 + 4;
      }
      else {
        lVar19 = (long)local_180 - (long)local_188 >> 4;
        uVar16 = lVar19 + 1;
        if (uVar16 >> 0x3c != 0) {
                    /* try { // try from 01717810 to 01717817 has its CatchHandler @ 017179f0 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_188);
        }
        uVar28 = (long)local_178 - (long)local_188 >> 3;
        if (uVar16 <= uVar28) {
          uVar16 = uVar28;
        }
        if (0x7fffffffffffffe < (ulong)((long)local_178 - (long)local_188 >> 4)) {
          uVar16 = 0xfffffffffffffff;
        }
        if (uVar16 == 0) {
          lVar13 = 0;
        }
        else {
          if (uVar16 >> 0x3c != 0) {
                    /* try { // try from 0171783c to 01717847 has its CatchHandler @ 017179f0 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 01717428 to 0171742b has its CatchHandler @ 0171792c */
          lVar13 = FUN_0068b3fc(uVar16 << 4);
        }
        local_180 = (int *)(lVar13 + lVar19 * 0x10);
        *local_180 = iVar9;
        local_180[1] = iVar5;
        local_180[2] = uVar26;
        local_180[3] = iVar6;
        piVar32 = local_180;
        piVar11 = piVar40;
        for (; piVar40 != piVar31; piVar40 = piVar40 + -4) {
          uVar34 = *(undefined8 *)(piVar40 + -4);
          *(undefined8 *)(piVar32 + -2) = *(undefined8 *)(piVar40 + -2);
          *(undefined8 *)(piVar32 + -4) = uVar34;
          piVar32 = piVar32 + -4;
          piVar11 = local_188;
        }
        local_178 = (int *)(lVar13 + uVar16 * 0x10);
        local_180 = local_180 + 4;
        local_188 = piVar32;
        if (piVar11 != (int *)0x0) {
          free(piVar11);
        }
      }
      piVar40 = local_180;
      piVar31 = local_188;
      uVar26 = puVar23[3];
      if (local_180 < local_178) {
        *local_180 = iVar9;
        local_180[1] = iVar6;
        local_180[2] = uVar26;
        local_180[3] = iVar7;
        local_180 = local_180 + 4;
      }
      else {
        lVar19 = (long)local_180 - (long)local_188 >> 4;
        uVar16 = lVar19 + 1;
        if (uVar16 >> 0x3c != 0) {
                    /* try { // try from 01717818 to 0171781f has its CatchHandler @ 017179f4 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_188);
        }
        uVar28 = (long)local_178 - (long)local_188 >> 3;
        if (uVar16 <= uVar28) {
          uVar16 = uVar28;
        }
        if (0x7fffffffffffffe < (ulong)((long)local_178 - (long)local_188 >> 4)) {
          uVar16 = 0xfffffffffffffff;
        }
        if (uVar16 == 0) {
          lVar13 = 0;
        }
        else {
          if (uVar16 >> 0x3c != 0) {
                    /* try { // try from 01717830 to 0171783b has its CatchHandler @ 017179f4 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 01717504 to 01717507 has its CatchHandler @ 01717920 */
          lVar13 = FUN_0068b3fc(uVar16 << 4);
        }
        local_180 = (int *)(lVar13 + lVar19 * 0x10);
        *local_180 = iVar9;
        local_180[1] = iVar6;
        local_180[2] = uVar26;
        local_180[3] = iVar7;
        piVar32 = local_180;
        piVar11 = piVar40;
        for (; piVar40 != piVar31; piVar40 = piVar40 + -4) {
          uVar34 = *(undefined8 *)(piVar40 + -4);
          *(undefined8 *)(piVar32 + -2) = *(undefined8 *)(piVar40 + -2);
          *(undefined8 *)(piVar32 + -4) = uVar34;
          piVar32 = piVar32 + -4;
          piVar11 = local_188;
        }
        local_178 = (int *)(lVar13 + uVar16 * 0x10);
        local_180 = local_180 + 4;
        local_188 = piVar32;
        if (piVar11 != (int *)0x0) {
          free(piVar11);
        }
      }
      uVar27 = uVar27 + 1;
    } while (uVar27 != uVar17);
  }
  puVar39 = local_118;
  puVar15 = local_120;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((long)local_118 - (long)local_120 != 0) {
    lVar19 = (long)local_118 - (long)local_120 >> 3;
    if (0x666666666666666 < (ulong)(lVar19 * -0x3333333333333333)) {
                    /* try { // try from 01717868 to 0171786f has its CatchHandler @ 01717910 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 017175b4 to 017175b7 has its CatchHandler @ 01717910 */
    puVar14 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar14;
    param_1[1] = (long)puVar14;
    param_1[2] = (long)(puVar14 + lVar19);
    if (puVar15 != puVar39) {
      do {
        puVar25 = puVar14;
        uVar34 = *puVar15;
        *(undefined4 *)(puVar25 + 1) = *(undefined4 *)(puVar15 + 1);
        *puVar25 = uVar34;
                    /* try { // try from 017175ec to 017175f7 has its CatchHandler @ 01717938 */
        FUN_00c3a970(puVar25 + 2,puVar15 + 2);
        puVar15 = puVar15 + 5;
        puVar14 = puVar25 + 5;
      } while (puVar15 != puVar39);
      puVar14 = puVar25 + 5;
    }
    param_1[1] = (long)puVar14;
  }
  piVar31 = local_180;
  piVar40 = local_188;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  lVar19 = (long)local_180 - (long)local_188;
  if (lVar19 != 0) {
    if (lVar19 < 0) {
                    /* try { // try from 01717870 to 01717877 has its CatchHandler @ 017178ac */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 3);
    }
                    /* try { // try from 0171762c to 01717633 has its CatchHandler @ 017178ac */
    puVar15 = (undefined8 *)FUN_0068b3fc(lVar19);
    param_1[3] = (long)puVar15;
    param_1[4] = (long)puVar15;
    param_1[5] = (long)(puVar15 + (lVar19 >> 4) * 2);
    for (piVar32 = piVar40; piVar32 != piVar31; piVar32 = piVar32 + 4) {
      uVar34 = *(undefined8 *)piVar32;
      puVar15[1] = *(undefined8 *)(piVar32 + 2);
      *puVar15 = uVar34;
      puVar15 = puVar15 + 2;
    }
    param_1[4] = (long)puVar15;
  }
  pvVar12 = local_160;
  plVar44 = local_150;
  if (piVar40 != (int *)0x0) {
    local_180 = piVar40;
    free(piVar40);
    pvVar12 = local_160;
    plVar44 = local_150;
  }
  while (plVar44 != (long *)0x0) {
    plVar36 = (long *)*plVar44;
    local_160 = pvVar12;
    free(plVar44);
    pvVar12 = local_160;
    plVar44 = plVar36;
  }
  local_160 = (void *)0x0;
  if (pvVar12 != (void *)0x0) {
    free(pvVar12);
  }
  if (local_138 != (int *)0x0) {
    local_130 = local_138;
    free(local_138);
  }
  puVar15 = local_120;
  puVar39 = local_118;
  if (local_120 != (undefined8 *)0x0) {
    while (puVar14 = puVar39, puVar14 != puVar15) {
      pvVar12 = (void *)puVar14[-3];
      puVar39 = puVar14 + -5;
      if (pvVar12 != (void *)0x0) {
        puVar14[-2] = pvVar12;
        free(pvVar12);
      }
    }
    local_118 = puVar15;
    free(local_120);
  }
  puVar15 = local_108;
  pvVar12 = local_f0;
  plVar44 = local_e0;
  if (local_108 != (undefined8 *)0x0) {
    while (puVar39 = local_100, puVar39 != puVar15) {
      pvVar12 = (void *)puVar39[-3];
      local_100 = puVar39 + -5;
      if (pvVar12 != (void *)0x0) {
        puVar39[-2] = pvVar12;
        free(pvVar12);
      }
    }
    local_100 = puVar15;
    free(local_108);
    pvVar12 = local_f0;
    plVar44 = local_e0;
  }
  while (plVar44 != (long *)0x0) {
    __ptr = (void *)plVar44[3];
    plVar36 = (long *)*plVar44;
    local_f0 = pvVar12;
    if (__ptr != (void *)0x0) {
      plVar44[4] = (long)__ptr;
      free(__ptr);
    }
    free(plVar44);
    pvVar12 = local_f0;
    plVar44 = plVar36;
  }
  local_f0 = (void *)0x0;
  if (pvVar12 != (void *)0x0) {
    free(pvVar12);
  }
  puVar15 = local_c8;
  if (local_c8 != (undefined8 *)0x0) {
    while (puVar39 = local_c0, puVar39 != puVar15) {
      local_c0 = puVar39 + -3;
      pvVar12 = (void *)*local_c0;
      if (pvVar12 != (void *)0x0) {
        puVar39[-2] = pvVar12;
        free(pvVar12);
      }
    }
    local_c0 = puVar15;
    free(local_c8);
  }
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  return;
}


// ==== 01717ca8  FUN_01717ca8  size=900

void FUN_01717ca8(undefined8 param_1,long *param_2)

{
  float *pfVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  float fVar15;
  undefined4 *local_b8;
  undefined4 *local_b0;
  undefined4 *local_a8;
  float *local_a0;
  float *local_98;
  float *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  float local_64;
  
  local_88 = (undefined8 *)0x0;
  local_80 = (undefined8 *)0x0;
  local_78 = (undefined8 *)0x0;
  puVar14 = (undefined8 *)*param_2;
  puVar4 = (undefined8 *)param_2[1];
  if ((long)puVar4 - (long)puVar14 == 0) {
    puVar13 = (undefined8 *)0x0;
    local_98 = (float *)0x0;
    local_90 = (float *)0x0;
    puVar8 = (undefined8 *)0x0;
    puVar7 = local_80;
    local_a0 = local_98;
  }
  else {
    lVar10 = (long)puVar4 - (long)puVar14 >> 3;
    if (0x1555555555555555 < (ulong)(lVar10 * -0x3333333333333333)) {
                    /* try { // try from 01718020 to 0171802b has its CatchHandler @ 01718044 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 01717d08 to 01717d0b has its CatchHandler @ 01718044 */
    puVar8 = (undefined8 *)FUN_0068b3fc(lVar10 * -0x6666666666666664);
    puVar13 = (undefined8 *)((long)puVar8 + lVar10 * -0x6666666666666664);
    local_a0 = (float *)0x0;
    local_98 = (float *)0x0;
    local_90 = (float *)0x0;
    local_88 = puVar8;
    local_80 = puVar8;
    local_78 = puVar13;
                    /* try { // try from 01717d30 to 01717d33 has its CatchHandler @ 01718030 */
    local_a0 = (float *)FUN_0068b3fc(lVar10 * 0x3333333333333334);
    local_90 = local_a0 + lVar10 * 0xccccccccccccccd;
    puVar7 = local_80;
  }
  local_80 = puVar8;
  local_98 = local_a0;
  if (puVar14 == puVar4) {
    local_a8 = (undefined4 *)0x0;
    local_b0 = (undefined4 *)0x0;
    local_b8 = (undefined4 *)0x0;
    local_80 = puVar7;
LAB_01717f5c:
    local_64 = (float)((ulong)((long)local_b0 - (long)local_b8) >> 3);
    if (local_98 < local_90) {
      *local_98 = local_64;
      local_98 = local_98 + 1;
    }
    else {
                    /* try { // try from 01717f7c to 01717f87 has its CatchHandler @ 0171802c */
      FUN_006c160c(&local_a0,&local_64);
    }
                    /* try { // try from 01717f88 to 01717f9b has its CatchHandler @ 01718040 */
    FUN_01719da8(param_1);
    if (local_b8 != (undefined4 *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
    if (local_a0 != (float *)0x0) {
      local_98 = local_a0;
      free(local_a0);
    }
    if (local_88 != (undefined8 *)0x0) {
      local_80 = local_88;
      free(local_88);
    }
    return;
  }
  local_a8 = (undefined4 *)0x0;
  local_b0 = (undefined4 *)0x0;
  local_b8 = (undefined4 *)0x0;
  if (local_80 == puVar13) goto LAB_01717d88;
  do {
    uVar12 = *puVar14;
    *(undefined4 *)(local_80 + 1) = *(undefined4 *)(puVar14 + 1);
    *local_80 = uVar12;
    local_80 = (undefined8 *)((long)local_80 + 0xc);
LAB_01717e38:
    local_64 = (float)((ulong)((long)local_b0 - (long)local_b8) >> 3);
    if (local_98 < local_90) {
      *local_98 = local_64;
      local_98 = local_98 + 1;
    }
    else {
                    /* try { // try from 01717e60 to 01717e6b has its CatchHandler @ 01718058 */
      FUN_006c160c(&local_a0,&local_64);
    }
    puVar3 = (undefined4 *)puVar14[2];
    puVar5 = (undefined4 *)puVar14[3];
    if (puVar3 == puVar5) {
LAB_01717ff0:
                    /* try { // try from 01717ff0 to 0171800b has its CatchHandler @ 01718064 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"weightSum > 0.0f",&DAT_0040e0d9,0);
    }
    fVar15 = 0.0;
    puVar11 = puVar3;
    do {
      pfVar1 = (float *)(puVar11 + 1);
      puVar11 = puVar11 + 2;
      fVar15 = fVar15 + *pfVar1;
    } while (puVar5 != puVar11);
    if (fVar15 <= 0.0) goto LAB_01717ff0;
    for (; puVar3 != puVar5; puVar3 = puVar3 + 2) {
      local_64 = (float)puVar3[1] / fVar15;
      if (local_b0 < local_a8) {
        *local_b0 = *puVar3;
        local_b0[1] = local_64;
        local_b0 = local_b0 + 2;
      }
      else {
                    /* try { // try from 01717f10 to 01717f1f has its CatchHandler @ 01718060 */
        FUN_00c3ab68(&local_b8,puVar3,&local_64);
      }
    }
    FUN_01719308(local_b8 + (ulong)(uint)local_98[-1] * 2,local_b0);
    puVar14 = puVar14 + 5;
    if (puVar14 == puVar4) goto LAB_01717f5c;
    puVar13 = local_78;
    puVar7 = local_80;
  } while (local_80 != local_78);
LAB_01717d88:
  local_80 = puVar7;
  puVar7 = local_88;
  lVar10 = (long)puVar13 - (long)local_88 >> 2;
  uVar2 = lVar10 * -0x5555555555555555 + 1;
  if (0x1555555555555555 < uVar2) {
                    /* try { // try from 0171800c to 0171801f has its CatchHandler @ 0171805c */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(&local_88);
  }
  if (uVar2 <= (ulong)(lVar10 * 0x5555555555555556)) {
    uVar2 = lVar10 * 0x5555555555555556;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar10 * -0x5555555555555555)) {
    uVar2 = 0x1555555555555555;
  }
  if (uVar2 == 0) {
    lVar9 = 0;
  }
  else {
    if (0x1555555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 01717dcc to 01717dcf has its CatchHandler @ 01718054 */
    lVar9 = FUN_0068b3fc(uVar2 * 0xc);
  }
  uVar12 = *puVar14;
  local_80 = (undefined8 *)(lVar9 + lVar10 * 4);
  *(undefined4 *)(local_80 + 1) = *(undefined4 *)(puVar14 + 1);
  *local_80 = uVar12;
  puVar8 = local_80;
  __ptr = puVar13;
  while (puVar13 != puVar7) {
    uVar6 = *(undefined4 *)((long)puVar13 + -4);
    *(undefined8 *)((long)puVar8 + -0xc) = *(undefined8 *)((long)puVar13 + -0xc);
    *(undefined4 *)((long)puVar8 + -4) = uVar6;
    puVar8 = (undefined8 *)((long)puVar8 + -0xc);
    puVar13 = (undefined8 *)((long)puVar13 + -0xc);
    __ptr = local_88;
  }
  local_78 = (undefined8 *)(lVar9 + uVar2 * 0xc);
  local_80 = (undefined8 *)((long)local_80 + 0xc);
  local_88 = puVar8;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
  }
  goto LAB_01717e38;
}


// ==== 017180b8  FUN_017180b8  size=1400

void FUN_017180b8(long *param_1,undefined8 *param_2,ulong param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long *plVar15;
  uint *puVar16;
  uint *puVar17;
  void *local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  ulong local_80;
  long local_78;
  undefined1 auStack_68 [8];
  undefined8 *puVar14;
  
  uVar10 = param_3 >> 6;
  if ((param_3 & 0x3f) != 0) {
    uVar10 = uVar10 + 1;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (uVar10 != 0) {
                    /* try { // try from 017180f8 to 017180ff has its CatchHandler @ 01718630 */
    FUN_0069f664(param_1);
  }
  param_1[3] = param_3;
  uStack_88 = 0;
  local_90 = (undefined8 *)0x0;
  local_78 = 0;
  local_80 = 0;
  puStack_98 = (undefined8 *)0x0;
  local_a0 = (void *)0x0;
  puVar17 = (uint *)*param_2;
  puVar16 = (uint *)param_2[1];
  if (puVar17 == puVar16) {
    plVar7 = (long *)0x0;
  }
  else {
    do {
      uVar3 = *puVar17;
      uVar4 = puVar17[1];
      uVar10 = local_78 + local_80;
      uVar2 = uVar4;
      if (uVar4 <= uVar3) {
        uVar2 = uVar3;
        uVar3 = uVar4;
      }
      uVar12 = 0;
      if ((long)local_90 - (long)puStack_98 != 0) {
        uVar12 = ((long)local_90 - (long)puStack_98) * 0x40 - 1;
      }
      if (uVar12 == uVar10) {
                    /* try { // try from 01718158 to 0171829b has its CatchHandler @ 0171864c */
        FUN_00e69248(&local_a0);
        uVar10 = local_80 + local_78;
      }
      *(ulong *)(*(long *)((long)puStack_98 + (uVar10 >> 6 & 0x3fffffffffffff8)) +
                (uVar10 & 0x1ff) * 8) = CONCAT44(uVar2,uVar3);
      local_78 = local_78 + 1;
      uVar3 = puVar17[1];
      uVar4 = puVar17[2];
      uVar10 = local_78 + local_80;
      uVar2 = uVar4;
      if (uVar4 <= uVar3) {
        uVar2 = uVar3;
        uVar3 = uVar4;
      }
      uVar12 = 0;
      if ((long)local_90 - (long)puStack_98 != 0) {
        uVar12 = ((long)local_90 - (long)puStack_98) * 0x40 - 1;
      }
      if (uVar12 == uVar10) {
        FUN_00e69248(&local_a0);
        uVar10 = local_80 + local_78;
      }
      *(ulong *)(*(long *)((long)puStack_98 + (uVar10 >> 6 & 0x3fffffffffffff8)) +
                (uVar10 & 0x1ff) * 8) = CONCAT44(uVar2,uVar3);
      local_78 = local_78 + 1;
      uVar3 = puVar17[2];
      uVar4 = puVar17[3];
      uVar10 = local_78 + local_80;
      uVar2 = uVar4;
      if (uVar4 <= uVar3) {
        uVar2 = uVar3;
        uVar3 = uVar4;
      }
      uVar12 = 0;
      if ((long)local_90 - (long)puStack_98 != 0) {
        uVar12 = ((long)local_90 - (long)puStack_98) * 0x40 - 1;
      }
      if (uVar12 == uVar10) {
        FUN_00e69248(&local_a0);
        uVar10 = local_80 + local_78;
      }
      *(ulong *)(*(long *)((long)puStack_98 + (uVar10 >> 6 & 0x3fffffffffffff8)) +
                (uVar10 & 0x1ff) * 8) = CONCAT44(uVar2,uVar3);
      local_78 = local_78 + 1;
      uVar3 = puVar17[3];
      uVar4 = *puVar17;
      uVar10 = local_78 + local_80;
      uVar2 = uVar4;
      if (uVar4 <= uVar3) {
        uVar2 = uVar3;
        uVar3 = uVar4;
      }
      uVar12 = 0;
      if ((long)local_90 - (long)puStack_98 != 0) {
        uVar12 = ((long)local_90 - (long)puStack_98) * 0x40 - 1;
      }
      if (uVar12 == uVar10) {
        FUN_00e69248(&local_a0);
        uVar10 = local_80 + local_78;
      }
      puVar17 = puVar17 + 4;
      *(ulong *)(*(long *)((long)puStack_98 + (uVar10 >> 6 & 0x3fffffffffffff8)) +
                (uVar10 & 0x1ff) * 8) = CONCAT44(uVar2,uVar3);
      local_78 = local_78 + 1;
    } while (puVar17 != puVar16);
    plVar7 = (long *)((long)puStack_98 + (local_80 >> 6 & 0x3fffffffffffff8));
    if (local_90 != puStack_98) {
      bVar5 = false;
      lVar11 = *plVar7 + (local_80 & 0x1ff) * 8;
      goto LAB_0171832c;
    }
  }
  lVar11 = 0;
  bVar5 = true;
LAB_0171832c:
  plVar15 = (long *)((long)puStack_98 + (local_78 + local_80 >> 6 & 0x3fffffffffffff8));
  if (bVar5) {
    lVar9 = 0;
  }
  else {
    lVar9 = *plVar15 + (local_78 + local_80 & 0x1ff) * 8;
  }
                    /* try { // try from 01718354 to 0171835b has its CatchHandler @ 01718648 */
  FUN_01712ff0(plVar7,lVar11,plVar15,lVar9,auStack_68);
  plVar7 = (long *)((long)puStack_98 + (local_80 >> 6 & 0x3fffffffffffff8));
  if (local_90 == puStack_98) {
    puVar17 = (uint *)0x0;
  }
  else {
    puVar17 = (uint *)(*plVar7 + (local_80 & 0x1ff) * 8);
  }
  do {
    puVar16 = puVar17;
    plVar15 = plVar7;
    lVar11 = (long)local_90 - (long)puStack_98;
    plVar7 = plVar15;
    puVar17 = puVar16;
    if (lVar11 == 0) {
      if (puVar16 == (uint *)0x0) {
LAB_01718578:
        local_78 = 0;
        puVar6 = local_90;
        while (uVar10 = lVar11 >> 3, local_90 = puVar6, 2 < uVar10) {
          free((void *)*puStack_98);
          puStack_98 = puStack_98 + 1;
          puVar6 = local_90;
          lVar11 = (long)local_90 - (long)puStack_98;
        }
        if (uVar10 == 1) {
          local_80 = 0x100;
        }
        else if (uVar10 == 2) {
          local_80 = 0x200;
        }
        puVar13 = puStack_98;
        if (puStack_98 != puVar6) {
          do {
            puVar14 = puVar13 + 1;
            free((void *)*puVar13);
            puVar13 = puVar14;
          } while (puVar6 != puVar14);
          if ((long)local_90 - (long)puStack_98 != 0) {
            local_90 = local_90 +
                       (((long)local_90 - (long)puStack_98) - 8U >> 3 ^ 0xffffffffffffffff);
          }
        }
        if (local_a0 != (void *)0x0) {
          free(local_a0);
        }
        return;
      }
      do {
        if ((*puVar17 != *puVar16) || (puVar17[1] != puVar16[1])) break;
        puVar17 = puVar17 + 2;
        if ((long)puVar17 - *plVar7 == 0x1000) {
          plVar7 = plVar7 + 1;
          puVar17 = (uint *)*plVar7;
        }
      } while (puVar17 != (uint *)0x0);
    }
    else {
      uVar10 = local_80 + local_78 >> 9;
      uVar12 = local_80 + local_78 & 0x1ff;
      if (puVar16 == (uint *)(puStack_98[uVar10] + uVar12 * 8)) goto LAB_01718578;
      puVar1 = (uint *)(puStack_98[uVar10] + uVar12 * 8);
      if (puVar16 != puVar1) {
        do {
          if ((*puVar17 != *puVar16) || (puVar17[1] != puVar16[1])) break;
          puVar17 = puVar17 + 2;
          if ((long)puVar17 - *plVar7 == 0x1000) {
            plVar7 = plVar7 + 1;
            puVar17 = (uint *)*plVar7;
          }
        } while (puVar17 != puVar1);
      }
    }
    if (puVar17 != puVar16) {
      uVar10 = (((long)puVar17 - *plVar7 >> 3) + ((long)plVar7 - (long)plVar15) * 0x40) -
               ((long)puVar16 - *plVar15 >> 3);
      if (uVar10 < 3) {
        if (uVar10 == 1) {
          uVar10 = (ulong)(*puVar16 >> 3) & 0x1ffffff8;
          *(ulong *)(*param_1 + uVar10) =
               1L << ((ulong)*puVar16 & 0x3f) | *(ulong *)(*param_1 + uVar10);
          uVar10 = (ulong)(puVar16[1] >> 3) & 0x1ffffff8;
          *(ulong *)(*param_1 + uVar10) =
               1L << ((ulong)puVar16[1] & 0x3f) | *(ulong *)(*param_1 + uVar10);
        }
      }
      else {
                    /* try { // try from 017184d8 to 01718527 has its CatchHandler @ 01718650 */
        uVar8 = FUN_01910e40(PTR_DAT_01999eb0,"WARNING: found nonmanifold edge [",0x21);
        uVar8 = FUN_018f9028(uVar8,*puVar16);
        uVar8 = FUN_01910e40(uVar8,", ",2);
        uVar8 = FUN_018f9028(uVar8,puVar16[1]);
        uVar8 = FUN_01910e40(uVar8,"] with multiplicity ",0x14);
        uVar8 = FUN_018f9328(uVar8,uVar10);
        FUN_01910e40(uVar8,"\n",1);
      }
    }
  } while( true );
}


// ==== 0171870c  FUN_0171870c  size=900

void FUN_0171870c(long *param_1,long *param_2,long *param_3,long *param_4,ulong param_5)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint uVar7;
  void *pvVar8;
  void *__ptr;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  void *pvVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong local_80;
  long lStack_78;
  void *local_70;
  ulong local_68;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar19 = (param_2[1] - *param_2 >> 2) * -0x5555555555555555;
                    /* try { // try from 01718760 to 01718763 has its CatchHandler @ 01718a90 */
  FUN_01718b34(param_1,uVar19 & 0xffffffff);
  uVar18 = (uint)uVar19;
  if (uVar18 != 0) {
    uVar17 = 0;
    do {
      local_70 = (void *)0x0;
      local_68 = 0;
                    /* try { // try from 01718784 to 017187b3 has its CatchHandler @ 01718b24 */
      FUN_00a45950(&local_70,param_5,1);
      uVar19 = param_5;
      if (local_68 != param_5) {
        FUN_00a45950(&local_70,param_5,1);
        uVar19 = local_68;
      }
      pvVar16 = local_70;
      uVar14 = uVar19 + 3;
      if (-1 < (long)uVar19) {
        uVar14 = uVar19;
      }
      uVar20 = uVar14 & 0xfffffffffffffffc;
      if (3 < (long)uVar19) {
        uVar4 = uVar20;
        if ((long)uVar20 < 5) {
          uVar4 = 4;
        }
        memset(local_70,0,uVar4 << 2);
      }
      if ((long)uVar20 < (long)uVar19) {
        memset((void *)((long)pvVar16 + uVar20 * 4),0,uVar19 * 4 + ((long)uVar14 >> 2) * -0x10);
      }
      lVar10 = *param_4;
      uVar1 = uVar17 + 1;
      uVar7 = *(uint *)(lVar10 + (ulong)uVar17 * 4);
      uVar19 = (ulong)uVar7;
      uVar9 = *(uint *)(lVar10 + (ulong)uVar1 * 4);
      if (uVar7 < uVar9) {
        lVar11 = uVar19 << 3;
        do {
          uVar19 = uVar19 + 1;
          puVar2 = (uint *)(*param_3 + lVar11);
          lVar11 = lVar11 + 8;
          *(uint *)((long)local_70 + (ulong)*puVar2 * 4) = puVar2[1];
          lVar10 = *param_4;
          uVar9 = *(uint *)(lVar10 + (ulong)uVar1 * 4);
        } while (uVar19 < uVar9);
      }
      lVar11 = *param_3;
      lVar13 = param_3[1] - lVar11;
      if ((lVar13 == -8) || ((lVar11 == 0 && (lVar13 != 0)))) {
LAB_01718a78:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      uVar7 = *(uint *)(lVar10 + (ulong)uVar17 * 4);
      uVar19 = (ulong)uVar7;
      if (((ulong)(lVar13 >> 3) < uVar19) ||
         (uVar14 = (ulong)(uVar9 - uVar7), (lVar13 >> 3) - uVar19 < uVar14)) goto LAB_01718a78;
      uVar20 = param_1[1];
      lVar10 = *param_2 + (ulong)uVar17 * 0xc;
      lStack_78 = lVar11 + uVar19 * 8;
      local_80 = uVar14;
      if (uVar20 < (ulong)param_1[2]) {
                    /* try { // try from 017188cc to 017188db has its CatchHandler @ 01718ab0 */
        FUN_017191c0(uVar20,lVar10,&local_80);
        param_1[1] = uVar20 + 0x28;
      }
      else {
        lVar11 = (long)(uVar20 - *param_1) >> 3;
        uVar19 = lVar11 * -0x3333333333333333 + 1;
        if (0x666666666666666 < uVar19) {
                    /* try { // try from 01718a7c to 01718a8f has its CatchHandler @ 01718abc */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        lVar13 = param_1[2] - *param_1 >> 3;
        uVar14 = lVar13 * -0x6666666666666666;
        if (uVar19 <= uVar14) {
          uVar19 = uVar14;
        }
        if (0x333333333333332 < (ulong)(lVar13 * -0x3333333333333333)) {
          uVar19 = 0x666666666666666;
        }
        if (uVar19 == 0) {
          lVar13 = 0;
        }
        else {
          if (0x666666666666666 < uVar19) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 01718950 to 01718953 has its CatchHandler @ 01718a98 */
          lVar13 = FUN_0068b3fc(uVar19 * 0x28);
        }
        lVar11 = lVar13 + lVar11 * 8;
                    /* try { // try from 01718968 to 0171897b has its CatchHandler @ 01718a9c */
        FUN_017191c0(lVar11,lVar10,&local_80);
        pvVar16 = (void *)*param_1;
        pvVar5 = (void *)param_1[1];
        lVar13 = lVar13 + uVar19 * 0x28;
        if (pvVar5 == pvVar16) {
          *param_1 = lVar11;
          param_1[1] = lVar11 + 0x28;
          param_1[2] = lVar13;
        }
        else {
          lVar10 = 0;
          do {
            uVar15 = *(undefined8 *)((long)pvVar5 + lVar10 + -0x28);
            uVar6 = *(undefined4 *)((long)pvVar5 + lVar10 + -0x20);
            lVar3 = lVar11 + lVar10;
            *(undefined8 *)(lVar3 + -0x10) = 0;
            *(undefined8 *)(lVar3 + -8) = 0;
            *(undefined8 *)(lVar3 + -0x18) = 0;
            *(undefined4 *)(lVar3 + -0x20) = uVar6;
            *(undefined8 *)(lVar3 + -0x28) = uVar15;
            lVar12 = lVar10 + -0x28;
            *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)((long)pvVar5 + lVar10 + -0x18);
            *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)((long)pvVar5 + lVar10 + -0x10);
            *(undefined8 *)(lVar3 + -8) = *(undefined8 *)((long)pvVar5 + lVar10 + -8);
            *(undefined8 *)((long)pvVar5 + lVar10 + -0x18) = 0;
            *(undefined8 *)((long)pvVar5 + lVar10 + -0x10) = 0;
            *(undefined8 *)((long)pvVar5 + lVar10 + -8) = 0;
            lVar10 = lVar12;
          } while ((long)pvVar16 - (long)pvVar5 != lVar12);
          pvVar16 = (void *)*param_1;
          pvVar5 = (void *)param_1[1];
          *param_1 = lVar11 + lVar12;
          param_1[1] = lVar11 + 0x28;
          param_1[2] = lVar13;
          while (pvVar8 = pvVar5, pvVar8 != pvVar16) {
            __ptr = *(void **)((long)pvVar8 + -0x18);
            pvVar5 = (void *)((long)pvVar8 + -0x28);
            if (__ptr != (void *)0x0) {
              *(void **)((long)pvVar8 + -0x10) = __ptr;
              free(__ptr);
            }
          }
        }
        if (pvVar16 != (void *)0x0) {
          free(pvVar16);
        }
      }
      if (local_70 != (void *)0x0) {
        free(*(void **)((long)local_70 + -8));
      }
      uVar17 = uVar1;
    } while (uVar1 != uVar18);
  }
  return;
}


// ==== 01718b34  FUN_01718b34  size=348

void FUN_01718b34(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined4 uVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  void *__ptr;
  long lVar10;
  undefined8 uVar11;
  void *__ptr_00;
  long lVar12;
  
  __ptr_00 = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr_00 >> 3) * -0x3333333333333333) < param_2) {
    if (0x666666666666666 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar12 = param_1[1];
    lVar9 = FUN_0068b3fc(param_2 * 0x28);
    lVar7 = lVar12 - (long)__ptr_00;
    lVar1 = lVar9 + lVar7;
    lVar2 = lVar9 + param_2 * 0x28;
    if (lVar7 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      lVar10 = 0;
      do {
        lVar3 = lVar12 + lVar10;
        uVar11 = *(undefined8 *)(lVar3 + -0x28);
        uVar6 = *(undefined4 *)(lVar3 + -0x20);
        lVar4 = lVar9 + (lVar7 >> 3) * 8 + lVar10;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        *(undefined8 *)(lVar4 + -8) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined4 *)(lVar4 + -0x20) = uVar6;
        *(undefined8 *)(lVar4 + -0x28) = uVar11;
        lVar10 = lVar10 + -0x28;
        *(undefined8 *)(lVar4 + -0x18) = *(undefined8 *)(lVar3 + -0x18);
        *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar3 + -0x10);
        *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar3 + -8);
        *(undefined8 *)(lVar3 + -0x18) = 0;
        *(undefined8 *)(lVar3 + -0x10) = 0;
        *(undefined8 *)(lVar3 + -8) = 0;
      } while ((long)__ptr_00 - lVar12 != lVar10);
      __ptr_00 = (void *)*param_1;
      pvVar5 = (void *)param_1[1];
      *param_1 = lVar9 + (lVar7 >> 3) * 8 + lVar10;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar8 = pvVar5, pvVar8 != __ptr_00) {
        __ptr = *(void **)((long)pvVar8 + -0x18);
        pvVar5 = (void *)((long)pvVar8 + -0x28);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar8 + -0x10) = __ptr;
          free(__ptr);
        }
      }
    }
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}


// ==== 01718eac  FUN_01718eac  size=464

void FUN_01718eac(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  undefined4 uVar3;
  void *pvVar4;
  long lVar5;
  void *__ptr;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  void *__ptr_00;
  undefined8 *puVar9;
  
  puVar9 = (undefined8 *)param_1[1];
  if (puVar9 == (undefined8 *)param_1[2]) {
    lVar7 = (long)puVar9 - *param_1 >> 3;
    uVar1 = lVar7 * -0x3333333333333333 + 1;
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    if (uVar1 <= (ulong)(lVar7 * -0x6666666666666666)) {
      uVar1 = lVar7 * -0x6666666666666666;
    }
    if (0x333333333333332 < (ulong)(lVar7 * -0x3333333333333333)) {
      uVar1 = 0x666666666666666;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
    }
    else {
      if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar5 = FUN_0068b3fc(uVar1 * 0x28);
    }
    uVar6 = *param_2;
    puVar9 = (undefined8 *)(lVar5 + lVar7 * 8);
    *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(param_2 + 1);
    *puVar9 = uVar6;
                    /* try { // try from 01718f94 to 01718f97 has its CatchHandler @ 0171907c */
    FUN_00c3a970(puVar9 + 2,param_2 + 2);
    __ptr_00 = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    lVar5 = lVar5 + uVar1 * 0x28;
    if (pvVar2 == __ptr_00) {
      *param_1 = (long)puVar9;
      param_1[1] = (long)(puVar9 + 5);
      param_1[2] = lVar5;
    }
    else {
      lVar7 = 0;
      do {
        uVar6 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x28);
        uVar3 = *(undefined4 *)((long)pvVar2 + lVar7 + -0x20);
        *(undefined8 *)((long)puVar9 + lVar7 + -0x10) = 0;
        *(undefined8 *)((long)puVar9 + lVar7 + -8) = 0;
        *(undefined8 *)((long)puVar9 + lVar7 + -0x18) = 0;
        *(undefined4 *)((long)puVar9 + lVar7 + -0x20) = uVar3;
        *(undefined8 *)((long)puVar9 + lVar7 + -0x28) = uVar6;
        lVar8 = lVar7 + -0x28;
        *(undefined8 *)((long)puVar9 + lVar7 + -0x18) =
             *(undefined8 *)((long)pvVar2 + lVar7 + -0x18);
        *(undefined8 *)((long)puVar9 + lVar7 + -0x10) =
             *(undefined8 *)((long)pvVar2 + lVar7 + -0x10);
        *(undefined8 *)((long)puVar9 + lVar7 + -8) = *(undefined8 *)((long)pvVar2 + lVar7 + -8);
        *(undefined8 *)((long)pvVar2 + lVar7 + -0x18) = 0;
        *(undefined8 *)((long)pvVar2 + lVar7 + -0x10) = 0;
        *(undefined8 *)((long)pvVar2 + lVar7 + -8) = 0;
        lVar7 = lVar8;
      } while ((long)__ptr_00 - (long)pvVar2 != lVar8);
      __ptr_00 = (void *)*param_1;
      pvVar2 = (void *)param_1[1];
      *param_1 = (long)puVar9 + lVar8;
      param_1[1] = (long)(puVar9 + 5);
      param_1[2] = lVar5;
      while (pvVar4 = pvVar2, pvVar4 != __ptr_00) {
        __ptr = *(void **)((long)pvVar4 + -0x18);
        pvVar2 = (void *)((long)pvVar4 + -0x28);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar4 + -0x10) = __ptr;
          free(__ptr);
        }
      }
    }
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  else {
    uVar6 = *param_2;
    *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(param_2 + 1);
    *puVar9 = uVar6;
                    /* try { // try from 01718ee8 to 01718eeb has its CatchHandler @ 01719090 */
    FUN_00c3a970(puVar9 + 2,param_2 + 2);
    param_1[1] = (long)(puVar9 + 5);
  }
  return;
}


// ==== 01719098  FUN_01719098  size=296

long * FUN_01719098(long *param_1,uint param_2,uint param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  
  uVar3 = param_1[1];
  if (uVar3 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar7 = NEON_uaddlv(uVar8,1);
    uVar5 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7) & 0xffffffff;
    uVar2 = (((ulong)param_3 * -0x395b586ca42e166b ^ (ulong)param_3 * -0x395b586ca42e166b >> 0x2f) *
             -0x395b586ca42e166b ^ (ulong)param_2) * -0x395b586ca42e166b + 0xe6546b64;
    if (uVar5 < 2) {
      uVar4 = uVar3 - 1 & uVar2;
    }
    else {
      uVar4 = uVar2;
      if (uVar3 <= uVar2) {
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = uVar2 / uVar3;
        }
        uVar4 = uVar2 - uVar4 * uVar3;
      }
    }
    plVar6 = *(long **)(*param_1 + uVar4 * 8);
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) {
          do {
            if (plVar6[1] == uVar2) {
              if ((*(uint *)(plVar6 + 2) == param_2) && (*(uint *)((long)plVar6 + 0x14) == param_3))
              {
                return plVar6;
              }
            }
            else if ((plVar6[1] & uVar3 - 1) != uVar4) {
              return (long *)0x0;
            }
            plVar6 = (long *)*plVar6;
          } while (plVar6 != (long *)0x0);
        }
        else {
          do {
            uVar5 = plVar6[1];
            if (uVar5 == uVar2) {
              if ((*(uint *)(plVar6 + 2) == param_2) && (*(uint *)((long)plVar6 + 0x14) == param_3))
              {
                return plVar6;
              }
            }
            else {
              if (uVar3 <= uVar5) {
                uVar1 = 0;
                if (uVar3 != 0) {
                  uVar1 = uVar5 / uVar3;
                }
                uVar5 = uVar5 - uVar1 * uVar3;
              }
              if (uVar5 != uVar4) {
                return (long *)0x0;
              }
            }
            plVar6 = (long *)*plVar6;
          } while (plVar6 != (long *)0x0);
        }
      }
      return plVar6;
    }
  }
  return (long *)0x0;
}


// ==== 017191c0  FUN_017191c0  size=292

void FUN_017191c0(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStack_38 [8];
  
  uVar7 = *param_2;
  lVar2 = *param_3;
  puVar3 = (undefined8 *)param_3[1];
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *param_1 = uVar7;
  param_1[2] = 0;
  lVar12 = lVar2 * 8;
  param_1[3] = 0;
  param_1[4] = 0;
  if (lVar12 == 0) {
    puVar6 = (undefined8 *)0x0;
    puVar4 = (undefined8 *)0x0;
    goto LAB_01719274;
  }
  if (lVar12 < 0) {
                    /* try { // try from 017192dc to 017192e3 has its CatchHandler @ 017192e8 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1 + 2);
  }
                    /* try { // try from 01719200 to 01719207 has its CatchHandler @ 017192e8 */
  puVar4 = (undefined8 *)FUN_0068b3fc(lVar12);
  param_1[2] = puVar4;
  param_1[3] = puVar4;
  param_1[4] = puVar4 + ((lVar2 << 3) >> 3);
  puVar6 = puVar4;
  if (lVar2 != 0) {
    puVar8 = puVar3;
    if ((0x17 < lVar12 - 8U) && ((puVar3 + lVar2 <= puVar4 || (puVar4 + lVar2 <= puVar3)))) {
      uVar1 = (lVar12 - 8U >> 3) + 1;
      uVar10 = uVar1 & 0x3ffffffffffffffc;
      puVar8 = puVar4 + 2;
      puVar6 = puVar4 + uVar10;
      puVar5 = puVar3 + 2;
      uVar11 = uVar10;
      do {
        puVar9 = puVar5 + -1;
        uVar7 = puVar5[-2];
        uVar14 = puVar5[1];
        uVar13 = *puVar5;
        uVar11 = uVar11 - 4;
        puVar5 = puVar5 + 4;
        puVar8[-1] = *puVar9;
        puVar8[-2] = uVar7;
        puVar8[1] = uVar14;
        *puVar8 = uVar13;
        puVar8 = puVar8 + 4;
      } while (uVar11 != 0);
      puVar8 = puVar3 + uVar10;
      if (uVar1 == uVar10) goto LAB_01719270;
    }
    puVar5 = puVar6;
    do {
      puVar9 = puVar8 + 1;
      puVar6 = puVar5 + 1;
      *puVar5 = *puVar8;
      puVar5 = puVar6;
      puVar8 = puVar9;
    } while (puVar3 + lVar2 != puVar9);
  }
LAB_01719270:
  param_1[3] = puVar6;
LAB_01719274:
                    /* try { // try from 01719274 to 0171927f has its CatchHandler @ 017192e4 */
  FUN_017123d8(puVar4,puVar6,auStack_38);
  return;
}


// ==== 01719308  FUN_01719308  size=1632

void FUN_01719308(undefined4 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  
LAB_01719324:
  puVar16 = param_2 + -2;
  puVar15 = param_1;
LAB_0171932c:
  param_1 = puVar15;
  lVar12 = (long)param_2 - (long)param_1;
  uVar7 = lVar12 >> 3;
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_017196e8_caseD_0;
  case 2:
    if ((float)param_2[-1] <= (float)param_1[1]) {
      return;
    }
    break;
  case 3:
    fVar19 = (float)param_1[3];
    fVar18 = (float)param_1[1];
    if (fVar19 <= fVar18) {
      if ((float)param_2[-1] <= fVar19) {
        return;
      }
      uVar20 = param_1[2];
      param_1[2] = param_2[-2];
      param_2[-2] = uVar20;
      uVar20 = param_1[3];
      param_1[3] = param_2[-1];
      param_2[-1] = uVar20;
      fVar18 = (float)param_1[1];
      if ((float)param_1[3] <= fVar18) {
        return;
      }
      uVar20 = *param_1;
      param_1[1] = param_1[3];
      param_1[3] = fVar18;
      *param_1 = param_1[2];
      param_1[2] = uVar20;
      return;
    }
    if ((float)param_2[-1] <= fVar19) {
      uVar20 = *param_1;
      param_1[1] = fVar19;
      param_1[3] = fVar18;
      *param_1 = param_1[2];
      param_1[2] = uVar20;
      if ((float)param_2[-1] <= fVar18) {
        return;
      }
      param_1[2] = param_2[-2];
      param_2[-2] = uVar20;
      uVar20 = param_1[3];
      param_1[3] = param_2[-1];
      param_2[-1] = uVar20;
      return;
    }
    break;
  case 4:
    FUN_0159f700(param_1,param_1 + 2,param_1 + 4,puVar16);
    return;
  case 5:
    FUN_01719968(param_1,param_1 + 2,param_1 + 4,param_1 + 6,puVar16);
    return;
  default:
    if (0x37 < lVar12) {
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = uVar7 + 1;
      }
      puVar15 = param_1 + ((long)uVar6 >> 1) * 2;
      if (lVar12 < 0x1f39) {
        pfVar8 = (float *)(puVar15 + 1);
        fVar18 = *pfVar8;
        fVar19 = (float)param_1[1];
        if (fVar18 <= fVar19) {
          if ((float)param_2[-1] <= fVar18) {
            iVar5 = 0;
          }
          else {
            uVar20 = *puVar15;
            *puVar15 = param_2[-2];
            param_2[-2] = uVar20;
            fVar18 = *pfVar8;
            *pfVar8 = (float)param_2[-1];
            param_2[-1] = fVar18;
            fVar18 = *pfVar8;
            fVar19 = (float)param_1[1];
            if (fVar19 < fVar18) {
              uVar20 = *param_1;
              *param_1 = *puVar15;
              *puVar15 = uVar20;
              param_1[1] = fVar18;
              *pfVar8 = fVar19;
              goto LAB_01719470;
            }
LAB_01719480:
            iVar5 = 1;
          }
        }
        else if ((float)param_2[-1] <= fVar18) {
          uVar20 = *param_1;
          *param_1 = *puVar15;
          *puVar15 = uVar20;
          param_1[1] = fVar18;
          *pfVar8 = fVar19;
          if ((float)param_2[-1] <= fVar19) goto LAB_01719480;
          *puVar15 = param_2[-2];
          param_2[-2] = uVar20;
          fVar18 = *pfVar8;
          *pfVar8 = (float)param_2[-1];
          param_2[-1] = fVar18;
LAB_01719470:
          iVar5 = 2;
        }
        else {
          uVar20 = *param_1;
          iVar5 = 1;
          *param_1 = param_2[-2];
          param_2[-2] = uVar20;
          uVar20 = param_1[1];
          param_1[1] = param_2[-1];
          param_2[-1] = uVar20;
        }
      }
      else {
        uVar1 = uVar7 + 3;
        if (-1 < (long)uVar7) {
          uVar1 = uVar7;
        }
        lVar12 = (uVar1 & 0x7ffffffffffffffc) * 2;
        iVar5 = FUN_01719968(param_1,(long)param_1 + lVar12,puVar15,(long)puVar15 + lVar12,puVar16);
      }
      fVar18 = (float)param_1[1];
      if (fVar18 <= (float)param_1[((long)uVar6 >> 1) * 2 + 1]) goto LAB_017194ac;
      puVar11 = param_1 + 2;
      puVar9 = puVar16;
      if (puVar16 <= puVar11) goto LAB_017194fc;
      goto LAB_01719534;
    }
    fVar21 = (float)param_1[3];
    fVar18 = (float)param_1[1];
    fVar19 = (float)param_1[5];
    if (fVar21 <= fVar18) {
      if (fVar21 < fVar19) {
        uVar20 = param_1[4];
        uVar3 = param_1[2];
        param_1[3] = fVar19;
        param_1[2] = uVar20;
        param_1[4] = uVar3;
        param_1[5] = fVar21;
        if (fVar18 < fVar19) {
          uVar3 = *param_1;
          *param_1 = uVar20;
          param_1[1] = fVar19;
          param_1[3] = fVar18;
          param_1[2] = uVar3;
        }
      }
    }
    else {
      if (fVar19 <= fVar21) {
        uVar20 = *param_1;
        param_1[1] = fVar21;
        *param_1 = param_1[2];
        param_1[2] = uVar20;
        param_1[3] = fVar18;
        if (fVar19 <= fVar18) goto LAB_017198cc;
        uVar3 = param_1[4];
        param_1[4] = uVar20;
        param_1[3] = fVar19;
        param_1[2] = uVar3;
      }
      else {
        uVar20 = *param_1;
        param_1[1] = fVar19;
        *param_1 = param_1[4];
        param_1[4] = uVar20;
      }
      param_1[5] = fVar18;
    }
LAB_017198cc:
    if (param_1 + 6 == param_2) {
      return;
    }
    lVar12 = 0;
    puVar15 = param_1 + 4;
    puVar16 = param_1 + 6;
    goto LAB_01719900;
  }
  uVar20 = *param_1;
  *param_1 = param_2[-2];
  param_2[-2] = uVar20;
  uVar20 = param_1[1];
  param_1[1] = param_2[-1];
  param_2[-1] = uVar20;
  return;
LAB_01719900:
  fVar18 = (float)puVar16[1];
  if ((float)puVar15[1] < fVar18) {
    uVar20 = *puVar16;
    lVar4 = lVar12;
    do {
      lVar17 = lVar4;
      *(undefined4 *)((long)param_1 + lVar17 + 0x18) =
           *(undefined4 *)((long)param_1 + lVar17 + 0x10);
      *(undefined4 *)((long)param_1 + lVar17 + 0x1c) =
           *(undefined4 *)((long)param_1 + lVar17 + 0x14);
      puVar15 = param_1;
      if (lVar17 == -0x10) goto LAB_017198e8;
      lVar4 = lVar17 + -8;
    } while (*(float *)((long)param_1 + lVar17 + 0xc) < fVar18);
    puVar15 = (undefined4 *)((long)param_1 + lVar17 + 0x10);
LAB_017198e8:
    *puVar15 = uVar20;
    puVar15[1] = fVar18;
  }
  puVar11 = puVar16 + 2;
  lVar12 = lVar12 + 8;
  puVar15 = puVar16;
  puVar16 = puVar11;
  if (puVar11 == param_2) {
switchD_017196e8_caseD_0:
    return;
  }
  goto LAB_01719900;
LAB_017194ac:
  puVar11 = param_2;
  while (puVar13 = puVar11, param_1 + 4 != puVar13) {
    puVar11 = puVar13 + -2;
    if ((float)param_1[((long)uVar6 >> 1) * 2 + 1] < (float)puVar13[-3]) goto code_r0x017194cc;
  }
  puVar11 = param_1 + 2;
  if (fVar18 <= (float)param_2[-1]) {
    if (puVar11 == puVar16) {
      return;
    }
    puVar11 = param_1 + 4;
    while (fVar18 <= (float)puVar11[-1]) {
      puVar11 = puVar11 + 2;
      if (param_2 == puVar11) {
        return;
      }
    }
    uVar20 = puVar11[-2];
    puVar11[-2] = param_2[-2];
    param_2[-2] = uVar20;
    uVar20 = puVar11[-1];
    puVar11[-1] = param_2[-1];
    param_2[-1] = uVar20;
  }
  puVar13 = puVar16;
  if (puVar11 == puVar16) {
    return;
  }
  while( true ) {
    puVar15 = puVar11 + -2;
    do {
      puVar9 = puVar15;
      puVar15 = puVar9 + 2;
    } while ((float)param_1[1] <= (float)puVar9[3]);
    puVar11 = puVar9 + 4;
    do {
      puVar14 = puVar13;
      puVar13 = puVar14 + -2;
    } while ((float)puVar14[-1] < (float)param_1[1]);
    if (puVar13 <= puVar15) break;
    uVar20 = *puVar15;
    *puVar15 = *puVar13;
    *puVar13 = uVar20;
    uVar20 = puVar9[3];
    puVar9[3] = puVar14[-1];
    puVar14[-1] = uVar20;
  }
  goto LAB_0171932c;
code_r0x017194cc:
  uVar20 = *param_1;
  puVar9 = puVar13 + -4;
  iVar5 = iVar5 + 1;
  *param_1 = *puVar9;
  *puVar9 = uVar20;
  uVar20 = param_1[1];
  param_1[1] = puVar13[-3];
  puVar13[-3] = uVar20;
  puVar11 = param_1 + 2;
  if (puVar11 < puVar9) {
LAB_01719534:
    while( true ) {
      puVar13 = puVar11 + -2;
      do {
        puVar14 = puVar13;
        puVar13 = puVar14 + 2;
      } while ((float)puVar15[1] < (float)puVar14[3]);
      puVar11 = puVar14 + 4;
      do {
        puVar10 = puVar9;
        puVar9 = puVar10 + -2;
      } while ((float)puVar10[-1] <= (float)puVar15[1]);
      if (puVar9 < puVar13) break;
      uVar20 = *puVar13;
      iVar5 = iVar5 + 1;
      *puVar13 = *puVar9;
      *puVar9 = uVar20;
      uVar20 = puVar14[3];
      puVar2 = puVar9;
      if (puVar15 != puVar13) {
        puVar2 = puVar15;
      }
      puVar14[3] = puVar10[-1];
      puVar10[-1] = uVar20;
      puVar15 = puVar2;
    }
    if (puVar13 == puVar15) goto LAB_017195a8;
  }
  else {
LAB_017194fc:
    puVar13 = param_1 + 2;
    if (puVar13 == puVar15) goto LAB_017195a8;
  }
  if ((float)puVar13[1] < (float)puVar15[1]) {
    uVar20 = *puVar13;
    iVar5 = iVar5 + 1;
    *puVar13 = *puVar15;
    *puVar15 = uVar20;
    uVar20 = puVar13[1];
    puVar13[1] = puVar15[1];
    puVar15[1] = uVar20;
  }
LAB_017195a8:
  if (iVar5 == 0) {
    uVar7 = FUN_01719a9c(param_1,puVar13);
    uVar6 = FUN_01719a9c(puVar13 + 2,param_2);
    if ((uVar6 & 1) != 0) goto LAB_017196c8;
    puVar15 = puVar13 + 2;
    if ((uVar7 & 1) != 0) goto LAB_0171932c;
  }
  if ((long)param_2 - (long)puVar13 <= (long)puVar13 - (long)param_1) {
    FUN_01719308(puVar13 + 2,param_2);
    param_2 = puVar13;
    goto LAB_01719324;
  }
  FUN_01719308(param_1,puVar13);
  puVar15 = puVar13 + 2;
  goto LAB_0171932c;
LAB_017196c8:
  param_2 = puVar13;
  if ((uVar7 & 1) != 0) {
    return;
  }
  goto LAB_01719324;
}


// ==== 01719968  FUN_01719968  size=308

ulong FUN_01719968(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 *param_5)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_0159f700();
  if ((float)param_4[1] < (float)param_5[1]) {
    uVar3 = *param_4;
    *param_4 = *param_5;
    *param_5 = uVar3;
    uVar3 = param_4[1];
    param_4[1] = param_5[1];
    param_5[1] = uVar3;
    iVar1 = (int)uVar2;
    if ((float)param_4[1] <= (float)param_3[1]) {
      return (ulong)(iVar1 + 1);
    }
    uVar3 = *param_3;
    *param_3 = *param_4;
    *param_4 = uVar3;
    uVar3 = param_3[1];
    param_3[1] = param_4[1];
    param_4[1] = uVar3;
    if ((float)param_3[1] <= (float)param_2[1]) {
      return (ulong)(iVar1 + 2);
    }
    uVar3 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar3;
    uVar3 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = uVar3;
    if ((float)param_2[1] <= (float)param_1[1]) {
      return (ulong)(iVar1 + 3);
    }
    uVar3 = *param_1;
    uVar2 = (ulong)(iVar1 + 4);
    *param_1 = *param_2;
    *param_2 = uVar3;
    uVar3 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar3;
  }
  return uVar2;
}


// ==== 01719a9c  FUN_01719a9c  size=780

bool FUN_01719a9c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    return true;
  case 2:
    if ((float)param_2[-1] <= (float)param_1[1]) {
      return true;
    }
    break;
  case 3:
    fVar11 = (float)param_1[3];
    fVar9 = (float)param_1[1];
    if (fVar11 <= fVar9) {
      if ((float)param_2[-1] <= fVar11) {
        return true;
      }
      uVar10 = param_1[2];
      param_1[2] = param_2[-2];
      param_2[-2] = uVar10;
      uVar10 = param_1[3];
      param_1[3] = param_2[-1];
      param_2[-1] = uVar10;
      fVar9 = (float)param_1[1];
      if ((float)param_1[3] <= fVar9) {
        return true;
      }
      uVar10 = *param_1;
      param_1[1] = param_1[3];
      param_1[3] = fVar9;
      *param_1 = param_1[2];
      param_1[2] = uVar10;
      return true;
    }
    if ((float)param_2[-1] <= fVar11) {
      uVar10 = *param_1;
      param_1[1] = fVar11;
      param_1[3] = fVar9;
      *param_1 = param_1[2];
      param_1[2] = uVar10;
      if ((float)param_2[-1] <= fVar9) {
        return true;
      }
      param_1[2] = param_2[-2];
      param_2[-2] = uVar10;
      uVar10 = param_1[3];
      param_1[3] = param_2[-1];
      goto LAB_01719b24;
    }
    break;
  case 4:
    FUN_0159f700(param_1,param_1 + 2,param_1 + 4,param_2 + -2);
    return true;
  case 5:
    FUN_01719968(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
    return true;
  default:
    fVar12 = (float)param_1[3];
    fVar9 = (float)param_1[1];
    fVar11 = (float)param_1[5];
    if (fVar12 <= fVar9) {
      if (fVar12 < fVar11) {
        uVar10 = param_1[4];
        uVar2 = param_1[2];
        param_1[3] = fVar11;
        param_1[2] = uVar10;
        param_1[4] = uVar2;
        param_1[5] = fVar12;
        if (fVar9 < fVar11) {
          uVar2 = *param_1;
          *param_1 = uVar10;
          param_1[1] = fVar11;
          param_1[3] = fVar9;
          param_1[2] = uVar2;
        }
      }
    }
    else {
      if (fVar11 <= fVar12) {
        uVar10 = *param_1;
        param_1[1] = fVar12;
        *param_1 = param_1[2];
        param_1[2] = uVar10;
        param_1[3] = fVar9;
        if (fVar11 <= fVar9) goto LAB_01719cdc;
        uVar2 = param_1[4];
        param_1[4] = uVar10;
        param_1[3] = fVar11;
        param_1[2] = uVar2;
      }
      else {
        uVar10 = *param_1;
        param_1[1] = fVar11;
        *param_1 = param_1[4];
        param_1[4] = uVar10;
      }
      param_1[5] = fVar9;
    }
LAB_01719cdc:
    if (param_1 + 6 != param_2) {
      lVar4 = 0;
      iVar5 = 0;
      puVar6 = param_1 + 4;
      puVar7 = param_1 + 6;
      do {
        fVar9 = (float)puVar7[1];
        if ((float)puVar6[1] < fVar9) {
          uVar10 = *puVar7;
          lVar3 = lVar4;
          do {
            lVar8 = lVar3;
            *(undefined4 *)((long)param_1 + lVar8 + 0x18) =
                 *(undefined4 *)((long)param_1 + lVar8 + 0x10);
            *(undefined4 *)((long)param_1 + lVar8 + 0x1c) =
                 *(undefined4 *)((long)param_1 + lVar8 + 0x14);
            puVar6 = param_1;
            if (lVar8 == -0x10) goto LAB_01719cfc;
            lVar3 = lVar8 + -8;
          } while (*(float *)((long)param_1 + lVar8 + 0xc) < fVar9);
          puVar6 = (undefined4 *)((long)param_1 + lVar8 + 0x10);
LAB_01719cfc:
          iVar5 = iVar5 + 1;
          *puVar6 = uVar10;
          puVar6[1] = fVar9;
          if (iVar5 == 8) {
            return puVar7 + 2 == param_2;
          }
        }
        puVar1 = puVar7 + 2;
        lVar4 = lVar4 + 8;
        puVar6 = puVar7;
        puVar7 = puVar1;
      } while (puVar1 != param_2);
    }
    return true;
  }
  uVar10 = *param_1;
  *param_1 = param_2[-2];
  param_2[-2] = uVar10;
  uVar10 = param_1[1];
  param_1[1] = param_2[-1];
LAB_01719b24:
  param_2[-1] = uVar10;
  return true;
}


// ==== 01719da8  FUN_01719da8  size=196

void FUN_01719da8(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (in_x5[1] - *in_x5 != 0) {
    lVar3 = in_x5[1] - *in_x5 >> 2;
    if (0x1555555555555555 < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 01719e64 to 01719e6b has its CatchHandler @ 01719e9c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 01719dfc to 01719dff has its CatchHandler @ 01719e9c */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2;
    param_1[2] = (long)puVar2 + lVar3 * 4;
    puVar1 = (undefined8 *)in_x5[1];
    for (puVar4 = (undefined8 *)*in_x5; puVar4 != puVar1;
        puVar4 = (undefined8 *)((long)puVar4 + 0xc)) {
      uVar5 = *puVar4;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar4 + 1);
      *puVar2 = uVar5;
      puVar2 = (undefined8 *)((long)puVar2 + 0xc);
    }
    param_1[1] = (long)puVar2;
  }
                    /* try { // try from 01719e3c to 01719e47 has its CatchHandler @ 01719e88 */
  FUN_00c3a970(param_1 + 3,in_x6);
                    /* try { // try from 01719e4c to 01719e53 has its CatchHandler @ 01719e6c */
  FUN_00854be8(param_1 + 6,in_x7);
  return;
}


// ==== 01719ebc  FUN_01719ebc  size=292

undefined8 * FUN_01719ebc(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)*param_1;
  pvVar1 = (void *)*puVar2;
  if (pvVar1 != (void *)0x0) {
    puVar2[1] = pvVar1;
    free(pvVar1);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  puVar2[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  puVar2 = (undefined8 *)param_1[1];
  pvVar1 = (void *)*puVar2;
  if (pvVar1 != (void *)0x0) {
    puVar2[1] = pvVar1;
    free(pvVar1);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  *puVar2 = param_2[3];
  puVar2[1] = param_2[4];
  puVar2[2] = param_2[5];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  puVar2 = (undefined8 *)param_1[2];
  pvVar1 = (void *)*puVar2;
  if (pvVar1 != (void *)0x0) {
    puVar2[1] = pvVar1;
    free(pvVar1);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  *puVar2 = param_2[6];
  puVar2[1] = param_2[7];
  puVar2[2] = param_2[8];
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  puVar2 = (undefined8 *)param_1[3];
  pvVar1 = (void *)*puVar2;
  if (pvVar1 != (void *)0x0) {
    puVar2[1] = pvVar1;
    free(pvVar1);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  *puVar2 = param_2[9];
  puVar2[1] = param_2[10];
  puVar2[2] = param_2[0xb];
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  return param_1;
}


// ==== 01719fe0  FUN_01719fe0  size=456

void FUN_01719fe0(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *__ptr;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar12 = (undefined8 *)*param_2;
  puVar2 = (undefined8 *)param_2[1];
  if ((long)puVar2 - (long)puVar12 == 0) {
    __ptr = (undefined8 *)0x0;
    puVar4 = (undefined8 *)0x0;
  }
  else {
    lVar6 = (long)puVar2 - (long)puVar12 >> 3;
    if (0x1555555555555555 < (ulong)(lVar6 * -0x3333333333333333)) {
                    /* try { // try from 0171a19c to 0171a1a7 has its CatchHandler @ 0171a1a8 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0171a038 to 0171a03b has its CatchHandler @ 0171a1a8 */
    puVar4 = (undefined8 *)FUN_0068b3fc(lVar6 * -0x6666666666666664);
    __ptr = (undefined8 *)((long)puVar4 + lVar6 * -0x6666666666666664);
    *param_1 = (long)puVar4;
    param_1[1] = (long)puVar4;
    param_1[2] = (long)__ptr;
  }
  if (puVar12 != puVar2) {
    if (puVar4 == __ptr) goto LAB_0171a0a0;
    do {
      uVar8 = *puVar12;
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar12 + 1);
      *puVar4 = uVar8;
      param_1[1] = (long)puVar4 + 0xc;
      while( true ) {
        puVar12 = puVar12 + 5;
        if (puVar12 == puVar2) {
          return;
        }
        puVar4 = (undefined8 *)param_1[1];
        __ptr = (undefined8 *)param_1[2];
        if (puVar4 != __ptr) break;
LAB_0171a0a0:
        puVar4 = (undefined8 *)*param_1;
        lVar6 = (long)__ptr - (long)puVar4 >> 2;
        uVar1 = lVar6 * -0x5555555555555555 + 1;
        if (0x1555555555555555 < uVar1) {
                    /* try { // try from 0171a188 to 0171a19b has its CatchHandler @ 0171a1b0 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        if (uVar1 <= (ulong)(lVar6 * 0x5555555555555556)) {
          uVar1 = lVar6 * 0x5555555555555556;
        }
        if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
          uVar1 = 0x1555555555555555;
        }
        if (uVar1 == 0) {
          lVar5 = 0;
        }
        else {
          if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 0171a0e4 to 0171a0e7 has its CatchHandler @ 0171a1ac */
          lVar5 = FUN_0068b3fc(uVar1 * 0xc);
        }
        uVar8 = *puVar12;
        puVar7 = (undefined8 *)(lVar5 + lVar6 * 4);
        *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar12 + 1);
        *puVar7 = uVar8;
        puVar9 = puVar7;
        puVar10 = puVar7;
        if (__ptr != puVar4) {
          do {
            puVar11 = (undefined8 *)((long)__ptr + -0xc);
            uVar3 = *(undefined4 *)((long)__ptr + -4);
            puVar10 = (undefined8 *)((long)puVar9 + -0xc);
            *puVar10 = *puVar11;
            *(undefined4 *)((long)puVar9 + -4) = uVar3;
            puVar9 = puVar10;
            __ptr = puVar11;
          } while (puVar4 != puVar11);
          __ptr = (undefined8 *)*param_1;
        }
        *param_1 = (long)puVar10;
        param_1[1] = (long)puVar7 + 0xc;
        param_1[2] = lVar5 + uVar1 * 0xc;
        if (__ptr != (undefined8 *)0x0) {
          free(__ptr);
        }
      }
    } while( true );
  }
  return;
}


// ==== 0171a1cc  FUN_0171a1cc  size=360

void FUN_0171a1cc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 *puVar3;
  void *__ptr;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *local_c8;
  undefined8 *puStack_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  void *local_60;
  void *local_58;
  undefined8 *local_48;
  undefined8 *local_40;
  
  FUN_0171ab2c(&local_60,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 0171a1fc to 0171a207 has its CatchHandler @ 0171a334 */
  FUN_01717ca8(&local_b0,&local_60);
  puVar3 = local_40;
  local_c8 = (undefined8 *)0x0;
  puStack_c0 = (undefined8 *)0x0;
  local_b8 = 0;
  if ((long)local_40 - (long)local_48 == 0) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    lVar4 = (long)local_40 - (long)local_48 >> 2;
    if (0x1555555555555555 < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_c8);
    }
                    /* try { // try from 0171a240 to 0171a333 has its CatchHandler @ 0171a344 */
    puStack_c0 = (undefined8 *)FUN_0068b3fc();
    local_b8 = (long)puStack_c0 + lVar4 * 4;
    puVar5 = puStack_c0;
    for (puVar6 = local_48; puVar6 != puVar3; puVar6 = (undefined8 *)((long)puVar6 + 0xc)) {
      uVar7 = *puVar6;
      *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar6 + 1);
      *puVar5 = uVar7;
      puVar5 = (undefined8 *)((long)puVar5 + 0xc);
    }
  }
  param_1[1] = uStack_a8;
  *param_1 = local_b0;
  param_1[2] = local_a0;
  param_1[4] = uStack_90;
  param_1[3] = local_98;
  param_1[5] = local_88;
  param_1[7] = uStack_78;
  param_1[6] = local_80;
  param_1[8] = local_70;
  param_1[9] = puStack_c0;
  param_1[10] = puVar5;
  param_1[0xb] = local_b8;
  local_c8 = puStack_c0;
  if (local_48 != (undefined8 *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  pvVar2 = local_60;
  if (local_60 != (void *)0x0) {
    while (pvVar1 = local_58, pvVar1 != pvVar2) {
      __ptr = *(void **)((long)pvVar1 + -0x18);
      local_58 = (void *)((long)pvVar1 + -0x28);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar1 + -0x10) = __ptr;
        free(__ptr);
      }
    }
    local_58 = pvVar2;
    free(local_60);
  }
  return;
}


// ==== 0171a420  FUN_0171a420  size=896

void FUN_0171a420(long *param_1,long *param_2,ulong param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 local_70;
  undefined4 uStack_68;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (uint *)param_2[3];
  uVar4 = (param_2[4] - (long)puVar1 >> 2) - 1;
  if (uVar4 == 0) {
    return;
  }
  if (0x1555555555555555 < uVar4) {
                    /* try { // try from 0171a798 to 0171a7a3 has its CatchHandler @ 0171a7a4 */
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
                    /* try { // try from 0171a47c to 0171a47f has its CatchHandler @ 0171a7a4 */
  lVar5 = FUN_0068b3fc(uVar4 * 0xc);
  *param_1 = lVar5;
  param_1[1] = lVar5;
  param_1[2] = lVar5 + uVar4 * 0xc;
  uVar7 = *puVar1;
  uVar3 = puVar1[1] - uVar7;
  uVar20 = (ulong)uVar3;
  if (uVar3 - 3 < 2) {
    uVar11 = uVar20 - 1 >> 0x20;
    uVar22 = uVar20 & 0xfffffff8;
    uVar23 = 1;
    uVar10 = uVar3;
    do {
      uVar8 = (ulong)uVar7;
      if (uVar3 != uVar10) {
        uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 0171a760 to 0171a76b has its CatchHandler @ 0171a7ac */
        FUN_019114c0(uVar6,"Can\'t support mesh with different vertices per face");
                    /* try { // try from 0171a76c to 0171a783 has its CatchHandler @ 0171a7c4 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      if (uVar3 != 0) {
        uVar10 = (uint)(uVar20 - 1);
        if ((param_3 & 1) == 0) {
          lVar5 = *param_2;
          if (uVar3 < 8) {
            uVar17 = 0;
          }
          else {
            uVar17 = 0;
            if ((!CARRY4(uVar7,uVar10)) &&
               (uVar15 = uVar22, puVar19 = (undefined8 *)&stack0xffffffffffffffa0, uVar11 == 0)) {
              do {
                puVar21 = (undefined8 *)(lVar5 + uVar8 * 4);
                uVar6 = *puVar21;
                uVar25 = puVar21[3];
                uVar24 = puVar21[2];
                uVar15 = uVar15 - 8;
                uVar8 = (ulong)((int)uVar8 + 8);
                puVar19[-1] = puVar21[1];
                puVar19[-2] = uVar6;
                puVar19[1] = uVar25;
                *puVar19 = uVar24;
                puVar19 = puVar19 + 4;
              } while (uVar15 != 0);
              uVar17 = uVar22;
              if (uVar22 == uVar20) goto LAB_0171a544;
            }
          }
          uVar7 = uVar7 + (int)uVar17;
          lVar16 = uVar20 - uVar17;
          puVar14 = (undefined4 *)((long)&local_70 + uVar17 * 4);
          do {
            uVar8 = (ulong)uVar7;
            lVar16 = lVar16 + -1;
            uVar7 = uVar7 + 1;
            *puVar14 = *(undefined4 *)(lVar5 + uVar8 * 4);
            puVar14 = puVar14 + 1;
          } while (lVar16 != 0);
        }
        else {
          lVar5 = param_2[6];
          if (uVar3 < 8) {
            uVar17 = 0;
          }
          else {
            uVar17 = 0;
            if ((!CARRY4(uVar7,uVar10)) &&
               (uVar15 = uVar22, puVar19 = (undefined8 *)&stack0xffffffffffffffa0, uVar11 == 0)) {
              do {
                puVar21 = (undefined8 *)(lVar5 + uVar8 * 4);
                uVar6 = *puVar21;
                uVar25 = puVar21[3];
                uVar24 = puVar21[2];
                uVar15 = uVar15 - 8;
                uVar8 = (ulong)((int)uVar8 + 8);
                puVar19[-1] = puVar21[1];
                puVar19[-2] = uVar6;
                puVar19[1] = uVar25;
                *puVar19 = uVar24;
                puVar19 = puVar19 + 4;
              } while (uVar15 != 0);
              uVar17 = uVar22;
              if (uVar22 == uVar20) goto LAB_0171a544;
            }
          }
          uVar7 = uVar7 + (int)uVar17;
          lVar16 = uVar20 - uVar17;
          puVar14 = (undefined4 *)((long)&local_70 + uVar17 * 4);
          do {
            uVar8 = (ulong)uVar7;
            lVar16 = lVar16 + -1;
            uVar7 = uVar7 + 1;
            *puVar14 = *(undefined4 *)(lVar5 + uVar8 * 4);
            puVar14 = puVar14 + 1;
          } while (lVar16 != 0);
        }
      }
LAB_0171a544:
      puVar19 = (undefined8 *)param_1[1];
      if (puVar19 == (undefined8 *)param_1[2]) {
        puVar21 = (undefined8 *)*param_1;
        lVar5 = (long)puVar19 - (long)puVar21 >> 2;
        uVar8 = lVar5 * -0x5555555555555555 + 1;
        if (0x1555555555555555 < uVar8) {
                    /* try { // try from 0171a784 to 0171a797 has its CatchHandler @ 0171a7c0 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        if (uVar8 <= (ulong)(lVar5 * 0x5555555555555556)) {
          uVar8 = lVar5 * 0x5555555555555556;
        }
        if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar5 * -0x5555555555555555)) {
          uVar8 = 0x1555555555555555;
        }
        if (uVar8 == 0) {
          lVar16 = 0;
        }
        else {
          if (0x1555555555555555 < uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 0171a5c8 to 0171a5cb has its CatchHandler @ 0171a7a8 */
          lVar16 = FUN_0068b3fc(uVar8 * 0xc);
        }
        puVar9 = (undefined8 *)(lVar16 + lVar5 * 4);
        *(undefined4 *)(puVar9 + 1) = uStack_68;
        *puVar9 = local_70;
        puVar12 = puVar9;
        puVar13 = puVar9;
        if (puVar19 != puVar21) {
          do {
            puVar18 = (undefined8 *)((long)puVar19 + -0xc);
            uVar2 = *(undefined4 *)((long)puVar19 + -4);
            puVar13 = (undefined8 *)((long)puVar12 + -0xc);
            *puVar13 = *puVar18;
            *(undefined4 *)((long)puVar12 + -4) = uVar2;
            puVar12 = puVar13;
            puVar19 = puVar18;
          } while (puVar21 != puVar18);
          puVar19 = (undefined8 *)*param_1;
        }
        *param_1 = (long)puVar13;
        param_1[1] = (long)puVar9 + 0xc;
        param_1[2] = lVar16 + uVar8 * 0xc;
        if (puVar19 != (undefined8 *)0x0) {
          free(puVar19);
        }
      }
      else {
        *(undefined4 *)(puVar19 + 1) = uStack_68;
        *puVar19 = local_70;
        param_1[1] = (long)puVar19 + 0xc;
      }
      if (uVar23 == uVar4) {
        return;
      }
      uVar7 = *(uint *)(param_2[3] + uVar23 * 4);
      uVar23 = uVar23 + 1;
      uVar10 = *(int *)(param_2[3] + uVar23 * 4) - uVar7;
    } while (uVar10 - 3 < 2);
  }
  uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 0171a70c to 0171a717 has its CatchHandler @ 0171a7b0 */
  FUN_019114c0(uVar6,"Can\'t convert mesh to quads or triangles");
                    /* try { // try from 0171a718 to 0171a72f has its CatchHandler @ 0171a7c4 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0171a7e0  FUN_0171a7e0  size=532

void FUN_0171a7e0(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *__ptr;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  void *local_a0;
  void *local_98;
  undefined8 *local_88;
  undefined8 *local_80;
  void *local_70;
  void *local_68;
  void *local_60;
  void *local_58;
  void *local_50;
  void *local_48;
  
  lVar6 = param_2[1] - *param_2 >> 2;
  uVar1 = lVar6 * -0x5555555555555555 + 1;
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  if (lVar6 * -0x5555555555555555 == -1) {
    local_70 = (void *)0x0;
    local_68 = (void *)0x0;
    local_60 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 0171a9ec to 0171a9f3 has its CatchHandler @ 0171aa2c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_58);
    }
                    /* try { // try from 0171a844 to 0171a847 has its CatchHandler @ 0171aa2c */
    local_58 = (void *)FUN_0068b3fc(uVar1 * 8);
    pvVar2 = (void *)((long)local_58 + uVar1 * 8);
    local_48 = pvVar2;
    memset(local_58,0,lVar6 * 0x5555555555555558 + 8);
    local_70 = (void *)0x0;
    local_68 = (void *)0x0;
    local_60 = (void *)0x0;
    local_50 = pvVar2;
                    /* try { // try from 0171a874 to 0171a877 has its CatchHandler @ 0171a9f4 */
    local_70 = (void *)FUN_0068b3fc(uVar1 * 4);
    pvVar2 = (void *)((long)local_70 + uVar1 * 4);
    local_60 = pvVar2;
    memset(local_70,0,lVar6 * -0x5555555555555554 + 4);
    local_68 = pvVar2;
  }
                    /* try { // try from 0171a898 to 0171a8b3 has its CatchHandler @ 0171aa1c */
  FUN_0171ab2c(&local_a0,param_2,param_3,&local_58,&local_70,param_4);
                    /* try { // try from 0171a8b4 to 0171a8bf has its CatchHandler @ 0171aa0c */
  FUN_01719fe0(&local_c0,&local_a0);
  puVar4 = local_80;
  param_1[1] = uStack_b8;
  *param_1 = local_c0;
  param_1[2] = local_b0;
  param_1[3] = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if ((long)local_80 - (long)local_88 != 0) {
    lVar6 = (long)local_80 - (long)local_88 >> 2;
    if (0x1555555555555555 < (ulong)(lVar6 * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 3);
    }
                    /* try { // try from 0171a914 to 0171a9eb has its CatchHandler @ 0171aa44 */
    puVar5 = (undefined8 *)FUN_0068b3fc();
    param_1[3] = puVar5;
    param_1[4] = puVar5;
    param_1[5] = (long)puVar5 + lVar6 * 4;
    for (puVar7 = local_88; puVar7 != puVar4; puVar7 = (undefined8 *)((long)puVar7 + 0xc)) {
      uVar8 = *puVar7;
      *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar7 + 1);
      *puVar5 = uVar8;
      puVar5 = (undefined8 *)((long)puVar5 + 0xc);
    }
    param_1[4] = puVar5;
  }
  if (local_88 != (undefined8 *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  pvVar2 = local_a0;
  if (local_a0 != (void *)0x0) {
    while (pvVar3 = local_98, pvVar3 != pvVar2) {
      __ptr = *(void **)((long)pvVar3 + -0x18);
      local_98 = (void *)((long)pvVar3 + -0x28);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x10) = __ptr;
        free(__ptr);
      }
    }
    local_98 = pvVar2;
    free(local_a0);
  }
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}


