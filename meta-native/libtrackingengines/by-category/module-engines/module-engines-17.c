// module-engines part 17 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e68624  FUN_00e68624  [none]
//   00e68c14  FUN_00e68c14  [none]
//   00e68d90  FUN_00e68d90  [none]
//   00e68ea8  FUN_00e68ea8  [none]
//   00e69010  FUN_00e69010  [none]
//   00e6a268  FUN_00e6a268  [none]
//   00e6a5a4  FUN_00e6a5a4  [none]
//   00e6a668  FUN_00e6a668  [none]
//   00e6a72c  FUN_00e6a72c  [none]
//   00e6a7f0  FUN_00e6a7f0  [none]
//   00e6a8b4  FUN_00e6a8b4  [none]
//   00e6b2a0  FUN_00e6b2a0  [none]
//   00e6e86c  FUN_00e6e86c  [none]
//   00e6e9e0  FUN_00e6e9e0  [none]
//   00e6ec34  FUN_00e6ec34  [none]
//   00e6ef54  FUN_00e6ef54  [none]
//   00e7898c  FUN_00e7898c  [none]
//   00e88434  FUN_00e88434  [none]
//   00e88578  FUN_00e88578  [none]
//   00e88630  FUN_00e88630  [none]
//   00e88eb4  FUN_00e88eb4  [none]
//   00e88ffc  FUN_00e88ffc  [none]
//   00e890bc  FUN_00e890bc  [none]
//   00e895e0  FUN_00e895e0  [none]
//   00e896a4  FUN_00e896a4  [none]
//   00e898b4  FUN_00e898b4  [none]
//   00e89994  FUN_00e89994  [none]
//   00e8999c  FUN_00e8999c  [none]
//   00e8bb3c  FUN_00e8bb3c  [none]
//   00e8fd18  FUN_00e8fd18  [none]
//   00e903f0  FUN_00e903f0  [none]
//   00e90948  FUN_00e90948  [none]
//   00e92350  FUN_00e92350  [none]
//   00e93f0c  FUN_00e93f0c  [none]
//   00e96a04  FUN_00e96a04  [none]
//   00e96b6c  FUN_00e96b6c  [none]
//   00e96cf8  FUN_00e96cf8  [none]
//   00e96fbc  FUN_00e96fbc  [none]
//   00e970f0  FUN_00e970f0  [none]
//   00e97788  FUN_00e97788  [none]
//   00e979e8  FUN_00e979e8  [none]
//   00e97b70  FUN_00e97b70  [none]
//   00e97d6c  FUN_00e97d6c  [none]
//   00e97ed0  FUN_00e97ed0  [none]
//   00e98180  FUN_00e98180  [none]
//   00e9824c  FUN_00e9824c  [none]
//   00e98964  FUN_00e98964  [none]
//   00e98b38  FUN_00e98b38  [none]
//   00e98c78  FUN_00e98c78  [none]
//   00e99014  FUN_00e99014  [none]
//   00e99830  FUN_00e99830  [none]
//   00e99a5c  FUN_00e99a5c  [none]
//   00e99e34  FUN_00e99e34  [none]
//   00e9a118  FUN_00e9a118  [none]
//   00e9a290  FUN_00e9a290  [none]
//   00e9a420  FUN_00e9a420  [none]
//   00e9a634  FUN_00e9a634  [none]
//   00e9a9d4  FUN_00e9a9d4  [none]
//   00e9aeac  FUN_00e9aeac  [none]
//   00e9b0d8  FUN_00e9b0d8  [none]
//   00e9b468  FUN_00e9b468  [none]
//   00e9b744  FUN_00e9b744  [none]
//   00e9ba24  FUN_00e9ba24  [none]
//   00e9bda0  FUN_00e9bda0  [none]

// ==== 00e68624  FUN_00e68624  size=1520

void FUN_00e68624(uint *param_1,uint *param_2,undefined8 param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  
LAB_00e68648:
  do {
    puVar13 = param_2 + -2;
    puVar12 = param_1;
LAB_00e68654:
    param_1 = puVar12;
    lVar9 = (long)param_2 - (long)param_1;
    uVar5 = lVar9 >> 3;
    switch(uVar5) {
    case 0:
    case 1:
      goto switchD_00e68a28_caseD_0;
    case 2:
      uVar10 = param_2[-2];
      uVar8 = *param_1;
      if (uVar8 <= uVar10) {
        if (uVar8 < uVar10) {
          return;
        }
        if (param_1[1] <= param_2[-1]) {
          return;
        }
      }
      *param_1 = uVar10;
      param_2[-2] = uVar8;
      uVar8 = param_1[1];
      param_1[1] = param_2[-1];
      param_2[-1] = uVar8;
      return;
    case 3:
      FUN_00e68c14(param_1,param_1 + 2,puVar13,param_3);
      return;
    case 4:
      FUN_00e68d90(param_1,param_1 + 2,param_1 + 4,puVar13,param_3);
      return;
    case 5:
      FUN_00e68ea8(param_1,param_1 + 2,param_1 + 4,param_1 + 6,puVar13,param_3);
      return;
    }
    if (lVar9 < 0x38) {
      FUN_00e68c14(param_1,param_1 + 2,param_1 + 4,param_3);
      if (param_1 + 6 == param_2) {
        return;
      }
      lVar9 = 0;
      puVar13 = param_1 + 6;
      puVar12 = param_1 + 4;
      break;
    }
    uVar4 = uVar5;
    if ((long)uVar5 < 0) {
      uVar4 = uVar5 + 1;
    }
    lVar16 = (long)uVar4 >> 1;
    puVar12 = param_1 + lVar16 * 2;
    if (lVar9 < 0x1f39) {
      iVar3 = FUN_00e68c14(param_1,puVar12,puVar13,param_3);
      uVar8 = *param_1;
      uVar10 = *puVar12;
      if (uVar10 <= uVar8) goto LAB_00e686f0;
    }
    else {
      uVar4 = uVar5 + 3;
      if (-1 < (long)uVar5) {
        uVar4 = uVar5;
      }
      lVar9 = (uVar4 & 0x7ffffffffffffffc) * 2;
      iVar3 = FUN_00e68ea8(param_1,(long)param_1 + lVar9,puVar12,(long)puVar12 + lVar9,puVar13,
                           param_3);
      uVar8 = *param_1;
      uVar10 = *puVar12;
      if (uVar10 <= uVar8) {
LAB_00e686f0:
        if ((uVar10 < uVar8) || (param_1[lVar16 * 2 + 1] <= param_1[1])) {
          if (param_1 != param_2 + -4) {
            puVar6 = param_2 + -4;
            do {
              uVar11 = *puVar6;
              if ((uVar11 < uVar10) || ((uVar11 <= uVar10 && (puVar6[1] < param_1[lVar16 * 2 + 1])))
                 ) {
                *param_1 = uVar11;
                *puVar6 = uVar8;
                uVar8 = param_1[1];
                iVar3 = iVar3 + 1;
                param_1[1] = puVar6[1];
                puVar6[1] = uVar8;
                puVar7 = param_1 + 2;
                if (puVar6 <= puVar7) goto LAB_00e6883c;
                goto LAB_00e687f4;
              }
              puVar6 = puVar6 + -2;
            } while (param_1 != puVar6);
          }
          uVar10 = *puVar13;
          puVar12 = param_1 + 2;
          if ((uVar10 <= uVar8) && ((uVar10 < uVar8 || (param_2[-1] <= param_1[1])))) {
            if (puVar12 == puVar13) {
              return;
            }
            puVar12 = param_1 + 4;
            while ((uVar11 = puVar12[-2], uVar11 <= uVar8 &&
                   ((uVar11 < uVar8 || (puVar12[-1] <= param_1[1]))))) {
              puVar12 = puVar12 + 2;
              if (param_2 == puVar12) {
                return;
              }
            }
            puVar12[-2] = uVar10;
            param_2[-2] = uVar11;
            uVar8 = puVar12[-1];
            puVar12[-1] = param_2[-1];
            param_2[-1] = uVar8;
          }
          puVar7 = puVar13;
          if (puVar12 == puVar13) {
            return;
          }
          while( true ) {
            uVar8 = *param_1;
            uVar10 = *puVar12;
            while ((uVar10 <= uVar8 && ((uVar10 < uVar8 || (puVar12[1] <= param_1[1]))))) {
              puVar12 = puVar12 + 2;
              uVar10 = *puVar12;
            }
            do {
              do {
                puVar6 = puVar7;
                puVar7 = puVar6 + -2;
                uVar11 = *puVar7;
              } while (uVar8 < uVar11);
            } while ((uVar8 <= uVar11) && (param_1[1] < puVar6[-1]));
            if (puVar7 <= puVar12) break;
            *puVar12 = uVar11;
            *puVar7 = uVar10;
            uVar8 = puVar12[1];
            puVar12[1] = puVar6[-1];
            puVar6[-1] = uVar8;
            puVar12 = puVar12 + 2;
          }
          goto LAB_00e68654;
        }
      }
    }
    puVar7 = param_1 + 2;
    puVar6 = puVar13;
    if (puVar7 < puVar13) {
LAB_00e687f4:
      do {
        uVar8 = *puVar12;
        for (; (uVar10 = *puVar7, uVar10 < uVar8 || ((uVar10 <= uVar8 && (puVar7[1] < puVar12[1]))))
            ; puVar7 = puVar7 + 2) {
        }
        uVar11 = puVar6[-2];
        puVar1 = puVar6 + -2;
        puVar2 = puVar6;
        if (uVar8 <= uVar11) {
          do {
            if ((uVar11 <= uVar8) && (puVar6[-1] < puVar12[1])) break;
            uVar11 = puVar6[-4];
            puVar6 = puVar6 + -2;
          } while (uVar8 <= uVar11);
          puVar1 = puVar6 + -2;
          puVar2 = puVar6;
        }
        puVar6 = puVar1;
        if (puVar6 < puVar7) break;
        *puVar7 = uVar11;
        *puVar6 = uVar10;
        uVar8 = puVar7[1];
        iVar3 = iVar3 + 1;
        puVar1 = puVar6;
        if (puVar12 != puVar7) {
          puVar1 = puVar12;
        }
        puVar7[1] = puVar2[-1];
        puVar2[-1] = uVar8;
        puVar7 = puVar7 + 2;
        puVar12 = puVar1;
      } while( true );
    }
LAB_00e6883c:
    if (puVar7 != puVar12) {
      uVar8 = *puVar12;
      uVar10 = *puVar7;
      if ((uVar8 < uVar10) || ((uVar8 <= uVar10 && (puVar12[1] < puVar7[1])))) {
        *puVar7 = uVar8;
        *puVar12 = uVar10;
        uVar8 = puVar7[1];
        iVar3 = iVar3 + 1;
        puVar7[1] = puVar12[1];
        puVar12[1] = uVar8;
      }
    }
    if (iVar3 != 0) goto LAB_00e688c0;
    uVar5 = FUN_00e69010(param_1,puVar7,param_3);
    uVar4 = FUN_00e69010(puVar7 + 2,param_2,param_3);
    if ((uVar4 & 1) == 0) goto code_r0x00e688bc;
    param_2 = puVar7;
    if ((uVar5 & 1) != 0) {
      return;
    }
  } while( true );
LAB_00e68b40:
  puVar7 = puVar13;
  uVar8 = *puVar12;
  if ((*puVar7 < uVar8) || ((*puVar7 <= uVar8 && (puVar7[1] < puVar12[1])))) {
    uVar10 = *puVar7;
    uVar11 = puVar7[1];
    *puVar7 = uVar8;
    puVar13 = puVar12 + 1;
    puVar7[1] = *puVar13;
    lVar16 = lVar9;
    if (puVar12 != param_1) {
      do {
        uVar8 = *(uint *)((long)param_1 + lVar16 + 8);
        if (uVar10 < uVar8) {
          uVar15 = *(uint *)((long)param_1 + lVar16 + 0xc);
        }
        else {
          if (uVar8 < uVar10) {
            puVar13 = (uint *)((long)param_1 + lVar16 + 0x14);
            puVar12 = (uint *)((long)param_1 + lVar16 + 0x10);
            goto LAB_00e68b28;
          }
          uVar15 = *(uint *)((long)param_1 + lVar16 + 0xc);
          if (uVar15 <= uVar11) goto LAB_00e68b28;
        }
        puVar6 = puVar12 + -2;
        puVar13 = puVar12 + -1;
        lVar14 = lVar16 + -8;
        *(uint *)((long)param_1 + lVar16 + 0x10) = uVar8;
        *(uint *)((long)param_1 + lVar16 + 0x14) = uVar15;
        lVar16 = lVar14;
        puVar12 = puVar6;
      } while (lVar14 != -0x10);
      puVar13 = param_1 + 1;
    }
LAB_00e68b28:
    *puVar12 = uVar10;
    *puVar13 = uVar11;
  }
  lVar9 = lVar9 + 8;
  puVar13 = puVar7 + 2;
  puVar12 = puVar7;
  if (puVar7 + 2 == param_2) {
switchD_00e68a28_caseD_0:
    return;
  }
  goto LAB_00e68b40;
code_r0x00e688bc:
  puVar12 = puVar7 + 2;
  if ((uVar5 & 1) == 0) {
LAB_00e688c0:
    if ((long)param_2 - (long)puVar7 <= (long)puVar7 - (long)param_1) {
      FUN_00e68624(puVar7 + 2,param_2,param_3);
      param_2 = puVar7;
      goto LAB_00e68648;
    }
    FUN_00e68624(param_1,puVar7,param_3);
    puVar12 = puVar7 + 2;
  }
  goto LAB_00e68654;
}


// ==== 00e68c14  FUN_00e68c14  size=380

undefined8 FUN_00e68c14(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_2;
  uVar2 = *param_1;
  if ((uVar2 <= uVar1) && ((uVar2 < uVar1 || (param_1[1] <= param_2[1])))) {
    uVar2 = *param_3;
    if (uVar1 <= uVar2) {
      if (uVar1 < uVar2) {
        return 0;
      }
      if (param_2[1] <= param_3[1]) {
        return 0;
      }
    }
    *param_2 = uVar2;
    *param_3 = uVar1;
    uVar1 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = uVar1;
    uVar1 = *param_2;
    uVar2 = *param_1;
    if (uVar2 <= uVar1) {
      if (uVar2 < uVar1) {
        return 1;
      }
      if (param_1[1] <= param_2[1]) {
        return 1;
      }
    }
    *param_1 = uVar1;
    *param_2 = uVar2;
    uVar1 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar1;
    return 2;
  }
  uVar3 = *param_3;
  if ((uVar3 < uVar1) || ((uVar3 <= uVar1 && (param_3[1] < param_2[1])))) {
    *param_1 = uVar3;
    *param_3 = uVar2;
    uVar1 = param_1[1];
    param_1[1] = param_3[1];
    param_3[1] = uVar1;
    return 1;
  }
  *param_1 = uVar1;
  *param_2 = uVar2;
  uVar1 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar1;
  uVar2 = *param_3;
  uVar3 = *param_2;
  if (uVar3 <= uVar2) {
    if (uVar3 < uVar2) {
      return 1;
    }
    if (uVar1 <= param_3[1]) {
      return 1;
    }
  }
  *param_2 = uVar2;
  *param_3 = uVar3;
  uVar1 = param_2[1];
  param_2[1] = param_3[1];
  param_3[1] = uVar1;
  return 2;
}


// ==== 00e68d90  FUN_00e68d90  size=280

int FUN_00e68d90(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_00e68c14();
  uVar1 = *param_4;
  uVar2 = *param_3;
  if ((uVar1 < uVar2) || ((iVar4 = iVar3, uVar1 <= uVar2 && (param_4[1] < param_3[1])))) {
    *param_3 = uVar1;
    *param_4 = uVar2;
    uVar1 = param_3[1];
    param_3[1] = param_4[1];
    param_4[1] = uVar1;
    uVar1 = *param_3;
    uVar2 = *param_2;
    if ((uVar1 < uVar2) || ((iVar4 = iVar3 + 1, uVar1 <= uVar2 && (param_3[1] < param_2[1])))) {
      *param_2 = uVar1;
      *param_3 = uVar2;
      uVar1 = param_2[1];
      param_2[1] = param_3[1];
      param_3[1] = uVar1;
      uVar1 = *param_2;
      uVar2 = *param_1;
      if ((uVar1 < uVar2) || ((iVar4 = iVar3 + 2, uVar1 <= uVar2 && (param_2[1] < param_1[1])))) {
        *param_1 = uVar1;
        *param_2 = uVar2;
        uVar1 = param_1[1];
        param_1[1] = param_2[1];
        param_2[1] = uVar1;
        iVar4 = iVar3 + 3;
      }
    }
  }
  return iVar4;
}


// ==== 00e68ea8  FUN_00e68ea8  size=360

int FUN_00e68ea8(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_00e68d90();
  uVar1 = *param_5;
  uVar2 = *param_4;
  if ((uVar1 < uVar2) || ((iVar4 = iVar3, uVar1 <= uVar2 && (param_5[1] < param_4[1])))) {
    *param_4 = uVar1;
    *param_5 = uVar2;
    uVar1 = param_4[1];
    param_4[1] = param_5[1];
    param_5[1] = uVar1;
    uVar1 = *param_4;
    uVar2 = *param_3;
    if ((uVar1 < uVar2) || ((iVar4 = iVar3 + 1, uVar1 <= uVar2 && (param_4[1] < param_3[1])))) {
      *param_3 = uVar1;
      *param_4 = uVar2;
      uVar1 = param_3[1];
      param_3[1] = param_4[1];
      param_4[1] = uVar1;
      uVar1 = *param_3;
      uVar2 = *param_2;
      if ((uVar1 < uVar2) || ((iVar4 = iVar3 + 2, uVar1 <= uVar2 && (param_3[1] < param_2[1])))) {
        *param_2 = uVar1;
        *param_3 = uVar2;
        uVar1 = param_2[1];
        param_2[1] = param_3[1];
        param_3[1] = uVar1;
        uVar1 = *param_2;
        uVar2 = *param_1;
        if ((uVar1 < uVar2) || ((iVar4 = iVar3 + 3, uVar1 <= uVar2 && (param_2[1] < param_1[1])))) {
          *param_1 = uVar1;
          *param_2 = uVar2;
          uVar1 = param_1[1];
          param_1[1] = param_2[1];
          param_2[1] = uVar1;
          iVar4 = iVar3 + 4;
        }
      }
    }
  }
  return iVar4;
}


// ==== 00e69010  FUN_00e69010  size=568

uint FUN_00e69010(uint *param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint extraout_w9;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  long lVar11;
  long lVar12;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    return 1;
  case 2:
    uVar4 = param_2[-2];
    uVar6 = *param_1;
    if ((uVar4 < uVar6) || ((uVar4 <= uVar6 && (param_2[-1] < param_1[1])))) {
      *param_1 = uVar4;
      param_2[-2] = uVar6;
      uVar6 = param_1[1];
      param_1[1] = param_2[-1];
      param_2[-1] = uVar6;
    }
    break;
  case 3:
    FUN_00e68c14(param_1,param_1 + 2,param_2 + -2,param_3);
    break;
  case 4:
    FUN_00e68d90(param_1,param_1 + 2,param_1 + 4,param_2 + -2,param_3);
    break;
  case 5:
    FUN_00e68ea8(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
    break;
  default:
    FUN_00e68c14(param_1,param_1 + 2,param_1 + 4,param_3);
    uVar6 = extraout_w9;
    if (param_1 + 6 != param_2) {
      lVar5 = 0;
      uVar6 = 0;
      puVar10 = param_1 + 6;
      puVar8 = param_1 + 4;
      do {
        puVar7 = puVar10;
        uVar4 = *puVar8;
        if ((*puVar7 < uVar4) || ((*puVar7 <= uVar4 && (puVar7[1] < puVar8[1])))) {
          uVar1 = *puVar7;
          uVar2 = puVar7[1];
          *puVar7 = uVar4;
          puVar10 = puVar8 + 1;
          puVar7[1] = *puVar10;
          lVar12 = lVar5;
          if (puVar8 != param_1) {
            do {
              uVar4 = *(uint *)((long)param_1 + lVar12 + 8);
              if (uVar1 < uVar4) {
                uVar3 = *(uint *)((long)param_1 + lVar12 + 0xc);
              }
              else {
                if (uVar4 < uVar1) goto LAB_00e690b0;
                uVar3 = *(uint *)((long)param_1 + lVar12 + 0xc);
                if (uVar3 <= uVar2) {
                  puVar10 = (uint *)((long)param_1 + lVar12 + 0x14);
                  puVar8 = (uint *)((long)param_1 + lVar12 + 0x10);
                  goto LAB_00e690b0;
                }
              }
              puVar9 = puVar8 + -2;
              puVar10 = puVar8 + -1;
              lVar11 = lVar12 + -8;
              *(uint *)((long)param_1 + lVar12 + 0x10) = uVar4;
              *(uint *)((long)param_1 + lVar12 + 0x14) = uVar3;
              lVar12 = lVar11;
              puVar8 = puVar9;
            } while (lVar11 != -0x10);
            puVar10 = param_1 + 1;
          }
LAB_00e690b0:
          uVar6 = uVar6 + 1;
          *puVar8 = uVar1;
          *puVar10 = uVar2;
          if (uVar6 == 8) {
            uVar4 = 0;
            uVar6 = (uint)(puVar7 + 2 == param_2);
            goto LAB_00e69234;
          }
        }
        lVar5 = lVar5 + 8;
        puVar10 = puVar7 + 2;
        puVar8 = puVar7;
      } while (puVar7 + 2 != param_2);
    }
    uVar4 = 1;
LAB_00e69234:
    return uVar4 | uVar6 & 1;
  }
  return 1;
}


// ==== 00e6a268  FUN_00e6a268  size=732

void FUN_00e6a268(undefined8 param_1,int *param_2,undefined4 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte local_48 [8];
  ulong local_40;
  ulong uStack_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  
  if (*param_2 != 1) {
    if (*param_2 != 0) {
      local_30[0] = 0;
      local_28 = 0;
      uVar3 = FUN_006e5520();
      local_40 = 0;
      local_48[0] = 3;
      uVar4 = FUN_0068b3fc(0x18);
                    /* try { // try from 00e6a374 to 00e6a37b has its CatchHandler @ 00e6a590 */
      FUN_01911874(uVar4,uVar3);
      local_30[0] = 3;
      local_48[0] = 0;
      local_40 = 0;
      local_28 = uVar4;
      FUN_006df418(&local_40,0);
                    /* try { // try from 00e6a39c to 00e6a3bb has its CatchHandler @ 00e6a574 */
      FUN_006d6c10(local_48,local_30,0xffffffff,0x20,0,0);
      uVar1 = (ulong)(local_48[0] >> 1);
      uVar2 = (ulong)local_48 | 1;
      if ((local_48[0] & 1) != 0) {
        uVar1 = local_40;
        uVar2 = uStack_38;
      }
                    /* try { // try from 00e6a3d8 to 00e6a3f3 has its CatchHandler @ 00e6a55c */
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(0,"Fatal error","Unable to set config for given tracker config flavor. {}",0x38,
                   uVar2,uVar1);
    }
    switch(*param_3) {
    case 0:
switchD_00e6a2a8_caseD_0:
      if ((PTR_PTR_0199dbe8[0x10] & 0xe) != 0) {
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199dbe8,*(undefined8 *)(PTR_PTR_0199dbe8 + 8),
                           "Unkown device is selected. Use Hollywood config as default",0x3a);
      }
switchD_00e6a2a8_caseD_2:
      FUN_00e6a668(param_1);
      return;
    case 1:
switchD_00e6a2a8_caseD_1:
      FUN_00e6a5a4(param_1);
      return;
    case 2:
      goto switchD_00e6a2a8_caseD_2;
    case 3:
switchD_00e6a2a8_caseD_3:
      FUN_00e6a72c(param_1);
      return;
    case 4:
switchD_00e6a2a8_caseD_4:
      FUN_00e6a7f0(param_1);
      return;
    default:
      local_30[0] = 0;
      local_28 = 0;
      uVar3 = FUN_00d179c4();
      local_40 = 0;
      local_48[0] = 3;
      uVar4 = FUN_0068b3fc(0x18);
                    /* try { // try from 00e6a41c to 00e6a423 has its CatchHandler @ 00e6a558 */
      FUN_01911874(uVar4,uVar3);
      local_30[0] = 3;
      local_48[0] = 0;
      local_40 = 0;
      local_28 = uVar4;
      FUN_006df418(&local_40,0);
                    /* try { // try from 00e6a444 to 00e6a463 has its CatchHandler @ 00e6a550 */
      FUN_006d6c10(local_48,local_30,0xffffffff,0x20,0,0);
      uVar1 = (ulong)(local_48[0] >> 1);
      uVar2 = (ulong)local_48 | 1;
      if ((local_48[0] & 1) != 0) {
        uVar1 = local_40;
        uVar2 = uStack_38;
      }
                    /* try { // try from 00e6a480 to 00e6a49b has its CatchHandler @ 00e6a548 */
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(0,"Fatal error","Unable to set config for given device type. {}",0x2e,uVar2,uVar1
                  );
    }
  }
  switch(*param_3) {
  case 0:
    goto switchD_00e6a2a8_caseD_0;
  case 1:
    goto switchD_00e6a2a8_caseD_1;
  case 2:
    goto switchD_00e6a2a8_caseD_2;
  case 3:
    goto switchD_00e6a2a8_caseD_3;
  case 4:
    goto switchD_00e6a2a8_caseD_4;
  default:
    local_30[0] = 0;
    local_28 = 0;
    uVar3 = FUN_00d179c4();
    local_40 = 0;
    local_48[0] = 3;
    uVar4 = FUN_0068b3fc(0x18);
                    /* try { // try from 00e6a4c4 to 00e6a4cb has its CatchHandler @ 00e6a554 */
    FUN_01911874(uVar4,uVar3);
    local_30[0] = 3;
    local_48[0] = 0;
    local_40 = 0;
    local_28 = uVar4;
    FUN_006df418(&local_40,0);
                    /* try { // try from 00e6a4ec to 00e6a50b has its CatchHandler @ 00e6a54c */
    FUN_006d6c10(local_48,local_30,0xffffffff,0x20,0,0);
    uVar1 = (ulong)(local_48[0] >> 1);
    uVar2 = (ulong)local_48 | 1;
    if ((local_48[0] & 1) != 0) {
      uVar1 = local_40;
      uVar2 = uStack_38;
    }
                    /* try { // try from 00e6a528 to 00e6a543 has its CatchHandler @ 00e6a544 */
                    /* WARNING: Subroutine does not return */
    FUN_006c3678(0,"Fatal error","Unable to set config for given device type. {}",0x2e,uVar2,uVar1);
  }
}


// ==== 00e6a5a4  FUN_00e6a5a4  size=176

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e6a5a4(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_006ccd68();
                    /* try { // try from 00e6a5b4 to 00e6a623 has its CatchHandler @ 00e6a654 */
  FUN_01912490(param_1,
               "/system/etc/handtracking/runtime/quest/release_candidate/release_candidate_detection"
              );
  FUN_01912490(param_1 + 0x18,"/system/etc/handtracking/runtime/quest/release/release_detection");
  FUN_01912490(param_1 + 0x30,"/system/etc/handtracking/runtime/quest/stable/fallback_detection");
  FUN_01912490(param_1 + 0xb8,
               "/system/etc/handtracking/runtime/quest/release_candidate/release_candidate_jlp");
  FUN_01912490(param_1 + 0xd0,"/system/etc/handtracking/runtime/quest/release/release_jlp");
  FUN_01912490(param_1 + 0xe8,"/system/etc/handtracking/runtime/quest/stable/fallback_jlp");
  FUN_01912490(param_1 + 0x2c8,"/system/etc/handtracking/runtime/quest/default_motion");
  uVar2 = _UNK_00416548;
  uVar1 = _DAT_00416540;
  *(undefined1 *)(param_1 + 0xa8) = 1;
  *(undefined4 *)(param_1 + 0xac) = 2;
  *(undefined8 *)(param_1 + 0x110) = uVar2;
  *(undefined8 *)(param_1 + 0x108) = uVar1;
  *(undefined1 *)(param_1 + 0x1d2) = 0;
  return;
}


// ==== 00e6a668  FUN_00e6a668  size=176

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e6a668(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_006ccd68();
                    /* try { // try from 00e6a678 to 00e6a6e7 has its CatchHandler @ 00e6a718 */
  FUN_01912490(param_1,
               "/system/etc/handtracking/runtime/hollywood/release_candidate/release_candidate_detection"
              );
  FUN_01912490(param_1 + 0x18,"/system/etc/handtracking/runtime/hollywood/release/release_detection"
              );
  FUN_01912490(param_1 + 0x30,"/system/etc/handtracking/runtime/hollywood/stable/fallback_detection"
              );
  FUN_01912490(param_1 + 0xb8,
               "/system/etc/handtracking/runtime/hollywood/release_candidate/release_candidate_jlp")
  ;
  FUN_01912490(param_1 + 0xd0,"/system/etc/handtracking/runtime/hollywood/release/release_jlp");
  FUN_01912490(param_1 + 0xe8,"/system/etc/handtracking/runtime/hollywood/stable/fallback_jlp");
  FUN_01912490(param_1 + 0x2c8,"/system/etc/handtracking/runtime/hollywood/default_motion");
  uVar2 = _UNK_00415d88;
  uVar1 = _DAT_00415d80;
  *(undefined1 *)(param_1 + 0xa8) = 1;
  *(undefined4 *)(param_1 + 0xac) = 2;
  *(undefined8 *)(param_1 + 0x110) = uVar2;
  *(undefined8 *)(param_1 + 0x108) = uVar1;
  *(undefined1 *)(param_1 + 0x1d2) = 1;
  return;
}


// ==== 00e6a72c  FUN_00e6a72c  size=176

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e6a72c(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_006ccd68();
                    /* try { // try from 00e6a73c to 00e6a7ab has its CatchHandler @ 00e6a7dc */
  FUN_01912490(param_1,
               "/system/etc/handtracking/runtime/seacliff/release_candidate/release_candidate_detection"
              );
  FUN_01912490(param_1 + 0x18,"/system/etc/handtracking/runtime/seacliff/release/release_detection")
  ;
  FUN_01912490(param_1 + 0x30,"/system/etc/handtracking/runtime/seacliff/stable/fallback_detection")
  ;
  FUN_01912490(param_1 + 0xb8,
               "/system/etc/handtracking/runtime/seacliff/release_candidate/release_candidate_jlp");
  FUN_01912490(param_1 + 0xd0,"/system/etc/handtracking/runtime/seacliff/release/release_jlp");
  FUN_01912490(param_1 + 0xe8,"/system/etc/handtracking/runtime/seacliff/stable/fallback_jlp");
  FUN_01912490(param_1 + 0x2c8,"/system/etc/handtracking/runtime/seacliff/default_motion");
  uVar2 = _UNK_00415d88;
  uVar1 = _DAT_00415d80;
  *(undefined1 *)(param_1 + 0xa8) = 1;
  *(undefined4 *)(param_1 + 0xac) = 2;
  *(undefined8 *)(param_1 + 0x110) = uVar2;
  *(undefined8 *)(param_1 + 0x108) = uVar1;
  *(undefined1 *)(param_1 + 0x1d2) = 1;
  return;
}


// ==== 00e6a7f0  FUN_00e6a7f0  size=176

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e6a7f0(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_006ccd68();
                    /* try { // try from 00e6a800 to 00e6a86f has its CatchHandler @ 00e6a8a0 */
  FUN_01912490(param_1,
               "/system/etc/handtracking/runtime/eureka865/release_candidate/release_candidate_detection"
              );
  FUN_01912490(param_1 + 0x18,"/system/etc/handtracking/runtime/eureka865/release/release_detection"
              );
  FUN_01912490(param_1 + 0x30,"/system/etc/handtracking/runtime/eureka865/stable/fallback_detection"
              );
  FUN_01912490(param_1 + 0xb8,
               "/system/etc/handtracking/runtime/eureka865/release_candidate/release_candidate_jlp")
  ;
  FUN_01912490(param_1 + 0xd0,"/system/etc/handtracking/runtime/eureka865/release/release_jlp");
  FUN_01912490(param_1 + 0xe8,"/system/etc/handtracking/runtime/eureka865/stable/fallback_jlp");
  FUN_01912490(param_1 + 0x2c8,"/system/etc/handtracking/runtime/eureka865/default_motion");
  uVar2 = _UNK_00415d88;
  uVar1 = _DAT_00415d80;
  *(undefined1 *)(param_1 + 0xa8) = 1;
  *(undefined4 *)(param_1 + 0xac) = 2;
  *(undefined8 *)(param_1 + 0x110) = uVar2;
  *(undefined8 *)(param_1 + 0x108) = uVar1;
  *(undefined1 *)(param_1 + 0x1d2) = 1;
  return;
}


// ==== 00e6a8b4  FUN_00e6a8b4  size=128

void FUN_00e6a8b4(long *param_1)

{
  void *pvVar1;
  
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = (long)(PTR_DAT_019a2180 + 0x10);
  pvVar1 = (void *)FUN_0068b3fc(0x3400);
  memset(pvVar1,0,0x3400);
                    /* try { // try from 00e6a8ec to 00e6a8f3 has its CatchHandler @ 00e6a968 */
  FUN_00e6ac5c(pvVar1);
  param_1[2] = (long)pvVar1;
                    /* try { // try from 00e6a8f8 to 00e6a8ff has its CatchHandler @ 00e6a954 */
  pvVar1 = (void *)FUN_0068b3fc(0x3400);
  memset(pvVar1,0,0x3400);
                    /* try { // try from 00e6a910 to 00e6a917 has its CatchHandler @ 00e6a934 */
  FUN_00e6ac5c(pvVar1);
  param_1[3] = (long)pvVar1;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  return;
}


// ==== 00e6b2a0  FUN_00e6b2a0  size=160

void FUN_00e6b2a0(long *param_1)

{
  void *pvVar1;
  
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = (long)(PTR_DAT_019a2188 + 0x10);
  pvVar1 = (void *)FUN_0068b3fc(0x8480);
  memset(pvVar1,0,0x8480);
                    /* try { // try from 00e6b2dc to 00e6b2e3 has its CatchHandler @ 00e6b394 */
  FUN_00e6ac5c(pvVar1);
                    /* try { // try from 00e6b2ec to 00e6b2ef has its CatchHandler @ 00e6b384 */
  FUN_00e6bf3c((long)pvVar1 + 0x3400);
  param_1[2] = (long)pvVar1;
                    /* try { // try from 00e6b2f4 to 00e6b2fb has its CatchHandler @ 00e6b36c */
  pvVar1 = (void *)FUN_0068b3fc(0x8480);
  memset(pvVar1,0,0x8480);
                    /* try { // try from 00e6b30c to 00e6b313 has its CatchHandler @ 00e6b350 */
  FUN_00e6ac5c(pvVar1);
                    /* try { // try from 00e6b31c to 00e6b31f has its CatchHandler @ 00e6b340 */
  FUN_00e6bf3c((long)pvVar1 + 0x3400);
  param_1[3] = (long)pvVar1;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  return;
}


// ==== 00e6e86c  FUN_00e6e86c  size=312

uint FUN_00e6e86c(long param_1,byte *param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  undefined1 local_64 [4];
  long local_60 [4];
  long *local_40;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  uVar1 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 == 0) goto LAB_00e6e97c;
  plVar3 = *(long **)(param_1 + 0x100);
  if (plVar3 == (long *)0x0) {
    local_40 = (long *)0x0;
LAB_00e6e8d8:
    if ((PTR_PTR_019a2198[0x10] & 0xf) != 0) {
                    /* try { // try from 00e6e8f0 to 00e6e903 has its CatchHandler @ 00e6e9a4 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2198,*(undefined8 *)(PTR_PTR_019a2198 + 8),
                         "Gatekeeper querying not available",0x21);
    }
    if (local_60 == local_40) goto LAB_00e6e970;
LAB_00e6e914:
    if (local_40 == (long *)0x0) goto LAB_00e6e97c;
    pcVar4 = *(code **)(*local_40 + 0x28);
  }
  else {
    if ((long *)(param_1 + 0xe0) == plVar3) {
      local_40 = local_60;
      (**(code **)(*plVar3 + 0x18))(plVar3,local_60);
    }
    else {
      local_40 = (long *)(**(code **)(*plVar3 + 0x10))();
    }
    if (local_40 == (long *)0x0) goto LAB_00e6e8d8;
    local_64[0] = 0;
                    /* try { // try from 00e6e950 to 00e6e95b has its CatchHandler @ 00e6e9a8 */
    param_3 = (**(code **)(*local_40 + 0x30))(local_40,param_2,local_64);
    if (local_60 != local_40) goto LAB_00e6e914;
LAB_00e6e970:
    pcVar4 = *(code **)(*local_40 + 0x20);
  }
  (*pcVar4)();
LAB_00e6e97c:
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return param_3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e6e9e0  FUN_00e6e9e0  size=516

void FUN_00e6e9e0(byte *param_1,undefined8 param_2)

{
  char *pcVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  ulong local_68 [2];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  byte local_38 [8];
  ulong local_30;
  void *local_28;
  
  pcVar1 = "body_tracking.";
  if (*(int *)(param_1 + 0x20) != 1) {
    pcVar1 = "hand_tracking.";
  }
  FUN_01912ccc(local_50,pcVar1,param_1);
  local_68[0] = 0;
  local_68[1] = 0;
  local_58 = (void *)0x0;
                    /* try { // try from 00e6ea24 to 00e6ea37 has its CatchHandler @ 00e6ec08 */
  FUN_00e6ec34(local_38,local_50,local_68,1);
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  uVar6 = (ulong)(local_38[0] >> 1);
  uVar2 = uVar6;
  if ((local_38[0] & 1) != 0) {
    uVar2 = local_30;
  }
  if (uVar2 == 2) {
                    /* try { // try from 00e6ea74 to 00e6ea8f has its CatchHandler @ 00e6ec04 */
    iVar5 = FUN_01912414(local_38,0,0xffffffffffffffff,"on",2);
    if (iVar5 == 0) {
      param_1[0x24] = 1;
      param_1[0x18] = 2;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      if (2 < (*(uint *)(PTR_PTR_019a2198 + 0x10) & 0xf)) {
        uVar2 = *(ulong *)(param_1 + 8);
        pbVar3 = *(byte **)(param_1 + 0x10);
        if ((*param_1 & 1) == 0) {
          pbVar3 = param_1 + 1;
          uVar2 = (ulong)(*param_1 >> 1);
        }
                    /* try { // try from 00e6eb4c to 00e6eb67 has its CatchHandler @ 00e6ebe8 */
        FUN_0069cf20(PTR_PTR_019a2198,3,"ServiceUtils: Overriding GK to TRUE with sysprop, {}",0x34,
                     pbVar3,uVar2);
      }
      goto LAB_00e6ebc4;
    }
    uVar6 = (ulong)(local_38[0] >> 1);
  }
  if ((local_38[0] & 1) != 0) {
    uVar6 = local_30;
  }
                    /* try { // try from 00e6eab4 to 00e6eacf has its CatchHandler @ 00e6ec00 */
  if ((uVar6 == 3) && (iVar5 = FUN_01912414(local_38,0,0xffffffffffffffff,"off",3), iVar5 == 0)) {
    if (2 < (*(uint *)(PTR_PTR_019a2198 + 0x10) & 0xf)) {
      uVar2 = *(ulong *)(param_1 + 8);
      pbVar3 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar3 = param_1 + 1;
        uVar2 = (ulong)(*param_1 >> 1);
      }
                    /* try { // try from 00e6eb9c to 00e6ebb7 has its CatchHandler @ 00e6ebe4 */
      FUN_0069cf20(PTR_PTR_019a2198,3,"ServiceUtils: Overriding GK to FALSE with sysprop, {}",0x35,
                   pbVar3,uVar2);
    }
    param_1[0x24] = 0;
    param_1[0x18] = 2;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
  }
  else if (param_1[0x1c] == 0) {
                    /* try { // try from 00e6eae8 to 00e6eaf7 has its CatchHandler @ 00e6ebec */
    bVar4 = FUN_00e6e86c(param_2,param_1,0);
    param_1[0x24] = bVar4 & 1;
    param_1[0x18] = 1;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
  }
  else {
    param_1[0x24] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
  }
LAB_00e6ebc4:
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 00e6ec34  FUN_00e6ec34  size=716

void FUN_00e6ec34(byte *param_1,byte *param_2,byte *param_3,ulong param_4)

{
  size_t __n;
  size_t sVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong uVar10;
  ulong uVar11;
  void *pvVar12;
  byte local_128 [16];
  void *local_118;
  byte local_110;
  undefined1 uStack_10f;
  undefined6 uStack_10e;
  undefined1 uStack_108;
  uint7 uStack_107;
  void *local_100;
  byte local_f8;
  undefined7 uStack_f7;
  undefined1 local_f0;
  uint7 uStack_ef;
  void *pvStack_e8;
  undefined7 uStack_e0;
  undefined1 local_d9;
  uint7 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pbVar8 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar8 = param_2 + 1;
  }
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_84 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uVar6 = __system_property_get(pbVar8,&local_d0);
  if ((int)uVar6 < 1) {
    FUN_01911874(param_1,param_3);
  }
  else {
    uVar11 = (ulong)uVar6;
    if (uVar6 < 0x17) {
      pvVar12 = (void *)((ulong)&local_f8 | 1);
      local_f8 = (byte)(uVar6 << 1);
    }
    else {
      uVar10 = uVar11 + 0x10 & 0x1fffffff0;
                    /* try { // try from 00e6ece0 to 00e6ece7 has its CatchHandler @ 00e6ef50 */
      pvVar12 = (void *)FUN_0068b3fc(uVar10);
      local_f8 = (byte)uVar10 | 1;
      local_f0 = (undefined1)uVar6;
      uStack_ef = (uint7)(uint3)(uVar6 >> 8);
      uStack_f7 = (undefined7)(uVar10 >> 8);
      pvStack_e8 = pvVar12;
    }
    memcpy(pvVar12,&local_d0,uVar11);
    *(undefined1 *)((long)pvVar12 + uVar11) = 0;
    *param_1 = local_f8;
    *(ulong *)(param_1 + 8) = CONCAT71(uStack_ef,local_f0);
    *(void **)(param_1 + 0x10) = pvStack_e8;
    *(ulong *)(param_1 + 1) = CONCAT17(local_f0,uStack_f7);
    uStack_e0 = uStack_f7;
    local_d9 = local_f0;
    uStack_d8 = uStack_ef;
  }
  if ((param_4 & 1) != 0) {
    bVar2 = *param_1;
    bVar3 = *param_3;
    uVar11 = (ulong)(bVar2 >> 1);
    __n = uVar11;
    if ((bVar2 & 1) != 0) {
      __n = *(size_t *)(param_1 + 8);
    }
    sVar1 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar1 = *(size_t *)(param_3 + 8);
    }
    if (__n == sVar1) {
      pbVar9 = *(byte **)(param_1 + 0x10);
      pbVar8 = *(byte **)(param_3 + 0x10);
      if ((bVar2 & 1) == 0) {
        pbVar9 = param_1 + 1;
      }
      if ((bVar3 & 1) == 0) {
        pbVar8 = param_3 + 1;
      }
      if ((bVar2 & 1) == 0) {
        if (__n != 0) {
          pbVar9 = param_1 + 1;
          do {
            if (*pbVar9 != *pbVar8) goto LAB_00e6ee68;
            uVar11 = uVar11 - 1;
            pbVar9 = pbVar9 + 1;
            pbVar8 = pbVar8 + 1;
          } while (uVar11 != 0);
        }
      }
      else if ((__n != 0) && (iVar7 = memcmp(pbVar9,pbVar8,__n), iVar7 != 0)) goto LAB_00e6ee68;
                    /* try { // try from 00e6edb8 to 00e6edcf has its CatchHandler @ 00e6ef04 */
      FUN_01912ccc(local_128,"persist.",param_2);
      pvVar12 = (void *)((ulong)local_128 | 1);
      if ((local_128[0] & 1) != 0) {
        pvVar12 = local_118;
      }
      uStack_7c = 0;
      uStack_80 = 0;
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      local_84 = 0;
      uStack_90 = 0;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_c8 = 0;
      local_d0 = 0;
                    /* try { // try from 00e6edf8 to 00e6ee33 has its CatchHandler @ 00e6ef14 */
      uVar6 = __system_property_get(pvVar12,&local_d0);
      if ((int)uVar6 < 1) {
        FUN_01911874(&local_110,param_3);
        bVar2 = *param_1;
      }
      else {
        uVar11 = (ulong)uVar6;
        if (uVar6 < 0x17) {
          pvVar12 = (void *)((ulong)&local_f8 | 1);
          local_f8 = (byte)(uVar6 << 1);
        }
        else {
          uVar10 = uVar11 + 0x10 & 0x1fffffff0;
                    /* try { // try from 00e6eea0 to 00e6eea7 has its CatchHandler @ 00e6ef00 */
          pvVar12 = (void *)FUN_0068b3fc(uVar10);
          local_f8 = (byte)uVar10 | 1;
          local_f0 = (undefined1)uVar6;
          uStack_ef = (uint7)(uint3)(uVar6 >> 8);
          uStack_f7 = (undefined7)(uVar10 >> 8);
          pvStack_e8 = pvVar12;
        }
        memcpy(pvVar12,&local_d0,uVar11);
        *(undefined1 *)((long)pvVar12 + uVar11) = 0;
        uStack_10f = (undefined1)uStack_f7;
        uStack_10e = (undefined6)((uint7)uStack_f7 >> 8);
        bVar2 = *param_1;
        local_110 = local_f8;
        uStack_108 = local_f0;
        uStack_107 = uStack_ef;
        local_100 = pvStack_e8;
        uStack_e0 = uStack_f7;
        local_d9 = local_f0;
        uStack_d8 = uStack_ef;
      }
      if ((bVar2 & 1) != 0) {
        free(*(void **)(param_1 + 0x10));
      }
      uVar5 = CONCAT11(uStack_10f,local_110);
      local_110 = 0;
      uStack_10f = 0;
      *(void **)(param_1 + 0x10) = local_100;
      *(ulong *)(param_1 + 8) = CONCAT71(uStack_107,uStack_108);
      *(ulong *)param_1 = CONCAT62(uStack_10e,uVar5);
      if ((local_128[0] & 1) != 0) {
        free(local_118);
      }
    }
  }
LAB_00e6ee68:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e6ef54  FUN_00e6ef54  size=16

void FUN_00e6ef54(long param_1,byte param_2,undefined4 param_3)

{
  *(byte *)(param_1 + 0x24) = param_2 & 1;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  return;
}


// ==== 00e7898c  FUN_00e7898c  size=364

void FUN_00e7898c(long *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  ulong uVar3;
  double *pdVar4;
  long lVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  pdVar4 = (double *)*param_2;
  lVar5 = param_2[5];
  pdVar1 = pdVar4 + lVar5;
  uVar3 = lVar5 << 4 | 8;
  pdVar2 = pdVar4 + lVar5 * 2;
  dVar10 = pdVar1[1] * pdVar2[2] - *(double *)((long)pdVar4 + uVar3) * pdVar1[2];
  dVar7 = pdVar1[2] * *pdVar2 - pdVar2[2] * *pdVar1;
  dVar8 = *(double *)((long)pdVar4 + uVar3) * *pdVar1 - pdVar1[1] * *pdVar2;
  pdVar6 = (double *)*param_1;
  dVar9 = 1.0 / (*pdVar4 * dVar10 + pdVar4[1] * dVar7 + dVar8 * pdVar4[2]);
  *pdVar6 = dVar10 * dVar9;
  pdVar6[4] = dVar7 * dVar9;
  pdVar6[8] = dVar8 * dVar9;
  *(double *)(*param_1 + 8) =
       dVar9 * (*(double *)((long)pdVar4 + uVar3) * pdVar4[2] - pdVar4[1] * pdVar2[2]);
  *(double *)(*param_1 + param_1[5] * 8 + 8) = dVar9 * (pdVar2[2] * *pdVar4 - pdVar4[2] * *pdVar2);
  *(double *)(*param_1 + (param_1[5] << 4 | 8U)) =
       dVar9 * (*pdVar2 * pdVar4[1] - *pdVar4 * *(double *)((long)pdVar4 + uVar3));
  *(double *)(*param_1 + 0x10) = dVar9 * (pdVar4[1] * pdVar1[2] - pdVar1[1] * pdVar4[2]);
  *(double *)(*param_1 + param_1[5] * 8 + 0x10) =
       dVar9 * (pdVar4[2] * *pdVar1 - pdVar1[2] * *pdVar4);
  *(double *)(*param_1 + param_1[5] * 0x10 + 0x10) =
       dVar9 * (*pdVar4 * pdVar1[1] - *pdVar1 * pdVar4[1]);
  return;
}


// ==== 00e88434  FUN_00e88434  size=324

undefined8 * FUN_00e88434(void)

{
  int iVar1;
  
  if (((DAT_019cd2b0 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019cd2b0), iVar1 != 0)) {
    DAT_019cd2f8 = 1;
    DAT_019cd305 = 0x656c;
    DAT_019cd300 = 0xc;
    DAT_019cd340 = 0x12;
    DAT_019cd318 = 2;
    DAT_019cd358 = 4;
    DAT_019cd369 = 0x3263;
    DAT_019cd301 = 0x62617473;
    DAT_019cd321 = 0x656c6572;
    uRam00000000019cd325 = 0x657361;
    DAT_019cd380 = 0x18;
    DAT_019cd320 = 0xe;
    DAT_019cd349 = 99;
    DAT_019cd338 = 3;
    DAT_019cd360 = 0x14;
    DAT_019cd389 = 0x6c61746e;
    DAT_019cd341._0_1_ = s_release_c_003abe82[0];
    DAT_019cd341._1_1_ = s_release_c_003abe82[1];
    DAT_019cd341._2_1_ = s_release_c_003abe82[2];
    DAT_019cd341._3_1_ = s_release_c_003abe82[3];
    DAT_019cd341._4_1_ = s_release_c_003abe82[4];
    DAT_019cd341._5_1_ = s_release_c_003abe82[5];
    DAT_019cd341._6_1_ = s_release_c_003abe82[6];
    DAT_019cd341._7_1_ = s_release_c_003abe82[7];
    DAT_019cd361._0_1_ = s_release_c2_003b6774[0];
    DAT_019cd361._1_1_ = s_release_c2_003b6774[1];
    DAT_019cd361._2_1_ = s_release_c2_003b6774[2];
    DAT_019cd361._3_1_ = s_release_c2_003b6774[3];
    DAT_019cd361._4_1_ = s_release_c2_003b6774[4];
    DAT_019cd361._5_1_ = s_release_c2_003b6774[5];
    DAT_019cd361._6_1_ = s_release_c2_003b6774[6];
    DAT_019cd361._7_1_ = s_release_c2_003b6774[7];
    DAT_019cd307 = 0;
    DAT_019cd328 = 0;
    DAT_019cd36b = 0;
    DAT_019cd378 = 5;
    DAT_019cd381._0_1_ = s_experimental_00394ee6[0];
    DAT_019cd381._1_1_ = s_experimental_00394ee6[1];
    DAT_019cd381._2_1_ = s_experimental_00394ee6[2];
    DAT_019cd381._3_1_ = s_experimental_00394ee6[3];
    DAT_019cd381._4_1_ = s_experimental_00394ee6[4];
    DAT_019cd381._5_1_ = s_experimental_00394ee6[5];
    DAT_019cd381._6_1_ = s_experimental_00394ee6[6];
    DAT_019cd381._7_1_ = s_experimental_00394ee6[7];
    DAT_019cd38d = 0;
    __cxa_atexit(FUN_00e88578,0,&PTR_LOOP_0192cc20);
    DAT_019cd2c0 = &DAT_019cd2f8;
    DAT_019cd2c8 = 5;
    FUN_01921464(&DAT_019cd2b0);
  }
  return &DAT_019cd2c0;
}


// ==== 00e88578  FUN_00e88578  size=184

void FUN_00e88578(void)

{
  byte bVar1;
  
  if ((DAT_019cd380 & 1) == 0) {
    bVar1 = DAT_019cd360 & 1;
  }
  else {
    free(DAT_019cd390);
    bVar1 = DAT_019cd360 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019cd370);
  }
  if ((DAT_019cd340 & 1) != 0) {
    free(DAT_019cd350);
  }
  if ((DAT_019cd320 & 1) != 0) {
    free(DAT_019cd330);
  }
  if ((DAT_019cd300 & 1) != 0) {
    free(DAT_019cd310);
    return;
  }
  return;
}


// ==== 00e88630  FUN_00e88630  size=220

void FUN_00e88630(void)

{
  byte bVar1;
  
  if ((DAT_019cd440 & 1) == 0) {
    bVar1 = DAT_019cd420 & 1;
  }
  else {
    free(DAT_019cd450);
    bVar1 = DAT_019cd420 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019cd430);
  }
  if ((DAT_019cd400 & 1) != 0) {
    free(DAT_019cd410);
  }
  if ((DAT_019cd3e0 & 1) != 0) {
    free(DAT_019cd3f0);
  }
  if ((DAT_019cd3c0 & 1) != 0) {
    free(DAT_019cd3d0);
  }
  if ((DAT_019cd3a0 & 1) == 0) {
    return;
  }
  free(DAT_019cd3b0);
  return;
}


// ==== 00e88eb4  FUN_00e88eb4  size=328

undefined8 * FUN_00e88eb4(void)

{
  int iVar1;
  
  if (((DAT_019cd2b8 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019cd2b8), iVar1 != 0)) {
    DAT_019cd398 = 0;
    DAT_019cd3a0 = 0xe;
    DAT_019cd3a1 = 0x6e6b6e75;
    uRam00000000019cd3a5 = 0x6e776f;
    DAT_019cd3b8 = 1;
    DAT_019cd3a8 = 0;
    DAT_019cd3c0 = 0x10;
    DAT_019cd3c1 = 0x79657265746e6f6d;
    DAT_019cd3c9 = 0;
    DAT_019cd3d8 = 2;
    DAT_019cd3e0 = 0x12;
    DAT_019cd3e9 = 100;
    DAT_019cd3e1._0_1_ = s_hollywood_003a624d[0];
    DAT_019cd3e1._1_1_ = s_hollywood_003a624d[1];
    DAT_019cd3e1._2_1_ = s_hollywood_003a624d[2];
    DAT_019cd3e1._3_1_ = s_hollywood_003a624d[3];
    DAT_019cd3e1._4_1_ = s_hollywood_003a624d[4];
    DAT_019cd3e1._5_1_ = s_hollywood_003a624d[5];
    DAT_019cd3e1._6_1_ = s_hollywood_003a624d[6];
    DAT_019cd3e1._7_1_ = s_hollywood_003a624d[7];
    DAT_019cd3f8 = 3;
    DAT_019cd400 = 0x10;
    DAT_019cd401 = 0x6666696c63616573;
    DAT_019cd409 = 0;
    DAT_019cd420 = 0x12;
    DAT_019cd418 = 4;
    DAT_019cd429 = 0x35;
    DAT_019cd421._0_1_ = s_eureka865_003b599c[0];
    DAT_019cd421._1_1_ = s_eureka865_003b599c[1];
    DAT_019cd421._2_1_ = s_eureka865_003b599c[2];
    DAT_019cd421._3_1_ = s_eureka865_003b599c[3];
    DAT_019cd421._4_1_ = s_eureka865_003b599c[4];
    DAT_019cd421._5_1_ = s_eureka865_003b599c[5];
    DAT_019cd421._6_1_ = s_eureka865_003b599c[6];
    DAT_019cd421._7_1_ = s_eureka865_003b599c[7];
    DAT_019cd438 = 5;
    DAT_019cd440 = 4;
    DAT_019cd441 = 0x6370;
    DAT_019cd443 = 0;
    __cxa_atexit(FUN_00e88630,0,&PTR_LOOP_0192cc20);
    DAT_019cd2d0 = &DAT_019cd398;
    DAT_019cd2d8 = 6;
    FUN_01921464(&DAT_019cd2b8);
  }
  return &DAT_019cd2d0;
}


// ==== 00e88ffc  FUN_00e88ffc  size=164

undefined4 FUN_00e88ffc(undefined8 param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte local_38 [8];
  ulong local_30;
  byte *local_28;
  
  FUN_01911874(local_38,param_1);
  pbVar5 = (byte *)((ulong)local_38 | 1);
  uVar4 = (ulong)(local_38[0] >> 1);
  pbVar6 = pbVar5;
  pbVar1 = pbVar5 + uVar4;
  if ((local_38[0] & 1) != 0) {
    pbVar6 = local_28;
    pbVar1 = local_28 + local_30;
  }
  if (pbVar6 != pbVar1) {
    do {
      iVar2 = tolower((uint)*pbVar6);
      pbVar7 = pbVar6 + 1;
      *pbVar6 = (byte)iVar2;
      pbVar6 = pbVar7;
    } while (pbVar1 != pbVar7);
    uVar4 = (ulong)(local_38[0] >> 1);
  }
  if ((local_38[0] & 1) != 0) {
    uVar4 = local_30;
    pbVar5 = local_28;
  }
                    /* try { // try from 00e89074 to 00e89077 has its CatchHandler @ 00e890a0 */
  uVar3 = FUN_00e890bc(pbVar5,uVar4);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return uVar3;
}


// ==== 00e890bc  FUN_00e890bc  size=1044

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00e890bc(void *param_1,ulong param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  ulong *puVar4;
  undefined8 uVar5;
  void *pvVar6;
  ulong uVar7;
  long lVar8;
  undefined4 *puVar9;
  long *plVar10;
  long lVar11;
  ulong local_1a8;
  ulong local_1a0;
  void *local_198;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [256];
  
  if (((DAT_019cd2b8 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019cd2b8), iVar3 != 0)) {
    DAT_019cd398 = 0;
    DAT_019cd3a0 = 0xe;
    DAT_019cd3a1 = 0x6e6b6e75;
    uRam00000000019cd3a5 = 0x6e776f;
    DAT_019cd3b8 = 1;
    DAT_019cd3a8 = 0;
    DAT_019cd3c0 = 0x10;
    DAT_019cd3c1 = 0x79657265746e6f6d;
    DAT_019cd3c9 = 0;
    DAT_019cd3d8 = 2;
    DAT_019cd3e0 = 0x12;
    DAT_019cd3e9 = 100;
    DAT_019cd3e1._0_1_ = s_hollywood_003a624d[0];
    DAT_019cd3e1._1_1_ = s_hollywood_003a624d[1];
    DAT_019cd3e1._2_1_ = s_hollywood_003a624d[2];
    DAT_019cd3e1._3_1_ = s_hollywood_003a624d[3];
    DAT_019cd3e1._4_1_ = s_hollywood_003a624d[4];
    DAT_019cd3e1._5_1_ = s_hollywood_003a624d[5];
    DAT_019cd3e1._6_1_ = s_hollywood_003a624d[6];
    DAT_019cd3e1._7_1_ = s_hollywood_003a624d[7];
    DAT_019cd3f8 = 3;
    DAT_019cd400 = 0x10;
    DAT_019cd401 = 0x6666696c63616573;
    DAT_019cd409 = 0;
    DAT_019cd420 = 0x12;
    DAT_019cd418 = 4;
    DAT_019cd429 = 0x35;
    DAT_019cd421._0_1_ = s_eureka865_003b599c[0];
    DAT_019cd421._1_1_ = s_eureka865_003b599c[1];
    DAT_019cd421._2_1_ = s_eureka865_003b599c[2];
    DAT_019cd421._3_1_ = s_eureka865_003b599c[3];
    DAT_019cd421._4_1_ = s_eureka865_003b599c[4];
    DAT_019cd421._5_1_ = s_eureka865_003b599c[5];
    DAT_019cd421._6_1_ = s_eureka865_003b599c[6];
    DAT_019cd421._7_1_ = s_eureka865_003b599c[7];
    DAT_019cd438 = 5;
    DAT_019cd440 = 4;
    DAT_019cd441 = 0x6370;
    DAT_019cd443 = 0;
    __cxa_atexit(FUN_00e88630,0,&PTR_LOOP_0192cc20);
    DAT_019cd2d0 = &DAT_019cd398;
    DAT_019cd2d8 = 6;
    FUN_01921464(&DAT_019cd2b8);
  }
  lVar8 = DAT_019cd2d8;
  puVar2 = DAT_019cd2d0;
  puVar9 = DAT_019cd2d0;
  if (DAT_019cd2d8 == 0) {
LAB_00e89180:
    if (puVar9 != puVar2 + lVar8 * 8) {
      return *puVar9;
    }
  }
  else {
    lVar11 = DAT_019cd2d8 << 5;
    if (param_2 == 0) {
      do {
        uVar7 = (ulong)(*(byte *)(puVar9 + 2) >> 1);
        if ((*(byte *)(puVar9 + 2) & 1) != 0) {
          uVar7 = *(ulong *)(puVar9 + 4);
        }
        if (uVar7 == 0) goto LAB_00e89180;
        lVar11 = lVar11 + -0x20;
        puVar9 = puVar9 + 8;
      } while (lVar11 != 0);
    }
    else {
      do {
        bVar1 = *(byte *)(puVar9 + 2);
        uVar7 = (ulong)(bVar1 >> 1);
        if ((bVar1 & 1) != 0) {
          uVar7 = *(ulong *)(puVar9 + 4);
        }
        if (param_2 == uVar7) {
          pvVar6 = (void *)((long)puVar9 + 9);
          if ((bVar1 & 1) != 0) {
            pvVar6 = *(void **)(puVar9 + 6);
          }
          iVar3 = memcmp(param_1,pvVar6,param_2);
          if (iVar3 == 0) goto LAB_00e89180;
        }
        lVar11 = lVar11 + -0x20;
        puVar9 = puVar9 + 8;
      } while (lVar11 != 0);
    }
  }
  FUN_006bfa58(auStack_158,0x18);
  if (0xffffffffffffffef < param_2) {
                    /* try { // try from 00e891c0 to 00e891f7 has its CatchHandler @ 00e89574 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_1a8);
  }
  if (param_2 < 0x17) {
    pvVar6 = (void *)((ulong)&local_1a8 | 1);
    local_1a8 = CONCAT71(local_1a8._1_7_,(char)((int)param_2 << 1));
    if (param_2 == 0) goto LAB_00e89218;
  }
  else {
    uVar7 = param_2 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = (void *)FUN_0068b3fc(uVar7);
    local_1a8 = uVar7 | 1;
    local_1a0 = param_2;
    local_198 = pvVar6;
  }
  memcpy(pvVar6,param_1,param_2);
LAB_00e89218:
  *(undefined1 *)((long)pvVar6 + param_2) = 0;
                    /* try { // try from 00e8921c to 00e8922f has its CatchHandler @ 00e8955c */
  puVar4 = (ulong *)FUN_019120fc(&local_1a8,0,"Invalid string given (\"");
  local_180 = (void *)puVar4[2];
  uStack_188 = puVar4[1];
  local_190 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00e89248 to 00e89257 has its CatchHandler @ 00e8953c */
  puVar4 = (ulong *)FUN_01912694(&local_190,"\"), supported values are :\n");
  local_160 = (void *)puVar4[2];
  uStack_168 = puVar4[1];
  local_170 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  uVar7 = local_170 >> 1 & 0x7f;
  pvVar6 = (void *)((ulong)&local_170 | 1);
  if ((local_170 & 1) != 0) {
    uVar7 = uStack_168;
    pvVar6 = local_160;
  }
                    /* try { // try from 00e89294 to 00e8929b has its CatchHandler @ 00e89508 */
  FUN_01910e40(auStack_148,pvVar6,uVar7);
  if ((local_170 & 1) != 0) {
    free(local_160);
  }
  if ((local_190 & 1) != 0) {
    free(local_180);
  }
  if ((local_1a8 & 1) != 0) {
    free(local_198);
  }
  if (DAT_019cd2d8 != 0) {
    lVar8 = DAT_019cd2d8 << 5;
    plVar10 = (long *)(DAT_019cd2d0 + 6);
    do {
                    /* try { // try from 00e89440 to 00e8947b has its CatchHandler @ 00e89504 */
      uVar5 = FUN_01910e40(auStack_148,&DAT_0040b5ff,2);
      uVar7 = (ulong)(*(byte *)(plVar10 + -2) >> 1);
      lVar11 = (long)plVar10 + -0xf;
      if ((*(byte *)(plVar10 + -2) & 1) != 0) {
        uVar7 = plVar10[-1];
        lVar11 = *plVar10;
      }
      uVar5 = FUN_01910e40(uVar5,lVar11,uVar7);
      FUN_01910e40(uVar5,"\n",1);
      lVar8 = lVar8 + -0x20;
      plVar10 = plVar10 + 4;
    } while (lVar8 != 0);
  }
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 00e8949c to 00e894a3 has its CatchHandler @ 00e894f4 */
  FUN_018fa158(&local_170,auStack_140);
                    /* try { // try from 00e894a8 to 00e894cf has its CatchHandler @ 00e894d0 */
  FUN_01911438(uVar5,&local_170);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00e895e0  FUN_00e895e0  size=168

undefined4 FUN_00e895e0(undefined8 param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte local_38 [8];
  ulong local_30;
  byte *local_28;
  
  FUN_01911874(local_38,param_1);
  pbVar5 = (byte *)((ulong)local_38 | 1);
  uVar4 = (ulong)(local_38[0] >> 1);
  pbVar6 = pbVar5;
  pbVar1 = pbVar5 + uVar4;
  if ((local_38[0] & 1) != 0) {
    pbVar6 = local_28;
    pbVar1 = local_28 + local_30;
  }
  if (pbVar6 != pbVar1) {
    do {
      iVar2 = tolower((uint)*pbVar6);
      pbVar7 = pbVar6 + 1;
      *pbVar6 = (byte)iVar2;
      pbVar6 = pbVar7;
    } while (pbVar1 != pbVar7);
    uVar4 = (ulong)(local_38[0] >> 1);
  }
  if ((local_38[0] & 1) != 0) {
    uVar4 = local_30;
    pbVar5 = local_28;
  }
                    /* try { // try from 00e89658 to 00e8965f has its CatchHandler @ 00e89688 */
  uVar3 = FUN_00e896a4(pbVar5,uVar4,0);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return uVar3;
}


// ==== 00e896a4  FUN_00e896a4  size=528

undefined4 FUN_00e896a4(void *param_1,size_t param_2,undefined4 param_3)

{
  size_t sVar1;
  void *__s2;
  ulong uVar2;
  byte bVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  undefined4 *puVar7;
  long lVar8;
  
  if (((DAT_019cd2b8 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019cd2b8), iVar6 != 0)) {
    DAT_019cd398 = 0;
    DAT_019cd3a0 = 0xe;
    DAT_019cd3a1 = 0x6e6b6e75;
    uRam00000000019cd3a5 = 0x6e776f;
    DAT_019cd3b8 = 1;
    DAT_019cd3a8 = 0;
    DAT_019cd3c0 = 0x10;
    DAT_019cd3c1 = 0x79657265746e6f6d;
    DAT_019cd3c9 = 0;
    DAT_019cd3d8 = 2;
    DAT_019cd3e0 = 0x12;
    DAT_019cd3e9 = 100;
    DAT_019cd3e1._0_1_ = s_hollywood_003a624d[0];
    DAT_019cd3e1._1_1_ = s_hollywood_003a624d[1];
    DAT_019cd3e1._2_1_ = s_hollywood_003a624d[2];
    DAT_019cd3e1._3_1_ = s_hollywood_003a624d[3];
    DAT_019cd3e1._4_1_ = s_hollywood_003a624d[4];
    DAT_019cd3e1._5_1_ = s_hollywood_003a624d[5];
    DAT_019cd3e1._6_1_ = s_hollywood_003a624d[6];
    DAT_019cd3e1._7_1_ = s_hollywood_003a624d[7];
    DAT_019cd3f8 = 3;
    DAT_019cd400 = 0x10;
    DAT_019cd401 = 0x6666696c63616573;
    DAT_019cd409 = 0;
    DAT_019cd420 = 0x12;
    DAT_019cd418 = 4;
    DAT_019cd429 = 0x35;
    DAT_019cd421._0_1_ = s_eureka865_003b599c[0];
    DAT_019cd421._1_1_ = s_eureka865_003b599c[1];
    DAT_019cd421._2_1_ = s_eureka865_003b599c[2];
    DAT_019cd421._3_1_ = s_eureka865_003b599c[3];
    DAT_019cd421._4_1_ = s_eureka865_003b599c[4];
    DAT_019cd421._5_1_ = s_eureka865_003b599c[5];
    DAT_019cd421._6_1_ = s_eureka865_003b599c[6];
    DAT_019cd421._7_1_ = s_eureka865_003b599c[7];
    DAT_019cd438 = 5;
    DAT_019cd440 = 4;
    DAT_019cd441 = 0x6370;
    DAT_019cd443 = 0;
    __cxa_atexit(FUN_00e88630,0,&PTR_LOOP_0192cc20);
    DAT_019cd2d0 = &DAT_019cd398;
    DAT_019cd2d8 = 6;
    FUN_01921464(&DAT_019cd2b8);
  }
  lVar5 = DAT_019cd2d8;
  puVar4 = DAT_019cd2d0;
  puVar7 = DAT_019cd2d0;
  if (DAT_019cd2d8 == 0) {
LAB_00e89740:
    if (puVar7 != puVar4 + lVar5 * 8) {
      param_3 = *puVar7;
    }
  }
  else if (param_2 == 0) {
    lVar8 = DAT_019cd2d8 << 5;
    do {
      uVar2 = (ulong)(*(byte *)(puVar7 + 2) >> 1);
      if ((*(byte *)(puVar7 + 2) & 1) != 0) {
        uVar2 = *(ulong *)(puVar7 + 4);
      }
      if (uVar2 == 0) goto LAB_00e89740;
      lVar8 = lVar8 + -0x20;
      puVar7 = puVar7 + 8;
    } while (lVar8 != 0);
  }
  else {
    lVar8 = DAT_019cd2d8 << 5;
    do {
      bVar3 = *(byte *)(puVar7 + 2);
      sVar1 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        sVar1 = *(size_t *)(puVar7 + 4);
      }
      if (param_2 == sVar1) {
        __s2 = (void *)((long)puVar7 + 9);
        if ((bVar3 & 1) != 0) {
          __s2 = *(void **)(puVar7 + 6);
        }
        iVar6 = memcmp(param_1,__s2,param_2);
        if (iVar6 == 0) goto LAB_00e89740;
      }
      lVar8 = lVar8 + -0x20;
      puVar7 = puVar7 + 8;
    } while (lVar8 != 0);
  }
  return param_3;
}


// ==== 00e898b4  FUN_00e898b4  size=200

void FUN_00e898b4(long *param_1,undefined8 *param_2,long param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  plVar4 = param_1 + 1;
  *plVar4 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar4;
  if (param_3 != 0) {
    param_3 = param_3 << 3;
    do {
                    /* try { // try from 00e89908 to 00e89937 has its CatchHandler @ 00e8997c */
      plVar1 = (long *)FUN_00b00d58(param_1,plVar4,&local_38,auStack_40,param_2);
      if (*plVar1 == 0) {
        puVar2 = (undefined8 *)FUN_0068b3fc(0x28);
        uVar3 = *param_2;
        *puVar2 = 0;
        puVar2[1] = 0;
        *(undefined8 *)((long)puVar2 + 0x1c) = uVar3;
        puVar2[2] = local_38;
        *plVar1 = (long)puVar2;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar2 = (undefined8 *)*plVar1;
        }
        FUN_0068b434(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
      }
      param_3 = param_3 + -8;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
  }
  return;
}


// ==== 00e89994  FUN_00e89994  size=8

void FUN_00e89994(long param_1)

{
  FUN_00b4c4fc(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 00e8999c  FUN_00e8999c  size=144

void FUN_00e8999c(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (DAT_019cd2e8 != (undefined8 *)0x0) {
    puVar1 = &DAT_019cd2e8;
    puVar2 = DAT_019cd2e8;
    do {
      if (param_2 <= *(int *)(puVar2 + 4)) {
        puVar1 = puVar2;
      }
      puVar2 = (undefined8 *)puVar2[*(int *)(puVar2 + 4) < param_2];
    } while (puVar2 != (undefined8 *)0x0);
    if (((undefined8 **)puVar1 != &DAT_019cd2e8) && (*(int *)(puVar1 + 4) <= param_2)) {
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = param_1 + 1;
                    /* try { // try from 00e89a20 to 00e89a27 has its CatchHandler @ 00e89a2c */
      FUN_00b00c38(param_1,puVar1[5],puVar1 + 6);
      return;
    }
  }
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = param_1 + 1;
  return;
}


// ==== 00e8bb3c  FUN_00e8bb3c  size=36

undefined4 FUN_00e8bb3c(int param_1)

{
  if (param_1 - 1U < 4) {
    return *(undefined4 *)(&DAT_00413d50 + (long)(int)(param_1 - 1U) * 4);
  }
  return 0;
}


// ==== 00e8fd18  FUN_00e8fd18  size=1392

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e8fd18(undefined1 *param_1,undefined8 param_2,int param_3)

{
  undefined8 *******pppppppuVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  long lVar5;
  void *pvVar6;
  byte *pbVar7;
  undefined *puVar8;
  byte *pbVar9;
  undefined8 *******pppppppuVar10;
  int iVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long *plVar14;
  undefined8 *******pppppppuVar15;
  undefined8 *******pppppppuVar16;
  byte *pbVar17;
  long *plVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined1 auVar34 [16];
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  undefined1 auStack_2f0 [16];
  ulong local_2e0;
  ulong uStack_2d8;
  void *pvStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  double local_298;
  double dStack_290;
  double local_288;
  long *local_278;
  char local_26c [4];
  undefined1 local_268 [8];
  undefined8 local_260;
  undefined8 local_258;
  ulong local_250;
  undefined8 uStack_248;
  void *local_240;
  ulong uStack_238;
  undefined8 uStack_230;
  void *local_228;
  ulong local_210;
  undefined8 uStack_208;
  void *local_200;
  ulong local_1f8;
  undefined8 local_1f0;
  void *pvStack_1e8;
  ulong local_1e0;
  undefined8 uStack_1d8;
  void *local_1d0;
  ulong uStack_1c8;
  undefined8 uStack_1c0;
  void *local_1b8;
  undefined8 local_1b0;
  byte *pbStack_1a8;
  byte *local_1a0;
  undefined8 uStack_198;
  undefined8 *local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 *******pppppppuStack_178;
  undefined8 *******local_170;
  undefined8 uStack_168;
  ulong local_160;
  ulong uStack_158;
  void *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  char *local_118;
  undefined8 uStack_110;
  char *local_108;
  long lStack_100;
  undefined6 uStack_d0;
  undefined2 local_ca;
  undefined6 uStack_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  local_190 = &local_188;
  local_170 = (undefined8 *******)0x0;
  uStack_168 = 0;
  local_180 = 0;
  pbStack_1a8 = (byte *)0x0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = (byte *)0x0;
  local_188 = 0;
  uStack_1c8 = 0;
  local_1d0 = (void *)0x0;
  local_1b8 = (void *)0x0;
  uStack_1c0 = 0;
  pvStack_1e8 = (void *)0x0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  local_1e0 = 0;
  uStack_208 = 0;
  local_210 = 0;
  local_1f8 = 0;
  local_200 = (void *)0x0;
  uStack_238 = 0;
  local_240 = (void *)0x0;
  local_228 = (void *)0x0;
  uStack_230 = 0;
  uStack_248 = 0;
  local_250 = 0;
                    /* try { // try from 00e8fd88 to 00e8fd9f has its CatchHandler @ 00e902d8 */
  pppppppuStack_178 = &local_170;
  uVar12 = FUN_00f92394(param_2,&local_250,&local_210,&local_1b0,&pppppppuStack_178,0);
  if (((uVar12 & 1) != 0) &&
     (pppppppuVar1 = &local_170, pppppppuVar10 = local_170, local_170 != (undefined8 *******)0x0)) {
    do {
      pppppppuVar16 = pppppppuVar10;
      pppppppuVar15 = pppppppuVar1;
      iVar11 = *(int *)(pppppppuVar16 + 4);
      pppppppuVar1 = pppppppuVar15;
      if (param_3 <= iVar11) {
        pppppppuVar1 = pppppppuVar16;
      }
      pppppppuVar10 = (undefined8 *******)pppppppuVar16[iVar11 < param_3];
    } while ((undefined8 *******)pppppppuVar16[iVar11 < param_3] != (undefined8 *******)0x0);
    if ((undefined8 ********)pppppppuVar1 != &local_170) {
      if (param_3 <= iVar11) {
        pppppppuVar15 = pppppppuVar16;
      }
      if (*(int *)(pppppppuVar15 + 4) <= param_3) {
        local_268[0] = 0;
        local_26c[0] = '\0';
        local_260 = 0xbff0000000000000;
        local_258 = 0xffffffffffffffff;
                    /* try { // try from 00e8ff3c to 00e8ff53 has its CatchHandler @ 00e902d0 */
        FUN_00f4efb0(auStack_2f0,pppppppuVar1 + 5,param_3,local_268,0,local_26c);
        if (local_26c[0] == '\0') {
          *param_1 = 0;
          param_1[0xb0] = 0;
        }
        else {
          uStack_158 = uStack_2d8;
          local_160 = local_2e0;
          uStack_148 = uStack_2c8;
          local_150 = pvStack_2d0;
          uStack_138 = uStack_2b8;
          local_140 = local_2c0;
          uStack_128 = uStack_2a8;
          uStack_130 = uStack_2b0;
          local_120 = local_2a0;
                    /* try { // try from 00e8ff74 to 00e8ff97 has its CatchHandler @ 00e902d4 */
          FUN_00e90948(&local_118,&local_160);
          FUN_00706090(&local_c0,&local_118);
          local_90 = local_288;
          dStack_98 = dStack_290;
          local_a0 = local_298;
                    /* try { // try from 00e8ffc0 to 00e8ffdb has its CatchHandler @ 00e902cc */
          iVar11 = (**(code **)(*local_278 + 0x20))();
          if ((iVar11 != 4) && (iVar11 = (**(code **)(*local_278 + 0x20))(), iVar11 != 0x10)) {
                    /* try { // try from 00e90268 to 00e90283 has its CatchHandler @ 00e902e0 */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(1,
                         "cameraModel->cameraModelType() == CameraModelType::FISHEYE62 || cameraModel->cameraModelType() == CameraModelType::FISHEYE62_WITH_EXTRA_LUT_FOR_CW"
                         ,&DAT_0040e0d9,0);
          }
                    /* try { // try from 00e8fff0 to 00e8fff3 has its CatchHandler @ 00e902e4 */
          iVar11 = (**(code **)(*local_278 + 0x40))();
          if (iVar11 != 8) {
            lStack_100 = (long)iVar11;
            local_118 = "kNumFisheye62DistortionParams";
            uStack_110 = 8;
            local_108 = "cameraModel->numDistortionParameters()";
                    /* try { // try from 00e9024c to 00e90267 has its CatchHandler @ 00e902e4 */
                    /* WARNING: Subroutine does not return */
            FUN_006ee780("kNumFisheye62DistortionParams == cameraModel->numDistortionParameters()",
                         &local_118,&DAT_0040e0d9,0);
          }
                    /* try { // try from 00e90004 to 00e90013 has its CatchHandler @ 00e902c8 */
          FUN_00703268(&local_118,&local_1e0,"_");
                    /* try { // try from 00e90014 to 00e90023 has its CatchHandler @ 00e902b0 */
          FUN_019131c0(&local_160,param_3);
          uVar12 = local_160 >> 1 & 0x7f;
          pvVar6 = (void *)((ulong)&local_160 | 1);
          if ((local_160 & 1) != 0) {
            uVar12 = uStack_158;
            pvVar6 = local_150;
          }
                    /* try { // try from 00e90040 to 00e90047 has its CatchHandler @ 00e90298 */
          puVar13 = (undefined8 *)FUN_01911f28(&local_118,pvVar6,uVar12);
          uVar2 = puVar13[2];
          uVar3 = *(undefined1 *)puVar13;
          uVar4 = *(undefined1 *)((long)puVar13 + 1);
          uStack_c8 = (undefined6)((ulong)puVar13[1] >> 0x10);
          uStack_d0 = (undefined6)*(undefined8 *)((long)puVar13 + 2);
          local_ca = (undefined2)((ulong)*(undefined8 *)((long)puVar13 + 2) >> 0x30);
          *puVar13 = 0;
          puVar13[1] = 0;
          puVar13[2] = 0;
          if ((local_160 & 1) == 0) {
            if (((ulong)local_118 & 1) == 0) goto LAB_00e90078;
LAB_00e900bc:
            free(local_108);
            if (local_278 == (long *)0x0) goto LAB_00e900cc;
LAB_00e90080:
                    /* try { // try from 00e90080 to 00e90087 has its CatchHandler @ 00e90288 */
            plVar14 = (long *)FUN_0068b3fc(0x20);
            puVar8 = PTR_DAT_01998350;
            plVar14[2] = 0;
            plVar14[3] = (long)local_278;
            *plVar14 = (long)(puVar8 + 0x10);
            plVar14[1] = 0;
            plVar18 = local_278;
          }
          else {
            free(local_150);
            if (((byte)local_118 & 1) != 0) goto LAB_00e900bc;
LAB_00e90078:
            if (local_278 != (long *)0x0) goto LAB_00e90080;
LAB_00e900cc:
            plVar14 = (long *)0x0;
            plVar18 = local_278;
          }
          dVar26 = local_b8 + local_b8;
          dVar28 = local_b0 + local_b0;
          dVar35 = local_c0 * (local_c0 + local_c0);
          local_298 = local_298 * 1000.0;
          dStack_290 = dStack_290 * 1000.0;
          local_288 = local_288 * 1000.0;
          dVar29 = (local_c0 + local_c0) * local_a8;
          dVar41 = local_c0 * dVar26 - dVar28 * local_a8;
          dVar27 = local_c0 * dVar26 + dVar28 * local_a8;
          dVar40 = local_b8 * dVar28 - dVar29;
          dVar29 = local_b8 * dVar28 + dVar29;
          dVar30 = 1.0 - (local_b8 * dVar26 + local_b0 * dVar28);
          dVar36 = 1.0 - (dVar35 + local_b0 * dVar28);
          dVar33 = 1.0 - (dVar35 + local_b8 * dVar26);
          auVar34 = NEON_fmov(0x3ff0000000000000,8);
          dVar44 = local_c0 * dVar28 + dVar26 * local_a8;
          dVar39 = local_c0 * dVar28 - dVar26 * local_a8;
          dVar37 = _DAT_0040ffd0 * local_298;
          dVar38 = _UNK_0040ffd8 * local_298;
          dVar31 = _DAT_0040ffd0 * dVar30;
          dVar32 = _UNK_0040ffd8 * dVar30;
          dVar42 = _DAT_0040ffd0 * dVar41;
          dVar43 = _UNK_0040ffd8 * dVar41;
          dVar24 = _DAT_0040ffd0 * dVar44;
          dVar25 = _UNK_0040ffd8 * dVar44;
          dVar26 = _DAT_004144f0 * dStack_290;
          dVar20 = _UNK_004144f8 * dStack_290;
          dVar28 = _DAT_004144f0 * dVar27;
          dVar21 = _UNK_004144f8 * dVar27;
          dVar35 = _DAT_004144f0 * dVar36;
          dVar22 = _UNK_004144f8 * dVar36;
          dVar19 = _DAT_004144f0 * dVar40;
          dVar23 = _UNK_004144f8 * dVar40;
          local_278 = (long *)0x0;
          *param_1 = uVar3;
          param_1[1] = uVar4;
          *(long **)(param_1 + 0xa0) = plVar18;
          *(long **)(param_1 + 0xa8) = plVar14;
          *(ulong *)(param_1 + 8) = CONCAT62(uStack_c8,local_ca);
          *(undefined8 *)(param_1 + 0x10) = uVar2;
          *(ulong *)(param_1 + 2) = CONCAT26(local_ca,uStack_d0);
          *(double *)(param_1 + 0x28) = dVar32 + dVar21 + dVar39 * 0.0;
          *(double *)(param_1 + 0x20) = dVar31 + dVar28 + dVar39 * 0.0;
          *(undefined8 *)(param_1 + 0x38) = 0;
          *(double *)(param_1 + 0x30) = dVar39 + dVar27 * 0.0 + dVar30 * 0.0;
          *(double *)(param_1 + 0x48) = dVar43 + dVar22 + dVar29 * 0.0;
          *(double *)(param_1 + 0x40) = dVar42 + dVar35 + dVar29 * 0.0;
          *(undefined8 *)(param_1 + 0x58) = 0;
          *(double *)(param_1 + 0x50) = dVar29 + dVar36 * 0.0 + dVar41 * 0.0;
          *(double *)(param_1 + 0x68) = dVar25 + dVar23 + dVar33 * 0.0;
          *(double *)(param_1 + 0x60) = dVar24 + dVar19 + dVar33 * 0.0;
          *(undefined8 *)(param_1 + 0x78) = 0;
          *(double *)(param_1 + 0x70) = dVar33 + dVar40 * 0.0 + dVar44 * 0.0;
          *(double *)(param_1 + 0x88) = dVar38 + dVar20 + local_288 * 0.0 + 0.0;
          *(double *)(param_1 + 0x80) = dVar37 + dVar26 + local_288 * 0.0 + 0.0;
          *(long *)(param_1 + 0x98) = auVar34._8_8_;
          *(double *)(param_1 + 0x90) = local_288 + dStack_290 * 0.0 + local_298 * 0.0 + 0.0;
          param_1[0xb0] = 1;
        }
        FUN_006f3cd8(&local_278);
        goto joined_r0x00e8fdfc;
      }
    }
  }
  *param_1 = 0;
  param_1[0xb0] = 0;
joined_r0x00e8fdfc:
  if ((uStack_238 & 1) != 0) {
    free(local_228);
  }
  if ((local_250 & 1) != 0) {
    free(local_240);
  }
  if ((uStack_1c8 & 1) != 0) {
    free(local_1b8);
  }
  if ((local_1e0 & 1) != 0) {
    free(local_1d0);
  }
  if ((local_1f8 & 1) != 0) {
    free(pvStack_1e8);
  }
  if ((local_210 & 1) != 0) {
    free(local_200);
  }
  FUN_006db894(&local_190,local_188);
  pbVar9 = pbStack_1a8;
  pbVar17 = local_1a0;
  if (pbStack_1a8 != (byte *)0x0) {
    while (pbVar7 = pbVar17, pbVar7 != pbVar9) {
      pbVar17 = pbVar7 + -0x18;
      if ((*pbVar17 & 1) != 0) {
        free(*(void **)(pbVar7 + -8));
      }
    }
    local_1a0 = pbVar9;
    free(pbStack_1a8);
  }
  FUN_00c00564(&pppppppuStack_178,local_170);
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e903f0  FUN_00e903f0  size=1280

void FUN_00e903f0(undefined8 param_1,long param_2,byte param_3,ulong param_4)

{
  long *plVar1;
  short sVar2;
  int iVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  double *local_240;
  undefined8 uStack_238;
  double *local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined4 local_210;
  undefined8 local_208;
  int local_1f8;
  int iStack_1f4;
  long local_1f0;
  undefined8 uStack_1e8;
  long local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [8];
  undefined8 local_198;
  undefined8 auStack_190 [2];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [8];
  undefined8 local_168;
  undefined8 auStack_160 [2];
  undefined8 local_150;
  undefined8 uStack_148;
  double local_140;
  double dStack_138;
  double local_130;
  long local_128;
  double local_120;
  double dStack_118;
  double local_110;
  undefined8 local_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  undefined8 local_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  undefined8 local_c8;
  double *local_c0;
  long *local_b8;
  double *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 auStack_88 [8];
  
  if ((param_4 & 1) == 0) {
    (**(code **)(**(long **)(param_2 + 0xa0) + 0x48))(&local_140);
                    /* try { // try from 00e90550 to 00e90553 has its CatchHandler @ 00e9092c */
    iVar3 = (**(code **)(**(long **)(param_2 + 0xa0) + 0x38))();
    lVar4 = *(long *)((long)local_140 + (long)iVar3 * 8);
    if (local_128 != 0) {
      free(*(void **)(local_128 + -8));
    }
    (**(code **)(**(long **)(param_2 + 0xa0) + 0x48))(&local_140);
                    /* try { // try from 00e9058c to 00e9058f has its CatchHandler @ 00e9092c */
    iVar3 = (**(code **)(**(long **)(param_2 + 0xa0) + 0x38))();
    uVar8 = *(undefined8 *)((long)local_140 + (long)(iVar3 + 1) * 8);
    if (local_128 != 0) {
      free(*(void **)(local_128 + -8));
    }
    (**(code **)(**(long **)(param_2 + 0xa0) + 0x48))(&local_140);
                    /* try { // try from 00e905cc to 00e905cf has its CatchHandler @ 00e9092c */
    iVar3 = (**(code **)(**(long **)(param_2 + 0xa0) + 0x38))();
    uVar9 = *(undefined8 *)((long)local_140 + (long)(iVar3 + 2) * 8);
    if (local_128 != 0) {
      free(*(void **)(local_128 + -8));
    }
    (**(code **)(**(long **)(param_2 + 0xa0) + 0x48))(&local_140);
                    /* try { // try from 00e9060c to 00e9060f has its CatchHandler @ 00e9092c */
    iVar3 = (**(code **)(**(long **)(param_2 + 0xa0) + 0x38))();
    uVar10 = *(undefined8 *)((long)local_140 + (long)(iVar3 + 3) * 8);
    if (local_128 != 0) {
      free(*(void **)(local_128 + -8));
    }
    (**(code **)(**(long **)(param_2 + 0xa0) + 0x48))(&local_140);
                    /* try { // try from 00e9064c to 00e9064f has its CatchHandler @ 00e9092c */
    iVar3 = (**(code **)(**(long **)(param_2 + 0xa0) + 0x38))();
    uVar11 = *(undefined8 *)((long)local_140 + (long)(iVar3 + 4) * 8);
    if (local_128 != 0) {
      free(*(void **)(local_128 + -8));
    }
    (**(code **)(**(long **)(param_2 + 0xa0) + 0x48))(&local_140);
                    /* try { // try from 00e9068c to 00e9068f has its CatchHandler @ 00e9092c */
    iVar3 = (**(code **)(**(long **)(param_2 + 0xa0) + 0x38))();
    uVar12 = *(undefined8 *)((long)local_140 + (long)(iVar3 + 5) * 8);
    if (local_128 != 0) {
      free(*(void **)(local_128 + -8));
    }
    (**(code **)(**(long **)(param_2 + 0xa0) + 0x48))(&local_140);
                    /* try { // try from 00e906cc to 00e906cf has its CatchHandler @ 00e9092c */
    iVar3 = (**(code **)(**(long **)(param_2 + 0xa0) + 0x38))();
    uVar13 = *(undefined8 *)((long)local_140 + (long)(iVar3 + 6) * 8);
    if (local_128 != 0) {
      free(*(void **)(local_128 + -8));
    }
    (**(code **)(**(long **)(param_2 + 0xa0) + 0x48))(&local_140);
                    /* try { // try from 00e9070c to 00e9070f has its CatchHandler @ 00e9092c */
    iVar3 = (**(code **)(**(long **)(param_2 + 0xa0) + 0x38))();
    uVar14 = *(undefined8 *)((long)local_140 + (long)(iVar3 + 7) * 8);
    if (local_128 != 0) {
      free(*(void **)(local_128 + -8));
    }
    (**(code **)(**(long **)(param_2 + 0xa0) + 0xc0))(auStack_160);
    (**(code **)(**(long **)(param_2 + 0xa0) + 0xc0))(auStack_170);
    local_150 = auStack_160[0];
    uStack_148 = local_168;
    (**(code **)(**(long **)(param_2 + 0xa0) + 200))(auStack_190);
    (**(code **)(**(long **)(param_2 + 0xa0) + 200))(auStack_1a0);
    local_180 = auStack_190[0];
    uStack_178 = local_198;
    local_1b0 = 0;
    uStack_1a8 = 0;
    local_1f0 = lVar4;
    uStack_1e8 = uVar8;
    local_1e0 = uVar9;
    local_1d8 = uVar10;
    local_1d0 = uVar11;
    local_1c8 = uVar12;
    local_1c0 = uVar13;
    uStack_1b8 = uVar14;
    sVar2 = (**(code **)(**(long **)(param_2 + 0xa0) + 0x80))();
    iStack_1f4 = (**(code **)(**(long **)(param_2 + 0xa0) + 0x80))(*(long **)(param_2 + 0xa0));
    local_1f8 = (int)sVar2;
    iStack_1f4 = iStack_1f4 >> 0x10;
    local_240 = (double *)(param_2 + 0x20);
    local_c0 = &local_140;
    local_128 = 0;
    local_108 = 0;
    local_228 = 0;
    local_220 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_e8 = 0;
    local_c8 = 0x3ff0000000000000;
    uStack_218 = 4;
    local_98 = 4;
    local_230 = local_240;
    local_b0 = local_c0;
    FUN_00e7898c(&local_c0,&local_240,auStack_88);
    dVar5 = *(double *)(param_2 + 0x80);
    dVar6 = *(double *)(param_2 + 0x88);
    dVar7 = *(double *)(param_2 + 0x90);
    uStack_238 = 0;
    local_240 = (double *)0x0;
    local_228 = 0;
    local_230 = (double *)0x0;
    uStack_218 = 0;
    local_220 = 0;
    local_d0 = (dVar7 * -local_f0 - dVar6 * local_110) - local_130 * dVar5;
    local_e0 = (-local_140 * dVar5 - local_120 * dVar6) - local_100 * dVar7;
    dStack_d8 = (-dStack_138 * dVar5 - dStack_118 * dVar6) - dStack_f8 * dVar7;
    local_128 = 0;
    local_108 = 0;
    local_e8 = 0;
    local_c8 = 0x3ff0000000000000;
    local_c0 = (double *)0x0;
    local_b8 = (long *)0x0;
    local_208 = 0;
    local_210 = 0;
    FUN_00e9a118(param_1,&local_150,&local_180,&local_1f0,&local_1f8,&local_140,param_2,2,
                 param_3 & 1,&local_c0,&local_240);
  }
  else {
    local_c0 = *(double **)(param_2 + 0xa0);
    local_b8 = *(long **)(param_2 + 0xa8);
    if (local_b8 != (long *)0x0) {
      FUN_0192a820(1,local_b8 + 1);
    }
    local_1f0 = param_2 + 0x20;
    local_240 = &local_140;
    local_128 = 0;
    local_108 = 0;
    local_1d8 = 0;
    local_1d0 = 0;
    local_228 = 0;
    local_220 = 0;
    local_e8 = 0;
    local_c8 = 0x3ff0000000000000;
    local_1c8 = 4;
    uStack_218 = 4;
                    /* try { // try from 00e9047c to 00e904fb has its CatchHandler @ 00e908f0 */
    local_230 = local_240;
    local_1e0 = local_1f0;
    FUN_00e7898c(&local_240,&local_1f0,&local_150);
    dVar5 = *(double *)(param_2 + 0x80);
    dVar6 = *(double *)(param_2 + 0x88);
    dVar7 = *(double *)(param_2 + 0x90);
    local_e0 = (-local_140 * dVar5 - local_120 * dVar6) - local_100 * dVar7;
    dStack_d8 = (-dStack_138 * dVar5 - dStack_118 * dVar6) - dStack_f8 * dVar7;
    local_d0 = (dVar7 * -local_f0 - dVar6 * local_110) - local_130 * dVar5;
    local_128 = 0;
    local_108 = 0;
    local_e8 = 0;
    local_c8 = 0x3ff0000000000000;
    FUN_00e99a5c(param_1,&local_c0,&local_140,param_2,param_3 & 1);
    plVar1 = local_b8;
    if ((local_b8 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,local_b8 + 1), lVar4 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
  }
  return;
}


// ==== 00e90948  FUN_00e90948  size=456

void FUN_00e90948(double *param_1,undefined8 *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  double local_1a0;
  double dStack_198;
  double local_190;
  double local_188;
  double dStack_180;
  double local_178;
  double local_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double local_138;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  undefined4 local_f8;
  undefined3 uStack_f4;
  undefined4 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  
  local_1e8 = *param_2;
  uStack_1e0 = param_2[3];
  local_1d8 = param_2[6];
  uStack_1d0 = param_2[1];
  local_1c8 = param_2[4];
  uStack_1c0 = param_2[7];
  local_1b8 = param_2[2];
  uStack_1b0 = param_2[5];
  local_1a8 = param_2[8];
  local_f0 = 0;
  local_f8 = 0;
  uStack_f4 = 0;
  local_e0 = 0xffffffffffffffff;
  uStack_d8 = 0xffffffffffffffff;
  local_d0 = 0;
  FUN_00e70464(&local_1a0,&local_1e8,0x14);
  dVar7 = dStack_198 * local_150 + dStack_180 * local_138 + dStack_168 * local_120;
  dVar1 = local_160 * local_120 + local_138 * local_178 + local_150 * local_190;
  dVar9 = dStack_198 * dStack_148 + dStack_180 * local_130 + dStack_168 * dStack_118;
  dVar3 = local_160 * dStack_118 + local_130 * local_178 + dStack_148 * local_190;
  dVar2 = dStack_198 * dStack_158 + dStack_180 * local_140 + dStack_168 * dStack_128;
  dVar4 = dStack_128 * local_160 + local_178 * local_140 + local_190 * dStack_158;
  dVar4 = ((dVar3 * dVar7 - dVar1 * dVar9) *
           (local_1a0 * dStack_158 + local_188 * local_140 + local_170 * dStack_128) -
          (dVar3 * dVar2 - dVar4 * dVar9) *
          (local_1a0 * local_150 + local_188 * local_138 + local_170 * local_120)) +
          (dVar1 * dVar2 - dVar4 * dVar7) *
          (local_1a0 * dStack_148 + local_188 * local_130 + local_170 * dStack_118);
  dVar1 = local_1a0 + local_188 * 0.0 + local_170 * 0.0;
  dVar2 = dStack_198 + dStack_180 * 0.0 + dStack_168 * 0.0;
  dVar3 = local_190 + local_178 * 0.0 + local_160 * 0.0;
  dVar6 = local_188 + local_1a0 * 0.0 + local_170 * 0.0;
  dVar8 = dStack_180 + dStack_198 * 0.0 + dStack_168 * 0.0;
  dVar9 = local_1a0 * 0.0 + local_188 * 0.0 + local_170 * dVar4;
  dVar5 = dStack_198 * 0.0 + dStack_180 * 0.0 + dStack_168 * dVar4;
  dVar4 = local_190 * 0.0 + local_178 * 0.0 + dVar4 * local_160;
  dVar7 = local_190 * 0.0 + local_160 * 0.0 + local_178;
  param_1[1] = dVar2 * dStack_158 + dVar8 * local_140 + dVar5 * dStack_128;
  *param_1 = dVar1 * dStack_158 + dVar6 * local_140 + dVar9 * dStack_128;
  param_1[4] = dVar2 * local_150 + dVar8 * local_138 + dVar5 * local_120;
  param_1[3] = dVar1 * local_150 + dVar6 * local_138 + dVar9 * local_120;
  param_1[7] = dVar2 * dStack_148 + dVar8 * local_130 + dVar5 * dStack_118;
  param_1[6] = dVar1 * dStack_148 + dVar6 * local_130 + dVar9 * dStack_118;
  param_1[2] = dVar4 * dStack_128 + local_140 * dVar7 + dStack_158 * dVar3;
  param_1[5] = dVar4 * local_120 + local_138 * dVar7 + local_150 * dVar3;
  param_1[8] = dVar4 * dStack_118 + local_130 * dVar7 + dStack_148 * dVar3;
  return;
}


// ==== 00e92350  FUN_00e92350  size=140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e92350(undefined2 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined4 *)(param_1 + 2) = 1000;
  uVar1 = DAT_00418bb8;
  *(undefined8 *)(param_1 + 4) = DAT_004180d8;
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = DAT_00418990;
  *(undefined4 *)(param_1 + 0x2e) = 0x28;
  *(undefined8 *)(param_1 + 0x1c) = uVar1;
  uVar2 = _UNK_00416268;
  uVar1 = _DAT_00416260;
  *(undefined8 *)(param_1 + 0xc) = 0x3f66666600001770;
  *(undefined8 *)(param_1 + 0x10) = 0x4040000000000003;
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined8 *)(param_1 + 0x14) = uVar1;
  uVar1 = DAT_00417ed8;
  *(undefined8 *)(param_1 + 0x22) = 0x3f00000000000000;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x26) = uVar1;
  *(undefined8 *)(param_1 + 0x2a) = 0x3f8ccccd00000014;
  return;
}


// ==== 00e93f0c  FUN_00e93f0c  size=452

void FUN_00e93f0c(float *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  float fVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  double local_90;
  float local_88;
  float fStack_84;
  undefined1 auStack_80 [12];
  float local_74;
  
  lVar11 = param_2[1];
  if (lVar11 == *param_2) {
    uVar19 = 0xffffffffffffffff;
    fVar9 = 3.4028235e+38;
    uVar14 = 0xffffffffffffffff;
  }
  else {
    lVar16 = 0;
    uVar14 = 0xffffffffffffffff;
    fVar9 = 3.4028235e+38;
    uVar19 = 0xffffffffffffffff;
    uVar13 = 0;
    lVar17 = *param_2;
    do {
      while( true ) {
        uVar1 = uVar13 + 1;
        uVar18 = lVar11 - lVar17 >> 4;
        if (uVar18 <= uVar1) break;
        lVar2 = lVar17 + uVar13 * 0x10;
        lVar10 = lVar17;
        uVar15 = uVar14;
        uVar18 = uVar1;
        uVar20 = uVar19;
        lVar21 = lVar16;
        do {
          pfVar3 = (float *)(lVar17 + uVar13 * 0x10);
          fVar29 = *pfVar3;
          fVar22 = fVar29 * fVar29;
          fVar23 = pfVar3[1] * pfVar3[1];
          fVar24 = pfVar3[2] * pfVar3[2];
          fVar25 = pfVar3[3] * pfVar3[3];
          auVar27._4_4_ = fVar23;
          auVar27._0_4_ = fVar22;
          auVar27._8_4_ = fVar24;
          auVar27._12_4_ = fVar25;
          auVar28._4_4_ = fVar23;
          auVar28._0_4_ = fVar22;
          auVar28._8_4_ = fVar24;
          auVar28._12_4_ = fVar25;
          auVar27 = NEON_ext(auVar27,auVar28,8,1);
          fVar22 = fVar22 + fVar23 + auVar27._0_4_ + auVar27._4_4_;
          fVar23 = 0.0;
          fVar24 = 0.0;
          fVar25 = 0.0;
          fVar26 = 0.0;
          if (0.0 < fVar22) {
            uVar8 = *(undefined8 *)(lVar2 + 4);
            fVar23 = -fVar29 / fVar22;
            fVar24 = -(float)uVar8 / fVar22;
            fVar25 = -(float)((ulong)uVar8 >> 0x20) / fVar22;
            fVar26 = *(float *)(lVar2 + 0xc) / fVar22;
          }
          lVar10 = lVar10 + lVar21;
          fVar31 = *(float *)(lVar10 + 0x18);
          fVar29 = *(float *)(lVar10 + 0x1c);
          auVar4._4_4_ = fVar24;
          auVar4._0_4_ = fVar23;
          auVar4._8_4_ = fVar25;
          auVar4._12_4_ = fVar26;
          auVar5._4_4_ = fVar24;
          auVar5._0_4_ = fVar23;
          auVar5._8_4_ = fVar25;
          auVar5._12_4_ = fVar26;
          auVar28 = NEON_ext(auVar4,auVar5,4,1);
          fVar22 = (float)*(undefined8 *)(lVar10 + 0x10);
          fVar30 = (float)((ulong)*(undefined8 *)(lVar10 + 0x10) >> 0x20);
          auVar6._4_4_ = fVar24;
          auVar6._0_4_ = fVar23;
          auVar6._8_4_ = fVar25;
          auVar6._12_4_ = fVar26;
          auVar7._4_4_ = fVar24;
          auVar7._0_4_ = fVar23;
          auVar7._8_4_ = fVar25;
          auVar7._12_4_ = fVar26;
          auVar27 = NEON_ext(auVar6,auVar7,8,1);
          fStack_84 = ((fVar29 * fVar26 - fVar23 * fVar22) - fVar24 * fVar30) - fVar31 * fVar25;
          local_90 = (double)CONCAT44(fVar30 * fVar26 + fVar24 * fVar29 + auVar28._4_4_ * fVar22,
                                      fVar22 * fVar26 + fVar23 * fVar29 + auVar28._0_4_ * fVar31) -
                     (double)CONCAT44(fVar23 * fVar31,auVar27._0_4_ * fVar30);
          local_88 = (fVar31 * fVar26 + fVar29 * fVar25 + fVar23 * fVar30) - fVar24 * fVar22;
          FUN_00e96b6c(auStack_80,&local_90);
          lVar10 = *param_2;
          lVar11 = param_2[1];
          lVar21 = lVar21 + 0x10;
          uVar14 = uVar18;
          if (fVar9 <= local_74) {
            uVar14 = uVar15;
          }
          uVar18 = uVar18 + 1;
          uVar12 = lVar11 - lVar10 >> 4;
          uVar19 = uVar13;
          fVar29 = local_74;
          if (fVar9 <= local_74) {
            uVar19 = uVar20;
            fVar29 = fVar9;
          }
          fVar9 = fVar29;
          uVar15 = uVar14;
          uVar20 = uVar19;
        } while (uVar18 < uVar12);
        lVar16 = lVar16 + 0x10;
        uVar13 = uVar1;
        lVar17 = lVar10;
        if (uVar12 <= uVar1) goto LAB_00e940a0;
      }
      lVar16 = lVar16 + 0x10;
      uVar13 = uVar1;
    } while (uVar1 < uVar18);
  }
LAB_00e940a0:
  *param_1 = fVar9;
  *(ulong *)(param_1 + 2) = uVar19;
  *(ulong *)(param_1 + 4) = uVar14;
  return;
}


// ==== 00e96a04  FUN_00e96a04  size=336

void FUN_00e96a04(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long local_58;
  long local_50;
  long lStack_48;
  long local_40;
  long *local_38;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0xf0f0f0f0f0f0f0f + 1;
  if (0xf0f0f0f0f0f0f0 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_38 = param_1 + 2;
  lVar2 = *local_38 - *param_1 >> 4;
  uVar3 = lVar2 * -0x1e1e1e1e1e1e1e1e;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x78787878787877 < (ulong)(lVar2 * -0xf0f0f0f0f0f0f0f)) {
    uVar1 = 0xf0f0f0f0f0f0f0;
  }
  if (uVar1 == 0) {
    local_58 = 0;
  }
  else {
    if (0xf0f0f0f0f0f0f0 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_58 = FUN_0068b3fc(uVar1 * 0x110);
  }
  local_50 = local_58 + lVar4 * 0x10;
  local_40 = local_58 + uVar1 * 0x110;
  lStack_48 = local_50;
                    /* try { // try from 00e96ab0 to 00e96abb has its CatchHandler @ 00e96b54 */
  FUN_00854c8c(local_50,param_2);
  lStack_48 = lStack_48 + 0x110;
  lVar4 = *param_1;
  lVar2 = param_1[1];
  lVar5 = lVar4;
  if (lVar2 != lVar4) {
    do {
      lVar2 = lVar2 + -0x110;
                    /* try { // try from 00e96adc to 00e96ae3 has its CatchHandler @ 00e96b58 */
      FUN_00854c8c(local_50 + -0x110,lVar2);
      local_50 = local_50 + -0x110;
    } while (lVar4 != lVar2);
    lVar4 = *param_1;
    lVar5 = param_1[1];
  }
  *param_1 = local_50;
  param_1[1] = lStack_48;
  lVar2 = param_1[2];
  param_1[2] = local_40;
  local_58 = lVar4;
  local_50 = lVar4;
  lStack_48 = lVar5;
  local_40 = lVar2;
  FUN_00859994(&local_58);
  return;
}


// ==== 00e96b6c  FUN_00e96b6c  size=396

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_00e96b6c(float *param_1,float *param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  float fVar4;
  float __y;
  float local_408c [3];
  float *local_4080;
  ulong uStack_4078;
  float *local_4068;
  float *local_4058;
  undefined8 uStack_4050;
  undefined8 local_4040;
  undefined8 uStack_4038;
  undefined8 local_4028;
  undefined8 local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __y = SQRT(*param_2 + *param_2 * (param_2[1] + param_2[1] * param_2[2] * param_2[2]));
  if (1.1920929e-07 <= __y) goto LAB_00e96c58;
  local_408c[1] = 1.0;
  local_408c[2] = 0.0;
  uVar3 = (ulong)-((uint)param_2 >> 2) & 3;
  if (((ulong)param_2 & 3) != 0) {
    uVar3 = 3;
  }
  local_408c[0] = 0.0;
  if (uVar3 == 0) {
LAB_00e96c20:
    uStack_4078 = uVar3 ^ 3;
    local_4080 = param_2 + uVar3;
    local_60 = 0;
    FUN_00e96cf8(&local_4080,local_408c,local_408c + 2,local_408c + 1);
  }
  else {
    uStack_4050 = 0;
    uStack_4038 = _UNK_00410438;
    local_4040 = _DAT_00410430;
    local_4028 = 4;
    local_4080 = param_2;
    uStack_4078 = uVar3;
    local_4068 = param_2;
    local_4058 = param_2;
    FUN_00e96cf8(&local_4080,local_408c,local_408c + 2,local_408c + 1);
    if (uVar3 != 3) goto LAB_00e96c20;
  }
  __y = local_408c[2] * SQRT(local_408c[0]);
LAB_00e96c58:
  uVar2 = DAT_00418018;
  if (__y == 0.0) {
    param_1[3] = 0.0;
    *(undefined8 *)param_1 = uVar2;
    fVar4 = 0.0;
  }
  else {
    fVar4 = atan2f(__y,ABS(param_2[3]));
    param_1[3] = fVar4 + fVar4;
    fVar4 = -__y;
    if (0.0 <= param_2[3]) {
      fVar4 = __y;
    }
    *param_1 = *param_2 / fVar4;
    param_1[1] = param_2[1] / fVar4;
    fVar4 = param_2[2] / fVar4;
  }
  param_1[2] = fVar4;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e96cf8  FUN_00e96cf8  size=708

void FUN_00e96cf8(long *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  float *pfVar13;
  float fVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  
  pfVar8 = (float *)*param_1;
  uVar11 = param_1[1];
  uVar10 = uVar11 + 3;
  uVar12 = uVar11 + 7;
  if (-1 < (long)uVar11) {
    uVar10 = uVar11;
    uVar12 = uVar11;
  }
  if (uVar11 + 3 < 7) {
    fVar14 = ABS(*pfVar8);
    if (1 < (long)uVar11) {
      lVar9 = uVar11 - 1;
      fVar17 = fVar14;
      do {
        pfVar8 = pfVar8 + 1;
        fVar14 = ABS(*pfVar8);
        if (ABS(*pfVar8) <= fVar17) {
          fVar14 = fVar17;
        }
        lVar9 = lVar9 + -1;
        fVar17 = fVar14;
      } while (lVar9 != 0);
    }
  }
  else {
    uVar10 = uVar10 & 0xfffffffffffffffc;
    auVar23._0_4_ = ABS(*pfVar8);
    auVar23._4_4_ = ABS(pfVar8[1]);
    auVar23._8_4_ = ABS(pfVar8[2]);
    auVar23._12_4_ = ABS(pfVar8[3]);
    if (7 < (long)uVar11) {
      uVar12 = uVar12 & 0xfffffffffffffff8;
      auVar18._0_4_ = ABS(pfVar8[4]);
      auVar18._4_4_ = ABS(pfVar8[5]);
      auVar18._8_4_ = ABS(pfVar8[6]);
      auVar18._12_4_ = ABS(pfVar8[7]);
      if (0xf < (long)uVar11) {
        pfVar13 = pfVar8 + 0xc;
        lVar9 = 8;
        do {
          pfVar1 = pfVar13 + -4;
          pfVar5 = pfVar13 + -3;
          pfVar6 = pfVar13 + -2;
          pfVar7 = pfVar13 + -1;
          pfVar2 = pfVar13 + 2;
          uVar15 = *(undefined8 *)pfVar13;
          lVar9 = lVar9 + 8;
          pfVar13 = pfVar13 + 8;
          auVar22._0_4_ = ABS(*pfVar1);
          auVar22._4_4_ = ABS(*pfVar5);
          auVar22._8_4_ = ABS(*pfVar6);
          auVar22._12_4_ = ABS(*pfVar7);
          auVar23 = NEON_fmax(auVar23,auVar22,4);
          auVar3._4_4_ = ABS((float)((ulong)uVar15 >> 0x20));
          auVar3._0_4_ = ABS((float)uVar15);
          auVar3._8_4_ = ABS((float)*(undefined8 *)pfVar2);
          auVar3._12_4_ = ABS((float)((ulong)*(undefined8 *)pfVar2 >> 0x20));
          auVar18 = NEON_fmax(auVar18,auVar3,4);
        } while (lVar9 < (long)uVar12);
      }
      auVar23 = NEON_fmax(auVar23,auVar18,4);
      if ((long)uVar12 < (long)uVar10) {
        pfVar13 = pfVar8 + uVar12;
        auVar19._0_4_ = ABS(*pfVar13);
        auVar19._4_4_ = ABS(pfVar13[1]);
        auVar19._8_4_ = ABS(pfVar13[2]);
        auVar19._12_4_ = ABS(pfVar13[3]);
        auVar23 = NEON_fmax(auVar23,auVar19,4);
      }
    }
    auVar18 = NEON_ext(auVar23,auVar23,8,1);
    auVar16._8_8_ = auVar23._8_8_;
    uVar15 = NEON_fmaxp(auVar23._0_8_,auVar18._0_8_,4);
    auVar16._0_8_ = NEON_fmaxp(uVar15,uVar15,4);
    fVar14 = (float)auVar16._0_8_;
    if ((long)uVar10 < (long)uVar11) {
      lVar9 = (long)uVar11 % 4;
      pfVar8 = pfVar8 + uVar10;
      do {
        fVar14 = ABS(*pfVar8);
        if (ABS(*pfVar8) <= auVar16._0_4_) {
          fVar14 = auVar16._0_4_;
        }
        auVar16 = ZEXT416((uint)fVar14);
        lVar9 = lVar9 + -1;
        pfVar8 = pfVar8 + 1;
      } while (lVar9 != 0);
    }
  }
  fVar17 = *param_3;
  if (fVar14 <= fVar17) {
    if (!NAN(fVar14)) {
      if (fVar17 <= 0.0) {
        return;
      }
      goto LAB_00e96e8c;
    }
LAB_00e96e64:
    *param_3 = fVar14;
  }
  else {
    *param_2 = (fVar17 / fVar14) * (fVar17 / fVar14) * *param_2;
    if (3.4028235e+38 < 1.0 / fVar14) {
      *param_4 = 3.4028235e+38;
      *param_3 = 2.938736e-39;
      goto LAB_00e96e8c;
    }
    if (3.4028235e+38 < fVar14) {
      *param_4 = 1.0;
      goto LAB_00e96e64;
    }
    *param_3 = fVar14;
    *param_4 = 1.0 / fVar14;
    fVar14 = *param_3;
  }
  if (fVar14 <= 0.0) {
    return;
  }
LAB_00e96e8c:
  uVar10 = param_1[1];
  if (uVar10 != 0) {
    fVar14 = *param_4;
    pfVar8 = (float *)*param_1;
    uVar11 = uVar10 + 3;
    uVar12 = uVar10 + 7;
    if (-1 < (long)uVar10) {
      uVar11 = uVar10;
      uVar12 = uVar10;
    }
    if (uVar10 + 3 < 7) {
      fVar17 = fVar14 * *pfVar8 * fVar14 * *pfVar8;
      if (1 < (long)uVar10) {
        lVar9 = uVar10 - 1;
        do {
          pfVar8 = pfVar8 + 1;
          lVar9 = lVar9 + -1;
          fVar17 = fVar14 * *pfVar8 + fVar14 * *pfVar8 * fVar17;
        } while (lVar9 != 0);
      }
    }
    else {
      uVar11 = uVar11 & 0xfffffffffffffffc;
      auVar20._0_4_ = *pfVar8 * fVar14 * *pfVar8 * fVar14;
      auVar20._4_4_ = pfVar8[1] * fVar14 * pfVar8[1] * fVar14;
      auVar20._8_4_ = pfVar8[2] * fVar14 * pfVar8[2] * fVar14;
      auVar20._12_4_ = pfVar8[3] * fVar14 * pfVar8[3] * fVar14;
      if (7 < (long)uVar10) {
        uVar12 = uVar12 & 0xfffffffffffffff8;
        fVar17 = fVar14 * (float)*(undefined8 *)(pfVar8 + 4);
        fVar24 = fVar14 * (float)((ulong)*(undefined8 *)(pfVar8 + 4) >> 0x20);
        fVar25 = fVar14 * (float)*(undefined8 *)(pfVar8 + 6);
        fVar26 = fVar14 * (float)((ulong)*(undefined8 *)(pfVar8 + 6) >> 0x20);
        fVar17 = fVar17 * fVar17;
        fVar24 = fVar24 * fVar24;
        fVar25 = fVar25 * fVar25;
        fVar26 = fVar26 * fVar26;
        auVar21 = auVar20;
        if (0xf < (long)uVar10) {
          pfVar13 = pfVar8 + 0xc;
          lVar9 = 8;
          do {
            pfVar1 = pfVar13 + -4;
            pfVar2 = pfVar13 + -2;
            pfVar5 = pfVar13 + 2;
            uVar15 = *(undefined8 *)pfVar13;
            lVar9 = lVar9 + 8;
            pfVar13 = pfVar13 + 8;
            fVar27 = fVar14 * (float)*(undefined8 *)pfVar1;
            fVar28 = fVar14 * (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
            fVar29 = fVar14 * (float)*(undefined8 *)pfVar2;
            fVar30 = fVar14 * (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
            fVar31 = fVar14 * (float)uVar15;
            fVar32 = fVar14 * (float)((ulong)uVar15 >> 0x20);
            fVar33 = fVar14 * (float)*(undefined8 *)pfVar5;
            fVar34 = fVar14 * (float)((ulong)*(undefined8 *)pfVar5 >> 0x20);
            auVar21._0_4_ = auVar20._0_4_ + fVar27 * fVar27;
            auVar21._4_4_ = auVar20._4_4_ + fVar28 * fVar28;
            auVar21._8_4_ = auVar20._8_4_ + fVar29 * fVar29;
            auVar21._12_4_ = auVar20._12_4_ + fVar30 * fVar30;
            fVar17 = fVar17 + fVar31 * fVar31;
            fVar24 = fVar24 + fVar32 * fVar32;
            fVar25 = fVar25 + fVar33 * fVar33;
            fVar26 = fVar26 + fVar34 * fVar34;
            auVar20 = auVar21;
          } while (lVar9 < (long)uVar12);
        }
        auVar20._0_4_ = fVar17 + auVar21._0_4_;
        auVar20._4_4_ = fVar24 + auVar21._4_4_;
        auVar20._8_4_ = fVar25 + auVar21._8_4_;
        auVar20._12_4_ = fVar26 + auVar21._12_4_;
        if ((long)uVar12 < (long)uVar11) {
          uVar4 = *(undefined8 *)(pfVar8 + uVar12 + 2);
          uVar15 = *(undefined8 *)(pfVar8 + uVar12);
          fVar17 = fVar14 * (float)uVar15;
          fVar24 = fVar14 * (float)((ulong)uVar15 >> 0x20);
          fVar25 = fVar14 * (float)uVar4;
          fVar26 = fVar14 * (float)((ulong)uVar4 >> 0x20);
          auVar20._0_4_ = auVar20._0_4_ + fVar17 * fVar17;
          auVar20._4_4_ = auVar20._4_4_ + fVar24 * fVar24;
          auVar20._8_4_ = auVar20._8_4_ + fVar25 * fVar25;
          auVar20._12_4_ = auVar20._12_4_ + fVar26 * fVar26;
        }
      }
      auVar23 = NEON_ext(auVar20,auVar20,8,1);
      fVar17 = auVar20._0_4_ + auVar20._4_4_ + auVar23._0_4_ + auVar23._4_4_;
      if ((long)uVar11 < (long)uVar10) {
        lVar9 = (long)uVar10 % 4;
        pfVar8 = pfVar8 + uVar11;
        do {
          lVar9 = lVar9 + -1;
          fVar17 = fVar14 * *pfVar8 + fVar14 * *pfVar8 * fVar17;
          pfVar8 = pfVar8 + 1;
        } while (lVar9 != 0);
      }
    }
    *param_2 = fVar17 + *param_2;
    return;
  }
  *param_2 = *param_2 + 0.0;
  return;
}


// ==== 00e96fbc  FUN_00e96fbc  size=308

void FUN_00e96fbc(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  void *__src;
  undefined4 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - (long)__src >> 3;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x555555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x18);
  }
  puVar2 = (undefined4 *)(lVar4 + ((long)__n >> 3) * 8);
  *puVar2 = *param_2;
  uVar3 = *param_4;
  *(undefined8 *)(puVar2 + 2) = *param_3;
  *(undefined8 *)(puVar2 + 4) = uVar3;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = puVar2 + 6;
  param_1[2] = lVar4 + uVar1 * 0x18;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00e970f0  FUN_00e970f0  size=1688

void FUN_00e970f0(float *param_1,float *param_2,undefined8 param_3)

{
  float *pfVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  float *pfVar5;
  undefined8 uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
LAB_00e97124:
  pfVar8 = param_2 + -6;
  pfVar11 = param_2 + -0xc;
  pfVar9 = param_1;
LAB_00e97130:
  param_1 = pfVar9;
  uVar4 = (long)param_2 - (long)param_1;
  switch(((long)uVar4 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_00e97640_caseD_0;
  case 2:
    fVar12 = param_2[-6];
    fVar13 = *param_1;
    if (fVar13 <= fVar12) {
      if (fVar13 < fVar12) {
        return;
      }
      if (*(ulong *)(param_1 + 2) <= *(ulong *)(param_2 + -4)) {
        if (*(ulong *)(param_1 + 2) < *(ulong *)(param_2 + -4)) {
          return;
        }
        if (*(ulong *)(param_1 + 4) <= *(ulong *)(param_2 + -2)) {
          return;
        }
      }
    }
    *param_1 = fVar12;
    param_2[-6] = fVar13;
    uVar6 = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + -4);
    *(undefined8 *)(param_2 + -4) = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + -2);
    *(undefined8 *)(param_2 + -2) = uVar6;
    return;
  case 3:
    FUN_00e97788(param_1,param_1 + 6,pfVar8,param_3);
    return;
  case 4:
    FUN_00e979e8(param_1,param_1 + 6,param_1 + 0xc,pfVar8,param_3);
    return;
  case 5:
    FUN_00e97b70(param_1,param_1 + 6,param_1 + 0xc,param_1 + 0x12,pfVar8,param_3);
    return;
  }
  if ((long)uVar4 < 0xa8) {
    FUN_00e97d6c(param_1,param_2,param_3);
    return;
  }
  if ((long)uVar4 < 0x5da9) {
    pfVar9 = param_1 + ((ulong)((uint)uVar4 & 0xffff) / 0x30) * 6;
    iVar2 = FUN_00e97788(param_1,pfVar9,pfVar8,param_3);
    fVar12 = *param_1;
    fVar13 = *pfVar9;
    if (fVar13 <= fVar12) goto LAB_00e971dc;
  }
  else {
    pfVar9 = param_1 + (uVar4 / 0x30) * 6;
    iVar2 = FUN_00e97b70(param_1,param_1 + (uVar4 / 0x60) * 6,pfVar9,pfVar9 + (uVar4 / 0x60) * 6,
                         pfVar8,param_3);
    fVar12 = *param_1;
    fVar13 = *pfVar9;
    if (fVar13 <= fVar12) {
LAB_00e971dc:
      pfVar5 = pfVar11;
      if (fVar12 <= fVar13) {
        if ((*(ulong *)(param_1 + 2) < *(ulong *)(pfVar9 + 2)) ||
           ((*(ulong *)(param_1 + 2) <= *(ulong *)(pfVar9 + 2) &&
            (*(ulong *)(param_1 + 4) < *(ulong *)(pfVar9 + 4))))) goto LAB_00e9740c;
      }
      for (; param_1 != pfVar5; pfVar5 = pfVar5 + -6) {
        fVar14 = *pfVar5;
        if (fVar14 < fVar13) {
LAB_00e97288:
          *param_1 = fVar14;
          *pfVar5 = fVar12;
          uVar6 = *(undefined8 *)(param_1 + 2);
          iVar2 = iVar2 + 1;
          *(undefined8 *)(param_1 + 2) = *(undefined8 *)(pfVar5 + 2);
          *(undefined8 *)(pfVar5 + 2) = uVar6;
          uVar6 = *(undefined8 *)(param_1 + 4);
          *(undefined8 *)(param_1 + 4) = *(undefined8 *)(pfVar5 + 4);
          *(undefined8 *)(pfVar5 + 4) = uVar6;
          pfVar10 = param_1 + 6;
          if (pfVar5 <= pfVar10) goto LAB_00e9750c;
          goto LAB_00e9741c;
        }
        if (fVar14 <= fVar13) {
          if ((*(ulong *)(pfVar5 + 2) < *(ulong *)(pfVar9 + 2)) ||
             ((*(ulong *)(pfVar5 + 2) <= *(ulong *)(pfVar9 + 2) &&
              (*(ulong *)(pfVar5 + 4) < *(ulong *)(pfVar9 + 4))))) goto LAB_00e97288;
        }
      }
      fVar13 = *pfVar8;
      pfVar9 = param_1 + 6;
      if (fVar13 <= fVar12) {
        if (fVar12 <= fVar13) {
          if ((*(ulong *)(param_1 + 2) < *(ulong *)(param_2 + -4)) ||
             ((*(ulong *)(param_1 + 2) <= *(ulong *)(param_2 + -4) &&
              (*(ulong *)(param_1 + 4) < *(ulong *)(param_2 + -2))))) goto LAB_00e97334;
        }
        if (pfVar9 == pfVar8) {
          return;
        }
        pfVar9 = param_1 + 0xc;
        while (fVar14 = pfVar9[-6], fVar14 <= fVar12) {
          if (fVar12 <= fVar14) {
            if ((*(ulong *)(param_1 + 2) < *(ulong *)(pfVar9 + -4)) ||
               ((*(ulong *)(param_1 + 2) <= *(ulong *)(pfVar9 + -4) &&
                (*(ulong *)(param_1 + 4) < *(ulong *)(pfVar9 + -2))))) break;
          }
          pfVar9 = pfVar9 + 6;
          if (param_2 == pfVar9) {
            return;
          }
        }
        pfVar9[-6] = fVar13;
        param_2[-6] = fVar14;
        uVar6 = *(undefined8 *)(pfVar9 + -4);
        *(undefined8 *)(pfVar9 + -4) = *(undefined8 *)(param_2 + -4);
        *(undefined8 *)(param_2 + -4) = uVar6;
        uVar6 = *(undefined8 *)(pfVar9 + -2);
        *(undefined8 *)(pfVar9 + -2) = *(undefined8 *)(param_2 + -2);
        *(undefined8 *)(param_2 + -2) = uVar6;
      }
LAB_00e97334:
      pfVar5 = pfVar8;
      if (pfVar9 == pfVar8) {
        return;
      }
      do {
        fVar13 = *param_1;
        fVar12 = *pfVar9;
        while (fVar12 <= fVar13) {
          if (fVar13 <= fVar12) {
            if ((*(ulong *)(param_1 + 2) < *(ulong *)(pfVar9 + 2)) ||
               ((*(ulong *)(param_1 + 2) <= *(ulong *)(pfVar9 + 2) &&
                (*(ulong *)(param_1 + 4) < *(ulong *)(pfVar9 + 4))))) break;
          }
          pfVar9 = pfVar9 + 6;
          fVar12 = *pfVar9;
        }
        do {
          do {
            pfVar10 = pfVar5;
            pfVar5 = pfVar10 + -6;
            fVar14 = *pfVar5;
          } while (fVar13 < fVar14);
          if (fVar14 < fVar13) break;
        } while ((*(ulong *)(param_1 + 2) < *(ulong *)(pfVar10 + -4)) ||
                ((*(ulong *)(param_1 + 2) <= *(ulong *)(pfVar10 + -4) &&
                 (*(ulong *)(param_1 + 4) < *(ulong *)(pfVar10 + -2)))));
        if (pfVar5 <= pfVar9) goto LAB_00e97130;
        *pfVar9 = fVar14;
        *pfVar5 = fVar12;
        uVar6 = *(undefined8 *)(pfVar9 + 2);
        *(undefined8 *)(pfVar9 + 2) = *(undefined8 *)(pfVar10 + -4);
        *(undefined8 *)(pfVar10 + -4) = uVar6;
        uVar6 = *(undefined8 *)(pfVar9 + 4);
        *(undefined8 *)(pfVar9 + 4) = *(undefined8 *)(pfVar10 + -2);
        *(undefined8 *)(pfVar10 + -2) = uVar6;
        pfVar9 = pfVar9 + 6;
      } while( true );
    }
  }
LAB_00e9740c:
  pfVar10 = param_1 + 6;
  pfVar5 = pfVar8;
  if (pfVar10 < pfVar8) {
LAB_00e9741c:
    fVar12 = *pfVar9;
    do {
      fVar13 = *pfVar10;
      if (fVar12 <= fVar13) {
        if (fVar12 < fVar13) goto LAB_00e97464;
        if ((*(ulong *)(pfVar9 + 2) <= *(ulong *)(pfVar10 + 2)) &&
           ((*(ulong *)(pfVar9 + 2) < *(ulong *)(pfVar10 + 2) ||
            (*(ulong *)(pfVar9 + 4) <= *(ulong *)(pfVar10 + 4))))) goto LAB_00e97464;
      }
      pfVar10 = pfVar10 + 6;
    } while( true );
  }
LAB_00e9750c:
  if (pfVar10 != pfVar9) {
    fVar12 = *pfVar9;
    fVar13 = *pfVar10;
    if (fVar13 <= fVar12) {
      if (fVar12 <= fVar13) {
        if ((*(ulong *)(pfVar9 + 2) < *(ulong *)(pfVar10 + 2)) ||
           ((*(ulong *)(pfVar9 + 2) <= *(ulong *)(pfVar10 + 2) &&
            (*(ulong *)(pfVar9 + 4) < *(ulong *)(pfVar10 + 4))))) goto LAB_00e97554;
      }
    }
    else {
LAB_00e97554:
      *pfVar10 = fVar12;
      *pfVar9 = fVar13;
      uVar6 = *(undefined8 *)(pfVar10 + 2);
      iVar2 = iVar2 + 1;
      *(undefined8 *)(pfVar10 + 2) = *(undefined8 *)(pfVar9 + 2);
      *(undefined8 *)(pfVar9 + 2) = uVar6;
      uVar6 = *(undefined8 *)(pfVar10 + 4);
      *(undefined8 *)(pfVar10 + 4) = *(undefined8 *)(pfVar9 + 4);
      *(undefined8 *)(pfVar9 + 4) = uVar6;
    }
  }
  if (iVar2 == 0) {
    uVar4 = FUN_00e97ed0(param_1,pfVar10,param_3);
    uVar3 = FUN_00e97ed0(pfVar10 + 6,param_2,param_3);
    if ((uVar3 & 1) != 0) goto LAB_00e97620;
    pfVar9 = pfVar10 + 6;
    if ((uVar4 & 1) != 0) goto LAB_00e97130;
  }
  if (((long)param_2 - (long)pfVar10 >> 3) * -0x5555555555555555 <=
      ((long)pfVar10 - (long)param_1 >> 3) * -0x5555555555555555) {
    FUN_00e970f0(pfVar10 + 6,param_2,param_3);
    param_2 = pfVar10;
    goto LAB_00e97124;
  }
  FUN_00e970f0(param_1,pfVar10,param_3);
  pfVar9 = pfVar10 + 6;
  goto LAB_00e97130;
LAB_00e97464:
  pfVar7 = pfVar5 + -6;
  fVar14 = *pfVar7;
  if (fVar12 <= fVar14) {
    do {
      if (fVar14 <= fVar12) {
        if ((*(ulong *)(pfVar5 + -4) < *(ulong *)(pfVar9 + 2)) ||
           ((*(ulong *)(pfVar5 + -4) <= *(ulong *)(pfVar9 + 2) &&
            (*(ulong *)(pfVar5 + -2) < *(ulong *)(pfVar9 + 4))))) break;
      }
      fVar14 = pfVar5[-0xc];
      pfVar5 = pfVar5 + -6;
    } while (fVar12 <= fVar14);
    pfVar7 = pfVar5 + -6;
  }
  if (pfVar7 < pfVar10) goto LAB_00e9750c;
  *pfVar10 = fVar14;
  *pfVar7 = fVar13;
  uVar6 = *(undefined8 *)(pfVar10 + 2);
  iVar2 = iVar2 + 1;
  *(undefined8 *)(pfVar10 + 2) = *(undefined8 *)(pfVar5 + -4);
  *(undefined8 *)(pfVar5 + -4) = uVar6;
  uVar6 = *(undefined8 *)(pfVar10 + 4);
  pfVar1 = pfVar7;
  if (pfVar9 != pfVar10) {
    pfVar1 = pfVar9;
  }
  *(undefined8 *)(pfVar10 + 4) = *(undefined8 *)(pfVar5 + -2);
  *(undefined8 *)(pfVar5 + -2) = uVar6;
  pfVar10 = pfVar10 + 6;
  pfVar5 = pfVar7;
  pfVar9 = pfVar1;
  goto LAB_00e9741c;
LAB_00e97620:
  param_2 = pfVar10;
  if ((uVar4 & 1) != 0) {
switchD_00e97640_caseD_0:
    return;
  }
  goto LAB_00e97124;
}


// ==== 00e97788  FUN_00e97788  size=608

undefined8 FUN_00e97788(float *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = *param_2;
  fVar4 = *param_1;
  if (fVar4 <= fVar3) {
    if (fVar4 < fVar3) {
LAB_00e9781c:
      fVar4 = *param_3;
      if (fVar3 <= fVar4) {
        if (fVar3 < fVar4) {
          return 0;
        }
        if (*(ulong *)(param_2 + 2) <= *(ulong *)(param_3 + 2)) {
          if (*(ulong *)(param_2 + 2) < *(ulong *)(param_3 + 2)) {
            return 0;
          }
          if (*(ulong *)(param_2 + 4) <= *(ulong *)(param_3 + 4)) {
            return 0;
          }
        }
      }
      *param_2 = fVar4;
      *param_3 = fVar3;
      uVar2 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
      *(undefined8 *)(param_3 + 2) = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_3 + 4);
      *(undefined8 *)(param_3 + 4) = uVar2;
      fVar3 = *param_2;
      fVar4 = *param_1;
      if (fVar4 <= fVar3) {
        if (fVar4 < fVar3) {
          return 1;
        }
        if (*(ulong *)(param_1 + 2) <= *(ulong *)(param_2 + 2)) {
          if (*(ulong *)(param_1 + 2) < *(ulong *)(param_2 + 2)) {
            return 1;
          }
          if (*(ulong *)(param_1 + 4) <= *(ulong *)(param_2 + 4)) {
            return 1;
          }
        }
      }
      *param_1 = fVar3;
      *param_2 = fVar4;
      uVar2 = *(undefined8 *)(param_1 + 2);
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_2 + 2) = uVar2;
      uVar2 = *(undefined8 *)(param_1 + 4);
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(param_2 + 4) = uVar2;
      return 2;
    }
    if ((*(ulong *)(param_1 + 2) <= *(ulong *)(param_2 + 2)) &&
       ((*(ulong *)(param_1 + 2) < *(ulong *)(param_2 + 2) ||
        (*(ulong *)(param_1 + 4) <= *(ulong *)(param_2 + 4))))) goto LAB_00e9781c;
  }
  fVar5 = *param_3;
  if (fVar3 <= fVar5) {
    if (fVar5 <= fVar3) {
      if ((*(ulong *)(param_3 + 2) < *(ulong *)(param_2 + 2)) ||
         ((*(ulong *)(param_3 + 2) <= *(ulong *)(param_2 + 2) &&
          (*(ulong *)(param_3 + 4) < *(ulong *)(param_2 + 4))))) goto LAB_00e978f4;
    }
    *param_1 = fVar3;
    *param_2 = fVar4;
    uVar2 = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_2 + 2) = uVar2;
    uVar1 = *(ulong *)(param_1 + 4);
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
    *(ulong *)(param_2 + 4) = uVar1;
    fVar3 = *param_3;
    fVar4 = *param_2;
    if (fVar4 <= fVar3) {
      if (fVar4 < fVar3) {
        return 1;
      }
      if (*(ulong *)(param_2 + 2) <= *(ulong *)(param_3 + 2)) {
        if (*(ulong *)(param_2 + 2) < *(ulong *)(param_3 + 2)) {
          return 1;
        }
        if (uVar1 <= *(ulong *)(param_3 + 4)) {
          return 1;
        }
      }
    }
    *param_2 = fVar3;
    *param_3 = fVar4;
    uVar2 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(param_3 + 2) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_3 + 4);
    *(undefined8 *)(param_3 + 4) = uVar2;
    return 2;
  }
LAB_00e978f4:
  *param_1 = fVar5;
  *param_3 = fVar4;
  uVar2 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(param_3 + 2) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_3 + 4);
  *(undefined8 *)(param_3 + 4) = uVar2;
  return 1;
}


// ==== 00e979e8  FUN_00e979e8  size=392

int FUN_00e979e8(float *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = FUN_00e97788();
  fVar4 = *param_4;
  fVar5 = *param_3;
  if (fVar5 <= fVar4) {
    if (fVar5 < fVar4) {
      return iVar2;
    }
    if (*(ulong *)(param_3 + 2) <= *(ulong *)(param_4 + 2)) {
      if (*(ulong *)(param_3 + 2) < *(ulong *)(param_4 + 2)) {
        return iVar2;
      }
      if (*(ulong *)(param_3 + 4) <= *(ulong *)(param_4 + 4)) {
        return iVar2;
      }
    }
  }
  *param_3 = fVar4;
  *param_4 = fVar5;
  uVar3 = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_4 + 2);
  *(undefined8 *)(param_4 + 2) = uVar3;
  uVar3 = *(undefined8 *)(param_3 + 4);
  *(undefined8 *)(param_3 + 4) = *(undefined8 *)(param_4 + 4);
  *(undefined8 *)(param_4 + 4) = uVar3;
  fVar4 = *param_3;
  fVar5 = *param_2;
  if (fVar5 <= fVar4) {
    iVar1 = iVar2 + 1;
    if (fVar5 < fVar4) {
      return iVar1;
    }
    if (*(ulong *)(param_2 + 2) <= *(ulong *)(param_3 + 2)) {
      if (*(ulong *)(param_2 + 2) < *(ulong *)(param_3 + 2)) {
        return iVar1;
      }
      if (*(ulong *)(param_2 + 4) <= *(ulong *)(param_3 + 4)) {
        return iVar1;
      }
    }
  }
  *param_2 = fVar4;
  *param_3 = fVar5;
  uVar3 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(param_3 + 2) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_3 + 4);
  *(undefined8 *)(param_3 + 4) = uVar3;
  fVar4 = *param_2;
  fVar5 = *param_1;
  if (fVar5 <= fVar4) {
    iVar1 = iVar2 + 2;
    if (fVar5 < fVar4) {
      return iVar1;
    }
    if (*(ulong *)(param_1 + 2) <= *(ulong *)(param_2 + 2)) {
      if (*(ulong *)(param_1 + 2) < *(ulong *)(param_2 + 2)) {
        return iVar1;
      }
      if (*(ulong *)(param_1 + 4) <= *(ulong *)(param_2 + 4)) {
        return iVar1;
      }
    }
  }
  *param_1 = fVar4;
  *param_2 = fVar5;
  uVar3 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_2 + 2) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_2 + 4) = uVar3;
  return iVar2 + 3;
}


// ==== 00e97b70  FUN_00e97b70  size=508

int FUN_00e97b70(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = FUN_00e979e8();
  fVar4 = *param_5;
  fVar5 = *param_4;
  if (fVar5 <= fVar4) {
    if (fVar5 < fVar4) {
      return iVar2;
    }
    if (*(ulong *)(param_4 + 2) <= *(ulong *)(param_5 + 2)) {
      if (*(ulong *)(param_4 + 2) < *(ulong *)(param_5 + 2)) {
        return iVar2;
      }
      if (*(ulong *)(param_4 + 4) <= *(ulong *)(param_5 + 4)) {
        return iVar2;
      }
    }
  }
  *param_4 = fVar4;
  *param_5 = fVar5;
  uVar3 = *(undefined8 *)(param_4 + 2);
  *(undefined8 *)(param_4 + 2) = *(undefined8 *)(param_5 + 2);
  *(undefined8 *)(param_5 + 2) = uVar3;
  uVar3 = *(undefined8 *)(param_4 + 4);
  *(undefined8 *)(param_4 + 4) = *(undefined8 *)(param_5 + 4);
  *(undefined8 *)(param_5 + 4) = uVar3;
  fVar4 = *param_4;
  fVar5 = *param_3;
  if (fVar5 <= fVar4) {
    iVar1 = iVar2 + 1;
    if (fVar5 < fVar4) {
      return iVar1;
    }
    if (*(ulong *)(param_3 + 2) <= *(ulong *)(param_4 + 2)) {
      if (*(ulong *)(param_3 + 2) < *(ulong *)(param_4 + 2)) {
        return iVar1;
      }
      if (*(ulong *)(param_3 + 4) <= *(ulong *)(param_4 + 4)) {
        return iVar1;
      }
    }
  }
  *param_3 = fVar4;
  *param_4 = fVar5;
  uVar3 = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_4 + 2);
  *(undefined8 *)(param_4 + 2) = uVar3;
  uVar3 = *(undefined8 *)(param_3 + 4);
  *(undefined8 *)(param_3 + 4) = *(undefined8 *)(param_4 + 4);
  *(undefined8 *)(param_4 + 4) = uVar3;
  fVar4 = *param_3;
  fVar5 = *param_2;
  if (fVar5 <= fVar4) {
    iVar1 = iVar2 + 2;
    if (fVar5 < fVar4) {
      return iVar1;
    }
    if (*(ulong *)(param_2 + 2) <= *(ulong *)(param_3 + 2)) {
      if (*(ulong *)(param_2 + 2) < *(ulong *)(param_3 + 2)) {
        return iVar1;
      }
      if (*(ulong *)(param_2 + 4) <= *(ulong *)(param_3 + 4)) {
        return iVar1;
      }
    }
  }
  *param_2 = fVar4;
  *param_3 = fVar5;
  uVar3 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)(param_3 + 2) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_3 + 4);
  *(undefined8 *)(param_3 + 4) = uVar3;
  fVar4 = *param_2;
  fVar5 = *param_1;
  if (fVar5 <= fVar4) {
    iVar1 = iVar2 + 3;
    if (fVar5 < fVar4) {
      return iVar1;
    }
    if (*(ulong *)(param_1 + 2) <= *(ulong *)(param_2 + 2)) {
      if (*(ulong *)(param_1 + 2) < *(ulong *)(param_2 + 2)) {
        return iVar1;
      }
      if (*(ulong *)(param_1 + 4) <= *(ulong *)(param_2 + 4)) {
        return iVar1;
      }
    }
  }
  *param_1 = fVar4;
  *param_2 = fVar5;
  uVar3 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_2 + 2) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_2 + 4) = uVar3;
  return iVar2 + 4;
}


// ==== 00e97d6c  FUN_00e97d6c  size=356

void FUN_00e97d6c(float *param_1,float *param_2,undefined8 param_3)

{
  long lVar1;
  float *pfVar2;
  ulong uVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  float *pfVar8;
  float *pfVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  
  FUN_00e97788(param_1,param_1 + 6,param_1 + 0xc,param_3);
  if (param_1 + 0x12 != param_2) {
    lVar1 = 0;
    pfVar9 = param_1 + 0x12;
    pfVar5 = param_1 + 0xc;
    do {
      pfVar2 = pfVar9;
      fVar11 = *pfVar2;
      fVar12 = *pfVar5;
      if (fVar12 <= fVar11) {
        if (fVar11 <= fVar12) {
          uVar3 = *(ulong *)(pfVar2 + 2);
          if ((uVar3 < *(ulong *)(pfVar5 + 2)) ||
             ((uVar3 <= *(ulong *)(pfVar5 + 2) && (*(ulong *)(pfVar2 + 4) < *(ulong *)(pfVar5 + 4)))
             )) goto LAB_00e97dec;
        }
      }
      else {
        uVar3 = *(ulong *)(pfVar2 + 2);
LAB_00e97dec:
        *pfVar2 = fVar12;
        uVar4 = *(ulong *)(pfVar2 + 4);
        pfVar8 = pfVar5 + 2;
        *(ulong *)(pfVar2 + 2) = *(ulong *)pfVar8;
        pfVar9 = pfVar5 + 4;
        *(ulong *)(pfVar2 + 4) = *(ulong *)pfVar9;
        lVar7 = lVar1;
        if (pfVar5 != param_1) {
          do {
            fVar12 = *(float *)((long)param_1 + lVar7 + 0x18);
            if (fVar11 < fVar12) {
              uVar10 = *(ulong *)((long)param_1 + lVar7 + 0x20);
            }
            else if ((fVar12 < fVar11) ||
                    ((uVar10 = *(ulong *)((long)param_1 + lVar7 + 0x20), uVar10 <= uVar3 &&
                     ((uVar10 < uVar3 || (*(ulong *)((long)param_1 + lVar7 + 0x28) <= uVar4)))))) {
              pfVar9 = (float *)((long)param_1 + lVar7 + 0x40);
              pfVar8 = (float *)((long)param_1 + lVar7 + 0x38);
              pfVar5 = (float *)((long)param_1 + lVar7 + 0x30);
              goto LAB_00e97db4;
            }
            *(float *)((long)param_1 + lVar7 + 0x30) = fVar12;
            lVar6 = lVar7 + -0x18;
            *(ulong *)((long)param_1 + lVar7 + 0x38) = uVar10;
            *(undefined8 *)((long)param_1 + lVar7 + 0x40) =
                 *(undefined8 *)((long)param_1 + lVar7 + 0x28);
            lVar7 = lVar6;
          } while (lVar6 != -0x30);
          pfVar8 = param_1 + 2;
          pfVar9 = param_1 + 4;
          pfVar5 = param_1;
        }
LAB_00e97db4:
        *pfVar5 = fVar11;
        *(ulong *)pfVar8 = uVar3;
        *(ulong *)pfVar9 = uVar4;
      }
      lVar1 = lVar1 + 0x18;
      pfVar9 = pfVar2 + 6;
      pfVar5 = pfVar2;
    } while (pfVar2 + 6 != param_2);
  }
  return;
}


// ==== 00e97ed0  FUN_00e97ed0  size=688

uint FUN_00e97ed0(float *param_1,float *param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  uint extraout_w9;
  uint uVar3;
  undefined8 uVar4;
  float *pfVar5;
  ulong uVar6;
  ulong uVar7;
  float *pfVar8;
  long lVar9;
  long lVar10;
  float *pfVar11;
  ulong uVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  
  switch(((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    return 1;
  case 2:
    fVar14 = param_2[-6];
    fVar15 = *param_1;
    if (fVar15 <= fVar14) {
      if (fVar15 < fVar14) {
        return 1;
      }
      if (*(ulong *)(param_1 + 2) <= *(ulong *)(param_2 + -4)) {
        if (*(ulong *)(param_1 + 2) < *(ulong *)(param_2 + -4)) {
          return 1;
        }
        if (*(ulong *)(param_1 + 4) <= *(ulong *)(param_2 + -2)) {
          return 1;
        }
      }
    }
    *param_1 = fVar14;
    param_2[-6] = fVar15;
    uVar4 = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + -4);
    *(undefined8 *)(param_2 + -4) = uVar4;
    uVar4 = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + -2);
    *(undefined8 *)(param_2 + -2) = uVar4;
    break;
  case 3:
    FUN_00e97788(param_1,param_1 + 6,param_2 + -6,param_3);
    break;
  case 4:
    FUN_00e979e8(param_1,param_1 + 6,param_1 + 0xc,param_2 + -6,param_3);
    break;
  case 5:
    FUN_00e97b70(param_1,param_1 + 6,param_1 + 0xc,param_1 + 0x12,param_2 + -6);
    break;
  default:
    FUN_00e97788(param_1,param_1 + 6,param_1 + 0xc,param_3);
    uVar3 = extraout_w9;
    if (param_1 + 0x12 != param_2) {
      lVar2 = 0;
      uVar3 = 0;
      pfVar11 = param_1 + 0x12;
      pfVar8 = param_1 + 0xc;
      do {
        pfVar5 = pfVar11;
        fVar14 = *pfVar5;
        fVar15 = *pfVar8;
        if (fVar15 <= fVar14) {
          if (fVar14 <= fVar15) {
            uVar6 = *(ulong *)(pfVar5 + 2);
            if ((uVar6 < *(ulong *)(pfVar8 + 2)) ||
               ((uVar6 <= *(ulong *)(pfVar8 + 2) &&
                (*(ulong *)(pfVar5 + 4) < *(ulong *)(pfVar8 + 4))))) goto LAB_00e97fc8;
          }
        }
        else {
          uVar6 = *(ulong *)(pfVar5 + 2);
LAB_00e97fc8:
          *pfVar5 = fVar15;
          uVar7 = *(ulong *)(pfVar5 + 4);
          pfVar13 = pfVar8 + 2;
          *(ulong *)(pfVar5 + 2) = *(ulong *)pfVar13;
          pfVar11 = pfVar8 + 4;
          *(ulong *)(pfVar5 + 4) = *(ulong *)pfVar11;
          lVar10 = lVar2;
          if (pfVar8 != param_1) {
            do {
              fVar15 = *(float *)((long)param_1 + lVar10 + 0x18);
              if (fVar14 < fVar15) {
                uVar12 = *(ulong *)((long)param_1 + lVar10 + 0x20);
              }
              else {
                lVar9 = lVar10;
                if ((fVar15 < fVar14) ||
                   ((uVar12 = *(ulong *)((long)param_1 + lVar10 + 0x20), uVar12 <= uVar6 &&
                    ((uVar12 < uVar6 || (*(ulong *)((long)param_1 + lVar10 + 0x28) <= uVar7))))))
                break;
              }
              *(float *)((long)param_1 + lVar10 + 0x30) = fVar15;
              lVar9 = lVar10 + -0x18;
              *(ulong *)((long)param_1 + lVar10 + 0x38) = uVar12;
              *(undefined8 *)((long)param_1 + lVar10 + 0x40) =
                   *(undefined8 *)((long)param_1 + lVar10 + 0x28);
              lVar10 = lVar9;
            } while (lVar9 != -0x30);
            pfVar13 = (float *)((long)param_1 + lVar9 + 0x38);
            pfVar11 = (float *)((long)param_1 + lVar9 + 0x40);
            pfVar8 = (float *)((long)param_1 + lVar9 + 0x30);
          }
          uVar3 = uVar3 + 1;
          *pfVar8 = fVar14;
          *(ulong *)pfVar13 = uVar6;
          *(ulong *)pfVar11 = uVar7;
          if (uVar3 == 8) {
            uVar1 = 0;
            uVar3 = (uint)(pfVar5 + 6 == param_2);
            goto LAB_00e9816c;
          }
        }
        lVar2 = lVar2 + 0x18;
        pfVar11 = pfVar5 + 6;
        pfVar8 = pfVar5;
      } while (pfVar5 + 6 != param_2);
    }
    uVar1 = 1;
LAB_00e9816c:
    return uVar1 | uVar3 & 1;
  }
  return 1;
}


// ==== 00e98180  FUN_00e98180  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e98180(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_128 = _UNK_004125e8;
  local_130 = _DAT_004125e0;
                    /* try { // try from 00e981d0 to 00e9822b has its CatchHandler @ 00e9822c */
  local_140 = puVar1;
  local_138 = auStack_120;
  FUN_0069f1a8(param_3 & 1,&local_140,param_4);
  local_98 = 0;
  local_88 = 0;
  local_68 = local_130;
  uStack_60 = local_130;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_a0 = param_1;
  local_90 = param_2;
  local_58 = (undefined1 *)&local_140;
  FUN_0068fde8(local_78,param_5,param_6,0xaa,&local_a0,0);
  uVar2 = FUN_0068fc8c(&local_140);
                    /* catch() { ... } // from try @ 00e981d0 with catch @ 00e9822c */
  local_140 = puVar1;
  if (local_138 != auStack_120) {
    free(local_138);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00e9824c  FUN_00e9824c  size=1816

void FUN_00e9824c(long *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  float fVar15;
  float fVar16;
  
LAB_00e98278:
  plVar6 = param_2 + -1;
  plVar11 = param_1;
LAB_00e98284:
  param_1 = plVar11;
  lVar7 = (long)param_2 - (long)param_1;
  uVar3 = lVar7 >> 3;
  switch(uVar3) {
  case 0:
  case 1:
    goto switchD_00e98664_caseD_0;
  case 2:
    lVar7 = *param_1;
    if (*(float *)(*(long *)*param_3 + lVar7 * 0xc + 4) <=
        *(float *)(*(long *)*param_3 + param_2[-1] * 0xc + 4)) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = lVar7;
    return;
  case 3:
    lVar9 = param_2[-1];
    lVar12 = *(long *)*param_3;
    lVar7 = *param_1;
    lVar10 = param_1[1];
    fVar15 = *(float *)(lVar12 + lVar10 * 0xc + 4);
    fVar16 = *(float *)(lVar12 + lVar9 * 0xc + 4);
    if (*(float *)(lVar12 + lVar7 * 0xc + 4) <= fVar15) {
      if (fVar15 <= fVar16) {
        return;
      }
      param_1[1] = lVar9;
      param_2[-1] = lVar10;
      lVar7 = *param_1;
      if (*(float *)(*(long *)*param_3 + lVar7 * 0xc + 4) <=
          *(float *)(*(long *)*param_3 + param_1[1] * 0xc + 4)) {
        return;
      }
      *param_1 = param_1[1];
      param_1[1] = lVar7;
      return;
    }
    if (fVar16 < fVar15) {
      *param_1 = lVar9;
      param_2[-1] = lVar7;
      return;
    }
    *param_1 = lVar10;
    param_1[1] = lVar7;
    if (*(float *)(*(long *)*param_3 + lVar7 * 0xc + 4) <=
        *(float *)(*(long *)*param_3 + param_2[-1] * 0xc + 4)) {
      return;
    }
    param_1[1] = param_2[-1];
    param_2[-1] = lVar7;
    return;
  case 4:
    FUN_00e98964(param_1,param_1 + 1,param_1 + 2,plVar6,param_3);
    return;
  case 5:
    FUN_00e98b38(param_1,param_1 + 1,param_1 + 2,param_1 + 3,plVar6,param_3);
    return;
  default:
    if (0xf7 < lVar7) {
      uVar2 = uVar3;
      if ((long)uVar3 < 0) {
        uVar2 = uVar3 + 1;
      }
      plVar11 = (long *)((long)param_1 + (uVar2 & 0x3ffffffffffffffe) * 4);
      if (lVar7 < 0x1f39) {
        lVar10 = *plVar11;
        lVar9 = *plVar6;
        lVar12 = *(long *)*param_3;
        lVar7 = *param_1;
        fVar15 = *(float *)(lVar12 + lVar10 * 0xc + 4);
        fVar16 = *(float *)(lVar12 + lVar9 * 0xc + 4);
        if (*(float *)(lVar12 + lVar7 * 0xc + 4) <= fVar15) {
          if (fVar15 <= fVar16) {
            iVar1 = 0;
            goto LAB_00e983d4;
          }
          *plVar11 = lVar9;
          *plVar6 = lVar10;
          lVar7 = *param_1;
          if (*(float *)(*(long *)*param_3 + *plVar11 * 0xc + 4) <
              *(float *)(*(long *)*param_3 + lVar7 * 0xc + 4)) {
            *param_1 = *plVar11;
            *plVar11 = lVar7;
            goto LAB_00e983c0;
          }
        }
        else if (fVar15 <= fVar16) {
          *param_1 = lVar10;
          *plVar11 = lVar7;
          if (*(float *)(*(long *)*param_3 + *plVar6 * 0xc + 4) <
              *(float *)(*(long *)*param_3 + lVar7 * 0xc + 4)) {
            *plVar11 = *plVar6;
            *plVar6 = lVar7;
LAB_00e983c0:
            iVar1 = 2;
            goto LAB_00e983d4;
          }
        }
        else {
          *param_1 = lVar9;
          *plVar6 = lVar7;
        }
        iVar1 = 1;
      }
      else {
        uVar2 = uVar3 + 3;
        if (-1 < (long)uVar3) {
          uVar2 = uVar3;
        }
        lVar7 = (uVar2 & 0x7ffffffffffffffc) * 2;
        iVar1 = FUN_00e98b38(param_1,(long)param_1 + lVar7,plVar11,(long)plVar11 + lVar7,plVar6,
                             param_3);
      }
LAB_00e983d4:
      lVar10 = *param_1;
      lVar7 = *(long *)*param_3;
      fVar15 = *(float *)(lVar7 + lVar10 * 0xc + 4);
      fVar16 = *(float *)(lVar7 + *plVar11 * 0xc + 4);
      plVar5 = param_2 + -2;
      plVar8 = plVar11;
      if (fVar16 <= fVar15) goto LAB_00e98418;
      plVar5 = param_1 + 1;
      plVar4 = plVar6;
      if (plVar6 <= plVar5) goto LAB_00e98450;
      goto LAB_00e98470;
    }
    lVar12 = param_1[2];
    lVar13 = *(long *)*param_3;
    lVar7 = *param_1;
    lVar10 = param_1[1];
    fVar15 = *(float *)(lVar13 + lVar10 * 0xc + 4);
    fVar16 = *(float *)(lVar13 + lVar12 * 0xc + 4);
    lVar9 = lVar12;
    if (*(float *)(lVar13 + lVar7 * 0xc + 4) <= fVar15) {
      if (fVar16 < fVar15) {
        param_1[1] = lVar12;
        param_1[2] = lVar10;
        lVar9 = lVar10;
        if (*(float *)(*(long *)*param_3 + lVar12 * 0xc + 4) <
            *(float *)(*(long *)*param_3 + lVar7 * 0xc + 4)) {
          *param_1 = lVar12;
          param_1[1] = lVar7;
        }
      }
    }
    else {
      if (fVar15 <= fVar16) {
        *param_1 = lVar10;
        param_1[1] = lVar7;
        if (*(float *)(*(long *)*param_3 + lVar7 * 0xc + 4) <=
            *(float *)(*(long *)*param_3 + lVar12 * 0xc + 4)) goto LAB_00e988a0;
        param_1[1] = lVar12;
      }
      else {
        *param_1 = lVar12;
      }
      param_1[2] = lVar7;
      lVar9 = lVar7;
    }
LAB_00e988a0:
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar7 = 0x18;
    plVar11 = param_1 + 3;
  }
LAB_00e988b4:
  lVar12 = *plVar11;
  lVar10 = lVar7;
  if (*(float *)(*(long *)*param_3 + lVar12 * 0xc + 4) <
      *(float *)(*(long *)*param_3 + lVar9 * 0xc + 4)) {
    do {
      lVar13 = lVar10 + -8;
      *(long *)((long)param_1 + lVar10) = lVar9;
      plVar6 = param_1;
      if (lVar13 == 0) goto LAB_00e98928;
      lVar9 = *(long *)((long)param_1 + lVar10 + -0x10);
      lVar10 = lVar13;
    } while (*(float *)(*(long *)*param_3 + lVar12 * 0xc + 4) <
             *(float *)(*(long *)*param_3 + lVar9 * 0xc + 4));
    plVar6 = (long *)((long)param_1 + lVar13);
LAB_00e98928:
    *plVar6 = lVar12;
  }
  if (plVar11 + 1 == param_2) {
switchD_00e98664_caseD_0:
    return;
  }
  lVar9 = *plVar11;
  lVar7 = lVar7 + 8;
  plVar11 = plVar11 + 1;
  goto LAB_00e988b4;
LAB_00e98418:
  while (plVar4 = plVar5, param_1 != plVar4) {
    plVar5 = plVar4 + -1;
    if (*(float *)(lVar7 + *plVar4 * 0xc + 4) < fVar16) goto code_r0x00e98438;
  }
  plVar5 = param_1 + 1;
  if (*(float *)(lVar7 + *plVar6 * 0xc + 4) <= fVar15) {
    if (plVar5 == plVar6) {
      return;
    }
    plVar5 = param_1 + 2;
    while (lVar10 = plVar5[-1], *(float *)(lVar7 + lVar10 * 0xc + 4) <= fVar15) {
      plVar5 = plVar5 + 1;
      if (param_2 == plVar5) {
        return;
      }
    }
    plVar5[-1] = *plVar6;
    *plVar6 = lVar10;
  }
  plVar8 = plVar6;
  if (plVar5 == plVar6) {
    return;
  }
  while( true ) {
    lVar7 = *(long *)*param_3;
    fVar15 = *(float *)(lVar7 + *param_1 * 0xc + 4);
    do {
      plVar11 = plVar5;
      plVar5 = plVar11 + 1;
      lVar10 = *plVar11;
    } while (*(float *)(lVar7 + lVar10 * 0xc + 4) <= fVar15);
    do {
      plVar8 = plVar8 + -1;
    } while (fVar15 < *(float *)(lVar7 + *plVar8 * 0xc + 4));
    if (plVar8 <= plVar11) break;
    *plVar11 = *plVar8;
    *plVar8 = lVar10;
  }
  goto LAB_00e98284;
code_r0x00e98438:
  *param_1 = *plVar4;
  *plVar4 = lVar10;
  iVar1 = iVar1 + 1;
  plVar5 = param_1 + 1;
  if (plVar5 < plVar4) {
LAB_00e98470:
    while( true ) {
      plVar11 = plVar8;
      lVar7 = *(long *)*param_3;
      fVar15 = *(float *)(lVar7 + *plVar11 * 0xc + 4);
      plVar14 = plVar5 + -1;
      do {
        plVar5 = plVar14;
        plVar14 = plVar5 + 1;
        lVar10 = *plVar14;
      } while (*(float *)(lVar7 + lVar10 * 0xc + 4) < fVar15);
      plVar5 = plVar5 + 2;
      do {
        plVar4 = plVar4 + -1;
      } while (fVar15 <= *(float *)(lVar7 + *plVar4 * 0xc + 4));
      if (plVar4 < plVar14) break;
      *plVar14 = *plVar4;
      *plVar4 = lVar10;
      iVar1 = iVar1 + 1;
      plVar8 = plVar4;
      if (plVar11 != plVar14) {
        plVar8 = plVar11;
      }
    }
    if (plVar14 == plVar11) goto LAB_00e9850c;
  }
  else {
LAB_00e98450:
    plVar14 = param_1 + 1;
    if (plVar14 == plVar11) goto LAB_00e9850c;
  }
  lVar7 = *plVar14;
  if (*(float *)(*(long *)*param_3 + *plVar11 * 0xc + 4) <
      *(float *)(*(long *)*param_3 + lVar7 * 0xc + 4)) {
    iVar1 = iVar1 + 1;
    *plVar14 = *plVar11;
    *plVar11 = lVar7;
  }
LAB_00e9850c:
  if (iVar1 == 0) {
    uVar3 = FUN_00e98c78(param_1,plVar14,param_3);
    uVar2 = FUN_00e98c78(plVar14 + 1,param_2,param_3);
    if ((uVar2 & 1) != 0) goto LAB_00e98644;
    plVar11 = plVar14 + 1;
    if ((uVar3 & 1) != 0) goto LAB_00e98284;
  }
  if ((long)param_2 - (long)plVar14 <= (long)plVar14 - (long)param_1) {
    FUN_00e9824c(plVar14 + 1,param_2,param_3);
    param_2 = plVar14;
    goto LAB_00e98278;
  }
  FUN_00e9824c(param_1,plVar14,param_3);
  plVar11 = plVar14 + 1;
  goto LAB_00e98284;
LAB_00e98644:
  param_2 = plVar14;
  if ((uVar3 & 1) != 0) {
    return;
  }
  goto LAB_00e98278;
}


// ==== 00e98964  FUN_00e98964  size=468

int FUN_00e98964(long *param_1,long *param_2,long *param_3,long *param_4,undefined8 *param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  
  lVar5 = *param_2;
  lVar4 = *param_1;
  lVar3 = *param_3;
  lVar2 = *(long *)*param_5;
  fVar6 = *(float *)(lVar2 + lVar5 * 0xc + 4);
  fVar7 = *(float *)(lVar2 + lVar3 * 0xc + 4);
  if (*(float *)(lVar2 + lVar4 * 0xc + 4) <= fVar6) {
    if (fVar6 <= fVar7) {
      iVar1 = 0;
      lVar4 = lVar3;
    }
    else {
      *param_2 = lVar3;
      *param_3 = lVar5;
      lVar4 = *param_1;
      if (*(float *)(*(long *)*param_5 + lVar4 * 0xc + 4) <=
          *(float *)(*(long *)*param_5 + *param_2 * 0xc + 4)) {
        iVar1 = 1;
        lVar4 = lVar5;
      }
      else {
        *param_1 = *param_2;
        *param_2 = lVar4;
        iVar1 = 2;
        lVar4 = *param_3;
      }
    }
  }
  else if (fVar6 <= fVar7) {
    *param_1 = lVar5;
    *param_2 = lVar4;
    lVar2 = *param_3;
    if (*(float *)(*(long *)*param_5 + lVar4 * 0xc + 4) <=
        *(float *)(*(long *)*param_5 + lVar2 * 0xc + 4)) {
      iVar1 = 1;
      lVar4 = lVar2;
    }
    else {
      iVar1 = 2;
      *param_2 = lVar2;
      *param_3 = lVar4;
    }
  }
  else {
    *param_1 = lVar3;
    *param_3 = lVar4;
    iVar1 = 1;
  }
  if (*(float *)(*(long *)*param_5 + *param_4 * 0xc + 4) <
      *(float *)(*(long *)*param_5 + lVar4 * 0xc + 4)) {
    *param_3 = *param_4;
    *param_4 = lVar4;
    lVar4 = *param_2;
    if (*(float *)(*(long *)*param_5 + lVar4 * 0xc + 4) <=
        *(float *)(*(long *)*param_5 + *param_3 * 0xc + 4)) {
      return iVar1 + 1;
    }
    *param_2 = *param_3;
    *param_3 = lVar4;
    lVar4 = *param_1;
    if (*(float *)(*(long *)*param_5 + lVar4 * 0xc + 4) <=
        *(float *)(*(long *)*param_5 + *param_2 * 0xc + 4)) {
      return iVar1 + 2;
    }
    iVar1 = iVar1 + 3;
    *param_1 = *param_2;
    *param_2 = lVar4;
  }
  return iVar1;
}


// ==== 00e98b38  FUN_00e98b38  size=320

ulong FUN_00e98b38(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5,
                  undefined8 *param_6)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = FUN_00e98964();
  lVar3 = *param_4;
  if (*(float *)(*(long *)*param_6 + *param_5 * 0xc + 4) <
      *(float *)(*(long *)*param_6 + lVar3 * 0xc + 4)) {
    *param_4 = *param_5;
    *param_5 = lVar3;
    lVar3 = *param_3;
    iVar1 = (int)uVar2;
    if (*(float *)(*(long *)*param_6 + lVar3 * 0xc + 4) <=
        *(float *)(*(long *)*param_6 + *param_4 * 0xc + 4)) {
      uVar2 = (ulong)(iVar1 + 1);
    }
    else {
      *param_3 = *param_4;
      *param_4 = lVar3;
      lVar3 = *param_2;
      if (*(float *)(*(long *)*param_6 + lVar3 * 0xc + 4) <=
          *(float *)(*(long *)*param_6 + *param_3 * 0xc + 4)) {
        uVar2 = (ulong)(iVar1 + 2);
      }
      else {
        *param_2 = *param_3;
        *param_3 = lVar3;
        lVar3 = *param_1;
        if (*(float *)(*(long *)*param_6 + lVar3 * 0xc + 4) <=
            *(float *)(*(long *)*param_6 + *param_2 * 0xc + 4)) {
          uVar2 = (ulong)(iVar1 + 3);
        }
        else {
          uVar2 = (ulong)(iVar1 + 4);
          *param_1 = *param_2;
          *param_2 = lVar3;
        }
      }
    }
  }
  return uVar2;
}


// ==== 00e98c78  FUN_00e98c78  size=924

bool FUN_00e98c78(long *param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    return true;
  case 2:
    lVar7 = *param_1;
    if (*(float *)(*(long *)*param_3 + param_2[-1] * 0xc + 4) <
        *(float *)(*(long *)*param_3 + lVar7 * 0xc + 4)) {
      *param_1 = param_2[-1];
      param_2[-1] = lVar7;
      return true;
    }
    break;
  case 3:
    lVar1 = param_2[-1];
    lVar4 = *(long *)*param_3;
    lVar7 = *param_1;
    lVar8 = param_1[1];
    fVar9 = *(float *)(lVar4 + lVar8 * 0xc + 4);
    fVar10 = *(float *)(lVar4 + lVar1 * 0xc + 4);
    if (fVar9 < *(float *)(lVar4 + lVar7 * 0xc + 4)) {
      if (fVar9 <= fVar10) {
        *param_1 = lVar8;
        param_1[1] = lVar7;
        if (*(float *)(*(long *)*param_3 + lVar7 * 0xc + 4) <=
            *(float *)(*(long *)*param_3 + param_2[-1] * 0xc + 4)) {
          return true;
        }
        param_1[1] = param_2[-1];
      }
      else {
        *param_1 = lVar1;
      }
      param_2[-1] = lVar7;
      return true;
    }
    if (fVar10 < fVar9) {
      param_1[1] = lVar1;
      param_2[-1] = lVar8;
      lVar7 = *param_1;
      if (*(float *)(*(long *)*param_3 + param_1[1] * 0xc + 4) <
          *(float *)(*(long *)*param_3 + lVar7 * 0xc + 4)) {
        *param_1 = param_1[1];
        param_1[1] = lVar7;
        return true;
      }
    }
    break;
  case 4:
    FUN_00e98964(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_00e98b38(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    return true;
  default:
    lVar4 = param_1[2];
    lVar6 = *(long *)*param_3;
    lVar7 = *param_1;
    lVar8 = param_1[1];
    fVar9 = *(float *)(lVar6 + lVar8 * 0xc + 4);
    fVar10 = *(float *)(lVar6 + lVar4 * 0xc + 4);
    lVar1 = lVar4;
    if (*(float *)(lVar6 + lVar7 * 0xc + 4) <= fVar9) {
      if (fVar10 < fVar9) {
        param_1[1] = lVar4;
        param_1[2] = lVar8;
        lVar1 = lVar8;
        if (*(float *)(*(long *)*param_3 + lVar4 * 0xc + 4) <
            *(float *)(*(long *)*param_3 + lVar7 * 0xc + 4)) {
          *param_1 = lVar4;
          param_1[1] = lVar7;
        }
      }
    }
    else {
      if (fVar9 <= fVar10) {
        *param_1 = lVar8;
        param_1[1] = lVar7;
        if (*(float *)(*(long *)*param_3 + lVar7 * 0xc + 4) <=
            *(float *)(*(long *)*param_3 + lVar4 * 0xc + 4)) goto joined_r0x00e98ffc;
        param_1[1] = lVar4;
      }
      else {
        *param_1 = lVar4;
      }
      param_1[2] = lVar7;
      lVar1 = lVar7;
    }
joined_r0x00e98ffc:
    if (param_1 + 3 == param_2) {
      return true;
    }
    iVar3 = 0;
    lVar7 = 0x18;
    plVar5 = param_1 + 3;
    do {
      lVar4 = *plVar5;
      lVar8 = lVar7;
      if (*(float *)(*(long *)*param_3 + lVar4 * 0xc + 4) <
          *(float *)(*(long *)*param_3 + lVar1 * 0xc + 4)) {
        do {
          lVar6 = lVar8 + -8;
          *(long *)((long)param_1 + lVar8) = lVar1;
          plVar2 = param_1;
          if (lVar6 == 0) goto LAB_00e98fa4;
          lVar1 = *(long *)((long)param_1 + lVar8 + -0x10);
          lVar8 = lVar6;
        } while (*(float *)(*(long *)*param_3 + lVar4 * 0xc + 4) <
                 *(float *)(*(long *)*param_3 + lVar1 * 0xc + 4));
        plVar2 = (long *)((long)param_1 + lVar6);
LAB_00e98fa4:
        iVar3 = iVar3 + 1;
        *plVar2 = lVar4;
        if (iVar3 == 8) {
          return plVar5 + 1 == param_2;
        }
      }
      if (plVar5 + 1 == param_2) {
        return true;
      }
      lVar1 = *plVar5;
      lVar7 = lVar7 + 8;
      plVar5 = plVar5 + 1;
    } while( true );
  }
  return true;
}


// ==== 00e99014  FUN_00e99014  size=592

long * FUN_00e99014(long *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[1];
  uVar1 = *param_2;
  uVar9 = (ulong)uVar1;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = (ulong)((int)uVar8 - 1U & uVar1);
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00e99094:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (*(uint *)(plVar7 + 2) == uVar1) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar3 = 0;
        if (uVar8 != 0) {
          uVar3 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar3 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00e99094;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar3 = 0;
              if (uVar8 != 0) {
                uVar3 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar3 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if (*(uint *)(plVar7 + 2) == uVar1) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x18);
  uVar2 = *param_3;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  *(undefined4 *)(plVar7 + 2) = uVar2;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 00e99184 to 00e9918b has its CatchHandler @ 00e99264 */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar8 - 1U & uVar1);
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x00e991f8;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x00e991f8;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_00e99110;
LAB_00e991b0:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_00e9923c;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
joined_r0x00e991f8:
    if (plVar4 == (long *)0x0) goto LAB_00e991b0;
LAB_00e99110:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_00e9923c:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00e99830  FUN_00e99830  size=532

void FUN_00e99830(long param_1)

{
  int iVar1;
  ushort uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  void *unaff_x20;
  long *plVar6;
  long *plVar7;
  void *local_48;
  void *local_40;
  
  if (*(byte *)(param_1 + 0x70) < 4) {
    uVar2 = *(ushort *)(param_1 + 0x88);
    iVar1 = *(int *)(param_1 + 0x8c);
    switch(*(byte *)(param_1 + 0x70)) {
    case 0:
      FUN_00e9a290(&local_48,param_1,param_1 + 0x20);
                    /* try { // try from 00e99880 to 00e99887 has its CatchHandler @ 00e99a40 */
      plVar3 = (long *)FUN_0068b3fc(0xb0);
      plVar3[2] = 0;
      plVar7 = plVar3 + 4;
      *plVar3 = (long)(PTR_DAT_019a2428 + 0x10);
      plVar3[1] = 0;
                    /* try { // try from 00e998ac to 00e998b7 has its CatchHandler @ 00e99a28 */
      FUN_00ea37b0(plVar7,(uint)uVar2 | iVar1 << 0x10,&local_48);
      break;
    case 1:
      FUN_00e9a290(&local_48,param_1,param_1 + 0x20);
                    /* try { // try from 00e998cc to 00e998d3 has its CatchHandler @ 00e99a24 */
      plVar3 = (long *)FUN_0068b3fc(0x98);
      plVar3[2] = 0;
      plVar7 = plVar3 + 3;
      *plVar3 = (long)(PTR_DAT_019a2430 + 0x10);
      plVar3[1] = 0;
                    /* try { // try from 00e998f8 to 00e99903 has its CatchHandler @ 00e99a20 */
      FUN_00ea0714(plVar7,iVar1 << 0x10 | (uint)uVar2,&local_48);
      break;
    case 2:
      FUN_00e9a290(&local_48,param_1,param_1 + 0x20);
                    /* try { // try from 00e99918 to 00e9991f has its CatchHandler @ 00e99a1c */
      plVar3 = (long *)FUN_0068b3fc(0x98);
      plVar3[2] = 0;
      plVar7 = plVar3 + 3;
      *plVar3 = (long)(PTR_DAT_019a2438 + 0x10);
      plVar3[1] = 0;
                    /* try { // try from 00e99944 to 00e9994f has its CatchHandler @ 00e99a18 */
      FUN_00ea3658(plVar7,(uint)uVar2 | iVar1 << 0x10,&local_48);
      break;
    case 3:
      FUN_00e9a290(&local_48,param_1,param_1 + 0x20);
                    /* try { // try from 00e99964 to 00e9996b has its CatchHandler @ 00e99a14 */
      plVar3 = (long *)FUN_0068b3fc(0xb0);
      plVar3[2] = 0;
      plVar7 = plVar3 + 4;
      *plVar3 = (long)(PTR_DAT_019a2440 + 0x10);
      plVar3[1] = 0;
                    /* try { // try from 00e99990 to 00e9999b has its CatchHandler @ 00e99a10 */
      FUN_00ea5698(plVar7,(uint)uVar2 | iVar1 << 0x10,&local_48);
    }
    plVar6 = *(long **)(param_1 + 0x80);
    *(long **)(param_1 + 0x78) = plVar7;
    *(long **)(param_1 + 0x80) = plVar3;
    if ((plVar6 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      free(local_48);
    }
    return;
  }
  uVar5 = FUN_00e9d870(0,"Fatal error","Unknown distortion model {}",0x1b);
                    /* catch() { ... } // from try @ 00e99990 with catch @ 00e99a10 */
                    /* catch() { ... } // from try @ 00e998ac with catch @ 00e99a28 */
  FUN_0068f824();
  free(unaff_x20);
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar5);
}


// ==== 00e99a5c  FUN_00e99a5c  size=892

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e99a5c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                 ulong param_5)

{
  undefined8 *puVar1;
  byte *pbVar2;
  byte bVar3;
  undefined *puVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined1 auStack_90 [16];
  undefined8 local_80 [3];
  long local_68 [3];
  long local_50;
  
  uVar11 = _UNK_00416af8;
  uVar9 = _DAT_00416af0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[1] = 0x4056800000000000;
  *param_1 = 0x4056800000000000;
  param_1[3] = uVar11;
  param_1[2] = uVar9;
  *(undefined1 *)(param_1 + 0xe) = 0;
  (**(code **)(*(long *)*param_2 + 0x10))(local_68);
  lVar10 = local_68[0];
  param_1[0xf] = local_68[0];
  if (local_68[0] == 0) {
    param_1[0x10] = 0;
  }
  else {
                    /* try { // try from 00e99ad0 to 00e99ad7 has its CatchHandler @ 00e99d3c */
    plVar8 = (long *)FUN_0068b3fc(0x20);
    puVar4 = PTR_DAT_01998350;
    plVar8[2] = 0;
    plVar8[3] = lVar10;
    *plVar8 = (long)(puVar4 + 0x10);
    plVar8[1] = 0;
    param_1[0x10] = plVar8;
  }
  uVar11 = _UNK_004149e8;
  uVar9 = _DAT_004149e0;
  param_1[0x11] = DAT_004187d8;
  param_1[0x13] = uVar11;
  param_1[0x12] = uVar9;
  uVar9 = *param_3;
  param_1[0x15] = param_3[1];
  param_1[0x14] = uVar9;
  uVar9 = param_3[2];
  param_1[0x17] = param_3[3];
  param_1[0x16] = uVar9;
  uVar9 = param_3[4];
  param_1[0x19] = param_3[5];
  param_1[0x18] = uVar9;
  uVar9 = param_3[6];
  param_1[0x1b] = param_3[7];
  param_1[0x1a] = uVar9;
  uVar9 = param_3[8];
  param_1[0x1d] = param_3[9];
  param_1[0x1c] = uVar9;
  uVar9 = param_3[10];
  param_1[0x1f] = param_3[0xb];
  param_1[0x1e] = uVar9;
  uVar9 = param_3[0xc];
  param_1[0x21] = param_3[0xd];
  param_1[0x20] = uVar9;
  uVar11 = param_3[0xf];
  uVar9 = param_3[0xe];
  pbVar2 = (byte *)(param_1 + 0x26);
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x23] = uVar11;
  param_1[0x22] = uVar9;
                    /* try { // try from 00e99b58 to 00e99b63 has its CatchHandler @ 00e99d84 */
  FUN_01911874(pbVar2,param_4);
  param_1[0x33] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
                    /* try { // try from 00e99b88 to 00e99b8f has its CatchHandler @ 00e99d74 */
  (**(code **)(*(long *)*param_2 + 0x48))(local_68);
                    /* try { // try from 00e99b9c to 00e99b9f has its CatchHandler @ 00e99d94 */
  iVar6 = (**(code **)(*(long *)*param_2 + 0x20))();
  if (iVar6 == 4) {
    *(undefined1 *)(param_1 + 0xe) = 2;
                    /* try { // try from 00e99bd0 to 00e99bd3 has its CatchHandler @ 00e99d34 */
    iVar6 = (**(code **)(*(long *)*param_2 + 0x38))();
    puVar1 = (undefined8 *)(local_68[0] + (long)iVar6 * 8);
    param_1[4] = *puVar1;
    param_1[5] = puVar1[1];
    param_1[6] = puVar1[2];
    param_1[7] = puVar1[3];
    param_1[8] = puVar1[4];
    param_1[9] = puVar1[5];
    param_1[10] = puVar1[6];
    param_1[0xb] = puVar1[7];
  }
  else {
    if (iVar6 != 0x10) {
                    /* try { // try from 00e99d10 to 00e99d33 has its CatchHandler @ 00e99d38 */
      uVar7 = (**(code **)(*(long *)*param_2 + 0x20))();
      uVar9 = FUN_00e9d7b4(0,"Fatal error","Unsupported model {}",0x14,uVar7);
                    /* catch() { ... } // from try @ 00e99bd0 with catch @ 00e99d34 */
                    /* catch() { ... } // from try @ 00e99b9c with catch @ 00e99d94
                       catch() { ... } // from try @ 00e99cd4 with catch @ 00e99d94 */
      if (local_50 == 0) {
        bVar3 = *pbVar2;
      }
      else {
        free(*(void **)(local_50 + -8));
        bVar3 = *pbVar2;
      }
      if ((bVar3 & 1) == 0) {
        plVar8 = (long *)param_1[0x25];
      }
      else {
        free((void *)param_1[0x28]);
        plVar8 = (long *)param_1[0x25];
      }
      if ((plVar8 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar10 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      plVar8 = (long *)param_1[0x10];
      if ((plVar8 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar10 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar9);
    }
    *(undefined1 *)(param_1 + 0xe) = 4;
  }
                    /* try { // try from 00e99c28 to 00e99c2f has its CatchHandler @ 00e99d70 */
  (**(code **)(*(long *)*param_2 + 0xc0))(local_80);
                    /* try { // try from 00e99c3c to 00e99c47 has its CatchHandler @ 00e99d6c */
  (**(code **)(*(long *)*param_2 + 0xc0))(auStack_90);
  param_1[1] = *(undefined8 *)((ulong)auStack_90 | 8);
  *param_1 = local_80[0];
                    /* try { // try from 00e99c64 to 00e99c6b has its CatchHandler @ 00e99d68 */
  (**(code **)(*(long *)*param_2 + 200))(local_80);
                    /* try { // try from 00e99c78 to 00e99c83 has its CatchHandler @ 00e99d64 */
  (**(code **)(*(long *)*param_2 + 200))(auStack_90);
  param_1[3] = *(undefined8 *)((ulong)auStack_90 | 8);
  param_1[2] = local_80[0];
                    /* try { // try from 00e99ca0 to 00e99ca3 has its CatchHandler @ 00e99d60 */
  sVar5 = (**(code **)(*(long *)*param_2 + 0x80))();
                    /* try { // try from 00e99cb4 to 00e99cb7 has its CatchHandler @ 00e99d5c */
  iVar6 = (**(code **)(*(long *)*param_2 + 0x80))();
  *(int *)(param_1 + 0x11) = (int)sVar5;
  *(int *)((long)param_1 + 0x8c) = iVar6 >> 0x10;
  param_1[0x12] = (double)(uint)(int)sVar5;
  param_1[0x13] = (double)(uint)(iVar6 >> 0x10);
  if ((param_5 & 1) != 0) {
                    /* try { // try from 00e99cd4 to 00e99cdb has its CatchHandler @ 00e99d94 */
    FUN_00e99e34(param_1);
  }
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 00e99e34  FUN_00e99e34  size=736

void FUN_00e99e34(double *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double **local_d0;
  double **ppdStack_c8;
  double *local_c0;
  double *pdStack_b8;
  uint local_b0;
  uint uStack_ac;
  double *local_a8;
  double local_a0;
  uint local_98;
  uint local_94;
  double *local_90;
  double **ppdStack_88;
  double *local_80;
  double *pdStack_78;
  double *local_70;
  undefined1 *local_68;
  double *local_60;
  double local_50;
  double dStack_48;
  
  if (param_1[0x24] != 0.0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x11);
  uVar2 = *(uint *)((long)param_1 + 0x8c);
  local_98 = uVar2;
  local_94 = uVar1;
  local_a0 = (double)thunk_FUN_0068b3fc((ulong)(uVar1 * uVar2 * 2) << 2);
  bVar3 = *(byte *)(param_1 + 0xe);
  local_a8 = param_1;
  if (1 < bVar3 - 1) {
    if ((bVar3 != 3) && (bVar3 != 0)) {
      FUN_00e9d870(0,"Fatal error","Not implemented for {}",0x16);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00e9a050 with catch @ 00e9a0f0
                        */
      FUN_01920ec0();
      if ((void *)(ulong)uVar2 != (void *)0x0) {
        free((void *)(ulong)uVar2);
      }
                    /* try { // try from 00e9a100 to 00e9a103 has its CatchHandler @ 00e9a104 */
      uVar6 = FUN_0192114c();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00e9a100 with catch @ 00e9a104
                        */
                    /* try { // try from 00e9a108 to 00e9a10b has its CatchHandler @ 00e9a114 */
      FUN_01921060();
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar6);
    }
    if ((((((param_1[4] == 0.0) && (param_1[5] == 0.0)) && (param_1[6] == 0.0)) &&
         ((param_1[7] == 0.0 && (param_1[8] == 0.0)))) &&
        ((param_1[9] == 0.0 && ((param_1[10] == 0.0 && (param_1[0xb] == 0.0)))))) &&
       ((param_1[0xc] == 0.0 && (param_1[0xd] == 0.0)))) {
      local_90 = (double *)&local_94;
      ppdStack_88 = &local_a8;
      local_80 = &local_a0;
      uVar6 = FUN_00eb2720();
      FUN_00e9a9d4(0,uVar2,&local_90,uVar6);
      goto LAB_00e9a04c;
    }
  }
  uVar1 = uVar1 >> 1;
  uVar2 = uVar2 >> 1;
  local_d0 = &local_a8;
  local_c0 = &local_a0;
  dVar10 = param_1[2];
  dVar11 = param_1[3];
  dVar13 = *param_1;
  dVar14 = param_1[1];
  ppdStack_c8 = (double **)&local_94;
  pdStack_b8 = param_1;
  local_b0 = uVar2;
  uStack_ac = uVar1;
  (**(code **)(*(long *)param_1[0xf] + 0xc0))(&local_90);
  dVar12 = param_1[2];
  dVar10 = (double)local_90 * (((double)uVar1 - dVar10) / dVar13);
  (**(code **)(*(long *)param_1[0xf] + 0xc0))(&local_70);
  local_90 = &local_50;
  dStack_48 = param_1[3] + (double)local_68 * (((double)uVar2 - dVar11) / dVar14);
  local_50 = dVar12 + dVar10;
  (**(code **)(*(long *)param_1[0xf] + 0x108))(&local_70,(long *)param_1[0xf],&local_90);
  iVar4 = uVar1 + local_94 * uVar2;
  *(float *)((long)local_a0 + (ulong)(uint)(iVar4 * 2) * 4) = (float)(double)local_70;
  local_90 = (double *)&local_b0;
  *(float *)((long)*local_c0 + (ulong)(iVar4 * 2 | 1) * 4) = (float)(double)local_68;
  ppdStack_88 = (double **)&local_98;
  local_80 = (double *)&local_d0;
  pdStack_78 = (double *)&uStack_ac;
  local_70 = local_90;
  local_68 = (undefined1 *)&local_d0;
  local_60 = (double *)&uStack_ac;
  uVar6 = FUN_00eb2720();
  FUN_00e9a420(&local_90,&local_70,uVar6);
  uVar1 = local_98;
  local_90 = (double *)&uStack_ac;
  ppdStack_88 = (double **)&local_94;
  local_80 = (double *)&local_d0;
  uVar6 = FUN_00eb2720();
  FUN_00e9a634(0,uVar1,&local_90,uVar6);
LAB_00e9a04c:
  dVar10 = local_a0;
                    /* try { // try from 00e9a050 to 00e9a057 has its CatchHandler @ 00e9a0f0 */
  plVar7 = (long *)FUN_0068b3fc(0x20);
  puVar5 = PTR_DAT_019a2448;
  plVar7[2] = 0;
  plVar7[3] = (long)dVar10;
  *plVar7 = (long)(puVar5 + 0x10);
  plVar7[1] = 0;
  plVar9 = (long *)param_1[0x25];
  param_1[0x24] = dVar10;
  param_1[0x25] = (double)plVar7;
  if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar8 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  return;
}


// ==== 00e9a118  FUN_00e9a118  size=244

void FUN_00e9a118(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 uint *param_5,undefined8 *param_6,undefined8 param_7,undefined1 param_8,
                 byte param_9,undefined8 *param_10,undefined8 *param_11)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  uVar1 = *param_3;
  param_1[3] = param_3[1];
  param_1[2] = uVar1;
  uVar3 = param_4[6];
  uVar2 = param_4[9];
  uVar1 = param_4[8];
  uVar7 = param_4[3];
  uVar6 = param_4[2];
  uVar5 = param_4[5];
  uVar4 = param_4[4];
  param_1[0xb] = param_4[7];
  param_1[10] = uVar3;
  param_1[0xd] = uVar2;
  param_1[0xc] = uVar1;
  param_1[7] = uVar7;
  param_1[6] = uVar6;
  param_1[9] = uVar5;
  param_1[8] = uVar4;
  uVar2 = param_4[1];
  uVar1 = *param_4;
  *(undefined1 *)(param_1 + 0xe) = param_8;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[5] = uVar2;
  param_1[4] = uVar1;
  param_1[0x11] = *(undefined8 *)param_5;
  uVar1 = NEON_ucvtf((ulong)*param_5);
  param_1[0x12] = uVar1;
  uVar1 = NEON_ucvtf((ulong)param_5[1]);
  param_1[0x13] = uVar1;
  uVar1 = *param_6;
  param_1[0x15] = param_6[1];
  param_1[0x14] = uVar1;
  uVar1 = param_6[2];
  param_1[0x17] = param_6[3];
  param_1[0x16] = uVar1;
  uVar1 = param_6[4];
  param_1[0x19] = param_6[5];
  param_1[0x18] = uVar1;
  uVar1 = param_6[6];
  param_1[0x1b] = param_6[7];
  param_1[0x1a] = uVar1;
  uVar1 = param_6[8];
  param_1[0x1d] = param_6[9];
  param_1[0x1c] = uVar1;
  uVar1 = param_6[10];
  param_1[0x1f] = param_6[0xb];
  param_1[0x1e] = uVar1;
  uVar1 = param_6[0xc];
  param_1[0x21] = param_6[0xd];
  param_1[0x20] = uVar1;
  uVar2 = param_6[0xf];
  uVar1 = param_6[0xe];
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x23] = uVar2;
  param_1[0x22] = uVar1;
                    /* try { // try from 00e9a1bc to 00e9a1c7 has its CatchHandler @ 00e9a20c */
  FUN_01911874(param_1 + 0x26,param_7);
  uVar1 = *param_10;
  param_1[0x2b] = param_10[1];
  param_1[0x2a] = uVar1;
  uVar3 = param_11[4];
  uVar2 = param_11[7];
  uVar1 = param_11[6];
  uVar7 = param_11[1];
  uVar6 = *param_11;
  uVar5 = param_11[3];
  uVar4 = param_11[2];
  param_1[0x31] = param_11[5];
  param_1[0x30] = uVar3;
  param_1[0x33] = uVar2;
  param_1[0x32] = uVar1;
  param_1[0x2d] = uVar7;
  param_1[0x2c] = uVar6;
  param_1[0x2f] = uVar5;
  param_1[0x2e] = uVar4;
                    /* try { // try from 00e9a1e8 to 00e9a1ff has its CatchHandler @ 00e9a214 */
  FUN_00e99830(param_1);
  if ((param_9 & 1) != 0) {
    FUN_00e99e34(param_1);
  }
  return;
}


// ==== 00e9a290  FUN_00e9a290  size=400

void FUN_00e9a290(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 *puVar6;
  long *plVar7;
  char *pcVar8;
  undefined8 *puVar9;
  double *pdVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  double dVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  double dVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  double dVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  double dVar26;
  undefined8 uVar27;
  double dVar28;
  undefined1 auVar29 [16];
  double *pdStack_150;
  long lStack_148;
  long lStack_140;
  long lStack_138;
  ulong uStack_128;
  double dStack_120;
  double dStack_118;
  double dStack_100;
  double dStack_f8;
  long lStack_b8;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  switch(*(undefined1 *)(param_2 + 0xe)) {
  case 0:
    uVar24 = param_2[1];
    uVar21 = *param_2;
    uVar14 = param_3[1];
    uVar12 = *param_3;
    uVar27 = param_2[2];
    uVar17 = param_2[3];
    uVar15 = param_3[2];
    uVar18 = param_3[7];
    uVar13 = param_3[6];
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    puVar6 = (undefined8 *)FUN_0068b3fc(0x60);
    puVar9 = puVar6 + 0xc;
    puVar6[2] = uVar27;
    puVar6[3] = uVar17;
    puVar6[1] = uVar24;
    *puVar6 = uVar21;
    puVar6[8] = uVar15;
    puVar6[10] = 0;
    puVar6[0xb] = 0;
    puVar6[9] = 0;
    puVar6[5] = uVar14;
    puVar6[4] = uVar12;
    puVar6[7] = uVar18;
    puVar6[6] = uVar13;
    goto LAB_00e9a3e4;
  case 1:
    uStack_48 = param_3[1];
    local_50 = *param_3;
    uStack_58 = param_3[3];
    local_60 = param_3[2];
    uVar14 = *param_2;
    uVar18 = param_2[2];
    uVar21 = param_2[3];
    uVar24 = param_3[8];
    uVar27 = param_3[9];
    uVar13 = param_3[7];
    uVar12 = param_3[6];
    break;
  case 2:
    uStack_48 = param_3[1];
    local_50 = *param_3;
    uStack_58 = param_3[3];
    local_60 = param_3[2];
    uVar14 = *param_2;
    uVar18 = param_2[2];
    uVar21 = param_2[3];
    uVar24 = param_3[6];
    uVar27 = param_3[7];
    uVar13 = param_3[5];
    uVar12 = param_3[4];
    break;
  case 3:
    uVar27 = param_2[1];
    uVar21 = *param_2;
    uVar14 = param_3[1];
    uVar12 = *param_3;
    uVar15 = param_2[2];
    uVar19 = param_2[3];
    uVar22 = param_3[6];
    uVar25 = param_3[7];
    uVar17 = param_3[3];
    uVar24 = param_3[2];
    uVar18 = param_3[5];
    uVar13 = param_3[4];
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    puVar6 = (undefined8 *)FUN_0068b3fc(0x60);
    puVar9 = puVar6 + 0xc;
    puVar6[2] = uVar15;
    puVar6[3] = uVar19;
    puVar6[1] = uVar27;
    *puVar6 = uVar21;
    puVar6[10] = uVar22;
    puVar6[0xb] = uVar25;
    puVar6[5] = uVar14;
    puVar6[4] = uVar12;
    puVar6[7] = uVar17;
    puVar6[6] = uVar24;
    puVar6[9] = uVar18;
    puVar6[8] = uVar13;
    goto LAB_00e9a3e4;
  default:
    pcVar8 = "Unknown distortion model {}";
    auVar29 = FUN_00e9d870(0,"Fatal error","Unknown distortion model {}",0x1b);
    puVar9 = auVar29._8_8_;
    plVar7 = auVar29._0_8_;
    plVar1 = (long *)((long)pcVar8 + *(long *)(*(long *)pcVar8 + -0x48));
    uVar5 = (**(code **)(*plVar1 + 0x28))(plVar1);
    uStack_128 = (ulong)plVar1 | (ulong)~uVar5 & 1;
    lStack_148 = plVar7[1];
    pdStack_150 = (double *)*plVar7;
    lStack_138 = plVar7[3];
    lStack_140 = plVar7[2];
    FUN_00e9d92c(&lStack_b8,&uStack_128,&pdStack_150);
    plVar1 = (long *)(uStack_128 & 0xfffffffffffffffc);
    if ((plVar1 == (long *)0x0) || (uVar4 = uStack_128 & 3, uStack_128 = 0, uVar4 != 0)) {
      iVar2 = *(int *)*puVar9;
    }
    else {
      (**(code **)(*plVar1 + 0x30))();
      iVar2 = *(int *)*puVar9;
    }
    if (iVar2 != 0) {
      uVar5 = iVar2 - 1;
      do {
        puVar6 = (undefined8 *)puVar9[1];
        lVar11 = puVar6[3];
        uVar3 = *(uint *)puVar9[2];
        pdVar10 = *(double **)*puVar6;
        dVar20 = pdVar10[2];
        dVar26 = pdVar10[3];
        dVar16 = *pdVar10;
        dVar23 = pdVar10[1];
        (**(code **)(**(long **)(lVar11 + 0x78) + 0xc0))(&pdStack_150);
        pdVar10 = pdStack_150;
        dVar28 = *(double *)(lVar11 + 0x10);
        (**(code **)(**(long **)(lVar11 + 0x78) + 0xc0))(&dStack_120);
        dStack_100 = dVar28 + (double)pdVar10 * (((double)uVar3 - dVar20) / dVar16);
        dStack_f8 = *(double *)(lVar11 + 0x18) + dStack_118 * (((double)uVar5 - dVar26) / dVar23);
        pdStack_150 = &dStack_100;
        (**(code **)(**(long **)(lVar11 + 0x78) + 0x108))
                  (&dStack_120,*(long **)(lVar11 + 0x78),&pdStack_150);
        iVar2 = uVar3 + *(int *)puVar6[1] * uVar5;
        *(float *)(*(long *)puVar6[2] + (ulong)(uint)(iVar2 * 2) * 4) = (float)dStack_120;
        uVar5 = uVar5 - 1;
        *(float *)(*(long *)puVar6[2] + (ulong)(iVar2 * 2 | 1) * 4) = (float)dStack_118;
      } while (uVar5 != 0xffffffff);
    }
    FUN_00e9da38(&lStack_b8);
    if (lStack_b8 != 0) {
      FUN_00fd90b4();
    }
    return;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  puVar6 = (undefined8 *)FUN_0068b3fc(0x58);
  puVar9 = puVar6 + 0xb;
  *puVar6 = uVar14;
  puVar6[1] = uVar18;
  puVar6[2] = uVar21;
  puVar6[4] = uStack_48;
  puVar6[3] = local_50;
  puVar6[9] = uVar24;
  puVar6[10] = uVar27;
  puVar6[6] = uStack_58;
  puVar6[5] = local_60;
  puVar6[8] = uVar13;
  puVar6[7] = uVar12;
LAB_00e9a3e4:
  param_1[1] = (long)puVar9;
  param_1[2] = (long)puVar9;
  *param_1 = (long)puVar6;
  return;
}


// ==== 00e9a420  FUN_00e9a420  size=452

void FUN_00e9a420(long *param_1,undefined8 *param_2,long *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  double *pdVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double *local_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  ulong local_a8;
  double local_a0;
  double local_98;
  double local_80;
  double dStack_78;
  long local_38;
  
  param_3 = (long *)((long)param_3 + *(long *)(*param_3 + -0x48));
  uVar6 = (**(code **)(*param_3 + 0x28))(param_3);
  local_a8 = (ulong)param_3 | (ulong)~uVar6 & 1;
  lStack_c8 = param_1[1];
  local_d0 = (double *)*param_1;
  lStack_b8 = param_1[3];
  lStack_c0 = param_1[2];
                    /* try { // try from 00e9a47c to 00e9a48b has its CatchHandler @ 00e9a5e8 */
  FUN_00e9d92c(&local_38,&local_a8,&local_d0);
  plVar1 = (long *)(local_a8 & 0xfffffffffffffffc);
  if ((plVar1 == (long *)0x0) || (uVar5 = local_a8 & 3, local_a8 = 0, uVar5 != 0)) {
    iVar3 = *(int *)*param_2;
  }
  else {
    (**(code **)(*plVar1 + 0x30))();
    iVar3 = *(int *)*param_2;
  }
  if (iVar3 != 0) {
    uVar6 = iVar3 - 1;
    do {
      puVar2 = (undefined8 *)param_2[1];
      lVar8 = puVar2[3];
      uVar4 = *(uint *)param_2[2];
      pdVar7 = *(double **)*puVar2;
      dVar10 = pdVar7[2];
      dVar12 = pdVar7[3];
      dVar9 = *pdVar7;
      dVar11 = pdVar7[1];
                    /* try { // try from 00e9a4e0 to 00e9a54b has its CatchHandler @ 00e9a61c */
      (**(code **)(**(long **)(lVar8 + 0x78) + 0xc0))(&local_d0);
      pdVar7 = local_d0;
      dVar13 = *(double *)(lVar8 + 0x10);
      (**(code **)(**(long **)(lVar8 + 0x78) + 0xc0))(&local_a0);
      local_80 = dVar13 + (double)pdVar7 * (((double)uVar4 - dVar10) / dVar9);
      dStack_78 = *(double *)(lVar8 + 0x18) + local_98 * (((double)uVar6 - dVar12) / dVar11);
      local_d0 = &local_80;
      (**(code **)(**(long **)(lVar8 + 0x78) + 0x108))(&local_a0,*(long **)(lVar8 + 0x78),&local_d0)
      ;
      iVar3 = uVar4 + *(int *)puVar2[1] * uVar6;
      *(float *)(*(long *)puVar2[2] + (ulong)(uint)(iVar3 * 2) * 4) = (float)local_a0;
      uVar6 = uVar6 - 1;
      *(float *)(*(long *)puVar2[2] + (ulong)(iVar3 * 2 | 1) * 4) = (float)local_98;
    } while (uVar6 != 0xffffffff);
  }
                    /* try { // try from 00e9a590 to 00e9a597 has its CatchHandler @ 00e9a5e4 */
  FUN_00e9da38(&local_38);
  if (local_38 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 00e9a634  FUN_00e9a634  size=708

void FUN_00e9a634(uint param_1,uint param_2,undefined8 *param_3,long *param_4)

{
  long *plVar1;
  ulong uVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  long *plVar8;
  uint uVar9;
  int *local_a8;
  int *local_a0;
  uint local_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulong local_70;
  long *local_68;
  long *local_60;
  long *local_58;
  long local_48;
  
  if (param_1 < param_2) {
    lVar5 = FUN_00fd5068(param_4);
    piVar6 = (int *)FUN_0192a04c(PTR_DAT_01999cc8);
    if ((lVar5 == 0) || (0 < *piVar6)) {
      do {
        FUN_00e9efe8(param_3,param_1);
        param_1 = param_1 + 1;
      } while (param_2 != param_1);
    }
    else {
      uVar9 = param_1 + 1;
      if (param_2 <= uVar9) {
        FUN_00e9efe8(param_3,param_1);
        return;
      }
      uVar4 = ~param_1 + param_2;
      local_68 = (long *)0x0;
      local_60 = (long *)0x0;
      local_58 = (long *)0x0;
      plVar1 = local_60;
      if (uVar4 != 0) {
                    /* try { // try from 00e9a6b0 to 00e9a6b3 has its CatchHandler @ 00e9a934 */
        local_60 = (long *)FUN_0068b3fc((ulong)uVar4 << 3);
        local_58 = local_60 + uVar4;
        plVar1 = local_60;
      }
      do {
        local_68 = plVar1;
        local_70 = 0;
        plVar1 = (long *)((long)param_4 + *(long *)(*param_4 + -0x48));
        uVar4 = (**(code **)(*plVar1 + 0x28))(plVar1);
        plVar8 = (long *)(local_70 & 0xfffffffffffffffc);
        if ((plVar8 != (long *)0x0) && (uVar2 = local_70 & 3, local_70 = 0, uVar2 == 0)) {
          (**(code **)(*plVar8 + 0x30))();
        }
        local_70 = (ulong)plVar1 | (ulong)~uVar4 & 1;
        local_78 = param_3[2];
        uStack_80 = param_3[1];
        local_88 = *param_3;
                    /* try { // try from 00e9a760 to 00e9a76f has its CatchHandler @ 00e9a958 */
        local_90 = uVar9;
        FUN_00e9f208(&local_48,&local_70,&local_90);
        if (local_60 < local_58) {
          *local_60 = local_48;
          local_48 = 0;
          local_60 = local_60 + 1;
        }
        else {
                    /* try { // try from 00e9a790 to 00e9a79b has its CatchHandler @ 00e9a93c */
          FUN_007c9484(&local_68,&local_48);
          if (local_48 != 0) {
            FUN_00fd90b4();
            local_48 = 0;
          }
        }
        plVar1 = (long *)(local_70 & 0xfffffffffffffffc);
        if ((plVar1 != (long *)0x0) && (uVar2 = local_70 & 3, local_70 = 0, uVar2 == 0)) {
          (**(code **)(*plVar1 + 0x30))();
        }
        uVar9 = uVar9 + 1;
        plVar1 = local_68;
      } while (param_2 != uVar9);
                    /* try { // try from 00e9a7f8 to 00e9a803 has its CatchHandler @ 00e9a934 */
      FUN_00e9efe8(param_3,param_1);
                    /* try { // try from 00e9a808 to 00e9a80f has its CatchHandler @ 00e9a930 */
      FUN_007c9cdc(&local_90,local_68,local_60);
                    /* try { // try from 00e9a810 to 00e9a81b has its CatchHandler @ 00e9a8fc */
      FUN_007c9304(&local_a8,&local_90);
      piVar6 = local_a8;
      if (local_a8 != (int *)0x0) {
        while (piVar7 = local_a0, local_a0 != piVar6) {
          while (local_a0 = piVar7 + -4, *local_a0 == 1) {
            FUN_018f5594(piVar7 + -2);
            piVar7 = local_a0;
            if (piVar6 == local_a0) goto LAB_00e9a870;
          }
        }
LAB_00e9a870:
        local_a0 = piVar6;
        free(local_a8);
      }
                    /* try { // try from 00e9a87c to 00e9a87f has its CatchHandler @ 00e9a8f8 */
      FUN_007cabc8(CONCAT44(uStack_8c,local_90));
      if (CONCAT44(uStack_8c,local_90) != 0) {
        FUN_00fd90b4();
      }
      plVar1 = local_68;
      plVar8 = local_60;
      if (local_68 != (long *)0x0) {
        while (plVar3 = plVar8, plVar3 != plVar1) {
          plVar8 = plVar3 + -1;
          if (*plVar8 != 0) {
            FUN_00fd90b4();
            plVar3[-1] = 0;
          }
        }
        local_60 = plVar1;
        free(local_68);
      }
    }
  }
  return;
}


// ==== 00e9a9d4  FUN_00e9a9d4  size=1020

void FUN_00e9a9d4(uint param_1,uint param_2,undefined8 *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  int *piVar7;
  double *pdVar8;
  int *piVar9;
  long *plVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  int *local_a8;
  int *local_a0;
  uint local_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulong local_70;
  long *local_68;
  long *local_60;
  long *local_58;
  long local_48;
  
  if (param_1 < param_2) {
    lVar6 = FUN_00fd5068(param_4);
    piVar7 = (int *)FUN_0192a04c(PTR_DAT_01999cc8);
    if ((lVar6 == 0) || (0 < *piVar7)) {
      uVar11 = *(uint *)*param_3;
      if (uVar11 != 0) {
        do {
          if (uVar11 != 0) {
            uVar5 = 0;
            do {
              uVar3 = (ulong)uVar5;
              iVar2 = uVar5 + param_1 * uVar11;
              uVar5 = uVar5 + 1;
              pdVar8 = *(double **)param_3[1];
              dVar13 = pdVar8[3];
              dVar12 = pdVar8[1];
              *(float *)(*(long *)param_3[2] + (ulong)(uint)(iVar2 * 2) * 4) =
                   (float)(((double)uVar3 - pdVar8[2]) / *pdVar8);
              *(float *)(*(long *)param_3[2] + (ulong)(iVar2 * 2 | 1) * 4) =
                   (float)(((double)param_1 - dVar13) / dVar12);
              uVar11 = *(uint *)*param_3;
            } while (uVar5 < uVar11);
          }
          param_1 = param_1 + 1;
        } while (param_1 != param_2);
      }
    }
    else {
      uVar11 = param_1 + 1;
      if (uVar11 < param_2) {
        uVar5 = ~param_1 + param_2;
        local_68 = (long *)0x0;
        local_60 = (long *)0x0;
        local_58 = (long *)0x0;
        plVar1 = local_60;
        if (uVar5 != 0) {
                    /* try { // try from 00e9aa50 to 00e9aa53 has its CatchHandler @ 00e9add0 */
          local_60 = (long *)FUN_0068b3fc((ulong)uVar5 << 3);
          local_58 = local_60 + uVar5;
          plVar1 = local_60;
        }
        do {
          local_68 = plVar1;
          local_70 = 0;
          plVar1 = (long *)((long)param_4 + *(long *)(*param_4 + -0x48));
          uVar5 = (**(code **)(*plVar1 + 0x28))(plVar1);
          plVar10 = (long *)(local_70 & 0xfffffffffffffffc);
          if ((plVar10 != (long *)0x0) && (uVar3 = local_70 & 3, local_70 = 0, uVar3 == 0)) {
            (**(code **)(*plVar10 + 0x30))();
          }
          local_70 = (ulong)plVar1 | (ulong)~uVar5 & 1;
          local_78 = param_3[2];
          uStack_80 = param_3[1];
          local_88 = *param_3;
                    /* try { // try from 00e9aae4 to 00e9aaf3 has its CatchHandler @ 00e9ae30 */
          local_90 = uVar11;
          FUN_00e9fc38(&local_48,&local_70,&local_90);
          if (local_60 < local_58) {
            *local_60 = local_48;
            local_48 = 0;
            local_60 = local_60 + 1;
          }
          else {
                    /* try { // try from 00e9ab14 to 00e9ab1f has its CatchHandler @ 00e9ae14 */
            FUN_007c9484(&local_68,&local_48);
            if (local_48 != 0) {
              FUN_00fd90b4();
              local_48 = 0;
            }
          }
          plVar1 = (long *)(local_70 & 0xfffffffffffffffc);
          if ((plVar1 != (long *)0x0) && (uVar3 = local_70 & 3, local_70 = 0, uVar3 == 0)) {
            (**(code **)(*plVar1 + 0x30))();
          }
          uVar11 = uVar11 + 1;
          plVar1 = local_68;
        } while (param_2 != uVar11);
        uVar11 = *(uint *)*param_3;
        if (uVar11 != 0) {
          uVar5 = 0;
          do {
            uVar3 = (ulong)uVar5;
            iVar2 = uVar5 + uVar11 * param_1;
            uVar5 = uVar5 + 1;
            pdVar8 = *(double **)param_3[1];
            dVar13 = pdVar8[3];
            dVar12 = pdVar8[1];
            *(float *)(*(long *)param_3[2] + (ulong)(uint)(iVar2 * 2) * 4) =
                 (float)(((double)uVar3 - pdVar8[2]) / *pdVar8);
            *(float *)(*(long *)param_3[2] + (ulong)(iVar2 * 2 | 1) * 4) =
                 (float)(((double)param_1 - dVar13) / dVar12);
            uVar11 = *(uint *)*param_3;
          } while (uVar5 < uVar11);
        }
                    /* try { // try from 00e9ace0 to 00e9ace7 has its CatchHandler @ 00e9ae0c */
        FUN_007c9cdc(&local_90,local_68,local_60);
                    /* try { // try from 00e9ace8 to 00e9acf3 has its CatchHandler @ 00e9add8 */
        FUN_007c9304(&local_a8,&local_90);
        piVar7 = local_a8;
        if (local_a8 != (int *)0x0) {
          while (piVar9 = local_a0, local_a0 != piVar7) {
            while (local_a0 = piVar9 + -4, *local_a0 == 1) {
              FUN_018f5594(piVar9 + -2);
              piVar9 = local_a0;
              if (piVar7 == local_a0) goto LAB_00e9ad48;
            }
          }
LAB_00e9ad48:
          local_a0 = piVar7;
          free(local_a8);
        }
                    /* try { // try from 00e9ad54 to 00e9ad57 has its CatchHandler @ 00e9add4 */
        FUN_007cabc8(CONCAT44(uStack_8c,local_90));
        if (CONCAT44(uStack_8c,local_90) != 0) {
          FUN_00fd90b4();
        }
        plVar1 = local_68;
        plVar10 = local_60;
        if (local_68 != (long *)0x0) {
          while (plVar4 = plVar10, plVar4 != plVar1) {
            plVar10 = plVar4 + -1;
            if (*plVar10 != 0) {
              FUN_00fd90b4();
              plVar4[-1] = 0;
            }
          }
          local_60 = plVar1;
          free(local_68);
        }
      }
      else {
        uVar11 = *(uint *)*param_3;
        if (uVar11 != 0) {
          uVar5 = 0;
          do {
            uVar3 = (ulong)uVar5;
            iVar2 = uVar5 + uVar11 * param_1;
            uVar5 = uVar5 + 1;
            pdVar8 = *(double **)param_3[1];
            dVar13 = pdVar8[3];
            dVar12 = pdVar8[1];
            *(float *)(*(long *)param_3[2] + (ulong)(uint)(iVar2 * 2) * 4) =
                 (float)(((double)uVar3 - pdVar8[2]) / *pdVar8);
            *(float *)(*(long *)param_3[2] + (ulong)(iVar2 * 2 | 1) * 4) =
                 (float)(((double)param_1 - dVar13) / dVar12);
            uVar11 = *(uint *)*param_3;
          } while (uVar5 < uVar11);
        }
      }
    }
  }
  return;
}


// ==== 00e9aeac  FUN_00e9aeac  size=532

void FUN_00e9aeac(long param_1)

{
  int iVar1;
  ushort uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  void *unaff_x20;
  long *plVar6;
  long *plVar7;
  void *local_48;
  void *local_40;
  
  if (*(byte *)(param_1 + 0x38) < 4) {
    uVar2 = *(ushort *)(param_1 + 0x50);
    iVar1 = *(int *)(param_1 + 0x54);
    switch(*(byte *)(param_1 + 0x38)) {
    case 0:
      FUN_00e9ba24(&local_48,param_1,param_1 + 0x10);
                    /* try { // try from 00e9aefc to 00e9af03 has its CatchHandler @ 00e9b0bc */
      plVar3 = (long *)FUN_0068b3fc(0x70);
      plVar3[2] = 0;
      plVar7 = plVar3 + 4;
      *plVar3 = (long)(PTR_DAT_019a2450 + 0x10);
      plVar3[1] = 0;
                    /* try { // try from 00e9af28 to 00e9af33 has its CatchHandler @ 00e9b0a4 */
      FUN_00eaa7c8(plVar7,(uint)uVar2 | iVar1 << 0x10,&local_48);
      break;
    case 1:
      FUN_00e9ba24(&local_48,param_1,param_1 + 0x10);
                    /* try { // try from 00e9af48 to 00e9af4f has its CatchHandler @ 00e9b0a0 */
      plVar3 = (long *)FUN_0068b3fc(0x60);
      plVar3[2] = 0;
      plVar7 = plVar3 + 3;
      *plVar3 = (long)(PTR_DAT_019a2458 + 0x10);
      plVar3[1] = 0;
                    /* try { // try from 00e9af74 to 00e9af7f has its CatchHandler @ 00e9b09c */
      FUN_00eaa520(plVar7,iVar1 << 0x10 | (uint)uVar2,&local_48);
      break;
    case 2:
      FUN_00e9ba24(&local_48,param_1,param_1 + 0x10);
                    /* try { // try from 00e9af94 to 00e9af9b has its CatchHandler @ 00e9b098 */
      plVar3 = (long *)FUN_0068b3fc(0x60);
      plVar3[2] = 0;
      plVar7 = plVar3 + 3;
      *plVar3 = (long)(PTR_DAT_019a2460 + 0x10);
      plVar3[1] = 0;
                    /* try { // try from 00e9afc0 to 00e9afcb has its CatchHandler @ 00e9b094 */
      FUN_00eaa674(plVar7,(uint)uVar2 | iVar1 << 0x10,&local_48);
      break;
    case 3:
      FUN_00e9ba24(&local_48,param_1,param_1 + 0x10);
                    /* try { // try from 00e9afe0 to 00e9afe7 has its CatchHandler @ 00e9b090 */
      plVar3 = (long *)FUN_0068b3fc(0x70);
      plVar3[2] = 0;
      plVar7 = plVar3 + 4;
      *plVar3 = (long)(PTR_DAT_019a2468 + 0x10);
      plVar3[1] = 0;
                    /* try { // try from 00e9b00c to 00e9b017 has its CatchHandler @ 00e9b08c */
      FUN_00eaa91c(plVar7,(uint)uVar2 | iVar1 << 0x10,&local_48);
    }
    plVar6 = *(long **)(param_1 + 0x48);
    *(long **)(param_1 + 0x40) = plVar7;
    *(long **)(param_1 + 0x48) = plVar3;
    if ((plVar6 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      free(local_48);
    }
    return;
  }
  uVar5 = FUN_00e9d870(0,"Fatal error","Unknown distortion model {}",0x1b);
                    /* catch() { ... } // from try @ 00e9b00c with catch @ 00e9b08c */
                    /* catch() { ... } // from try @ 00e9af28 with catch @ 00e9b0a4 */
  FUN_0068f824();
  free(unaff_x20);
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar5);
}


// ==== 00e9b0d8  FUN_00e9b0d8  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e9b0d8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                 ulong param_5)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte bVar3;
  undefined *puVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  long local_68 [3];
  long local_50;
  undefined4 local_38 [2];
  
  uVar11 = _UNK_00414ed8;
  uVar9 = _DAT_00414ed0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined8 *)((long)param_1 + 0x31) = 0;
  *(undefined8 *)((long)param_1 + 0x29) = 0;
  param_1[1] = uVar11;
  *param_1 = uVar9;
  (**(code **)(*(long *)*param_2 + 0x10))(local_68);
  lVar10 = local_68[0];
  param_1[8] = local_68[0];
  if (local_68[0] == 0) {
    param_1[9] = 0;
  }
  else {
                    /* try { // try from 00e9b138 to 00e9b13f has its CatchHandler @ 00e9b370 */
    plVar8 = (long *)FUN_0068b3fc(0x20);
    puVar4 = PTR_DAT_019a2470;
    plVar8[2] = 0;
    plVar8[3] = lVar10;
    *plVar8 = (long)(puVar4 + 0x10);
    plVar8[1] = 0;
    param_1[9] = plVar8;
  }
  uVar9 = DAT_004187e0;
  param_1[10] = DAT_004187d8;
  param_1[0xb] = uVar9;
  uVar9 = *param_3;
  param_1[0xd] = param_3[1];
  param_1[0xc] = uVar9;
  uVar9 = param_3[2];
  param_1[0xf] = param_3[3];
  param_1[0xe] = uVar9;
  uVar9 = param_3[4];
  param_1[0x11] = param_3[5];
  param_1[0x10] = uVar9;
  uVar11 = param_3[7];
  uVar9 = param_3[6];
  pbVar2 = (byte *)(param_1 + 0x16);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x13] = uVar11;
  param_1[0x12] = uVar9;
                    /* try { // try from 00e9b19c to 00e9b1a7 has its CatchHandler @ 00e9b3b8 */
  FUN_01911874(pbVar2,param_4);
  param_1[0x21] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  *(undefined8 *)((long)param_1 + 0xfc) = 0;
  *(undefined8 *)((long)param_1 + 0xf4) = 0;
                    /* try { // try from 00e9b1cc to 00e9b1d3 has its CatchHandler @ 00e9b3a8 */
  (**(code **)(*(long *)*param_2 + 0x48))(local_68);
                    /* try { // try from 00e9b1e0 to 00e9b1e3 has its CatchHandler @ 00e9b3c8 */
  iVar6 = (**(code **)(*(long *)*param_2 + 0x20))();
  if (iVar6 == 4) {
    *(undefined1 *)(param_1 + 7) = 2;
                    /* try { // try from 00e9b214 to 00e9b217 has its CatchHandler @ 00e9b368 */
    iVar6 = (**(code **)(*(long *)*param_2 + 0x38))();
    puVar1 = (undefined4 *)(local_68[0] + (long)iVar6 * 4);
    *(undefined4 *)(param_1 + 2) = *puVar1;
    *(undefined4 *)((long)param_1 + 0x14) = puVar1[1];
    *(undefined4 *)(param_1 + 3) = puVar1[2];
    *(undefined4 *)((long)param_1 + 0x1c) = puVar1[3];
    *(undefined4 *)(param_1 + 4) = puVar1[4];
    *(undefined4 *)((long)param_1 + 0x24) = puVar1[5];
    *(undefined4 *)(param_1 + 5) = puVar1[6];
    *(undefined4 *)((long)param_1 + 0x2c) = puVar1[7];
  }
  else {
    if (iVar6 != 0x10) {
                    /* try { // try from 00e9b344 to 00e9b367 has its CatchHandler @ 00e9b36c */
      uVar7 = (**(code **)(*(long *)*param_2 + 0x20))();
      uVar9 = FUN_00e9d7b4(0,"Fatal error","Unsupported model {}",0x14,uVar7);
                    /* catch() { ... } // from try @ 00e9b214 with catch @ 00e9b368 */
                    /* catch() { ... } // from try @ 00e9b1e0 with catch @ 00e9b3c8
                       catch() { ... } // from try @ 00e9b308 with catch @ 00e9b3c8 */
      if (local_50 == 0) {
        bVar3 = *pbVar2;
      }
      else {
        free(*(void **)(local_50 + -8));
        bVar3 = *pbVar2;
      }
      if ((bVar3 & 1) == 0) {
        plVar8 = (long *)param_1[0x15];
      }
      else {
        free((void *)param_1[0x18]);
        plVar8 = (long *)param_1[0x15];
      }
      if ((plVar8 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar10 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      plVar8 = (long *)param_1[9];
      if ((plVar8 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar10 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar9);
    }
    *(undefined1 *)(param_1 + 7) = 4;
  }
                    /* try { // try from 00e9b26c to 00e9b273 has its CatchHandler @ 00e9b3a4 */
  (**(code **)(*(long *)*param_2 + 0xc0))(local_38);
                    /* try { // try from 00e9b280 to 00e9b287 has its CatchHandler @ 00e9b3a0 */
  (**(code **)(*(long *)*param_2 + 0xc0))(auStack_70);
  *(undefined4 *)param_1 = local_38[0];
  *(undefined4 *)((long)param_1 + 4) = local_6c;
                    /* try { // try from 00e9b2a0 to 00e9b2a7 has its CatchHandler @ 00e9b39c */
  (**(code **)(*(long *)*param_2 + 200))(local_38);
                    /* try { // try from 00e9b2b4 to 00e9b2bb has its CatchHandler @ 00e9b398 */
  (**(code **)(*(long *)*param_2 + 200))(auStack_70);
  *(undefined4 *)(param_1 + 1) = local_38[0];
  *(undefined4 *)((long)param_1 + 0xc) = local_6c;
                    /* try { // try from 00e9b2d4 to 00e9b2d7 has its CatchHandler @ 00e9b394 */
  sVar5 = (**(code **)(*(long *)*param_2 + 0x80))();
                    /* try { // try from 00e9b2e8 to 00e9b2eb has its CatchHandler @ 00e9b390 */
  iVar6 = (**(code **)(*(long *)*param_2 + 0x80))();
  *(int *)(param_1 + 10) = (int)sVar5;
  *(int *)((long)param_1 + 0x54) = iVar6 >> 0x10;
  *(float *)(param_1 + 0xb) = (float)(uint)(int)sVar5;
  *(float *)((long)param_1 + 0x5c) = (float)(uint)(iVar6 >> 0x10);
  if ((param_5 & 1) != 0) {
                    /* try { // try from 00e9b308 to 00e9b30f has its CatchHandler @ 00e9b3c8 */
    FUN_00e9b468(param_1);
  }
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 00e9b468  FUN_00e9b468  size=728

void FUN_00e9b468(float *param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  float fVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_c0;
  float ***pppfStack_b8;
  float *local_b0;
  float *local_a8;
  float **ppfStack_a0;
  float ***local_98;
  float *pfStack_90;
  float **local_88;
  float **ppfStack_80;
  long *local_78;
  float *pfStack_70;
  float local_68;
  float fStack_64;
  float *local_60;
  long local_58;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    return;
  }
  fVar1 = param_1[0x14];
  fVar2 = param_1[0x15];
  local_50 = fVar2;
  local_4c = fVar1;
  local_58 = thunk_FUN_0068b3fc((ulong)(uint)((int)fVar1 * (int)fVar2 * 2) << 2);
  bVar3 = *(byte *)(param_1 + 0xe);
  local_60 = param_1;
  if (1 < bVar3 - 1) {
    if ((bVar3 != 3) && (bVar3 != 0)) {
      FUN_00e9d870(0,"Fatal error","Not implemented for {}",0x16);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00e9b67c with catch @ 00e9b71c
                        */
      FUN_01920ec0();
      if ((void *)(ulong)(uint)fVar2 != (void *)0x0) {
        free((void *)(ulong)(uint)fVar2);
      }
                    /* try { // try from 00e9b72c to 00e9b72f has its CatchHandler @ 00e9b730 */
      uVar7 = FUN_0192114c();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00e9b72c with catch @ 00e9b730
                        */
                    /* try { // try from 00e9b734 to 00e9b737 has its CatchHandler @ 00e9b740 */
      FUN_01921060();
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar7);
    }
    if ((((((param_1[4] == 0.0) && (param_1[5] == 0.0)) && (param_1[6] == 0.0)) &&
         ((param_1[7] == 0.0 && (param_1[8] == 0.0)))) &&
        ((param_1[9] == 0.0 && ((param_1[10] == 0.0 && (param_1[0xb] == 0.0)))))) &&
       ((param_1[0xc] == 0.0 && (param_1[0xd] == 0.0)))) {
      local_88 = (float **)&local_4c;
      ppfStack_80 = &local_60;
      local_78 = &local_58;
      uVar7 = FUN_00eb2720();
      FUN_00e9c8e4(0,fVar2,&local_88,uVar7);
      goto LAB_00e9b678;
    }
  }
  fVar1 = (float)((uint)fVar1 >> 1);
  fVar2 = (float)((uint)fVar2 >> 1);
  local_88 = &local_60;
  local_78 = &local_58;
  fVar11 = param_1[2];
  fVar12 = param_1[3];
  fVar13 = *param_1;
  fVar14 = param_1[1];
  ppfStack_80 = (float **)&local_4c;
  pfStack_70 = param_1;
  local_68 = fVar2;
  fStack_64 = fVar1;
  (**(code **)(**(long **)(param_1 + 0x10) + 0xc0))(&local_a8);
  fVar5 = local_a8._0_4_ * param_1[2];
  (**(code **)(**(long **)(param_1 + 0x10) + 0xc0))(&local_c0);
  local_a8 = &local_48;
  fStack_44 = ((float)(uint)fVar2 - fVar12) / fVar14 + local_c0._4_4_ * param_1[3];
  local_48 = ((float)(uint)fVar1 - fVar11) / fVar13 + fVar5;
  (**(code **)(**(long **)(param_1 + 0x10) + 0x108))(&local_c0,*(long **)(param_1 + 0x10),&local_a8)
  ;
  iVar4 = (int)fVar1 + (int)local_4c * (int)fVar2;
  *(undefined4 *)(local_58 + (ulong)(uint)(iVar4 * 2) * 4) = (undefined4)local_c0;
  local_a8 = &local_68;
  *(float *)(*local_78 + (ulong)(iVar4 * 2 | 1) * 4) = local_c0._4_4_;
  ppfStack_a0 = (float **)&local_50;
  local_c0 = local_a8;
  pppfStack_b8 = &local_88;
  local_b0 = &fStack_64;
  local_98 = &local_88;
  pfStack_90 = &fStack_64;
  uVar7 = FUN_00eb2720();
  FUN_00e9c44c(&local_a8,&local_c0,uVar7);
  fVar1 = local_50;
  local_a8 = &fStack_64;
  ppfStack_a0 = (float **)&local_4c;
  local_98 = &local_88;
  uVar7 = FUN_00eb2720();
  FUN_00e9c544(0,fVar1,&local_a8,uVar7);
LAB_00e9b678:
  lVar9 = local_58;
                    /* try { // try from 00e9b67c to 00e9b683 has its CatchHandler @ 00e9b71c */
  plVar8 = (long *)FUN_0068b3fc(0x20);
  puVar6 = PTR_DAT_019a2448;
  plVar8[2] = 0;
  plVar8[3] = lVar9;
  *plVar8 = (long)(puVar6 + 0x10);
  plVar8[1] = 0;
  plVar10 = *(long **)(param_1 + 0x2a);
  *(long *)(param_1 + 0x28) = lVar9;
  *(long **)(param_1 + 0x2a) = plVar8;
  if ((plVar10 != (long *)0x0) && (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar9 == 0)
     ) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    FUN_01910a4c(plVar10);
  }
  return;
}


// ==== 00e9b744  FUN_00e9b744  size=200

void FUN_00e9b744(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 param_7,undefined1 param_8,
                 byte param_9,undefined8 *param_10,undefined8 *param_11)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = *param_2;
  param_1[1] = *param_3;
  uVar4 = param_4[1];
  uVar3 = *param_4;
  uVar6 = param_4[3];
  uVar5 = param_4[2];
  uVar1 = param_4[4];
  *(undefined1 *)(param_1 + 7) = param_8;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[3] = uVar4;
  param_1[2] = uVar3;
  param_1[5] = uVar6;
  param_1[4] = uVar5;
  param_1[6] = uVar1;
  param_1[10] = *param_5;
  uVar2 = NEON_ucvtf(*(undefined4 *)param_5);
  *(undefined4 *)(param_1 + 0xb) = uVar2;
  uVar2 = NEON_ucvtf(*(undefined4 *)((long)param_5 + 4));
  *(undefined4 *)((long)param_1 + 0x5c) = uVar2;
  uVar1 = *param_6;
  param_1[0xd] = param_6[1];
  param_1[0xc] = uVar1;
  uVar1 = param_6[2];
  param_1[0xf] = param_6[3];
  param_1[0xe] = uVar1;
  uVar1 = param_6[4];
  param_1[0x11] = param_6[5];
  param_1[0x10] = uVar1;
  uVar3 = param_6[7];
  uVar1 = param_6[6];
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x13] = uVar3;
  param_1[0x12] = uVar1;
                    /* try { // try from 00e9b7c0 to 00e9b7cb has its CatchHandler @ 00e9b80c */
  FUN_01911874(param_1 + 0x16,param_7);
  param_1[0x19] = *param_10;
  uVar4 = param_11[4];
  uVar3 = param_11[7];
  uVar1 = param_11[6];
  uVar8 = param_11[1];
  uVar7 = *param_11;
  uVar6 = param_11[3];
  uVar5 = param_11[2];
  param_1[0x1f] = param_11[5];
  param_1[0x1e] = uVar4;
  param_1[0x21] = uVar3;
  param_1[0x20] = uVar1;
  param_1[0x1b] = uVar8;
  param_1[0x1a] = uVar7;
  param_1[0x1d] = uVar6;
  param_1[0x1c] = uVar5;
                    /* try { // try from 00e9b7e8 to 00e9b7ff has its CatchHandler @ 00e9b814 */
  FUN_00e9aeac(param_1);
  if ((param_9 & 1) != 0) {
    FUN_00e9b468(param_1);
  }
  return;
}


// ==== 00e9ba24  FUN_00e9ba24  size=332

void FUN_00e9ba24(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *extraout_x8;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  
  switch(*(undefined1 *)(param_2 + 7)) {
  case 0:
    uVar6 = param_2[1];
    uVar5 = *param_2;
    uVar13 = *param_3;
    uVar12 = param_3[3];
    uVar11 = *(undefined4 *)(param_3 + 1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    puVar1 = (undefined8 *)FUN_0068b3fc(0x30);
    puVar3 = puVar1 + 6;
    puVar1[2] = uVar13;
    puVar1[3] = uVar12;
    *(undefined4 *)(puVar1 + 4) = uVar11;
    puVar1[1] = uVar6;
    *puVar1 = uVar5;
    *(undefined4 *)((long)puVar1 + 0x24) = 0;
    puVar1[5] = 0;
    goto LAB_00e9bb38;
  case 1:
    uStack_38 = param_3[1];
    local_40 = *param_3;
    uVar11 = *(undefined4 *)param_2;
    uVar13 = param_2[1];
    uVar6 = param_3[4];
    uVar5 = param_3[3];
    break;
  case 2:
    uStack_38 = param_3[1];
    local_40 = *param_3;
    uVar11 = *(undefined4 *)param_2;
    uVar13 = param_2[1];
    uVar6 = param_3[3];
    uVar5 = param_3[2];
    break;
  case 3:
    uVar8 = param_2[1];
    uVar7 = *param_2;
    uVar13 = param_3[1];
    uVar5 = *param_3;
    uVar12 = param_3[3];
    uVar6 = param_3[2];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    puVar1 = (undefined8 *)FUN_0068b3fc(0x30);
    puVar3 = puVar1 + 6;
    puVar1[1] = uVar8;
    *puVar1 = uVar7;
    puVar1[3] = uVar13;
    puVar1[2] = uVar5;
    puVar1[5] = uVar12;
    puVar1[4] = uVar6;
    goto LAB_00e9bb38;
  default:
    auVar14 = FUN_00e9d870(0,"Fatal error","Unknown distortion model {}",0x1b);
    puVar3 = auVar14._8_8_;
    lVar2 = auVar14._0_8_;
    uVar5 = *(undefined8 *)(lVar2 + 0x68);
    uVar13 = *(undefined8 *)(lVar2 + 0x78);
    fVar10 = *(float *)(puVar3 + 1);
    fVar4 = (float)*puVar3;
    uVar6 = *(undefined8 *)(lVar2 + 0x88);
    uVar12 = *(undefined8 *)(lVar2 + 0x98);
    fVar9 = (float)*(undefined8 *)((long)puVar3 + 4);
    *extraout_x8 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0x90) >> 0x20) +
                            (float)((ulong)*(undefined8 *)(lVar2 + 0x60) >> 0x20) * fVar4 +
                            (float)((ulong)*(undefined8 *)(lVar2 + 0x70) >> 0x20) * fVar9 +
                            (float)((ulong)*(undefined8 *)(lVar2 + 0x80) >> 0x20) * fVar10,
                            (float)*(undefined8 *)(lVar2 + 0x90) +
                            (float)*(undefined8 *)(lVar2 + 0x60) * fVar4 +
                            (float)*(undefined8 *)(lVar2 + 0x70) * fVar9 +
                            (float)*(undefined8 *)(lVar2 + 0x80) * fVar10);
    *(float *)(extraout_x8 + 1) =
         (float)uVar12 + (float)uVar5 * fVar4 + (float)uVar13 * fVar9 + (float)uVar6 * fVar10;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined8 *)FUN_0068b3fc(0x2c);
  puVar3 = (undefined8 *)((long)puVar1 + 0x2c);
  *(undefined4 *)puVar1 = uVar11;
  *(undefined8 *)((long)puVar1 + 4) = uVar13;
  *(undefined8 *)((long)puVar1 + 0x14) = uStack_38;
  *(undefined8 *)((long)puVar1 + 0xc) = local_40;
  *(undefined8 *)((long)puVar1 + 0x24) = uVar6;
  *(undefined8 *)((long)puVar1 + 0x1c) = uVar5;
LAB_00e9bb38:
  param_1[1] = (long)puVar3;
  param_1[2] = (long)puVar3;
  *param_1 = (long)puVar1;
  return;
}


// ==== 00e9bda0  FUN_00e9bda0  size=100

void FUN_00e9bda0(float *param_1,long param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *param_3 - *(float *)(param_2 + 0x90);
  fVar2 = param_3[1] - *(float *)(param_2 + 0x94);
  fVar4 = param_3[2] - *(float *)(param_2 + 0x98);
  fVar5 = *(float *)(param_2 + 0x74);
  fVar3 = *(float *)(param_2 + 0x78);
  fVar6 = *(float *)(param_2 + 0x70);
  *param_1 = fVar1 + *(float *)(param_2 + 0x60) *
                     (fVar2 + *(float *)(param_2 + 100) * fVar4 * *(float *)(param_2 + 0x68));
  param_1[1] = fVar1 + fVar6 * (fVar2 + fVar5 * fVar4 * fVar3);
  param_1[2] = fVar1 + *(float *)(param_2 + 0x80) *
                       (fVar2 + *(float *)(param_2 + 0x84) * fVar4 * *(float *)(param_2 + 0x88));
  return;
}


