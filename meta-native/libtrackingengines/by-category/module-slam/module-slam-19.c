// module-slam part 19 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0076661c  FUN_0076661c  [none]
//   00766b94  FUN_00766b94  [none]
//   00766d6c  FUN_00766d6c  [none]
//   007670cc  FUN_007670cc  [none]
//   00767230  FUN_00767230  [none]
//   00769c00  FUN_00769c00  [none]
//   0076c038  FUN_0076c038  [none]
//   0076c930  FUN_0076c930  [none]
//   0076c9e8  FUN_0076c9e8  [none]
//   0076ca90  FUN_0076ca90  [none]
//   0076cdac  FUN_0076cdac  [none]
//   0076cee0  FUN_0076cee0  [none]
//   0076cf98  FUN_0076cf98  [none]
//   0076d120  FUN_0076d120  [none]
//   0076d35c  FUN_0076d35c  [none]
//   0076d52c  FUN_0076d52c  [none]
//   0076d5e8  FUN_0076d5e8  [none]
//   0076d70c  FUN_0076d70c  [none]
//   0076d7c4  FUN_0076d7c4  [none]
//   0076f1c8  FUN_0076f1c8  [none]
//   0076f210  FUN_0076f210  [none]
//   0076f21c  FUN_0076f21c  [none]
//   0076fef4  FUN_0076fef4  [none]
//   007708a0  FUN_007708a0  [none]
//   0077202c  FUN_0077202c  [none]
//   00772c04  FUN_00772c04  [none]
//   00774920  FUN_00774920  [none]
//   0077601c  FUN_0077601c  [none]
//   00776c8c  FUN_00776c8c  [none]
//   00778cbc  FUN_00778cbc  [none]
//   00779890  FUN_00779890  [none]
//   00779fe8  FUN_00779fe8  [none]
//   0077ad00  FUN_0077ad00  [none]
//   0077eae8  FUN_0077eae8  [none]
//   00785db8  FUN_00785db8  [none]
//   00785f08  FUN_00785f08  [none]
//   00785fbc  FUN_00785fbc  [none]
//   00786194  FUN_00786194  [none]
//   00786410  FUN_00786410  [none]
//   0078669c  FUN_0078669c  [none]
//   0078771c  FUN_0078771c  [none]
//   007877b8  FUN_007877b8  [none]
//   007878ac  FUN_007878ac  [none]
//   007879f4  FUN_007879f4  [none]
//   00787b38  FUN_00787b38  [none]
//   00787b6c  FUN_00787b6c  [none]
//   00787bb8  FUN_00787bb8  [none]
//   00787f14  FUN_00787f14  [none]
//   00788458  FUN_00788458  [none]
//   0078850c  FUN_0078850c  [none]
//   00788528  FUN_00788528  [none]
//   0078855c  FUN_0078855c  [none]
//   007885ac  FUN_007885ac  [none]
//   007885f8  FUN_007885f8  [none]
//   00788a9c  FUN_00788a9c  [none]
//   007892ac  FUN_007892ac  [none]
//   007892c8  FUN_007892c8  [none]
//   00789354  FUN_00789354  [none]
//   0078935c  FUN_0078935c  [none]
//   00789364  FUN_00789364  [none]
//   00789468  FUN_00789468  [none]
//   007894ac  FUN_007894ac  [none]
//   007897b0  FUN_007897b0  [none]
//   007899d0  FUN_007899d0  [none]
//   0078a0dc  FUN_0078a0dc  [none]
//   0078a688  FUN_0078a688  [none]
//   0078b40c  FUN_0078b40c  [none]
//   0078b504  FUN_0078b504  [none]
//   0078b794  FUN_0078b794  [none]
//   0078b818  FUN_0078b818  [none]
//   0078ba64  FUN_0078ba64  [none]
//   0078ba7c  FUN_0078ba7c  [none]

// ==== 0076661c  FUN_0076661c  size=1400

void FUN_0076661c(byte *param_1,byte *param_2,undefined8 param_3)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  byte bVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte bVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte bVar13;
  long lVar14;
  long lVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  
LAB_0076663c:
  pbVar16 = param_2 + -1;
  pbVar18 = param_2 + -2;
  pbVar17 = param_1;
LAB_00766648:
  do {
    param_1 = pbVar17;
    uVar7 = (long)param_2 - (long)param_1;
    switch(uVar7) {
    case 0:
    case 1:
      goto switchD_00766920_caseD_0;
    case 2:
      bVar10 = *param_1;
      if (bVar10 <= param_2[-1]) {
        return;
      }
      *param_1 = param_2[-1];
      param_2[-1] = bVar10;
      return;
    case 3:
      bVar10 = param_1[1];
      bVar13 = *param_1;
      bVar1 = param_2[-1];
      if (bVar13 <= bVar10) {
        if (bVar10 <= bVar1) {
          return;
        }
        param_1[1] = bVar1;
        param_2[-1] = bVar10;
        bVar10 = *param_1;
        if (bVar10 <= param_1[1]) {
          return;
        }
        *param_1 = param_1[1];
        param_1[1] = bVar10;
        return;
      }
      if (bVar1 < bVar10) {
        *param_1 = bVar1;
        param_2[-1] = bVar13;
        return;
      }
      *param_1 = bVar10;
      param_1[1] = bVar13;
      if (bVar13 <= param_2[-1]) {
        return;
      }
      param_1[1] = param_2[-1];
      param_2[-1] = bVar13;
      return;
    case 4:
      bVar10 = param_1[1];
      bVar13 = *param_1;
      bVar1 = param_1[2];
      bVar6 = bVar1;
      if (bVar10 < bVar13) {
        if (bVar1 < bVar10) {
          *param_1 = bVar1;
        }
        else {
          *param_1 = bVar10;
          param_1[1] = bVar13;
          if (bVar13 <= bVar1) goto LAB_00766a98;
          param_1[1] = bVar1;
        }
        param_1[2] = bVar13;
        bVar6 = bVar13;
      }
      else if (bVar1 < bVar10) {
        param_1[1] = bVar1;
        param_1[2] = bVar10;
        bVar6 = bVar10;
        if (bVar1 < bVar13) {
          *param_1 = bVar1;
          param_1[1] = bVar13;
        }
      }
LAB_00766a98:
      if (bVar6 <= param_2[-1]) {
        return;
      }
      param_1[2] = param_2[-1];
      param_2[-1] = bVar6;
      bVar10 = param_1[2];
      bVar13 = param_1[1];
      if (bVar13 <= bVar10) {
        return;
      }
      bVar1 = *param_1;
      param_1[1] = bVar10;
      param_1[2] = bVar13;
      if (bVar1 <= bVar10) {
        return;
      }
      *param_1 = bVar10;
      param_1[1] = bVar1;
      return;
    case 5:
      FUN_00766b94(param_1,param_1 + 1,param_1 + 2,param_1 + 3,pbVar16,param_3);
      return;
    default:
      if ((long)uVar7 < 0x1f) {
        bVar10 = param_1[1];
        bVar13 = *param_1;
        bVar1 = param_1[2];
        bVar6 = bVar1;
        if (bVar10 < bVar13) {
          if (bVar1 < bVar10) {
            *param_1 = bVar1;
          }
          else {
            *param_1 = bVar10;
            param_1[1] = bVar13;
            if (bVar13 <= bVar1) goto LAB_00766b00;
            param_1[1] = bVar1;
          }
          param_1[2] = bVar13;
          bVar6 = bVar13;
        }
        else if (bVar1 < bVar10) {
          param_1[1] = bVar1;
          param_1[2] = bVar10;
          bVar6 = bVar10;
          if (bVar1 < bVar13) {
            *param_1 = bVar1;
            param_1[1] = bVar13;
          }
        }
LAB_00766b00:
        pbVar17 = param_1 + 3;
        if (pbVar17 == param_2) {
          return;
        }
        lVar14 = 0;
        bVar10 = *pbVar17;
        pbVar16 = pbVar17;
        lVar2 = lVar14;
        if (bVar6 <= bVar10) goto LAB_00766b70;
        goto LAB_00766b3c;
      }
      pbVar17 = param_1 + (uVar7 >> 1);
      pbVar9 = pbVar18;
      pbVar12 = pbVar17;
      if ((long)uVar7 < 1000) {
        bVar10 = *pbVar17;
        bVar13 = *param_1;
        if (bVar10 < bVar13) {
          if (*pbVar16 < bVar10) {
            *param_1 = *pbVar16;
            *pbVar16 = bVar13;
          }
          else {
            *param_1 = bVar10;
            *pbVar17 = bVar13;
            if (*pbVar16 < bVar13) {
              *pbVar17 = *pbVar16;
              *pbVar16 = bVar13;
LAB_0076672c:
              iVar4 = 2;
              iVar3 = 2;
              bVar10 = *param_1;
              bVar13 = *pbVar17;
              if (bVar13 <= bVar10) goto LAB_0076675c;
              goto LAB_0076669c;
            }
          }
        }
        else {
          if (bVar10 <= *pbVar16) {
            iVar4 = 0;
            iVar3 = 0;
            bVar10 = *param_1;
            bVar13 = *pbVar17;
            if (bVar13 <= bVar10) goto LAB_0076675c;
            goto LAB_0076669c;
          }
          *pbVar17 = *pbVar16;
          *pbVar16 = bVar10;
          bVar10 = *param_1;
          if (*pbVar17 < bVar10) {
            *param_1 = *pbVar17;
            *pbVar17 = bVar10;
            goto LAB_0076672c;
          }
        }
        iVar4 = 1;
        iVar3 = 1;
        bVar10 = *param_1;
        bVar13 = *pbVar17;
        if (bVar13 <= bVar10) goto LAB_0076675c;
LAB_0076669c:
        pbVar9 = param_1 + 1;
        pbVar8 = pbVar16;
        if (pbVar9 < pbVar16) goto LAB_007667a0;
        goto LAB_007666ac;
      }
      iVar3 = FUN_00766b94(param_1,param_1 + (uVar7 >> 2),pbVar17,pbVar17 + (uVar7 >> 2),pbVar16,
                           param_3);
      bVar10 = *param_1;
      bVar13 = *pbVar17;
      iVar4 = iVar3;
      if (bVar10 < bVar13) goto LAB_0076669c;
LAB_0076675c:
      while (pbVar8 = pbVar9, param_1 != pbVar8) {
        pbVar9 = pbVar8 + -1;
        if (*pbVar8 < bVar13) goto code_r0x00766770;
      }
      pbVar9 = param_1 + 1;
      if (*pbVar16 <= bVar10) {
        if (pbVar9 == pbVar16) {
          return;
        }
        pbVar9 = param_1 + 2;
        while (bVar13 = pbVar9[-1], bVar13 <= bVar10) {
          pbVar9 = pbVar9 + 1;
          if (param_2 == pbVar9) {
            return;
          }
        }
        pbVar9[-1] = *pbVar16;
        *pbVar16 = bVar13;
      }
      pbVar12 = pbVar16;
      if (pbVar9 == pbVar16) {
        return;
      }
      while( true ) {
        do {
          pbVar17 = pbVar9;
          pbVar9 = pbVar17 + 1;
          bVar10 = *pbVar17;
        } while (bVar10 <= *param_1);
        do {
          pbVar12 = pbVar12 + -1;
        } while (*param_1 < *pbVar12);
        if (pbVar12 <= pbVar17) break;
        *pbVar17 = *pbVar12;
        *pbVar12 = bVar10;
      }
    }
  } while( true );
LAB_00766b3c:
  lVar15 = lVar2;
  param_1[lVar15 + 3] = bVar6;
  pbVar16 = param_1;
  if (lVar15 != -2) goto code_r0x00766b4c;
  goto LAB_00766b6c;
code_r0x00766b4c:
  bVar6 = param_1[lVar15 + 1];
  lVar2 = lVar15 + -1;
  if (bVar6 <= bVar10) {
    pbVar16 = param_1 + lVar15 + 2;
LAB_00766b6c:
    *pbVar16 = bVar10;
    pbVar16 = pbVar17;
LAB_00766b70:
    do {
      pbVar17 = pbVar16 + 1;
      if (pbVar17 == param_2) {
        return;
      }
      bVar6 = *pbVar16;
      lVar14 = lVar14 + 1;
      bVar10 = *pbVar17;
      pbVar16 = pbVar17;
      lVar2 = lVar14;
    } while (bVar6 <= bVar10);
  }
  goto LAB_00766b3c;
code_r0x00766770:
  *param_1 = *pbVar8;
  *pbVar8 = bVar10;
  iVar4 = iVar3 + 1;
  pbVar9 = param_1 + 1;
  if (pbVar9 < pbVar8) {
LAB_007667a0:
    while( true ) {
      pbVar17 = pbVar12;
      pbVar11 = pbVar9 + -1;
      do {
        pbVar9 = pbVar11;
        pbVar11 = pbVar9 + 1;
        bVar10 = *pbVar11;
      } while (bVar10 < *pbVar17);
      pbVar9 = pbVar9 + 2;
      do {
        pbVar8 = pbVar8 + -1;
      } while (*pbVar17 <= *pbVar8);
      if (pbVar8 < pbVar11) break;
      *pbVar11 = *pbVar8;
      *pbVar8 = bVar10;
      iVar4 = iVar4 + 1;
      pbVar12 = pbVar8;
      if (pbVar17 != pbVar11) {
        pbVar12 = pbVar17;
      }
    }
    if (pbVar11 == pbVar17) goto LAB_007667f4;
  }
  else {
LAB_007666ac:
    pbVar11 = param_1 + 1;
    if (pbVar11 == pbVar17) goto LAB_007667f4;
  }
  bVar10 = *pbVar11;
  if (*pbVar17 < bVar10) {
    iVar4 = iVar4 + 1;
    *pbVar11 = *pbVar17;
    *pbVar17 = bVar10;
  }
LAB_007667f4:
  if (iVar4 == 0) {
    uVar7 = FUN_00766d6c(param_1,pbVar11,param_3);
    uVar5 = FUN_00766d6c(pbVar11 + 1,param_2,param_3);
    if ((uVar5 & 1) != 0) goto LAB_00766900;
    pbVar17 = pbVar11 + 1;
    if ((uVar7 & 1) != 0) goto LAB_00766648;
  }
  if ((long)param_2 - (long)pbVar11 <= (long)pbVar11 - (long)param_1) {
    FUN_0076661c(pbVar11 + 1,param_2,param_3);
    param_2 = pbVar11;
    goto LAB_0076663c;
  }
  FUN_0076661c(param_1,pbVar11,param_3);
  pbVar17 = pbVar11 + 1;
  goto LAB_00766648;
LAB_00766900:
  param_2 = pbVar11;
  if ((uVar7 & 1) != 0) {
switchD_00766920_caseD_0:
    return;
  }
  goto LAB_0076663c;
}


// ==== 00766b94  FUN_00766b94  size=472

int FUN_00766b94(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  bVar3 = *param_2;
  bVar5 = *param_1;
  bVar2 = *param_3;
  if (bVar3 < bVar5) {
    if (bVar2 < bVar3) {
      *param_1 = bVar2;
      *param_3 = bVar5;
      iVar1 = 1;
    }
    else {
      *param_1 = bVar3;
      *param_2 = bVar5;
      bVar2 = *param_3;
      if (bVar5 <= bVar2) {
        iVar1 = 1;
        bVar4 = *param_4;
        if (bVar4 < bVar2) goto LAB_00766c70;
        goto LAB_00766cc4;
      }
      iVar1 = 2;
      *param_2 = bVar2;
      *param_3 = bVar5;
    }
    bVar4 = *param_4;
    bVar2 = bVar5;
    if (bVar4 < bVar5) goto LAB_00766c70;
  }
  else if (bVar2 < bVar3) {
    *param_2 = bVar2;
    *param_3 = bVar3;
    bVar5 = *param_1;
    if (*param_2 < bVar5) {
      *param_1 = *param_2;
      *param_2 = bVar5;
      iVar1 = 2;
      bVar4 = *param_4;
      bVar2 = *param_3;
      if (bVar4 < *param_3) {
LAB_00766c70:
        *param_3 = bVar4;
        *param_4 = bVar2;
        bVar3 = *param_2;
        if (*param_3 < bVar3) {
          *param_2 = *param_3;
          *param_3 = bVar3;
          bVar3 = *param_1;
          if (*param_2 < bVar3) {
            iVar1 = iVar1 + 3;
            *param_1 = *param_2;
            *param_2 = bVar3;
            bVar3 = *param_5;
            bVar5 = *param_4;
            if (bVar5 <= bVar3) {
              return iVar1;
            }
          }
          else {
            iVar1 = iVar1 + 2;
            bVar3 = *param_5;
            bVar5 = *param_4;
            if (bVar5 <= bVar3) {
              return iVar1;
            }
          }
          goto LAB_00766cd4;
        }
        iVar1 = iVar1 + 1;
      }
    }
    else {
      iVar1 = 1;
      bVar4 = *param_4;
      bVar2 = bVar3;
      if (bVar4 < bVar3) goto LAB_00766c70;
    }
  }
  else {
    iVar1 = 0;
    bVar4 = *param_4;
    if (bVar4 < bVar2) goto LAB_00766c70;
  }
LAB_00766cc4:
  bVar3 = *param_5;
  bVar5 = *param_4;
  if (bVar5 <= bVar3) {
    return iVar1;
  }
LAB_00766cd4:
  *param_4 = bVar3;
  *param_5 = bVar5;
  bVar3 = *param_3;
  if (bVar3 <= *param_4) {
    return iVar1 + 1;
  }
  *param_3 = *param_4;
  *param_4 = bVar3;
  bVar3 = *param_2;
  if (*param_3 < bVar3) {
    *param_2 = *param_3;
    *param_3 = bVar3;
    bVar3 = *param_1;
    if (*param_2 < bVar3) {
      *param_1 = *param_2;
      *param_2 = bVar3;
      return iVar1 + 4;
    }
    return iVar1 + 3;
  }
  return iVar1 + 2;
}


// ==== 00766d6c  FUN_00766d6c  size=864

bool FUN_00766d6c(byte *param_1,byte *param_2,undefined8 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  byte bVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  
  switch((long)param_2 - (long)param_1) {
  case 0:
  case 1:
    return true;
  case 2:
    bVar1 = *param_1;
    if (param_2[-1] < bVar1) {
      *param_1 = param_2[-1];
      param_2[-1] = bVar1;
      return true;
    }
    break;
  case 3:
    bVar1 = param_1[1];
    bVar2 = *param_1;
    bVar3 = param_2[-1];
    if (bVar1 < bVar2) {
      if (bVar3 < bVar1) {
        *param_1 = bVar3;
      }
      else {
        *param_1 = bVar1;
        param_1[1] = bVar2;
        if (bVar2 <= param_2[-1]) {
          return true;
        }
        param_1[1] = param_2[-1];
      }
      param_2[-1] = bVar2;
      return true;
    }
    if (bVar3 < bVar1) {
      param_1[1] = bVar3;
      param_2[-1] = bVar1;
      bVar1 = *param_1;
      if (param_1[1] < bVar1) {
        *param_1 = param_1[1];
        param_1[1] = bVar1;
        return true;
      }
    }
    break;
  case 4:
    bVar1 = param_1[1];
    bVar2 = *param_1;
    bVar3 = param_1[2];
    bVar5 = bVar3;
    if (bVar1 < bVar2) {
      if (bVar3 < bVar1) {
        *param_1 = bVar3;
      }
      else {
        *param_1 = bVar1;
        param_1[1] = bVar2;
        if (bVar2 <= bVar3) {
          bVar7 = param_2[-1];
          if (bVar3 <= bVar7) {
            return true;
          }
          goto LAB_00767040;
        }
        param_1[1] = bVar3;
      }
      param_1[2] = bVar2;
      bVar7 = param_2[-1];
      bVar5 = bVar2;
      if (bVar2 <= bVar7) {
        return true;
      }
    }
    else {
      if (bVar3 < bVar1) {
        param_1[1] = bVar3;
        param_1[2] = bVar1;
        bVar5 = bVar1;
        if (bVar3 < bVar2) {
          *param_1 = bVar3;
          param_1[1] = bVar2;
          bVar7 = param_2[-1];
          if (bVar1 <= bVar7) {
            return true;
          }
          goto LAB_00767040;
        }
      }
      bVar7 = param_2[-1];
      if (bVar5 <= bVar7) {
        return true;
      }
    }
LAB_00767040:
    param_1[2] = bVar7;
    param_2[-1] = bVar5;
    bVar1 = param_1[2];
    bVar2 = param_1[1];
    if (bVar1 < bVar2) {
      bVar3 = *param_1;
      param_1[1] = bVar1;
      param_1[2] = bVar2;
      if (bVar1 < bVar3) {
        *param_1 = bVar1;
        param_1[1] = bVar3;
        return true;
      }
    }
    break;
  case 5:
    FUN_00766b94(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1,param_3);
    return true;
  default:
    bVar1 = param_1[1];
    bVar2 = *param_1;
    bVar3 = param_1[2];
    bVar5 = bVar3;
    if (bVar1 < bVar2) {
      if (bVar3 < bVar1) {
        *param_1 = bVar3;
      }
      else {
        *param_1 = bVar1;
        param_1[1] = bVar2;
        if (bVar2 <= bVar3) goto joined_r0x007670b0;
        param_1[1] = bVar3;
      }
      param_1[2] = bVar2;
      bVar5 = bVar2;
    }
    else if (bVar3 < bVar1) {
      param_1[1] = bVar3;
      param_1[2] = bVar1;
      bVar5 = bVar1;
      if (bVar3 < bVar2) {
        *param_1 = bVar3;
        param_1[1] = bVar2;
      }
    }
joined_r0x007670b0:
    if (param_1 + 3 == param_2) {
      return true;
    }
    pbVar8 = param_1 + 3;
    lVar9 = 0;
    iVar10 = 0;
    bVar1 = *pbVar8;
    pbVar6 = pbVar8;
    lVar4 = lVar9;
    if (bVar5 <= bVar1) goto LAB_00767010;
LAB_00766fd0:
    lVar11 = lVar4;
    param_1[lVar11 + 3] = bVar5;
    pbVar6 = param_1;
    if (lVar11 != -2) goto code_r0x00766fe0;
    goto LAB_00767000;
  }
  return true;
code_r0x00766fe0:
  bVar5 = param_1[lVar11 + 1];
  lVar4 = lVar11 + -1;
  if (bVar5 <= bVar1) {
    pbVar6 = param_1 + lVar11 + 2;
LAB_00767000:
    iVar10 = iVar10 + 1;
    *pbVar6 = bVar1;
    pbVar6 = pbVar8;
    if (iVar10 == 8) {
      return pbVar8 + 1 == param_2;
    }
LAB_00767010:
    do {
      pbVar8 = pbVar6 + 1;
      if (pbVar8 == param_2) {
        return true;
      }
      bVar5 = *pbVar6;
      lVar9 = lVar9 + 1;
      bVar1 = *pbVar8;
      pbVar6 = pbVar8;
      lVar4 = lVar9;
    } while (bVar5 <= bVar1);
  }
  goto LAB_00766fd0;
}


// ==== 007670cc  FUN_007670cc  size=356

void FUN_007670cc(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  size_t *psVar9;
  size_t *psVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  
  uVar12 = *(ulong *)(param_1 + 0x30);
  uVar11 = param_3 - param_2;
  uVar13 = (long)uVar11 >> 4;
  uVar1 = uVar13;
  if (uVar12 <= uVar13) {
    uVar1 = uVar12;
  }
  if (uVar1 == 0) {
    uVar3 = uVar12;
    uVar5 = uVar12;
    if (uVar12 == 0) goto LAB_007671a4;
  }
  else {
    lVar14 = -uVar1;
    psVar9 = (size_t *)(param_2 + 8);
    psVar10 = (size_t *)(param_1 + 8);
    do {
      *psVar10 = *psVar9;
      memcpy(psVar10 + -1,psVar9 + -1,*psVar9);
      bVar2 = lVar14 != -1;
      lVar14 = lVar14 + 1;
      *psVar9 = 0;
      psVar9 = psVar9 + 2;
      psVar10 = psVar10 + 2;
    } while (bVar2);
    uVar3 = *(ulong *)(param_1 + 0x30);
    uVar5 = uVar3 - uVar1;
    if (uVar3 < uVar1 || uVar3 - uVar1 == 0) goto LAB_007671a4;
  }
  uVar4 = uVar1;
  if (1 < uVar5) {
    uVar7 = uVar5 & 0xfffffffffffffffe;
    uVar4 = uVar1 + uVar7;
    puVar6 = (undefined8 *)(param_1 + uVar1 * 0x10 + 0x18);
    uVar8 = uVar7;
    do {
      puVar6[-2] = 0;
      *puVar6 = 0;
      uVar8 = uVar8 - 2;
      puVar6 = puVar6 + 4;
    } while (uVar8 != 0);
    if (uVar5 == uVar7) goto LAB_007671a4;
  }
  puVar6 = (undefined8 *)(param_1 + uVar4 * 0x10 + 8);
  do {
    uVar4 = uVar4 + 1;
    *puVar6 = 0;
    puVar6 = puVar6 + 2;
  } while (uVar4 < uVar3);
LAB_007671a4:
  *(ulong *)(param_1 + 0x30) = uVar13;
  if (uVar12 < uVar13) {
    uVar12 = uVar11;
    if ((long)uVar11 < 0) {
      uVar12 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar12) {
      uVar12 = 1;
    }
    uVar13 = param_2 - param_3;
    if (param_2 - param_3 <= (long)uVar11) {
      uVar13 = uVar11;
    }
    lVar14 = uVar12 * (uVar13 >> 4) - uVar1;
    psVar9 = (size_t *)(param_1 + uVar1 * 0x10 + 8);
    psVar10 = (size_t *)(param_2 + uVar1 * 0x10 + 8);
    do {
      *psVar9 = 0;
      *psVar9 = *psVar10;
      memcpy(psVar9 + -1,psVar10 + -1,*psVar10);
      lVar14 = lVar14 + -1;
      *psVar10 = 0;
      psVar9 = psVar9 + 2;
      psVar10 = psVar10 + 2;
    } while (lVar14 != 0);
  }
  return;
}


// ==== 00767230  FUN_00767230  size=188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00767230(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  ulong local_80 [3];
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 00767278 to 007672cb has its CatchHandler @ 007672cc */
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  local_80[1] = 0;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_80[0] = param_5 & 0xffffffff;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,1,local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 00767278 with catch @ 007672cc */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00769c00  FUN_00769c00  size=368

byte FUN_00769c00(long param_1,byte *param_2,byte param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  code *pcVar6;
  byte local_64 [4];
  long local_60 [4];
  long *local_40;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  lVar5 = *(long *)(param_1 + 0x58);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  plVar4 = *(long **)(lVar5 + 0x100);
  if (plVar4 == (long *)0x0) {
    local_40 = (long *)0x0;
LAB_00769c58:
    if ((PTR_PTR_01998db0[0x10] & 0xf) != 0) {
                    /* try { // try from 00769c70 to 00769c83 has its CatchHandler @ 00769d74 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01998db0,*(undefined8 *)(PTR_PTR_01998db0 + 8),
                         "Gatekeeper querying not available",0x21);
    }
  }
  else {
    if ((long *)(lVar5 + 0xe0) == plVar4) {
      local_40 = local_60;
      (**(code **)(*plVar4 + 0x18))(plVar4,local_60);
    }
    else {
      local_40 = (long *)(**(code **)(*plVar4 + 0x10))();
    }
    if (local_40 == (long *)0x0) goto LAB_00769c58;
    local_64[0] = param_3 & 1;
                    /* try { // try from 00769cb8 to 00769cc3 has its CatchHandler @ 00769d78 */
    param_3 = (**(code **)(*local_40 + 0x30))(local_40,param_2,local_64);
    if (2 < (*(uint *)(PTR_PTR_01998db0 + 0x10) & 0xf)) {
      uVar1 = *(ulong *)(param_2 + 8);
      pbVar2 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar2 = param_2 + 1;
        uVar1 = (ulong)(*param_2 >> 1);
      }
                    /* try { // try from 00769cf8 to 00769d17 has its CatchHandler @ 00769d70 */
      FUN_006a0e74(PTR_PTR_01998db0,3,"GK check: \'{}\': {}",0x12,pbVar2,uVar1,param_3 & 1);
    }
  }
  if (local_60 == local_40) {
    pcVar6 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_00769d44;
    pcVar6 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar6)();
LAB_00769d44:
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3 & 1;
}


// ==== 0076c038  FUN_0076c038  size=72

long FUN_0076c038(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998e50) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998e50),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0076c930  FUN_0076c930  size=72

long FUN_0076c930(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998e60) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998e60),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0076c9e8  FUN_0076c9e8  size=72

long FUN_0076c9e8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998e70) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998e70),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0076ca90  FUN_0076ca90  size=72

long FUN_0076ca90(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998e80) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998e80),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0076cdac  FUN_0076cdac  size=72

long FUN_0076cdac(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998e90) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998e90),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0076cee0  FUN_0076cee0  size=72

long FUN_0076cee0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998ea0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998ea0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0076cf98  FUN_0076cf98  size=72

long FUN_0076cf98(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998eb0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998eb0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0076d120  FUN_0076d120  size=72

long FUN_0076d120(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998ec0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998ec0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0076d35c  FUN_0076d35c  size=72

long FUN_0076d35c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998ed0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998ed0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0076d52c  FUN_0076d52c  size=72

long FUN_0076d52c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998ee0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998ee0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0076d5e8  FUN_0076d5e8  size=72

long FUN_0076d5e8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998ef0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998ef0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0076d70c  FUN_0076d70c  size=72

long FUN_0076d70c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998f00) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998f00),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0076d7c4  FUN_0076d7c4  size=72

long FUN_0076d7c4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998f10) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN7reflect26SlamAnchorRuntimeIpc_01998f10),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0076f1c8  FUN_0076f1c8  size=72

long FUN_0076f1c8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN15visioninterface2v237InternalAnchorApiServerCapabilityImplC1EN3gsl8not_nullIPN8coretech26InsideOutTrackingInterfaceEEENS3_IPKNS4_16PlatformServicesEEEE3$_1"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN15visioninterface2v237InternalAnchorApiServerCapabilityImplC1EN3gsl8not_nullIPN8coretech26InsideOutTrackingInterfaceEEENS3_IPKNS4_16PlatformServicesEEEE3$_1"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0076f210  FUN_0076f210  size=12

undefined ** FUN_0076f210(void)

{
  return &PTR_PTR_019320f0;
}


// ==== 0076f21c  FUN_0076f21c  size=1644

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0076f21c(long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  undefined1 auVar10 [16];
  byte local_78;
  char local_77 [8];
  undefined4 local_6f;
  undefined1 local_6b;
  void *local_68;
  
  FUN_0076fef4();
  *param_1 = (long)(PTR_DAT_01998f50 + 0x10);
                    /* try { // try from 0076f254 to 0076f25b has its CatchHandler @ 0076fee0 */
  plVar7 = (long *)FUN_0068b3fc(0x50);
  puVar1 = PTR_DAT_01998f58;
  *(undefined4 *)(plVar7 + 2) = 0xa6c4c70a;
  plVar7[8] = 0;
  *plVar7 = (long)(puVar1 + 0x10);
  plVar7[1] = (long)"PostProcessingEvent";
  param_1[0x28] = (long)plVar7;
                    /* try { // try from 0076f28c to 0076f293 has its CatchHandler @ 0076fec4 */
  plVar8 = (long *)FUN_0068b3fc(0x20);
  puVar1 = PTR_DAT_01998f60;
  plVar8[2] = 0;
  plVar8[3] = (long)plVar7;
  *plVar8 = (long)(puVar1 + 0x10);
  plVar8[1] = 0;
  param_1[0x29] = (long)plVar8;
                    /* try { // try from 0076f2b0 to 0076f2b7 has its CatchHandler @ 0076feac */
  plVar7 = (long *)FUN_0068b3fc(0x50);
  puVar1 = PTR_DAT_01998f68;
  *(undefined4 *)(plVar7 + 2) = 0x5976691d;
  plVar7[8] = 0;
  *plVar7 = (long)(puVar1 + 0x10);
  plVar7[1] = (long)"AsyncDownloadEvent";
  param_1[0x2a] = (long)plVar7;
                    /* try { // try from 0076f2e8 to 0076f2ef has its CatchHandler @ 0076fe94 */
  plVar8 = (long *)FUN_0068b3fc(0x20);
  puVar1 = PTR_DAT_01998f70;
  plVar8[2] = 0;
  plVar8[3] = (long)plVar7;
  *plVar8 = (long)(puVar1 + 0x10);
  plVar8[1] = 0;
  param_1[0x2b] = (long)plVar8;
                    /* try { // try from 0076f308 to 0076f30f has its CatchHandler @ 0076fe8c */
  plVar7 = (long *)FUN_0068b3fc(0xd0);
  plVar7[2] = 0;
  puVar1 = PTR_DAT_01998f78;
  *plVar7 = (long)(PTR_DAT_01998f78 + 0x10);
  plVar7[1] = 0;
                    /* try { // try from 0076f32c to 0076f33f has its CatchHandler @ 0076fe74 */
  FUN_0077202c(plVar7 + 4,"notifyPostProcessingEventReceivedRPC",0);
  param_1[0x2c] = (long)(plVar7 + 4);
  param_1[0x2d] = (long)plVar7;
                    /* try { // try from 0076f344 to 0076f34b has its CatchHandler @ 0076fe6c */
  plVar7 = (long *)FUN_0068b3fc(0xd0);
  plVar7[1] = 0;
  plVar7[2] = 0;
  *plVar7 = (long)(puVar1 + 0x10);
                    /* try { // try from 0076f360 to 0076f373 has its CatchHandler @ 0076fe54 */
  FUN_0077202c(plVar7 + 4,"notifyAsyncDownloadEventCompletedRPC",0);
  param_1[0x2e] = (long)(plVar7 + 4);
  param_1[0x2f] = (long)plVar7;
                    /* try { // try from 0076f378 to 0076f37f has its CatchHandler @ 0076fe4c */
  plVar7 = (long *)FUN_0068b3fc(0xd0);
  plVar7[2] = 0;
  *plVar7 = (long)(PTR_DAT_01998f80 + 0x10);
  plVar7[1] = 0;
                    /* try { // try from 0076f39c to 0076f3af has its CatchHandler @ 0076fe34 */
  FUN_00772c04(plVar7 + 4,"placeOrGetNearbyAnchorRPC",0);
  param_1[0x30] = (long)(plVar7 + 4);
  param_1[0x31] = (long)plVar7;
                    /* try { // try from 0076f3b4 to 0076f3bb has its CatchHandler @ 0076fe2c */
  plVar7 = (long *)FUN_0068b3fc(0xd0);
  plVar7[2] = 0;
  *plVar7 = (long)(PTR_DAT_01998f88 + 0x10);
  plVar7[1] = 0;
                    /* try { // try from 0076f3d8 to 0076f3eb has its CatchHandler @ 0076fe14 */
  FUN_00773848(plVar7 + 4,"registerAnchorsRPC",0);
  param_1[0x32] = (long)(plVar7 + 4);
  param_1[0x33] = (long)plVar7;
                    /* try { // try from 0076f3f0 to 0076f3f7 has its CatchHandler @ 0076fe0c */
  plVar7 = (long *)FUN_0068b3fc(0xd0);
  plVar7[2] = 0;
  puVar1 = PTR_DAT_01998f90;
  *plVar7 = (long)(PTR_DAT_01998f90 + 0x10);
  plVar7[1] = 0;
                    /* try { // try from 0076f414 to 0076f427 has its CatchHandler @ 0076fdf4 */
  FUN_00774920(plVar7 + 4,"persistAnchorRPC",0);
  param_1[0x34] = (long)(plVar7 + 4);
  param_1[0x35] = (long)plVar7;
                    /* try { // try from 0076f42c to 0076f433 has its CatchHandler @ 0076fdec */
  plVar7 = (long *)FUN_0068b3fc(0xd0);
  plVar7[1] = 0;
  plVar7[2] = 0;
  *plVar7 = (long)(puVar1 + 0x10);
                    /* try { // try from 0076f448 to 0076f45b has its CatchHandler @ 0076fdd4 */
  FUN_00774920(plVar7 + 4,"isAnchorPersistentRPC",1);
  param_1[0x36] = (long)(plVar7 + 4);
  param_1[0x37] = (long)plVar7;
                    /* try { // try from 0076f460 to 0076f467 has its CatchHandler @ 0076fdcc */
  plVar7 = (long *)FUN_0068b3fc(0xd0);
  plVar7[2] = 0;
  *plVar7 = (long)(PTR_DAT_01998f98 + 0x10);
  plVar7[1] = 0;
                    /* try { // try from 0076f480 to 0076f48f has its CatchHandler @ 0076fdb4 */
  uVar6 = FUN_0077552c("listAllPersistentAnchorsRPC");
  plVar7[5] = (long)"listAllPersistentAnchorsRPC";
  puVar1 = PTR_DAT_01998fa0;
  *(undefined4 *)(plVar7 + 6) = 0xab83c61e;
  *(undefined4 *)((long)plVar7 + 0x34) = uVar6;
  *(undefined4 *)(plVar7 + 7) = 1;
  plVar7[4] = (long)(puVar1 + 0x10);
  plVar7[0xc] = 0;
  plVar7[0x12] = 0;
  plVar7[0x18] = 0;
  param_1[0x38] = (long)(plVar7 + 4);
  param_1[0x39] = (long)plVar7;
                    /* try { // try from 0076f4cc to 0076f4d3 has its CatchHandler @ 0076fbf0 */
  auVar10 = FUN_0068b3fc(0xd0);
  lVar9 = auVar10._0_8_;
                    /* try { // try from 0076f4d8 to 0076f4eb has its CatchHandler @ 0076fbe0 */
  FUN_0077601c(lVar9,auVar10._8_8_,"localizeAnchorRPC",PTR_DAT_01998fa8);
  param_1[0x3a] = lVar9 + 0x20;
  param_1[0x3b] = lVar9;
                    /* try { // try from 0076f4f4 to 0076f4fb has its CatchHandler @ 0076fba8 */
  plVar7 = (long *)FUN_0068b3fc(0xd0);
  plVar7[2] = 0;
  *plVar7 = (long)(PTR_DAT_01998fb0 + 0x10);
  plVar7[1] = 0;
                    /* try { // try from 0076f518 to 0076f52b has its CatchHandler @ 0076fb90 */
  FUN_00776c8c(plVar7 + 4,"exportAnchorsRPC",1);
  param_1[0x3c] = (long)(plVar7 + 4);
  param_1[0x3d] = (long)plVar7;
                    /* try { // try from 0076f530 to 0076f537 has its CatchHandler @ 0076fb58 */
  plVar7 = (long *)FUN_0068b3fc(0xd0);
  plVar7[2] = 0;
  *plVar7 = (long)(PTR_DAT_01998fb8 + 0x10);
  plVar7[1] = 0;
                    /* try { // try from 0076f550 to 0076f55f has its CatchHandler @ 0076fb40 */
  uVar6 = FUN_0077791c("importAnchorsRPC");
  plVar7[5] = (long)"importAnchorsRPC";
  puVar1 = PTR_DAT_01998fc0;
  *(undefined4 *)(plVar7 + 6) = 0x983336f3;
  *(undefined4 *)((long)plVar7 + 0x34) = uVar6;
  *(undefined4 *)(plVar7 + 7) = 1;
  plVar7[4] = (long)(puVar1 + 0x10);
  plVar7[0xc] = 0;
  plVar7[0x12] = 0;
  plVar7[0x18] = 0;
  param_1[0x3e] = (long)(plVar7 + 4);
  param_1[0x3f] = (long)plVar7;
                    /* try { // try from 0076f59c to 0076f5a3 has its CatchHandler @ 0076fb08 */
  plVar7 = (long *)FUN_0068b3fc(0xd0);
  plVar7[2] = 0;
  *plVar7 = (long)(PTR_DAT_01998fc8 + 0x10);
  plVar7[1] = 0;
                    /* try { // try from 0076f5c0 to 0076f5d3 has its CatchHandler @ 0076faf0 */
  FUN_00778cbc(plVar7 + 4,"readMapRPC",1);
  param_1[0x40] = (long)(plVar7 + 4);
  param_1[0x41] = (long)plVar7;
                    /* try { // try from 0076f5dc to 0076f5e3 has its CatchHandler @ 0076fab8 */
  plVar7 = (long *)FUN_0068b3fc(0xd0);
  plVar7[2] = 0;
  *plVar7 = (long)(PTR_DAT_01998fd0 + 0x10);
  plVar7[1] = 0;
                    /* try { // try from 0076f600 to 0076f613 has its CatchHandler @ 0076faa0 */
  FUN_00779890(plVar7 + 4,"writeMapRPC",1);
  param_1[0x42] = (long)(plVar7 + 4);
  param_1[0x43] = (long)plVar7;
                    /* try { // try from 0076f61c to 0076f623 has its CatchHandler @ 0076fa68 */
  plVar7 = (long *)FUN_0068b3fc(0xd0);
  plVar7[2] = 0;
  *plVar7 = (long)(PTR_DAT_01998fd8 + 0x10);
  plVar7[1] = 0;
                    /* try { // try from 0076f640 to 0076f653 has its CatchHandler @ 0076fa50 */
  FUN_00779fe8(plVar7 + 4,"getFeaturesQueryRPC",1);
  param_1[0x44] = (long)(plVar7 + 4);
  param_1[0x45] = (long)plVar7;
  puVar5 = PTR_DAT_01998fe0;
  plVar7 = param_1 + 0x46;
  puVar1 = PTR_DAT_01998fe0 + 0x40;
  lVar9 = *(long *)(PTR_PTR_01998fe8 + 8);
  uVar2 = *(undefined8 *)(PTR_PTR_01998fe8 + 0x10);
  param_1[0x5d] = (long)puVar1;
  param_1[0x46] = lVar9;
  *(undefined8 *)((long)plVar7 + *(long *)(lVar9 + -0x18)) = uVar2;
  param_1[0x47] = 0;
  lVar9 = (long)plVar7 + *(long *)(param_1[0x46] + -0x18);
                    /* try { // try from 0076f6a0 to 0076f6af has its CatchHandler @ 0076fa38 */
  FUN_018f68dc(lVar9,param_1 + 0x48);
  *(undefined8 *)(lVar9 + 0x88) = 0;
  *(undefined4 *)(lVar9 + 0x90) = 0xffffffff;
  *plVar7 = (long)(puVar5 + 0x18);
  param_1[0x5d] = (long)puVar1;
                    /* try { // try from 0076f6c8 to 0076f6cf has its CatchHandler @ 0076f9ec */
  FUN_018fa89c(param_1 + 0x48);
  puVar5 = PTR_DAT_01998ff0;
  plVar7 = param_1 + 0x70;
  puVar1 = PTR_DAT_01998ff0 + 0x40;
  lVar9 = *(long *)(PTR_PTR_01998ff8 + 8);
  uVar2 = *(undefined8 *)(PTR_PTR_01998ff8 + 0x10);
  param_1[0x86] = (long)puVar1;
  param_1[0x70] = lVar9;
  *(undefined8 *)((long)plVar7 + *(long *)(lVar9 + -0x18)) = uVar2;
  lVar9 = (long)plVar7 + *(long *)(param_1[0x70] + -0x18);
                    /* try { // try from 0076f710 to 0076f71b has its CatchHandler @ 0076f9b0 */
  FUN_018f68dc(lVar9,param_1 + 0x71);
  *(undefined8 *)(lVar9 + 0x88) = 0;
  *(undefined4 *)(lVar9 + 0x90) = 0xffffffff;
  *plVar7 = (long)(puVar5 + 0x18);
  param_1[0x86] = (long)puVar1;
                    /* try { // try from 0076f734 to 0076f73b has its CatchHandler @ 0076f998 */
  FUN_018fa89c(param_1 + 0x71);
                    /* try { // try from 0076f744 to 0076f74f has its CatchHandler @ 0076f95c */
  FUN_01911874(param_1 + 0x99,param_2);
  uVar3 = s_exportedMapCache_003a2f92._8_8_;
  uVar2 = s_exportedMapCache_003a2f92._0_8_;
  *(undefined1 *)(param_1 + 0x9d) = 0x20;
  *(undefined8 *)((long)param_1 + 0x4f1) = uVar3;
  *(undefined8 *)((long)param_1 + 0x4e9) = uVar2;
  uVar3 = s_importedMapCache_003a2fa3._8_8_;
  uVar2 = s_importedMapCache_003a2fa3._0_8_;
  *(undefined1 *)(param_1 + 0xa0) = 0x20;
  *(undefined1 *)((long)param_1 + 0x4f9) = 0;
  *(undefined8 *)((long)param_1 + 0x509) = uVar3;
  *(undefined8 *)((long)param_1 + 0x501) = uVar2;
  uVar2 = s__vega_map_0038d6b1._0_8_;
  *(undefined1 *)((long)param_1 + 0x521) = 0x70;
  *(undefined1 *)(param_1 + 0xa3) = 0x12;
  *(undefined1 *)((long)param_1 + 0x511) = 0;
  *(undefined8 *)((long)param_1 + 0x519) = uVar2;
  param_1[0xb2] = (long)(param_1 + 0xb3);
  uVar2 = s_Unable_to_read_from__dev_urandom_00392667._20_8_;
  param_1[0xaf] = (long)(param_1 + 0xb0);
  *(undefined1 *)((long)param_1 + 0x522) = 0;
  param_1[0xa6] = 0;
  param_1[0xac] = 0;
  param_1[0xae] = 0;
  param_1[0xb1] = 0;
  param_1[0xb0] = 0;
  param_1[0xb4] = 0;
  param_1[0xb3] = 0;
  uVar3 = s_Unable_to_read_from__dev_urandom_00392667._20_8_;
  local_78 = 0x18;
  local_6f = 0x6d6f646e;
  s_Unable_to_read_from__dev_urandom_00392667[0x14] = (char)uVar2;
  s_Unable_to_read_from__dev_urandom_00392667[0x15] = SUB81(uVar2,1);
  s_Unable_to_read_from__dev_urandom_00392667[0x16] = SUB81(uVar2,2);
  s_Unable_to_read_from__dev_urandom_00392667[0x17] = SUB81(uVar2,3);
  s_Unable_to_read_from__dev_urandom_00392667[0x18] = SUB81(uVar2,4);
  s_Unable_to_read_from__dev_urandom_00392667[0x19] = SUB81(uVar2,5);
  s_Unable_to_read_from__dev_urandom_00392667[0x1a] = SUB81(uVar2,6);
  s_Unable_to_read_from__dev_urandom_00392667[0x1b] = SUB81(uVar2,7);
  local_77[0] = s_Unable_to_read_from__dev_urandom_00392667[0x14];
  local_77[1] = s_Unable_to_read_from__dev_urandom_00392667[0x15];
  local_77[2] = s_Unable_to_read_from__dev_urandom_00392667[0x16];
  local_77[3] = s_Unable_to_read_from__dev_urandom_00392667[0x17];
  local_77[4] = s_Unable_to_read_from__dev_urandom_00392667[0x18];
  local_77[5] = s_Unable_to_read_from__dev_urandom_00392667[0x19];
  local_77[6] = s_Unable_to_read_from__dev_urandom_00392667[0x1a];
  local_77[7] = s_Unable_to_read_from__dev_urandom_00392667[0x1b];
  local_6b = 0;
                    /* try { // try from 0076f820 to 0076f827 has its CatchHandler @ 0076f888 */
  s_Unable_to_read_from__dev_urandom_00392667._20_8_ = uVar3;
  FUN_01910f98(param_1 + 0xb5,&local_78);
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  lVar4 = _UNK_00411e18;
  lVar9 = _DAT_00411e10;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  param_1[0xb7] = lVar4;
  param_1[0xb6] = lVar9;
  param_1[0xba] = 0;
  param_1[0xb9] = 0;
  param_1[0xbc] = 0;
  param_1[0xbb] = 0;
  param_1[0xbe] = 0;
  param_1[0xbd] = 0;
  param_1[0xc0] = 0;
  param_1[0xbf] = 0;
  param_1[0xc2] = 0;
  param_1[0xc1] = 0;
  param_1[0xc4] = 0;
  param_1[0xc3] = 0;
  param_1[0xc6] = 0;
  param_1[0xc5] = 0;
  param_1[200] = 0;
  param_1[199] = 0;
  param_1[0xca] = 0;
  param_1[0xc9] = 0;
  param_1[0xcb] = 0;
  return;
}


// ==== 0076fef4  FUN_0076fef4  size=192

void FUN_0076fef4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01999000 + 0x10);
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  *(undefined4 *)(param_1 + 9) = 0x3f800000;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0x3f800000;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
                    /* try { // try from 0076ff7c to 0076ff7f has its CatchHandler @ 0076ffb4 */
  FUN_01910b80(param_1 + 0x19);
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x27) = 0x3f800000;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  return;
}


// ==== 007708a0  FUN_007708a0  size=8

undefined8 FUN_007708a0(void)

{
  return 4;
}


// ==== 0077202c  FUN_0077202c  size=304

void FUN_0077202c(long *param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  uint uVar9;
  
  sVar7 = strlen(param_2);
  uVar9 = 0x1505;
  pcVar3 = param_2;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    uVar9 = uVar9 * 0x21 + (int)*pcVar3;
    pcVar3 = pcVar3 + 1;
  }
  lVar8 = FUN_017661a8();
  puVar4 = PTR_DAT_01999048;
  uVar1 = *(uint *)(lVar8 + 0x18);
  if (((*PTR_DAT_01999040 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01999040), puVar5 = PTR_DAT_01999060, iVar6 != 0)) {
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x18) = 0x7c8e1e37;
    *(undefined **)(puVar4 + 8) = &DAT_003a7171;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    puVar4[0x1c] = 0;
    *(undefined **)puVar4 = puVar5 + 0x10;
    FUN_01921464(PTR_DAT_01999040);
  }
  uVar2 = *(uint *)(puVar4 + 0x18);
  *param_1 = (long)(PTR_DAT_01999050 + 0x10);
  param_1[1] = (long)param_2;
  sVar7 = strlen(param_2);
  iVar6 = 0x1505;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    iVar6 = iVar6 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(undefined4 *)(param_1 + 3) = param_3;
  puVar4 = PTR_DAT_01999058;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *(int *)(param_1 + 2) = iVar6;
  *(uint *)((long)param_1 + 0x14) = uVar1 ^ uVar9 ^ uVar2;
  *param_1 = (long)(puVar4 + 0x10);
  param_1[0x14] = 0;
  return;
}


// ==== 00772c04  FUN_00772c04  size=304

void FUN_00772c04(long *param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  uint uVar9;
  
  sVar7 = strlen(param_2);
  puVar4 = PTR_DAT_01999048;
  uVar9 = 0x1505;
  pcVar3 = param_2;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    uVar9 = uVar9 * 0x21 + (int)*pcVar3;
    pcVar3 = pcVar3 + 1;
  }
  if (((*PTR_DAT_01999040 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01999040), puVar5 = PTR_DAT_01999060, iVar6 != 0)) {
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x18) = 0x7c8e1e37;
    *(undefined **)(puVar4 + 8) = &DAT_003a7171;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    puVar4[0x1c] = 0;
    *(undefined **)puVar4 = puVar5 + 0x10;
    FUN_01921464(PTR_DAT_01999040);
  }
  uVar1 = *(uint *)(puVar4 + 0x18);
  lVar8 = FUN_00b1ff8c();
  uVar2 = *(uint *)(lVar8 + 0x18);
  *param_1 = (long)(PTR_DAT_01999050 + 0x10);
  param_1[1] = (long)param_2;
  sVar7 = strlen(param_2);
  iVar6 = 0x1505;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    iVar6 = iVar6 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(undefined4 *)(param_1 + 3) = param_3;
  puVar4 = PTR_DAT_01999068;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *(int *)(param_1 + 2) = iVar6;
  *(uint *)((long)param_1 + 0x14) = uVar1 ^ uVar9 ^ uVar2;
  *param_1 = (long)(puVar4 + 0x10);
  param_1[0x14] = 0;
  return;
}


// ==== 00774920  FUN_00774920  size=300

void FUN_00774920(long *param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  uint uVar9;
  
  sVar7 = strlen(param_2);
  uVar9 = 0x1505;
  pcVar3 = param_2;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    uVar9 = uVar9 * 0x21 + (int)*pcVar3;
    pcVar3 = pcVar3 + 1;
  }
  lVar8 = FUN_017663b4();
  puVar5 = PTR_DAT_01999098;
  uVar1 = *(uint *)(lVar8 + 0x18);
  if (((*PTR_DAT_01999090 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01999090), puVar4 = PTR_DAT_01998f48, iVar6 != 0)) {
    *(char **)(puVar5 + 8) = "bool";
    *(undefined8 *)(puVar5 + 0x10) = 1;
    puVar5[0x1c] = 1;
    *(undefined4 *)(puVar5 + 0x18) = 0x7c94b391;
    *(undefined **)puVar5 = puVar4 + 0x10;
    FUN_01921464(PTR_DAT_01999090);
  }
  uVar2 = *(uint *)(puVar5 + 0x18);
  *param_1 = (long)(PTR_DAT_01999050 + 0x10);
  param_1[1] = (long)param_2;
  sVar7 = strlen(param_2);
  iVar6 = 0x1505;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    iVar6 = iVar6 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(undefined4 *)(param_1 + 3) = param_3;
  puVar5 = PTR_DAT_019990a0;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *(int *)(param_1 + 2) = iVar6;
  *(uint *)((long)param_1 + 0x14) = uVar1 ^ uVar9 ^ uVar2;
  *param_1 = (long)(puVar5 + 0x10);
  param_1[0x14] = 0;
  return;
}


// ==== 0077601c  FUN_0077601c  size=220

void FUN_0077601c(long *param_1,undefined8 param_2,char *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined *puVar5;
  size_t sVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  
  param_1[2] = 0;
  *param_1 = (long)(PTR_DAT_019990a8 + 0x10);
  param_1[1] = 0;
  uVar1 = *param_4;
  sVar6 = strlen(param_3);
  uVar9 = 0x1505;
  pcVar4 = param_3;
  for (; sVar6 != 0; sVar6 = sVar6 - 1) {
    uVar9 = uVar9 * 0x21 + (int)*pcVar4;
    pcVar4 = pcVar4 + 1;
  }
                    /* try { // try from 00776074 to 0077607f has its CatchHandler @ 007760f8 */
  lVar7 = FUN_00b21110();
  uVar2 = *(uint *)(lVar7 + 0x18);
  lVar7 = FUN_00b200f8();
  uVar3 = *(uint *)(lVar7 + 0x18);
  param_1[4] = (long)(PTR_DAT_01999050 + 0x10);
  param_1[5] = (long)param_3;
  sVar6 = strlen(param_3);
  iVar8 = 0x1505;
  for (; sVar6 != 0; sVar6 = sVar6 - 1) {
    iVar8 = iVar8 * 0x21 + (int)*param_3;
    param_3 = param_3 + 1;
  }
  *(undefined4 *)(param_1 + 7) = uVar1;
  puVar5 = PTR_DAT_019990b0;
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  *(int *)(param_1 + 6) = iVar8;
  *(uint *)((long)param_1 + 0x34) = uVar2 ^ uVar9 ^ uVar3;
  param_1[4] = (long)(puVar5 + 0x10);
  param_1[0x18] = 0;
  return;
}


// ==== 00776c8c  FUN_00776c8c  size=304

void FUN_00776c8c(long *param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  uint uVar9;
  
  sVar7 = strlen(param_2);
  uVar9 = 0x1505;
  pcVar3 = param_2;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    uVar9 = uVar9 * 0x21 + (int)*pcVar3;
    pcVar3 = pcVar3 + 1;
  }
  lVar8 = FUN_00b21a00();
  puVar5 = PTR_DAT_019990c0;
  uVar1 = *(uint *)(lVar8 + 0x18);
  if (((*PTR_DAT_019990b8 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019990b8), puVar4 = PTR_DAT_01998f48, iVar6 != 0)) {
    *(char **)(puVar5 + 8) = "int32_t";
    *(undefined8 *)(puVar5 + 0x10) = 4;
    *(undefined4 *)(puVar5 + 0x18) = 0x9f49f0e8;
    puVar5[0x1c] = 1;
    *(undefined **)puVar5 = puVar4 + 0x10;
    FUN_01921464(PTR_DAT_019990b8);
  }
  uVar2 = *(uint *)(puVar5 + 0x18);
  *param_1 = (long)(PTR_DAT_01999050 + 0x10);
  param_1[1] = (long)param_2;
  sVar7 = strlen(param_2);
  iVar6 = 0x1505;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    iVar6 = iVar6 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(undefined4 *)(param_1 + 3) = param_3;
  puVar5 = PTR_DAT_019990c8;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *(int *)(param_1 + 2) = iVar6;
  *(uint *)((long)param_1 + 0x14) = uVar1 ^ uVar9 ^ uVar2;
  *param_1 = (long)(puVar5 + 0x10);
  param_1[0x14] = 0;
  return;
}


// ==== 00778cbc  FUN_00778cbc  size=300

void FUN_00778cbc(long *param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  uint uVar9;
  
  sVar7 = strlen(param_2);
  puVar5 = PTR_DAT_01999098;
  uVar9 = 0x1505;
  pcVar3 = param_2;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    uVar9 = uVar9 * 0x21 + (int)*pcVar3;
    pcVar3 = pcVar3 + 1;
  }
  if (((*PTR_DAT_01999090 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01999090), puVar4 = PTR_DAT_01998f48, iVar6 != 0)) {
    *(char **)(puVar5 + 8) = "bool";
    *(undefined8 *)(puVar5 + 0x10) = 1;
    puVar5[0x1c] = 1;
    *(undefined4 *)(puVar5 + 0x18) = 0x7c94b391;
    *(undefined **)puVar5 = puVar4 + 0x10;
    FUN_01921464(PTR_DAT_01999090);
  }
  uVar1 = *(uint *)(puVar5 + 0x18);
  lVar8 = FUN_00b22bf4();
  uVar2 = *(uint *)(lVar8 + 0x18);
  *param_1 = (long)(PTR_DAT_01999050 + 0x10);
  param_1[1] = (long)param_2;
  sVar7 = strlen(param_2);
  iVar6 = 0x1505;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    iVar6 = iVar6 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(undefined4 *)(param_1 + 3) = param_3;
  puVar5 = PTR_DAT_01999100;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *(int *)(param_1 + 2) = iVar6;
  *(uint *)((long)param_1 + 0x14) = uVar1 ^ uVar9 ^ uVar2;
  *param_1 = (long)(puVar5 + 0x10);
  param_1[0x14] = 0;
  return;
}


// ==== 00779890  FUN_00779890  size=300

void FUN_00779890(long *param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  uint uVar9;
  
  sVar7 = strlen(param_2);
  uVar9 = 0x1505;
  pcVar3 = param_2;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    uVar9 = uVar9 * 0x21 + (int)*pcVar3;
    pcVar3 = pcVar3 + 1;
  }
  lVar8 = FUN_00b22bf4();
  puVar5 = PTR_DAT_01999098;
  uVar1 = *(uint *)(lVar8 + 0x18);
  if (((*PTR_DAT_01999090 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01999090), puVar4 = PTR_DAT_01998f48, iVar6 != 0)) {
    *(char **)(puVar5 + 8) = "bool";
    *(undefined8 *)(puVar5 + 0x10) = 1;
    puVar5[0x1c] = 1;
    *(undefined4 *)(puVar5 + 0x18) = 0x7c94b391;
    *(undefined **)puVar5 = puVar4 + 0x10;
    FUN_01921464(PTR_DAT_01999090);
  }
  uVar2 = *(uint *)(puVar5 + 0x18);
  *param_1 = (long)(PTR_DAT_01999050 + 0x10);
  param_1[1] = (long)param_2;
  sVar7 = strlen(param_2);
  iVar6 = 0x1505;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    iVar6 = iVar6 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(undefined4 *)(param_1 + 3) = param_3;
  puVar5 = PTR_DAT_01999108;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *(int *)(param_1 + 2) = iVar6;
  *(uint *)((long)param_1 + 0x14) = uVar1 ^ uVar9 ^ uVar2;
  *param_1 = (long)(puVar5 + 0x10);
  param_1[0x14] = 0;
  return;
}


// ==== 00779fe8  FUN_00779fe8  size=304

void FUN_00779fe8(long *param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  uint uVar9;
  
  sVar7 = strlen(param_2);
  puVar4 = PTR_DAT_01999048;
  uVar9 = 0x1505;
  pcVar3 = param_2;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    uVar9 = uVar9 * 0x21 + (int)*pcVar3;
    pcVar3 = pcVar3 + 1;
  }
  if (((*PTR_DAT_01999040 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01999040), puVar5 = PTR_DAT_01999060, iVar6 != 0)) {
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x18) = 0x7c8e1e37;
    *(undefined **)(puVar4 + 8) = &DAT_003a7171;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    puVar4[0x1c] = 0;
    *(undefined **)puVar4 = puVar5 + 0x10;
    FUN_01921464(PTR_DAT_01999040);
  }
  uVar1 = *(uint *)(puVar4 + 0x18);
  lVar8 = FUN_00b258a8();
  uVar2 = *(uint *)(lVar8 + 0x18);
  *param_1 = (long)(PTR_DAT_01999050 + 0x10);
  param_1[1] = (long)param_2;
  sVar7 = strlen(param_2);
  iVar6 = 0x1505;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    iVar6 = iVar6 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(undefined4 *)(param_1 + 3) = param_3;
  puVar4 = PTR_DAT_01999110;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *(int *)(param_1 + 2) = iVar6;
  *(uint *)((long)param_1 + 0x14) = uVar1 ^ uVar9 ^ uVar2;
  *param_1 = (long)(puVar4 + 0x10);
  param_1[0x14] = 0;
  return;
}


// ==== 0077ad00  FUN_0077ad00  size=1440

void FUN_0077ad00(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 0077ad18 to 0077ad23 has its CatchHandler @ 0077b2ac */
  FUN_01911db4(param_1,0x24);
  bVar1 = *param_2;
  if (bVar1 < 0xa0) {
                    /* try { // try from 0077ad38 to 0077ae73 has its CatchHandler @ 0077b2b0 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[1];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[2];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[3];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 0077ae74 to 0077ae7f has its CatchHandler @ 0077b2ac */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[4];
  if (bVar1 < 0xa0) {
                    /* try { // try from 0077ae94 to 0077af27 has its CatchHandler @ 0077b2a8 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[5];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 0077af28 to 0077af33 has its CatchHandler @ 0077b2ac */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[6];
  if (bVar1 < 0xa0) {
                    /* try { // try from 0077af48 to 0077afdb has its CatchHandler @ 0077b2a4 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[7];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 0077afdc to 0077afe7 has its CatchHandler @ 0077b2ac */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[8];
  if (bVar1 < 0xa0) {
                    /* try { // try from 0077affc to 0077b08f has its CatchHandler @ 0077b2a0 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[9];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 0077b090 to 0077b09b has its CatchHandler @ 0077b2ac */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[10];
  if (bVar1 < 0xa0) {
                    /* try { // try from 0077b0b0 to 0077b293 has its CatchHandler @ 0077b2b4 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xb];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xc];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xd];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xe];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xf];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  return;
}


// ==== 0077eae8  FUN_0077eae8  size=344

void FUN_0077eae8(short *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  char *pcVar3;
  short sVar4;
  int iVar5;
  char *local_40;
  long lStack_38;
  char *local_30;
  long lStack_28;
  
  sVar4 = *param_1;
  sVar1 = *param_2;
  lStack_38 = (long)sVar4;
  if (sVar4 == sVar1) {
    sVar2 = param_1[1];
    sVar1 = param_2[1];
    if (sVar2 == sVar1) {
      if ((sVar4 == 0) || (sVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"!from.empty()",&DAT_0040e0d9,0);
      }
      sVar1 = param_2[2];
      if ((sVar1 == sVar4) && (param_1[2] == sVar4)) {
        memcpy(*(void **)(param_2 + 4),*(void **)(param_1 + 4),sVar2 * lStack_38);
        return;
      }
      if (0 < sVar2) {
        iVar5 = 0;
        while( true ) {
          memcpy((void *)(*(long *)(param_2 + 4) + (long)(iVar5 * sVar1)),
                 (void *)(*(long *)(param_1 + 4) + (long)iVar5 * (long)param_1[2]),(long)sVar4);
          iVar5 = iVar5 + 1;
          if (param_1[1] <= iVar5) break;
          sVar1 = param_2[2];
          sVar4 = *param_1;
        }
      }
      return;
    }
    local_40 = "from.height()";
    local_30 = "to.height()";
    pcVar3 = "from.height() == to.height()";
    lStack_38 = (long)sVar2;
  }
  else {
    pcVar3 = "from.width() == to.width()";
    local_40 = "from.width()";
    local_30 = "to.width()";
  }
  lStack_28 = (long)sVar1;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780(pcVar3,&local_40,&DAT_0040e0d9,0);
}


// ==== 00785db8  FUN_00785db8  size=296

void FUN_00785db8(long *param_1,long param_2,long param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  if ((*(byte *)(param_2 + 0x2b4) & 1) == 0) {
    lVar2 = FUN_00785f08(param_3);
    if (lVar2 != 0) {
      FUN_0192a7f0(1,param_2 + 0x2b0);
      plVar3 = *(long **)(param_4 + 0x20);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x30))(plVar3,lVar2);
        *param_1 = lVar2;
                    /* try { // try from 00785e20 to 00785e27 has its CatchHandler @ 00785ee0 */
        plVar3 = (long *)FUN_0068b3fc(0x30);
        puVar1 = PTR_DAT_01999300;
        plVar3[2] = 0;
        plVar3[3] = lVar2;
        plVar3[4] = param_3;
        plVar3[5] = param_2;
        param_1[1] = (long)plVar3;
        *plVar3 = (long)(puVar1 + 0x10);
        plVar3[1] = 0;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
    if ((PTR_PTR_019992f0[0x10] & 0xf) != 0) {
      FUN_006a0064(PTR_PTR_019992f0,1,"{} pool is out of slots (capacity is {})",0x28,
                   PTR_s_TrainTask_01999308,9,
                   (*(long *)(param_3 + 0x48) - *(long *)(param_3 + 0x40) >> 1) + -1);
    }
  }
  else if ((PTR_PTR_019992f0[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019992f0,*(undefined8 *)(PTR_PTR_019992f0 + 8),
                       "Context not created since we\'re interrupted.",0x2c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 00785f08  FUN_00785f08  size=160

long FUN_00785f08(long *param_1)

{
  long *plVar1;
  ushort uVar2;
  short sVar3;
  
  plVar1 = param_1 + 3;
  FUN_01910b30(plVar1);
  uVar2 = *(ushort *)(param_1 + 0xb);
  sVar3 = *(short *)(param_1[8] + (ulong)uVar2 * 2);
  if (sVar3 != -1) {
    *(short *)(param_1 + 0xb) = sVar3;
    *(short *)((long)param_1 + 0x5a) = *(short *)((long)param_1 + 0x5a) + 1;
    FUN_01910b6c(plVar1);
    return *param_1 + (ulong)uVar2 * 0x80;
  }
  if ((PTR_PTR_019978c0[0x10] & 0xe) != 0) {
                    /* try { // try from 00785f7c to 00785f8f has its CatchHandler @ 00785fa8 */
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019978c0,*(undefined8 *)(PTR_PTR_019978c0 + 8),
                       "Empty object pool - cannot allocate",0x23);
  }
  FUN_01910b6c(plVar1);
  return 0;
}


// ==== 00785fbc  FUN_00785fbc  size=416

void FUN_00785fbc(long *param_1,long param_2,long *param_3,long param_4)

{
  long lVar1;
  ushort uVar2;
  short sVar3;
  undefined *puVar4;
  long *plVar5;
  
  if ((*(byte *)(param_2 + 0x2b4) & 1) == 0) {
    plVar5 = param_3 + 3;
    FUN_01910b30(plVar5);
    uVar2 = *(ushort *)(param_3 + 0xb);
    sVar3 = *(short *)(param_3[8] + (ulong)uVar2 * 2);
    if (sVar3 != -1) {
      *(short *)(param_3 + 0xb) = sVar3;
      *(short *)((long)param_3 + 0x5a) = *(short *)((long)param_3 + 0x5a) + 1;
      FUN_01910b6c(plVar5);
      lVar1 = *param_3 + (ulong)uVar2 * 0x800;
      FUN_00b065f4(lVar1);
      FUN_0192a7f0(1,param_2 + 0x2b0);
      plVar5 = *(long **)(param_4 + 0x20);
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 0x30))(plVar5,lVar1);
        *param_1 = lVar1;
                    /* try { // try from 00786064 to 0078606b has its CatchHandler @ 0078616c */
        plVar5 = (long *)FUN_0068b3fc(0x30);
        puVar4 = PTR_DAT_01999310;
        plVar5[2] = 0;
        plVar5[3] = lVar1;
        plVar5[4] = (long)param_3;
        plVar5[5] = param_2;
        param_1[1] = (long)plVar5;
        *plVar5 = (long)(puVar4 + 0x10);
        plVar5[1] = 0;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
    if ((PTR_PTR_019978c0[0x10] & 0xe) != 0) {
                    /* try { // try from 007860d4 to 007860e7 has its CatchHandler @ 0078615c */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019978c0,*(undefined8 *)(PTR_PTR_019978c0 + 8),
                         "Empty object pool - cannot allocate",0x23);
    }
    FUN_01910b6c(plVar5);
    if ((PTR_PTR_019992f0[0x10] & 0xf) != 0) {
      FUN_006a0064(PTR_PTR_019992f0,1,"{} pool is out of slots (capacity is {})",0x28,
                   PTR_s_LocalizeTask_01999318,0xc,(param_3[9] - param_3[8] >> 1) + -1);
    }
  }
  else if ((PTR_PTR_019992f0[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019992f0,*(undefined8 *)(PTR_PTR_019992f0 + 8),
                       "Context not created since we\'re interrupted.",0x2c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 00786194  FUN_00786194  size=636

void FUN_00786194(long param_1,undefined2 *param_2,long param_3,long *param_4,long *param_5)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  void *pvVar10;
  
  uVar6 = *(ulong *)(param_3 + 0x60);
  uVar5 = param_4[0xc];
  if (uVar6 < uVar5) {
    lVar8 = uVar5 - uVar6;
    plVar7 = param_4 + uVar5 * 3;
    do {
      plVar9 = plVar7 + -3;
      pvVar10 = (void *)*plVar9;
      if (pvVar10 != (void *)0x0) {
        uVar4 = plVar7[-2] - (long)pvVar10;
        __ptr = pvVar10;
        if (uVar4 != 0) {
          memset((void *)(plVar7[-2] + (uVar4 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
                 uVar4 & 0xfffffffffffffffe);
          __ptr = (void *)*plVar9;
        }
        plVar7[-2] = (long)pvVar10;
        free(__ptr);
      }
      lVar8 = lVar8 + -1;
      plVar7 = plVar9;
    } while (lVar8 != 0);
  }
  param_4[0xc] = uVar6;
  if (uVar5 <= uVar6 && uVar6 - uVar5 != 0) {
    memset(param_4 + uVar5 * 3,0,(uVar6 - uVar5) * 0x18);
  }
  uVar6 = *(ulong *)(param_3 + 0x60);
  uVar5 = param_5[0xc];
  if (uVar6 < uVar5) {
    lVar8 = uVar5 - uVar6;
    plVar7 = param_5 + uVar5 * 3;
    do {
      pvVar10 = (void *)plVar7[-3];
      if (pvVar10 != (void *)0x0) {
        plVar7[-2] = (long)pvVar10;
        free(pvVar10);
      }
      lVar8 = lVar8 + -1;
      plVar7 = plVar7 + -3;
    } while (lVar8 != 0);
  }
  param_5[0xc] = uVar6;
  if (uVar5 <= uVar6 && uVar6 - uVar5 != 0) {
    memset(param_5 + uVar5 * 3,0,(uVar6 - uVar5) * 0x18);
  }
  if (*(long *)(param_3 + 0x60) != 0) {
    uVar5 = 0;
    plVar7 = (long *)(param_3 + 8);
    do {
      lVar8 = plVar7[-1];
      lVar2 = *plVar7;
      lVar3 = param_4[1];
      uVar6 = (long)*(int *)(param_1 + 0x38) * ((lVar2 - lVar8) * 0x8000000 >> 0x20);
      uVar4 = lVar3 - *param_4 >> 1;
      if (uVar4 < uVar6) {
        FUN_00797898(param_4,uVar6 - uVar4);
      }
      else if (uVar6 < uVar4) {
        lVar1 = *param_4 + uVar6 * 2;
        uVar6 = lVar3 - lVar1;
        if (uVar6 != 0) {
          memset((void *)(lVar3 + (uVar6 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
                 uVar6 & 0xfffffffffffffffe);
        }
        param_4[1] = lVar1;
      }
      uVar6 = (long)*(int *)(param_1 + 0x38) * (long)(int)((ulong)(lVar2 - lVar8) >> 5);
      uVar4 = param_5[1] - *param_5;
      if (uVar4 < uVar6) {
        FUN_0075a96c(param_5,uVar6 - uVar4);
      }
      else if (uVar6 < uVar4) {
        param_5[1] = *param_5 + uVar6;
      }
      lVar8 = plVar7[-1];
      lVar2 = *plVar7 - lVar8;
      if (lVar2 == -0x20) {
LAB_007863f0:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      if ((lVar8 == 0) && (lVar2 != 0)) goto LAB_007863f0;
      lVar3 = param_4[1] - *param_4;
      if ((lVar3 == -2) || ((*param_4 == 0 && (lVar3 != 0)))) goto LAB_007863f0;
      if ((param_5[1] - *param_5 == -1) || ((*param_5 == 0 && (param_5[1] != 0))))
      goto LAB_007863f0;
      FUN_00a7a0ec(*(undefined8 *)(param_1 + 200),*param_2,lVar2 >> 5,lVar8,lVar3 >> 1);
      uVar5 = uVar5 + 1;
      param_5 = param_5 + 3;
      param_4 = param_4 + 3;
      plVar7 = plVar7 + 3;
    } while (uVar5 < *(ulong *)(param_3 + 0x60));
  }
  return;
}


// ==== 00786410  FUN_00786410  size=652

void FUN_00786410(long param_1,undefined2 *param_2,long param_3,long *param_4,long *param_5)

{
  void *__ptr;
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  void *pvVar10;
  
  uVar5 = *(ulong *)(param_3 + 0x60);
  uVar4 = param_4[0xc];
  if (uVar5 < uVar4) {
    lVar7 = uVar4 - uVar5;
    plVar6 = param_4 + uVar4 * 3;
    do {
      plVar8 = plVar6 + -3;
      pvVar10 = (void *)*plVar8;
      if (pvVar10 != (void *)0x0) {
        uVar3 = plVar6[-2] - (long)pvVar10;
        __ptr = pvVar10;
        if (uVar3 != 0) {
          memset((void *)(plVar6[-2] + (uVar3 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
                 uVar3 & 0xfffffffffffffffe);
          __ptr = (void *)*plVar8;
        }
        plVar6[-2] = (long)pvVar10;
        free(__ptr);
      }
      lVar7 = lVar7 + -1;
      plVar6 = plVar8;
    } while (lVar7 != 0);
  }
  param_4[0xc] = uVar5;
  if (uVar4 <= uVar5 && uVar5 - uVar4 != 0) {
    memset(param_4 + uVar4 * 3,0,(uVar5 - uVar4) * 0x18);
  }
  uVar5 = *(ulong *)(param_3 + 0x60);
  uVar4 = param_5[0xc];
  if (uVar5 < uVar4) {
    lVar7 = uVar4 - uVar5;
    plVar6 = param_5 + uVar4 * 3;
    do {
      pvVar10 = (void *)plVar6[-3];
      if (pvVar10 != (void *)0x0) {
        plVar6[-2] = (long)pvVar10;
        free(pvVar10);
      }
      lVar7 = lVar7 + -1;
      plVar6 = plVar6 + -3;
    } while (lVar7 != 0);
  }
  param_5[0xc] = uVar5;
  if (uVar4 <= uVar5 && uVar5 - uVar4 != 0) {
    memset(param_5 + uVar4 * 3,0,(uVar5 - uVar4) * 0x18);
  }
  if (*(long *)(param_3 + 0x60) != 0) {
    uVar4 = 0;
    plVar6 = (long *)(param_3 + 8);
    do {
      lVar7 = param_4[1];
      iVar9 = (int)(*plVar6 - plVar6[-1] >> 3) * -0x33333333;
      uVar5 = (long)*(int *)(param_1 + 0x38) * (long)iVar9;
      uVar3 = lVar7 - *param_4 >> 1;
      if (uVar3 < uVar5) {
        FUN_00797898(param_4,uVar5 - uVar3);
      }
      else if (uVar5 < uVar3) {
        lVar1 = *param_4 + uVar5 * 2;
        uVar5 = lVar7 - lVar1;
        if (uVar5 != 0) {
          memset((void *)(lVar7 + (uVar5 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
                 uVar5 & 0xfffffffffffffffe);
        }
        param_4[1] = lVar1;
      }
      uVar5 = (long)*(int *)(param_1 + 0x38) * (long)iVar9;
      uVar3 = param_5[1] - *param_5;
      if (uVar3 < uVar5) {
        FUN_0075a96c(param_5,uVar5 - uVar3);
      }
      else if (uVar5 < uVar3) {
        param_5[1] = *param_5 + uVar5;
      }
      lVar7 = plVar6[-1];
      lVar1 = *plVar6 - lVar7;
      if (lVar1 == -0x28) {
LAB_0078667c:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      if ((lVar7 == 0) && (lVar1 != 0)) goto LAB_0078667c;
      lVar2 = param_4[1] - *param_4;
      if ((lVar2 == -2) || ((*param_4 == 0 && (lVar2 != 0)))) goto LAB_0078667c;
      if ((param_5[1] - *param_5 == -1) || ((*param_5 == 0 && (param_5[1] != 0))))
      goto LAB_0078667c;
      FUN_00a7a158(*(undefined8 *)(param_1 + 200),*param_2,(lVar1 >> 3) * -0x3333333333333333,lVar7,
                   lVar2 >> 1);
      uVar4 = uVar4 + 1;
      param_5 = param_5 + 3;
      param_4 = param_4 + 3;
      plVar6 = plVar6 + 3;
    } while (uVar4 < *(ulong *)(param_3 + 0x60));
  }
  return;
}


// ==== 0078669c  FUN_0078669c  size=3016

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0078669c(long *param_1,long *param_2,long param_3,undefined8 param_4,long *param_5,
                 long *param_6,long param_7,long param_8,long param_9,long param_10)

{
  byte *pbVar1;
  ushort *puVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  undefined *puVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  undefined4 *puVar10;
  size_t sVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  void *pvVar16;
  void *__ptr;
  undefined8 *puVar17;
  undefined2 uVar18;
  ulong uVar19;
  long *plVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  char *pcVar24;
  ushort *puVar25;
  void *pvVar26;
  undefined8 *puVar27;
  long *plVar28;
  void *pvVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  undefined8 local_88;
  void *local_80;
  void *local_78;
  ulong local_70;
  
  plVar14 = param_1 + 9;
  *param_1 = (long)(PTR_DAT_01999320 + 0x10);
  lVar30 = param_2[5];
  lVar9 = param_2[4];
  lVar22 = param_2[6];
  lVar32 = param_2[1];
  lVar31 = *param_2;
  lVar34 = param_2[3];
  lVar33 = param_2[2];
  param_1[8] = param_2[7];
  param_1[7] = lVar22;
  param_1[6] = lVar30;
  param_1[5] = lVar9;
  param_1[4] = lVar34;
  param_1[3] = lVar33;
  param_1[2] = lVar32;
  param_1[1] = lVar31;
  FUN_01911874(plVar14,param_2 + 8);
  lVar9 = param_2[0xb];
  param_1[0xd] = param_2[0xc];
  param_1[0xc] = lVar9;
                    /* try { // try from 00786718 to 0078671f has its CatchHandler @ 00787474 */
  FUN_01911874(param_1 + 0xe,param_2 + 0xd);
  pbVar1 = (byte *)(param_1 + 0x12);
  *(int *)(param_1 + 0x11) = (int)param_2[0x10];
                    /* try { // try from 00786730 to 00786737 has its CatchHandler @ 00787464 */
  FUN_01911874(pbVar1,param_2 + 0x11);
  lVar22 = param_2[0x15];
  lVar30 = param_2[0x14];
  lVar9 = param_2[0x16];
  param_1[0x18] = param_2[0x17];
  param_1[0x17] = lVar9;
  param_1[0x16] = lVar22;
  param_1[0x15] = lVar30;
                    /* try { // try from 00786744 to 0078674f has its CatchHandler @ 00787450 */
  lVar9 = FUN_0068b3fc(0x30);
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_88 = 0xffffffffffffffff;
  local_70 = 0;
                    /* try { // try from 00786764 to 00786773 has its CatchHandler @ 00787434 */
  FUN_00a7a1c4(lVar9,param_4,&local_88,&local_80);
  param_1[0x19] = lVar9;
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  lVar9 = *param_5;
  *param_5 = 0;
  param_1[0x1a] = lVar9;
  lVar9 = *(long *)(param_7 + 0x20);
  if (lVar9 == 0) {
    param_1[0x20] = 0;
  }
  else if (param_7 == lVar9) {
    param_1[0x20] = (long)(param_1 + 0x1c);
                    /* try { // try from 007867d4 to 007867db has its CatchHandler @ 0078727c */
    (**(code **)(**(long **)(param_7 + 0x20) + 0x18))(*(long **)(param_7 + 0x20),param_1 + 0x1c);
  }
  else {
    param_1[0x20] = lVar9;
    *(undefined8 *)(param_7 + 0x20) = 0;
  }
  lVar9 = *(long *)(param_8 + 0x20);
  if (lVar9 == 0) {
    param_1[0x26] = 0;
  }
  else if (param_8 == lVar9) {
    param_1[0x26] = (long)(param_1 + 0x22);
                    /* try { // try from 00786814 to 0078681b has its CatchHandler @ 00787278 */
    (**(code **)(**(long **)(param_8 + 0x20) + 0x18))(*(long **)(param_8 + 0x20),param_1 + 0x22);
  }
  else {
    param_1[0x26] = lVar9;
    *(undefined8 *)(param_8 + 0x20) = 0;
  }
  lVar9 = *(long *)(param_9 + 0x20);
  if (lVar9 == 0) {
    param_1[0x2c] = 0;
  }
  else if (param_9 == lVar9) {
    param_1[0x2c] = (long)(param_1 + 0x28);
                    /* try { // try from 00786858 to 0078685f has its CatchHandler @ 00787274 */
    (**(code **)(**(long **)(param_9 + 0x20) + 0x18))(*(long **)(param_9 + 0x20),param_1 + 0x28);
  }
  else {
    param_1[0x2c] = lVar9;
    *(undefined8 *)(param_9 + 0x20) = 0;
  }
  lVar9 = *(long *)(param_10 + 0x20);
  if (lVar9 == 0) {
    param_1[0x32] = 0;
  }
  else if (param_10 == lVar9) {
    param_1[0x32] = (long)(param_1 + 0x2e);
                    /* try { // try from 0078689c to 007868a3 has its CatchHandler @ 00787270 */
    (**(code **)(**(long **)(param_10 + 0x20) + 0x18))(*(long **)(param_10 + 0x20),param_1 + 0x2e);
  }
  else {
    param_1[0x32] = lVar9;
    *(undefined8 *)(param_10 + 0x20) = 0;
  }
                    /* try { // try from 007868a8 to 007868bb has its CatchHandler @ 0078742c */
  FUN_0078d0b4(param_1 + 0x34,1);
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
                    /* try { // try from 007868e0 to 007868e7 has its CatchHandler @ 00787394 */
  puVar10 = (undefined4 *)FUN_0068b3fc(4);
  param_1[0x3e] = (long)(puVar10 + 1);
  *puVar10 = 0;
  param_1[0x3c] = (long)puVar10;
  param_1[0x3d] = (long)(puVar10 + 1);
  *(undefined4 *)(param_1 + 0x3f) = 0;
  uVar19 = 0;
  do {
    uVar23 = uVar19 + 1;
    *(short *)((long)puVar10 + uVar19 * 2) = (short)uVar23;
    puVar10 = (undefined4 *)param_1[0x3c];
    uVar19 = uVar23;
  } while (uVar23 < (ulong)(param_1[0x3d] - (long)puVar10 >> 1));
  *(undefined2 *)(param_1[0x3d] + -2) = 0xffff;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
                    /* try { // try from 00786934 to 0078693f has its CatchHandler @ 00787354 */
  FUN_0078ba7c(&local_80,1);
  pvVar26 = local_78;
  if (local_78 < local_70) {
                    /* try { // try from 00786954 to 0078695b has its CatchHandler @ 007872a4 */
    FUN_00b05f34(local_78);
    local_78 = (void *)((long)pvVar26 + 0x800);
  }
  else {
                    /* try { // try from 00786964 to 0078696b has its CatchHandler @ 007872a0 */
    FUN_0078c9dc(&local_80,*(undefined8 *)(param_3 + 8));
  }
  param_1[0x41] = (long)local_78;
  param_1[0x40] = (long)local_80;
  lVar9 = (long)local_78 - (long)local_80;
  param_1[0x42] = local_70;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
                    /* try { // try from 0078699c to 0078699f has its CatchHandler @ 007872e4 */
  FUN_006c287c(param_1 + 0x43,lVar9 >> 0xb);
  pvVar16 = local_80;
  pvVar26 = local_78;
  if (local_80 != (void *)0x0) {
    while (pvVar26 != pvVar16) {
      FUN_0078c650((void *)((long)pvVar26 + -0x800));
      pvVar26 = (void *)((long)pvVar26 + -0x800);
    }
    local_78 = pvVar16;
    free(local_80);
  }
  puVar6 = PTR_PTR_019992f0;
  if (*(char *)((long)param_1 + 0x3d) == '\0') {
    if (*(char *)((long)param_1 + 0x3e) != '\0') {
                    /* try { // try from 0078721c to 00787237 has its CatchHandler @ 007872d4 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Patchless same-frame validation is not supported",0x30);
    }
    if (2 < (*(uint *)(PTR_PTR_019992f0 + 0x10) & 0xf)) {
                    /* try { // try from 00786a14 to 00786a2f has its CatchHandler @ 007872d4 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019992f0,*(undefined8 *)(PTR_PTR_019992f0 + 8),
                         "Using image-based validation.",0x1d);
    }
    lVar9 = FUN_0068b3fc(0x550);
                    /* try { // try from 00786a34 to 00786a37 has its CatchHandler @ 00787288 */
    FUN_00a4abfc();
    param_1[0x4c] = lVar9;
  }
  else {
    param_1[0x4c] = 0;
  }
  param_1[0x5b] = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  *(undefined8 *)((long)param_1 + 0x2ad) = 0;
  *(undefined8 *)((long)param_1 + 0x2a5) = 0;
  param_1[0x5c] = 0xffffffff;
  lVar30 = _UNK_00412648;
  lVar9 = _DAT_00412640;
  uVar19 = 5;
  lVar22 = 4;
  *(undefined4 *)(param_1 + 0x62) = 0xb4a4ad5e;
  param_1[0x110] = 5;
  param_1[0x61] = lVar30;
  param_1[0x60] = lVar9;
  do {
    uVar3 = *(uint *)((long)param_1 + lVar22 * 4 + 0x300);
    *(uint *)((long)param_1 + uVar19 * 4 + 0x300) =
         (int)uVar19 + (uVar3 ^ uVar3 >> 0x1e) * 0x6c078965;
    lVar22 = param_1[0x110];
    uVar19 = lVar22 + 1;
    param_1[0x110] = uVar19;
  } while (uVar19 < 0x15f);
  uVar3 = (*(uint *)(param_1 + 0x10f) ^ *(uint *)(param_1 + 0xb7)) << 1;
  if ((int)(*(uint *)(param_1 + 0x10f) ^ *(uint *)(param_1 + 0xb7)) < 0) {
    uVar3 = uVar3 ^ 0x71dcf;
  }
  uVar3 = *(uint *)(param_1 + 0x60) & 0xfff80000 | uVar3 & 0x7ffff;
  *(uint *)(param_1 + 0x60) = uVar3;
  if (uVar3 == 0) {
    lVar9 = 0;
    do {
      if (lVar9 == 0x578) {
        *(undefined4 *)(param_1 + 0x60) = 0x80000000;
        break;
      }
      lVar30 = lVar9 + 0x304;
      lVar9 = lVar9 + 4;
    } while (*(int *)((long)param_1 + lVar30) == 0);
  }
  param_1[0x111] = 0;
                    /* try { // try from 00786b28 to 00786b2f has its CatchHandler @ 007872dc */
  FUN_007aedd4(param_1 + 0x112,param_4,param_1[0x19],*(undefined1 *)((long)param_1 + 0xaa));
  plVar15 = param_1 + 0x153;
  param_1[0x154] = 0;
  param_1[0x153] = 0;
  param_1[0x152] = (long)plVar15;
  param_1[0x155] = *param_6;
  lVar9 = param_6[1];
  param_1[0x156] = lVar9;
  if (lVar9 != 0) {
    FUN_0192a820(1,lVar9 + 8);
  }
  param_1[0x157] = 0;
  if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 00786b88 to 00786b9b has its CatchHandler @ 0078729c */
    thunk_FUN_01849690(3,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                       "Constructing VegaLocalizer using descriptors of types:",0x36);
  }
  plVar28 = (long *)param_1[0x19];
  plVar13 = (long *)*plVar28;
  while (plVar13 != plVar28 + 1) {
    if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
      uVar3 = *(ushort *)(plVar13 + 4) - 1;
      if ((8 < uVar3) || ((0x19bU >> (ulong)(uVar3 & 0x1f) & 1) == 0)) {
                    /* try { // try from 007871c8 to 007871ff has its CatchHandler @ 007874c0 */
                    /* WARNING: Subroutine does not return */
        FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a);
      }
      pcVar24 = (&PTR_s_freak32_019334c0)[(short)uVar3];
      sVar11 = strlen(pcVar24);
                    /* try { // try from 00786c10 to 00786c27 has its CatchHandler @ 007874ac */
      FUN_0069cf20(puVar6,3,"\t{}",3,pcVar24,sVar11);
    }
    plVar20 = (long *)plVar13[1];
    if ((long *)plVar13[1] == (long *)0x0) {
      plVar20 = plVar13 + 2;
      bVar7 = (long *)*(long *)*plVar20 != plVar13;
      plVar13 = (long *)*plVar20;
      if (bVar7) {
        do {
          lVar9 = *plVar20;
          plVar20 = (long *)(lVar9 + 0x10);
          plVar13 = (long *)*plVar20;
        } while (*plVar13 != lVar9);
      }
    }
    else {
      do {
        plVar13 = plVar20;
        plVar20 = (long *)*plVar13;
      } while ((long *)*plVar13 != (long *)0x0);
    }
  }
  plVar13 = (long *)plVar28[3];
  while (plVar13 != plVar28 + 4) {
    if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
      uVar3 = *(ushort *)(plVar13 + 4) - 1;
      if ((8 < uVar3) || ((0x19bU >> (ulong)(uVar3 & 0x1f) & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a);
      }
      pcVar24 = (&PTR_s_freak32_019334c0)[(short)uVar3];
      sVar11 = strlen(pcVar24);
                    /* try { // try from 00786ce0 to 00786cf7 has its CatchHandler @ 007874a8 */
      FUN_0069cf20(puVar6,3,"\t{}",3,pcVar24,sVar11);
    }
    plVar20 = (long *)plVar13[1];
    if ((long *)plVar13[1] == (long *)0x0) {
      plVar20 = plVar13 + 2;
      bVar7 = *(long **)*plVar20 != plVar13;
      plVar13 = (long *)*plVar20;
      if (bVar7) {
        do {
          lVar9 = *plVar20;
          plVar20 = (long *)(lVar9 + 0x10);
          plVar13 = (long *)*plVar20;
        } while (*plVar13 != lVar9);
      }
    }
    else {
      do {
        plVar13 = plVar20;
        plVar20 = (long *)*plVar13;
      } while ((long *)*plVar13 != (long *)0x0);
    }
  }
  if (*(char *)((long)param_1 + 0x3c) != '\0') {
                    /* try { // try from 00786d4c to 00786d53 has its CatchHandler @ 007872b8 */
    lVar9 = FUN_00cb5624(param_4);
    puVar2 = *(ushort **)(lVar9 + 0x50);
    for (puVar25 = *(ushort **)(lVar9 + 0x48); puVar25 != puVar2; puVar25 = puVar25 + 4) {
      plVar13 = plVar15;
      plVar28 = plVar15;
      if (*(char *)((long)param_2 + 0xa5) == '\0') {
                    /* try { // try from 00786de4 to 00786deb has its CatchHandler @ 0078749c */
        uVar12 = FUN_0068b3fc(0x88);
                    /* try { // try from 00786df4 to 00786df7 has its CatchHandler @ 007874a0 */
        FUN_00b2a8d0(uVar12,*puVar25);
        if ((long *)*plVar15 == (long *)0x0) {
LAB_00786e68:
          puVar27 = (undefined8 *)*plVar28;
        }
        else {
          plVar20 = (long *)*plVar15;
          do {
            while (plVar13 = plVar20, *(ushort *)(plVar13 + 4) <= *puVar25) {
              if (*puVar25 <= *(ushort *)(plVar13 + 4)) goto LAB_00786e68;
              plVar28 = plVar13 + 1;
              plVar20 = (long *)*plVar28;
              if ((long *)*plVar28 == (long *)0x0) goto LAB_00786e68;
            }
            plVar20 = (long *)*plVar13;
            plVar28 = plVar13;
          } while ((long *)*plVar13 != (long *)0x0);
          puVar27 = (undefined8 *)*plVar13;
        }
        if (puVar27 == (undefined8 *)0x0) {
                    /* try { // try from 00786e70 to 00786e77 has its CatchHandler @ 00787480 */
          puVar27 = (undefined8 *)FUN_0068b3fc(0x30);
          goto LAB_00786e78;
        }
      }
      else {
                    /* try { // try from 00786d70 to 00786d77 has its CatchHandler @ 007874a4 */
        uVar12 = FUN_0068b3fc(0x50);
        uVar5 = *puVar25;
                    /* try { // try from 00786d80 to 00786d97 has its CatchHandler @ 007874b0 */
        FUN_00b2ae30(&local_80);
        FUN_00b2ae8c(uVar12,uVar5,&local_80);
        if ((long *)*plVar15 == (long *)0x0) {
LAB_00786e4c:
          puVar27 = (undefined8 *)*plVar28;
        }
        else {
          plVar20 = (long *)*plVar15;
          do {
            while (plVar13 = plVar20, *(ushort *)(plVar13 + 4) <= *puVar25) {
              if (*puVar25 <= *(ushort *)(plVar13 + 4)) goto LAB_00786e4c;
              plVar28 = plVar13 + 1;
              plVar20 = (long *)*plVar28;
              if ((long *)*plVar28 == (long *)0x0) goto LAB_00786e4c;
            }
            plVar20 = (long *)*plVar13;
            plVar28 = plVar13;
          } while ((long *)*plVar13 != (long *)0x0);
          puVar27 = (undefined8 *)*plVar13;
        }
        if (puVar27 == (undefined8 *)0x0) {
                    /* try { // try from 00786e54 to 00786e5b has its CatchHandler @ 00787484 */
          puVar27 = (undefined8 *)FUN_0068b3fc(0x30);
LAB_00786e78:
          uVar5 = *puVar25;
          puVar27[5] = 0;
          *puVar27 = 0;
          puVar27[1] = 0;
          puVar27[2] = plVar13;
          *(ushort *)(puVar27 + 4) = uVar5;
          *plVar28 = (long)puVar27;
          lVar9 = *(long *)param_1[0x152];
          puVar17 = puVar27;
          if (lVar9 != 0) {
            param_1[0x152] = lVar9;
            puVar17 = (undefined8 *)*plVar28;
          }
          FUN_0068b434(param_1[0x153],puVar17);
          param_1[0x154] = param_1[0x154] + 1;
        }
      }
      plVar13 = (long *)puVar27[5];
      puVar27[5] = uVar12;
      if (plVar13 != (long *)0x0) {
        (**(code **)(*plVar13 + 8))();
      }
    }
  }
  bVar4 = *(byte *)(param_1 + 9);
  uVar21 = param_1[10];
  uVar23 = (ulong)(bVar4 >> 1);
  uVar19 = uVar23;
  if ((bVar4 & 1) != 0) {
    uVar19 = uVar21;
  }
  if (uVar19 == 0xc) {
                    /* try { // try from 00786f1c to 00786f3b has its CatchHandler @ 00787298 */
    iVar8 = FUN_01912414(plVar14,0,0xffffffffffffffff,"benchmarking",0xc);
    if (iVar8 != 0) {
      bVar4 = *(byte *)(param_1 + 9);
      uVar21 = param_1[10];
      uVar23 = (ulong)(bVar4 >> 1);
      goto LAB_00786f5c;
    }
                    /* try { // try from 007870a0 to 007870a7 has its CatchHandler @ 00787268 */
    plVar14 = (long *)FUN_0068b3fc(0x110);
    local_80 = (void *)CONCAT44(local_80._4_4_,(int)param_1[0xc]);
                    /* try { // try from 007870b8 to 007870bf has its CatchHandler @ 00787264 */
    FUN_00a7fae4(plVar14,&local_80);
  }
  else {
LAB_00786f5c:
    if ((bVar4 & 1) != 0) {
      uVar23 = uVar21;
    }
                    /* try { // try from 00786f6c to 00786f87 has its CatchHandler @ 007872d0 */
    if ((uVar23 != 9) ||
       (iVar8 = FUN_01912414(plVar14,0,0xffffffffffffffff,"telemetry",9), iVar8 != 0)) {
                    /* try { // try from 00787200 to 0078721b has its CatchHandler @ 0078747c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Unsupported localization KPI process type.",0x2a);
    }
                    /* try { // try from 00786f8c to 00786f93 has its CatchHandler @ 007872cc */
    plVar14 = (long *)FUN_0068b3fc(0x810);
    memset(plVar14,0,0x810);
    *plVar14 = (long)(PTR_DAT_01999328 + 0x10);
                    /* try { // try from 00786fb8 to 00786fbb has its CatchHandler @ 007872bc */
    FUN_0078d448(plVar14 + 2);
    plVar14[0xfa] = -1;
    plVar14[0xff] = 0;
    plVar14[0x101] = 0;
    *(undefined4 *)(plVar14 + 0xfb) = 0xffffffff;
    *(undefined4 *)(plVar14 + 0xfe) = 0xffffffff;
    plVar14[0xfd] = 0x7ff8000000000000;
    plVar14[0xfc] = 0x7ff8000000000000;
    plVar14[0x100] = 0;
  }
  plVar15 = (long *)param_1[0x111];
  param_1[0x111] = (long)plVar14;
  if (plVar15 != (long *)0x0) {
    (**(code **)(*plVar15 + 8))();
  }
  if (*(char *)((long)param_1 + 0xac) != '\0') {
    if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 0078701c to 0078702f has its CatchHandler @ 00787280 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                         "creating multiframe match cache!",0x20);
    }
                    /* try { // try from 00787030 to 00787037 has its CatchHandler @ 007872b4 */
    lVar9 = FUN_0068b3fc(0x18);
                    /* try { // try from 00787040 to 00787043 has its CatchHandler @ 007872b0 */
    FUN_00c008b8(lVar9,(long)(int)param_1[0x16]);
    pvVar26 = (void *)param_1[0x157];
    param_1[0x157] = lVar9;
    if (pvVar26 != (void *)0x0) {
      puVar27 = *(undefined8 **)((long)pvVar26 + 0x10);
      *(undefined8 *)((long)pvVar26 + 0x10) = 0;
      if (puVar27 != (undefined8 *)0x0) {
        pvVar16 = (void *)puVar27[3];
        if (pvVar16 != (void *)0x0) {
          puVar27[4] = pvVar16;
          free(pvVar16);
        }
        pvVar16 = (void *)*puVar27;
        if (pvVar16 != (void *)0x0) {
          pvVar29 = (void *)puVar27[1];
          __ptr = pvVar16;
          if (pvVar29 != pvVar16) {
            do {
              pvVar29 = (void *)((long)pvVar29 + -0x90);
              FUN_0078d304(pvVar29);
            } while (pvVar16 != pvVar29);
            __ptr = (void *)*puVar27;
          }
          puVar27[1] = pvVar16;
          free(__ptr);
        }
        free(puVar27);
      }
      free(pvVar26);
    }
  }
  bVar4 = *(byte *)(param_1 + 0x12);
  uVar19 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar19 = param_1[0x13];
  }
  if (uVar19 == 0) {
                    /* try { // try from 00787104 to 0078711f has its CatchHandler @ 00787284 */
    iVar8 = FUN_01912414(pbVar1,0,0xffffffffffffffff,&DAT_0040e0d9,0);
    if (iVar8 == 0) {
      uVar18 = 0;
      goto LAB_007871a4;
    }
    if ((*pbVar1 & 1) != 0) goto LAB_0078712c;
LAB_007870fc:
    pcVar24 = (char *)((long)param_1 + 0x91);
  }
  else {
    if ((bVar4 & 1) == 0) goto LAB_007870fc;
LAB_0078712c:
    pcVar24 = (char *)param_1[0x14];
  }
  iVar8 = strcmp(pcVar24,"orb");
  if (iVar8 == 0) {
    uVar18 = 4;
  }
  else {
    iVar8 = strcmp(pcVar24,"freak");
    if (iVar8 == 0) {
      uVar18 = 1;
    }
    else {
      iVar8 = strcmp(pcVar24,"deep");
      if (iVar8 == 0) {
        uVar18 = 8;
      }
      else {
        iVar8 = strcmp(pcVar24,"udeep");
        if (iVar8 != 0) {
          sVar11 = strlen(pcVar24);
                    /* try { // try from 00787244 to 00787263 has its CatchHandler @ 0078726c */
                    /* WARNING: Subroutine does not return */
          FUN_006c3678(0,"Fatal error","Invalid descriptor string {}",0x1c,pcVar24,sVar11);
        }
        uVar18 = 9;
      }
    }
  }
LAB_007871a4:
  *(undefined2 *)(param_1 + 0x158) = uVar18;
  return;
}


// ==== 0078771c  FUN_0078771c  size=156

void FUN_0078771c(undefined8 *param_1)

{
  void *pvVar1;
  void *__ptr;
  void *__ptr_00;
  undefined8 *__ptr_01;
  void *pvVar2;
  
  __ptr_00 = (void *)*param_1;
  *param_1 = 0;
  if (__ptr_00 == (void *)0x0) {
    return;
  }
  __ptr_01 = *(undefined8 **)((long)__ptr_00 + 0x10);
  *(undefined8 *)((long)__ptr_00 + 0x10) = 0;
  if (__ptr_01 != (undefined8 *)0x0) {
    pvVar1 = (void *)__ptr_01[3];
    if (pvVar1 != (void *)0x0) {
      __ptr_01[4] = pvVar1;
      free(pvVar1);
    }
    pvVar1 = (void *)*__ptr_01;
    if (pvVar1 != (void *)0x0) {
      pvVar2 = (void *)__ptr_01[1];
      __ptr = pvVar1;
      if (pvVar2 != pvVar1) {
        do {
          pvVar2 = (void *)((long)pvVar2 + -0x90);
          FUN_0078d304(pvVar2);
        } while (pvVar1 != pvVar2);
        __ptr = (void *)*__ptr_01;
      }
      __ptr_01[1] = pvVar1;
      free(__ptr);
    }
    free(__ptr_01);
  }
  free(__ptr_00);
  return;
}


// ==== 007877b8  FUN_007877b8  size=216

void FUN_007877b8(undefined8 *param_1)

{
  ushort uVar1;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  
  pvVar2 = (void *)param_1[8];
  lVar3 = 0;
  for (uVar1 = *(ushort *)(param_1 + 0xb); uVar1 != 0xffff;
      uVar1 = *(ushort *)((long)pvVar2 + (ulong)uVar1 * 2)) {
    lVar3 = lVar3 + 1;
  }
  if (lVar3 != param_1[9] - (long)pvVar2 >> 1) {
                    /* try { // try from 00787874 to 0078788f has its CatchHandler @ 00787890 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(allReturned())","Not all objects returned to the pool upon destruction.",0x36);
  }
  if (pvVar2 != (void *)0x0) {
    param_1[9] = pvVar2;
    free(pvVar2);
  }
  FUN_01910d74(param_1 + 3);
  pvVar2 = (void *)*param_1;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar4 = (void *)param_1[1];
  if (pvVar4 == pvVar2) {
    param_1[1] = pvVar2;
    free(pvVar2);
    return;
  }
  do {
    pvVar4 = (void *)((long)pvVar4 + -0x800);
    FUN_0078c650(pvVar4);
  } while (pvVar2 != pvVar4);
  param_1[1] = pvVar2;
  free((void *)*param_1);
  return;
}


// ==== 007878ac  FUN_007878ac  size=300

void FUN_007878ac(undefined8 *param_1)

{
  ushort uVar1;
  void *pvVar2;
  void *pvVar3;
  code *pcVar4;
  long lVar5;
  void *pvVar6;
  
  pvVar2 = (void *)param_1[8];
  lVar5 = 0;
  for (uVar1 = *(ushort *)(param_1 + 0xb); uVar1 != 0xffff;
      uVar1 = *(ushort *)((long)pvVar2 + (ulong)uVar1 * 2)) {
    lVar5 = lVar5 + 1;
  }
  if (lVar5 == param_1[9] - (long)pvVar2 >> 1) {
    if (pvVar2 != (void *)0x0) {
      param_1[9] = pvVar2;
      free(pvVar2);
    }
    FUN_01910d74(param_1 + 3);
    pvVar2 = (void *)*param_1;
    if (pvVar2 != (void *)0x0) {
      pvVar6 = (void *)param_1[1];
      pvVar3 = pvVar2;
      if (pvVar6 != pvVar2) {
        lVar5 = 0;
        do {
          pcVar4 = *(code **)((long)pvVar6 + lVar5 + -8);
          if (pcVar4 != (code *)0x0) {
            (*pcVar4)(1,(long)pvVar6 + lVar5 + -0x40,0);
          }
          pvVar3 = *(void **)((long)pvVar6 + lVar5 + -0x58);
          if (pvVar3 != (void *)0x0) {
            *(void **)((long)pvVar6 + lVar5 + -0x50) = pvVar3;
            free(pvVar3);
          }
          FUN_0078d1f0((long)pvVar6 + lVar5 + -0x78,*(undefined8 *)((long)pvVar6 + lVar5 + -0x70));
          lVar5 = lVar5 + -0x80;
        } while ((long)pvVar2 - (long)pvVar6 != lVar5);
        pvVar3 = (void *)*param_1;
      }
      param_1[1] = pvVar2;
      free(pvVar3);
      return;
    }
    return;
  }
                    /* try { // try from 007879bc to 007879d7 has its CatchHandler @ 007879d8 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(allReturned())","Not all objects returned to the pool upon destruction.",0x36);
}


// ==== 007879f4  FUN_007879f4  size=324

void FUN_007879f4(long param_1)

{
  byte *pbVar1;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  byte local_b0;
  undefined1 uStack_af;
  undefined6 uStack_ae;
  undefined8 uStack_a8;
  void *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  byte local_88;
  undefined1 uStack_87;
  undefined6 uStack_86;
  undefined8 uStack_80;
  void *local_78;
  undefined4 local_70;
  undefined2 local_68;
  undefined6 uStack_66;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  FUN_0172c844(&local_f0);
  *(undefined8 *)(param_1 + 0x30) = uStack_c8;
  *(undefined8 *)(param_1 + 0x28) = local_d0;
  *(undefined8 *)(param_1 + 0x40) = uStack_b8;
  *(undefined8 *)(param_1 + 0x38) = uStack_c0;
  *(undefined8 *)(param_1 + 0x10) = uStack_e8;
  *(undefined8 *)(param_1 + 8) = local_f0;
  *(undefined8 *)(param_1 + 0x20) = uStack_d8;
  *(undefined8 *)(param_1 + 0x18) = uStack_e0;
  if ((*(byte *)(param_1 + 0x48) & 1) != 0) {
    free(*(void **)(param_1 + 0x58));
  }
  *(void **)(param_1 + 0x58) = local_a0;
  *(undefined8 *)(param_1 + 0x50) = uStack_a8;
  *(ulong *)(param_1 + 0x48) = CONCAT62(uStack_ae,CONCAT11(uStack_af,local_b0));
  local_b0 = 0;
  uStack_af = 0;
  *(undefined8 *)(param_1 + 0x68) = uStack_90;
  *(undefined8 *)(param_1 + 0x60) = local_98;
  if ((*(byte *)(param_1 + 0x70) & 1) != 0) {
    free(*(void **)(param_1 + 0x80));
  }
  *(void **)(param_1 + 0x80) = local_78;
  *(undefined8 *)(param_1 + 0x78) = uStack_80;
  *(ulong *)(param_1 + 0x70) = CONCAT62(uStack_86,CONCAT11(uStack_87,local_88));
  local_88 = 0;
  uStack_87 = 0;
  pbVar1 = (byte *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x88) = local_70;
  if ((*pbVar1 & 1) == 0) {
    *(undefined8 *)(param_1 + 0xa0) = local_58;
    *(undefined8 *)(param_1 + 0x98) = uStack_60;
    *(ulong *)pbVar1 = CONCAT62(uStack_66,local_68);
    local_68 = 0;
    *(undefined8 *)(param_1 + 0xc0) = uStack_38;
    *(undefined8 *)(param_1 + 0xb8) = uStack_40;
    *(undefined8 *)(param_1 + 0xb0) = uStack_48;
    *(undefined8 *)(param_1 + 0xa8) = local_50;
  }
  else {
    free(*(void **)(param_1 + 0xa0));
    *(undefined8 *)(param_1 + 0xa0) = local_58;
    *(undefined8 *)(param_1 + 0x98) = uStack_60;
    *(ulong *)pbVar1 = CONCAT62(uStack_66,local_68);
    local_68 = 0;
    *(undefined8 *)(param_1 + 0xc0) = uStack_38;
    *(undefined8 *)(param_1 + 0xb8) = uStack_40;
    *(undefined8 *)(param_1 + 0xb0) = uStack_48;
    *(undefined8 *)(param_1 + 0xa8) = local_50;
    if ((local_88 & 1) != 0) {
      free(local_78);
    }
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  (**(code **)(**(long **)(param_1 + 0x888) + 0x28))();
  return;
}


// ==== 00787b38  FUN_00787b38  size=52

void FUN_00787b38(long *param_1)

{
  *(undefined4 *)((long)param_1 + 0x2b4) = 1;
  (**(code **)(*param_1 + 0x40))();
                    /* WARNING: Could not recover jumptable at 0x00787b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}


// ==== 00787b6c  FUN_00787b6c  size=76

void FUN_00787b6c(long param_1)

{
  (**(code **)(**(long **)(param_1 + 0x888) + 0x38))();
  FUN_01910b30(param_1 + 0x2b8);
  *(undefined4 *)(param_1 + 0x2e0) = 0xffffffff;
  FUN_01910b6c(param_1 + 0x2b8);
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  return;
}


// ==== 00787bb8  FUN_00787bb8  size=592

void FUN_00787bb8(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  long local_128;
  long local_120;
  long *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined *local_e0;
  code *local_d8;
  char local_d0 [8];
  undefined8 local_c8;
  long local_c0;
  long *plStack_b8;
  long local_b0;
  code *local_90;
  code *local_88;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(param_2 + 0x638) - *(long *)(param_2 + 0x630);
  if ((lVar4 == -0x20) || ((*(long *)(param_2 + 0x630) == 0 && (lVar4 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  uVar3 = FUN_00ad62a8(lVar4 >> 5);
  if ((uVar3 & 1) == 0) {
    if ((PTR_PTR_019992f0[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019992f0,*(undefined8 *)(PTR_PTR_019992f0 + 8),
                         "Cannot train if at least one pyramid is invalid!",0x30);
    }
    goto LAB_00787dd8;
  }
  local_60 = (long *)FUN_0068b3fc(0x28);
  local_60[2] = param_2;
  local_60[3] = param_3;
  local_60[4] = param_4;
  *local_60 = (long)&PTR_FUN_01933080;
  local_60[1] = param_1;
                    /* try { // try from 00787c34 to 00787c4b has its CatchHandler @ 00787ed4 */
  FUN_00785db8(&local_120,param_1,param_1 + 0x1a0,alStack_80);
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00787ca0:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00787ca0;
  }
  plVar2 = local_118;
  lVar4 = local_120;
  if (local_120 != 0) {
    local_120 = 0;
    local_118 = (long *)0x0;
    uVar6 = *(undefined8 *)(param_1 + 0xaa8);
    if (plVar2 != (long *)0x0) {
      FUN_0192a820(1,plVar2 + 1);
    }
    local_c0 = lVar4;
    plStack_b8 = plVar2;
    local_90 = FUN_0078dc40;
    local_88 = FUN_0078e478;
    local_c8 = *(undefined8 *)(param_2 + 0x28);
    local_d0[0] = '\x01';
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    local_e0 = PTR_FUN_019987c0;
    local_d8 = (code *)0x0;
                    /* try { // try from 00787d0c to 00787d27 has its CatchHandler @ 00787e1c */
    local_b0 = param_1;
    FUN_00958984(&local_128,uVar6,&local_c0,local_d0,0,&local_110);
                    /* try { // try from 00787d2c to 00787d2f has its CatchHandler @ 00787e08 */
    FUN_006b4a24(local_128);
    if (local_128 != 0) {
      FUN_00fd90b4();
      local_128 = 0;
    }
    if (local_d8 != (code *)0x0) {
      (*local_d8)(1,&local_110,0);
    }
    if (local_d0[0] != '\0') {
      local_d0[0] = '\0';
    }
    if (local_88 != (code *)0x0) {
      (*local_88)(1,&local_c0,0);
    }
    if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
  plVar2 = local_118;
  if ((local_118 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
LAB_00787dd8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00787f14  FUN_00787f14  size=852

void FUN_00787f14(void *param_1,undefined8 param_2,undefined4 param_3,void *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  void *pvVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  long *plVar7;
  void *pvVar8;
  long local_188;
  void *local_180;
  void *local_178;
  char local_168;
  void *local_160;
  void *local_158;
  char local_148;
  long local_140;
  long *local_138;
  undefined4 local_130 [2];
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined *local_f0;
  code *local_e8;
  char local_e0 [8];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  long local_c0;
  long *plStack_b8;
  void *local_b0;
  code *local_a0;
  code *local_98;
  void *local_90;
  void *local_88;
  char local_78;
  void **local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_130[0] = param_3;
  local_128 = param_2;
  local_70 = (void **)FUN_0068b3fc(0x28);
  local_70[3] = param_4;
  local_70[4] = param_1;
  *local_70 = &PTR_FUN_01933110;
  local_70[1] = &local_128;
  local_70[2] = local_130;
                    /* try { // try from 00787f80 to 00787f97 has its CatchHandler @ 00788420 */
  FUN_00785fbc(&local_140,param_1,(long)param_1 + 0x200,&local_90);
  if (&local_90 == local_70) {
    pcVar5 = *(code **)((long)*local_70 + 0x20);
  }
  else {
    if (local_70 == (void **)0x0) goto LAB_00787fc0;
    pcVar5 = *(code **)((long)*local_70 + 0x28);
  }
  (*pcVar5)();
LAB_00787fc0:
  if (local_140 != 0) {
    plVar7 = *(long **)((long)param_1 + 0x888);
                    /* try { // try from 00787fcc to 00787fd7 has its CatchHandler @ 007883e4 */
    FUN_006e1a08(&local_90,param_5);
    local_78 = '\x01';
                    /* try { // try from 00787fe0 to 00787feb has its CatchHandler @ 007883c4 */
    FUN_006e1a08(&local_160,param_6);
    local_148 = '\x01';
                    /* try { // try from 00787ff0 to 00787ffb has its CatchHandler @ 007883a4 */
    FUN_0078ce80(&local_180,param_7);
    local_168 = '\x01';
                    /* try { // try from 0078800c to 00788023 has its CatchHandler @ 0078830c */
    (**(code **)(*plVar7 + 0x68))(plVar7,local_130,&local_90,&local_160,&local_180);
    pvVar3 = local_180;
    puVar2 = PTR_DAT_01997970;
    if ((local_168 != '\0') && (pvVar8 = local_178, local_180 != (void *)0x0)) {
      while (pvVar8 != pvVar3) {
        if (*(long *)((long)pvVar8 + -0x18) != 0) {
          FUN_0192a790(0xffffffff,puVar2 + (long)*(int *)((long)pvVar8 + -8) * 4);
        }
        plVar7 = *(long **)((long)pvVar8 + -0x10);
        pvVar8 = (void *)((long)pvVar8 + -0x20);
        if ((plVar7 != (long *)0x0) &&
           (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar4 == 0)) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_01910a4c(plVar7);
        }
      }
      local_178 = pvVar3;
      free(local_180);
    }
    if ((local_148 != '\0') && (local_160 != (void *)0x0)) {
      local_158 = local_160;
      free(local_160);
    }
    if ((local_78 != '\0') && (local_90 != (void *)0x0)) {
      local_88 = local_90;
      free(local_90);
    }
                    /* try { // try from 007880f0 to 007880f3 has its CatchHandler @ 00788308 */
    (**(code **)(**(long **)((long)param_1 + 0x888) + 0xd0))();
                    /* try { // try from 007880f4 to 007880f7 has its CatchHandler @ 00788304 */
    local_d0 = FUN_017653d8();
    local_c8 = local_130[0];
    plVar7 = local_138;
    local_c0 = local_140;
    local_140 = 0;
    local_138 = (long *)0x0;
    uVar6 = *(undefined8 *)((long)param_1 + 0xaa8);
    if (plVar7 != (long *)0x0) {
      FUN_0192a820(1,plVar7 + 1);
    }
    plStack_b8 = plVar7;
    local_a0 = FUN_0078e8c0;
    local_98 = FUN_0078f0d4;
    local_e0[0] = '\x01';
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    local_d8 = local_128;
    local_f0 = PTR_FUN_019987c0;
    local_e8 = (code *)0x0;
                    /* try { // try from 0078816c to 00788187 has its CatchHandler @ 0078827c */
    local_b0 = param_1;
    FUN_00958984(&local_188,uVar6,&local_d0,local_e0,1,&local_120);
                    /* try { // try from 0078818c to 0078818f has its CatchHandler @ 00788268 */
    FUN_006b4a24(local_188);
    if (local_188 != 0) {
      FUN_00fd90b4();
      local_188 = 0;
    }
    if (local_e8 != (code *)0x0) {
      (*local_e8)(1,&local_120,0);
    }
    if (local_e0[0] != '\0') {
      local_e0[0] = '\0';
    }
    if (local_98 != (code *)0x0) {
      (*local_98)(1,&local_d0,0);
    }
    if ((plVar7 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
  }
  plVar7 = local_138;
  if ((local_138 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar4 == 0)) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00788458  FUN_00788458  size=180

void FUN_00788458(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  
  plVar1 = param_1 + 0x57;
  FUN_01910b30(plVar1);
  lVar3 = param_1[0x5c];
  FUN_01910b6c(plVar1);
  if ((int)lVar3 == -1) {
    uVar2 = *(undefined4 *)(param_2 + 0x20);
    FUN_01910b30(plVar1);
    *(undefined4 *)(param_1 + 0x5c) = uVar2;
    FUN_01910b6c(plVar1);
  }
  (**(code **)(*(long *)param_1[0x111] + 0x10))
            ((long *)param_1[0x111],param_2 + 0x20,param_2 + 0x28,param_4,param_2,0);
                    /* WARNING: Could not recover jumptable at 0x00788508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x30))
            (param_1,*(undefined8 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x20),param_3,
             param_2 + 0x698,param_2 + 0x680,param_2 + 0x630);
  return;
}


// ==== 0078850c  FUN_0078850c  size=28

void FUN_0078850c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x2a8) = param_2[1];
  *(undefined8 *)(param_1 + 0x2a0) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x00788524. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x888) + 0x58))(*(long **)(param_1 + 0x888));
  return;
}


// ==== 00788528  FUN_00788528  size=52

bool FUN_00788528(long param_1,long *param_2)

{
  if (*(long *)(param_1 + 0x2a0) != 0 || *(long *)(param_1 + 0x2a8) != 0) {
    return *(long *)(param_1 + 0x2a0) == *param_2 && *(long *)(param_1 + 0x2a8) == param_2[1];
  }
  return false;
}


// ==== 0078855c  FUN_0078855c  size=80

void FUN_0078855c(long param_1)

{
  (**(code **)(**(long **)(param_1 + 0x888) + 0x18))();
  FUN_01910b30(param_1 + 0x2b8);
  *(undefined4 *)(param_1 + 0x2e0) = 0xffffffff;
  FUN_01910b6c(param_1 + 0x2b8);
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  return;
}


// ==== 007885ac  FUN_007885ac  size=76

void FUN_007885ac(long param_1)

{
  (**(code **)(**(long **)(param_1 + 0x888) + 0x20))();
  FUN_01910b30(param_1 + 0x2b8);
  *(undefined4 *)(param_1 + 0x2e0) = 0xffffffff;
  FUN_01910b6c(param_1 + 0x2b8);
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  return;
}


// ==== 007885f8  FUN_007885f8  size=996

void FUN_007885f8(long param_1,long param_2,long param_3,long param_4)

{
  long *plVar1;
  ushort uVar2;
  bool bVar3;
  void *pvVar4;
  undefined8 *puVar5;
  size_t __n;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  long local_1b0 [2];
  long *local_1a0;
  undefined1 auStack_198 [88];
  long alStack_140 [2];
  undefined1 auStack_130 [88];
  long alStack_d8 [2];
  undefined1 auStack_c8 [96];
  long local_68;
  
  lVar10 = *(long *)(param_2 + 0xa0);
  lVar9 = *(long *)(param_2 + 0xa8);
  puVar12 = (undefined8 *)(param_3 + 0x10);
  local_1b0[1] = param_2;
  FUN_0078d1f0(param_3 + 8,*puVar12);
  *(undefined8 **)(param_3 + 8) = puVar12;
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x18) = 0;
  local_1a0 = *(undefined8 **)(param_1 + 200) + 1;
  plVar13 = (long *)**(undefined8 **)(param_1 + 200);
  if (plVar13 != local_1a0) {
    local_1b0[0] = (lVar9 - lVar10 >> 4) * 0x2e8ba2e8ba2e8ba3;
    lVar10 = (long)(int)local_1b0[0];
    plVar1 = (long *)(param_4 + 8);
    __n = (lVar10 + (long)(int)local_1b0[0] * 2) * 8;
    do {
      plVar7 = (long *)*plVar1;
      if (plVar7 == (long *)0x0) {
LAB_00788704:
        if ((*(uint *)(param_1 + 0x88) <= *(uint *)(local_1b0[1] + 0x20)) ||
           ((short)plVar13[4] == *(short *)(param_1 + 0xac0))) {
          alStack_140[1] = 0;
          puVar5 = puVar12;
          puVar11 = puVar12;
          local_68 = lVar10;
          if ((int)local_1b0[0] == 0) {
            puVar8 = (undefined8 *)*puVar12;
            alStack_d8[1] = lVar10;
            if (puVar8 != (undefined8 *)0x0) goto LAB_00788768;
LAB_007887c0:
            puVar8 = (undefined8 *)*puVar11;
          }
          else {
            memset(auStack_c8,0,__n);
            alStack_d8[1] = lVar10;
            memset(auStack_130,0,__n);
            puVar8 = (undefined8 *)*puVar12;
            if (puVar8 == (undefined8 *)0x0) goto LAB_007887c0;
LAB_00788768:
            puVar11 = (undefined8 *)(param_3 + 0x10);
            do {
              while (puVar5 = puVar8, *(ushort *)(puVar5 + 4) <= *(ushort *)(plVar13 + 4)) {
                if (*(ushort *)(plVar13 + 4) <= *(ushort *)(puVar5 + 4)) goto LAB_007887c0;
                puVar11 = puVar5 + 1;
                puVar8 = (undefined8 *)*puVar11;
                if ((undefined8 *)*puVar11 == (undefined8 *)0x0) goto LAB_007887c0;
              }
              puVar8 = (undefined8 *)*puVar5;
              puVar11 = puVar5;
            } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
            puVar8 = (undefined8 *)*puVar5;
          }
          if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 007887dc to 007887e3 has its CatchHandler @ 007889dc */
            puVar8 = (undefined8 *)FUN_0068b3fc(0x160);
            lVar9 = plVar13[4];
            puVar8[8] = 0;
            puVar8[7] = 0;
            *(short *)(puVar8 + 4) = (short)lVar9;
            puVar8[6] = 0;
            puVar8[5] = 0;
            puVar8[10] = 0;
            puVar8[9] = 0;
            puVar8[0xc] = 0;
            puVar8[0xb] = 0;
            puVar8[0xe] = 0;
            puVar8[0xd] = 0;
            puVar8[0x10] = 0;
            puVar8[0xf] = 0;
            puVar8[0x12] = 0;
            puVar8[0x11] = 0;
            puVar8[0x14] = 0;
            puVar8[0x13] = 0;
            puVar8[0x16] = 0;
            puVar8[0x15] = 0;
            puVar8[0x18] = 0;
            puVar8[0x17] = 0;
            puVar8[0x1a] = 0;
            puVar8[0x19] = 0;
            puVar8[0x1c] = 0;
            puVar8[0x1b] = 0;
            puVar8[0x1e] = 0;
            puVar8[0x1d] = 0;
            puVar8[0x20] = 0;
            puVar8[0x1f] = 0;
            puVar8[0x22] = 0;
            puVar8[0x21] = 0;
            puVar8[0x24] = 0;
            puVar8[0x23] = 0;
            puVar8[0x26] = 0;
            puVar8[0x25] = 0;
            puVar8[0x28] = 0;
            puVar8[0x27] = 0;
            puVar8[0x2a] = 0;
            puVar8[0x29] = 0;
            puVar8[0x2b] = 0;
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8[2] = puVar5;
            *puVar11 = puVar8;
            puVar5 = puVar8;
            if (**(long **)(param_3 + 8) != 0) {
              *(long *)(param_3 + 8) = **(long **)(param_3 + 8);
              puVar5 = (undefined8 *)*puVar11;
            }
            FUN_0068b434(*(undefined8 *)(param_3 + 0x10),puVar5);
            *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
            lVar9 = alStack_140[1];
          }
          else {
            lVar9 = 0;
          }
          FUN_0078e4ec(puVar8 + 5,auStack_198,auStack_198 + lVar9 * 0x18);
          FUN_0078f158(puVar8 + 0x12,auStack_130,auStack_130 + alStack_d8[1] * 0x18);
          FUN_0078f270(puVar8 + 0x1f,auStack_c8,auStack_c8 + local_68 * 0x18);
          if (local_68 != 0) {
            plVar7 = alStack_d8 + local_68 * 3;
            lVar9 = local_68;
            do {
              pvVar4 = (void *)plVar7[-1];
              if (pvVar4 != (void *)0x0) {
                *plVar7 = (long)pvVar4;
                free(pvVar4);
              }
              lVar9 = lVar9 + -1;
              plVar7 = plVar7 + -3;
            } while (lVar9 != 0);
          }
          local_68 = 0;
          if (alStack_d8[1] != 0) {
            plVar7 = alStack_140 + alStack_d8[1] * 3;
            lVar9 = alStack_d8[1];
            do {
              pvVar4 = (void *)plVar7[-1];
              if (pvVar4 != (void *)0x0) {
                *plVar7 = (long)pvVar4;
                free(pvVar4);
              }
              lVar9 = lVar9 + -1;
              plVar7 = plVar7 + -3;
            } while (lVar9 != 0);
          }
          alStack_d8[1] = 0;
          if (alStack_140[1] != 0) {
            plVar7 = local_1b0 + alStack_140[1] * 3;
            lVar9 = alStack_140[1];
            do {
              pvVar4 = (void *)*plVar7;
              if (pvVar4 != (void *)0x0) {
                plVar7[1] = (long)pvVar4;
                free(pvVar4);
              }
              lVar9 = lVar9 + -1;
              plVar7 = plVar7 + -3;
            } while (lVar9 != 0);
          }
        }
      }
      else {
        uVar2 = *(ushort *)(plVar13 + 4);
        plVar6 = plVar1;
        do {
          bVar3 = *(ushort *)((long)plVar7 + 0x1a) < uVar2;
          if (!bVar3) {
            plVar6 = plVar7;
          }
          plVar7 = (long *)plVar7[bVar3];
        } while (plVar7 != (long *)0x0);
        if ((plVar6 == plVar1) || (uVar2 < *(ushort *)((long)plVar6 + 0x1a))) goto LAB_00788704;
      }
      plVar7 = (long *)plVar13[1];
      if ((long *)plVar13[1] == (long *)0x0) {
        plVar7 = plVar13 + 2;
        plVar6 = (long *)*plVar7;
        if ((long *)*plVar6 != plVar13) {
          do {
            lVar9 = *plVar7;
            plVar7 = (long *)(lVar9 + 0x10);
            plVar6 = (long *)*plVar7;
          } while (*plVar6 != lVar9);
        }
      }
      else {
        do {
          plVar6 = plVar7;
          plVar7 = (long *)*plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
      }
      plVar13 = plVar6;
    } while (plVar6 != local_1a0);
  }
  return;
}


// ==== 00788a9c  FUN_00788a9c  size=2024

void FUN_00788a9c(long param_1,ulong param_2,long param_3,undefined8 param_4,long param_5,
                 undefined4 *param_6,undefined8 *param_7,undefined8 *param_8,long param_9,
                 undefined8 param_10,long param_11)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  ushort uVar4;
  long lVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  code *pcVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  undefined8 uVar21;
  long alStack_210 [4];
  long *local_1f0;
  long local_1b0;
  undefined1 auStack_1a8 [96];
  long local_148;
  undefined1 auStack_140 [96];
  long local_e0;
  undefined1 auStack_d8 [96];
  long local_78;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar15 = *(ulong *)(param_9 + 0x1d0);
  if (param_2 < uVar15) {
    puVar12 = (undefined8 *)(param_9 + uVar15 * 0x10 + 0x188);
    lVar20 = uVar15 - param_2;
    do {
      plVar19 = (long *)*puVar12;
      if ((plVar19 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar19 + 1), lVar7 == 0)) {
        (**(code **)(*plVar19 + 0x10))(plVar19);
        FUN_01910a4c(plVar19);
      }
      lVar20 = lVar20 + -1;
      puVar12 = puVar12 + -2;
    } while (lVar20 != 0);
  }
  *(ulong *)(param_9 + 0x1d0) = param_2;
  if (uVar15 <= param_2 && param_2 - uVar15 != 0) {
    memset((void *)(param_9 + uVar15 * 0x10 + 400),0,(param_2 - uVar15) * 0x10);
  }
  uVar15 = *(ulong *)(param_9 + 0x2e0);
  *(ulong *)(param_9 + 0x2e0) = param_2;
  if (uVar15 < param_2) {
    lVar20 = param_2 - uVar15;
    puVar12 = (undefined8 *)(param_9 + uVar15 * 0x40 + 0x200);
    do {
      puVar12[-4] = 0;
      puVar12[-3] = 0;
      puVar12[-2] = 0;
      puVar12[-1] = 0x3ff0000000000000;
      puVar12[1] = 0;
      puVar12[2] = 0;
      *puVar12 = 0;
      lVar20 = lVar20 + -1;
      puVar12 = puVar12 + 8;
    } while (lVar20 != 0);
  }
  plVar19 = *(long **)(param_1 + 400);
  if (plVar19 == (long *)0x0) {
    local_1f0 = (long *)0x0;
  }
  else if ((long *)(param_1 + 0x170) == plVar19) {
    local_1f0 = alStack_210;
    (**(code **)(*plVar19 + 0x18))(plVar19,alStack_210);
  }
  else {
    local_1f0 = (long *)(**(code **)(*plVar19 + 0x10))();
  }
  FUN_0078f388(alStack_210,param_9 + 0x540);
  if (alStack_210 == local_1f0) {
    pcVar10 = *(code **)(*local_1f0 + 0x20);
  }
  else {
    if (local_1f0 == (long *)0x0) goto LAB_00788c30;
    pcVar10 = *(code **)(*local_1f0 + 0x28);
  }
  (*pcVar10)();
LAB_00788c30:
  puVar12 = (undefined8 *)(param_9 + 0x5b8);
  FUN_0078c4cc(param_9 + 0x5b0,*(undefined8 *)(param_9 + 0x5b8));
  *(undefined8 **)(param_9 + 0x5b0) = puVar12;
  *(undefined8 *)(param_9 + 0x5c0) = 0;
  *(undefined8 *)(param_9 + 0x5b8) = 0;
  puVar1 = (undefined8 *)(param_9 + 0x5d0);
  FUN_0078c4cc(param_9 + 0x5c8,*(undefined8 *)(param_9 + 0x5d0));
  *(undefined8 **)(param_9 + 0x5c8) = puVar1;
  *(undefined8 *)(param_9 + 0x5d8) = 0;
  *(undefined8 *)(param_9 + 0x5d0) = 0;
  *(undefined4 *)(param_9 + 0x18) = *param_6;
  uVar21 = *param_7;
  *(undefined8 *)(param_9 + 0x48) = param_7[1];
  *(undefined8 *)(param_9 + 0x40) = uVar21;
  *(undefined8 *)(param_9 + 0x50) = param_7[2];
  FUN_01910b30(param_1 + 0x2b8);
  uVar3 = *(undefined4 *)(param_1 + 0x2e0);
  FUN_01910b6c(param_1 + 0x2b8);
  *(undefined4 *)(param_9 + 0x10) = uVar3;
  uVar21 = *param_8;
  *(undefined8 *)(param_9 + 0x28) = param_8[1];
  *(undefined8 *)(param_9 + 0x20) = uVar21;
  *(undefined4 *)(param_9 + 0x30) = *(undefined4 *)(param_8 + 2);
  *(undefined4 *)(param_9 + 0x34) = *(undefined4 *)((long)param_8 + 0x14);
  *(undefined4 *)(param_9 + 0x38) = *(undefined4 *)(param_8 + 3);
  if (param_2 != 0) {
    lVar7 = 0;
    lVar20 = 0;
    uVar15 = param_2;
    do {
      uVar21 = *(undefined8 *)(param_3 + lVar20);
      lVar8 = ((undefined8 *)(param_3 + lVar20))[1];
      if (lVar8 != 0) {
        FUN_0192a820(1,lVar8 + 8);
      }
      lVar2 = param_9 + lVar20;
      plVar19 = *(long **)(lVar2 + 0x198);
      *(undefined8 *)(lVar2 + 400) = uVar21;
      *(long *)(lVar2 + 0x198) = lVar8;
      if ((plVar19 != (long *)0x0) &&
         (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar19 + 1), lVar8 == 0)) {
        (**(code **)(*plVar19 + 0x10))(plVar19);
        FUN_01910a4c(plVar19);
      }
      puVar11 = (undefined8 *)(param_5 + lVar7);
      uVar21 = *puVar11;
      lVar8 = param_9 + lVar7;
      lVar20 = lVar20 + 0x10;
      uVar15 = uVar15 - 1;
      *(undefined8 *)(lVar8 + 0x1e8) = puVar11[1];
      *(undefined8 *)(lVar8 + 0x1e0) = uVar21;
      uVar21 = puVar11[2];
      lVar7 = lVar7 + 0x40;
      *(undefined8 *)(lVar8 + 0x1f8) = puVar11[3];
      *(undefined8 *)(lVar8 + 0x1f0) = uVar21;
      uVar21 = puVar11[4];
      *(undefined8 *)(lVar8 + 0x208) = puVar11[5];
      *(undefined8 *)(lVar8 + 0x200) = uVar21;
      *(undefined8 *)(lVar8 + 0x210) = puVar11[6];
    } while (uVar15 != 0);
  }
  (**(code **)(**(long **)(param_1 + 0x888) + 0xb8))
            (*(undefined8 *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0xc0),
             *(long **)(param_1 + 0x888),param_7,param_10);
  puVar11 = *(undefined8 **)(param_1 + 200);
  if ((long *)*puVar11 != puVar11 + 1) {
    plVar19 = (long *)(param_11 + 8);
    plVar18 = (long *)*puVar11;
    do {
      plVar13 = (long *)*plVar19;
      if (plVar13 == (long *)0x0) {
LAB_00788e18:
        local_1b0 = 0;
        local_148 = 0;
        local_e0 = 0;
        local_78 = 0;
        FUN_0078f500(param_2,alStack_210);
        puVar9 = puVar12;
        puVar16 = puVar12;
        if ((undefined8 *)*puVar12 == (undefined8 *)0x0) {
LAB_00788e84:
          puVar17 = (undefined8 *)*puVar16;
        }
        else {
          puVar17 = (undefined8 *)*puVar12;
          puVar16 = (undefined8 *)(param_9 + 0x5b8);
          do {
            while (puVar9 = puVar17, *(ushort *)(puVar9 + 4) <= *(ushort *)(plVar18 + 4)) {
              if (*(ushort *)(plVar18 + 4) <= *(ushort *)(puVar9 + 4)) goto LAB_00788e84;
              puVar16 = puVar9 + 1;
              puVar17 = (undefined8 *)*puVar16;
              if ((undefined8 *)*puVar16 == (undefined8 *)0x0) goto LAB_00788e84;
            }
            puVar17 = (undefined8 *)*puVar9;
            puVar16 = puVar9;
          } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
          puVar17 = (undefined8 *)*puVar9;
        }
        if (puVar17 == (undefined8 *)0x0) {
                    /* try { // try from 00788e8c to 00788e93 has its CatchHandler @ 00789298 */
          puVar17 = (undefined8 *)FUN_0068b3fc(0x1c8);
          lVar20 = plVar18[4];
          puVar17[8] = 0;
          puVar17[7] = 0;
          puVar17[10] = 0;
          puVar17[9] = 0;
          *(short *)(puVar17 + 4) = (short)lVar20;
          puVar17[6] = 0;
          puVar17[5] = 0;
          puVar17[0xc] = 0;
          puVar17[0xb] = 0;
          puVar17[0xe] = 0;
          puVar17[0xd] = 0;
          puVar17[0x10] = 0;
          puVar17[0xf] = 0;
          puVar17[0x12] = 0;
          puVar17[0x11] = 0;
          puVar17[0x14] = 0;
          puVar17[0x13] = 0;
          puVar17[0x16] = 0;
          puVar17[0x15] = 0;
          puVar17[0x18] = 0;
          puVar17[0x17] = 0;
          puVar17[0x1a] = 0;
          puVar17[0x19] = 0;
          puVar17[0x1c] = 0;
          puVar17[0x1b] = 0;
          puVar17[0x1e] = 0;
          puVar17[0x1d] = 0;
          puVar17[0x20] = 0;
          puVar17[0x1f] = 0;
          puVar17[0x22] = 0;
          puVar17[0x21] = 0;
          puVar17[0x24] = 0;
          puVar17[0x23] = 0;
          puVar17[0x26] = 0;
          puVar17[0x25] = 0;
          puVar17[0x28] = 0;
          puVar17[0x27] = 0;
          puVar17[0x2a] = 0;
          puVar17[0x29] = 0;
          puVar17[0x2c] = 0;
          puVar17[0x2b] = 0;
          puVar17[0x2e] = 0;
          puVar17[0x2d] = 0;
          puVar17[0x30] = 0;
          puVar17[0x2f] = 0;
          puVar17[0x32] = 0;
          puVar17[0x31] = 0;
          puVar17[0x34] = 0;
          puVar17[0x33] = 0;
          puVar17[0x36] = 0;
          puVar17[0x35] = 0;
          puVar17[0x38] = 0;
          puVar17[0x37] = 0;
          *puVar17 = 0;
          puVar17[1] = 0;
          puVar17[2] = puVar9;
          *puVar16 = puVar17;
          puVar9 = puVar17;
          if (**(long **)(param_9 + 0x5b0) != 0) {
            *(long *)(param_9 + 0x5b0) = **(long **)(param_9 + 0x5b0);
            puVar9 = (undefined8 *)*puVar16;
          }
          FUN_0068b434(*(undefined8 *)(param_9 + 0x5b8),puVar9);
          *(long *)(param_9 + 0x5c0) = *(long *)(param_9 + 0x5c0) + 1;
        }
        FUN_0078f158(puVar17 + 5,alStack_210,alStack_210 + local_1b0 * 3);
        FUN_0078f270(puVar17 + 0x12,auStack_1a8,auStack_1a8 + local_148 * 0x18);
        FUN_0078f614(puVar17 + 0x1f,auStack_140,auStack_140 + local_e0 * 0x18);
        FUN_0078fb40(puVar17 + 0x2c,auStack_d8,auStack_d8 + local_78 * 0x18);
        FUN_0078c510(alStack_210);
      }
      else {
        uVar4 = *(ushort *)(plVar18 + 4);
        plVar14 = plVar19;
        do {
          bVar6 = *(ushort *)((long)plVar13 + 0x1a) < uVar4;
          if (!bVar6) {
            plVar14 = plVar13;
          }
          plVar13 = (long *)plVar13[bVar6];
        } while (plVar13 != (long *)0x0);
        if ((plVar14 == plVar19) || (uVar4 < *(ushort *)((long)plVar14 + 0x1a))) goto LAB_00788e18;
      }
      plVar13 = (long *)plVar18[1];
      if ((long *)plVar18[1] == (long *)0x0) {
        plVar13 = plVar18 + 2;
        plVar14 = (long *)*plVar13;
        if ((long *)*plVar14 != plVar18) {
          do {
            lVar20 = *plVar13;
            plVar13 = (long *)(lVar20 + 0x10);
            plVar14 = (long *)*plVar13;
          } while (*plVar14 != lVar20);
        }
      }
      else {
        do {
          plVar14 = plVar13;
          plVar13 = (long *)*plVar14;
        } while ((long *)*plVar14 != (long *)0x0);
      }
      plVar18 = plVar14;
    } while (plVar14 != puVar11 + 1);
    puVar11 = *(undefined8 **)(param_1 + 200);
  }
  if ((long *)puVar11[3] != puVar11 + 4) {
    plVar19 = (long *)(param_11 + 8);
    plVar18 = (long *)puVar11[3];
    do {
      plVar13 = (long *)*plVar19;
      if (plVar13 == (long *)0x0) {
LAB_00789078:
        local_1b0 = 0;
        local_148 = 0;
        local_e0 = 0;
        local_78 = 0;
        FUN_0078f500(param_2,alStack_210);
        puVar12 = puVar1;
        puVar9 = puVar1;
        if ((undefined8 *)*puVar1 == (undefined8 *)0x0) {
LAB_007890e4:
          puVar16 = (undefined8 *)*puVar12;
        }
        else {
          puVar12 = (undefined8 *)(param_9 + 0x5d0);
          puVar16 = (undefined8 *)*puVar1;
          do {
            while (puVar9 = puVar16, *(ushort *)(puVar9 + 4) <= *(ushort *)(plVar18 + 4)) {
              if (*(ushort *)(plVar18 + 4) <= *(ushort *)(puVar9 + 4)) goto LAB_007890e4;
              puVar12 = puVar9 + 1;
              puVar16 = (undefined8 *)*puVar12;
              if ((undefined8 *)*puVar12 == (undefined8 *)0x0) goto LAB_007890e4;
            }
            puVar12 = puVar9;
            puVar16 = (undefined8 *)*puVar9;
          } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
          puVar16 = (undefined8 *)*puVar9;
        }
        if (puVar16 == (undefined8 *)0x0) {
                    /* try { // try from 007890ec to 007890f3 has its CatchHandler @ 00789284 */
          puVar16 = (undefined8 *)FUN_0068b3fc(0x1c8);
          lVar20 = plVar18[4];
          puVar16[8] = 0;
          puVar16[7] = 0;
          puVar16[10] = 0;
          puVar16[9] = 0;
          *(short *)(puVar16 + 4) = (short)lVar20;
          puVar16[6] = 0;
          puVar16[5] = 0;
          puVar16[0xc] = 0;
          puVar16[0xb] = 0;
          puVar16[0xe] = 0;
          puVar16[0xd] = 0;
          puVar16[0x10] = 0;
          puVar16[0xf] = 0;
          puVar16[0x12] = 0;
          puVar16[0x11] = 0;
          puVar16[0x14] = 0;
          puVar16[0x13] = 0;
          puVar16[0x16] = 0;
          puVar16[0x15] = 0;
          puVar16[0x18] = 0;
          puVar16[0x17] = 0;
          puVar16[0x1a] = 0;
          puVar16[0x19] = 0;
          puVar16[0x1c] = 0;
          puVar16[0x1b] = 0;
          puVar16[0x1e] = 0;
          puVar16[0x1d] = 0;
          puVar16[0x20] = 0;
          puVar16[0x1f] = 0;
          puVar16[0x22] = 0;
          puVar16[0x21] = 0;
          puVar16[0x24] = 0;
          puVar16[0x23] = 0;
          puVar16[0x26] = 0;
          puVar16[0x25] = 0;
          puVar16[0x28] = 0;
          puVar16[0x27] = 0;
          puVar16[0x2a] = 0;
          puVar16[0x29] = 0;
          puVar16[0x2c] = 0;
          puVar16[0x2b] = 0;
          puVar16[0x2e] = 0;
          puVar16[0x2d] = 0;
          puVar16[0x30] = 0;
          puVar16[0x2f] = 0;
          puVar16[0x32] = 0;
          puVar16[0x31] = 0;
          puVar16[0x34] = 0;
          puVar16[0x33] = 0;
          puVar16[0x36] = 0;
          puVar16[0x35] = 0;
          puVar16[0x38] = 0;
          puVar16[0x37] = 0;
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = puVar9;
          *puVar12 = puVar16;
          puVar9 = puVar16;
          if (**(long **)(param_9 + 0x5c8) != 0) {
            *(long *)(param_9 + 0x5c8) = **(long **)(param_9 + 0x5c8);
            puVar9 = (undefined8 *)*puVar12;
          }
          FUN_0068b434(*(undefined8 *)(param_9 + 0x5d0),puVar9);
          *(long *)(param_9 + 0x5d8) = *(long *)(param_9 + 0x5d8) + 1;
        }
        FUN_0078f158(puVar16 + 5,alStack_210,alStack_210 + local_1b0 * 3);
        FUN_0078fd84(puVar16 + 0x12,auStack_1a8,auStack_1a8 + local_148 * 0x18);
        FUN_0078f614(puVar16 + 0x1f,auStack_140,auStack_140 + local_e0 * 0x18);
        FUN_0078fb40(puVar16 + 0x2c,auStack_d8,auStack_d8 + local_78 * 0x18);
        FUN_0078c510(alStack_210);
      }
      else {
        uVar4 = *(ushort *)(plVar18 + 4);
        plVar14 = plVar19;
        do {
          bVar6 = *(ushort *)((long)plVar13 + 0x1a) < uVar4;
          if (!bVar6) {
            plVar14 = plVar13;
          }
          plVar13 = (long *)plVar13[bVar6];
        } while (plVar13 != (long *)0x0);
        if ((plVar14 == plVar19) || (uVar4 < *(ushort *)((long)plVar14 + 0x1a))) goto LAB_00789078;
      }
      plVar13 = (long *)plVar18[1];
      if ((long *)plVar18[1] == (long *)0x0) {
        plVar13 = plVar18 + 2;
        plVar14 = (long *)*plVar13;
        if ((long *)*plVar14 != plVar18) {
          do {
            lVar20 = *plVar13;
            plVar13 = (long *)(lVar20 + 0x10);
            plVar14 = (long *)*plVar13;
          } while (*plVar14 != lVar20);
        }
      }
      else {
        do {
          plVar14 = plVar13;
          plVar13 = (long *)*plVar14;
        } while ((long *)*plVar14 != (long *)0x0);
      }
      plVar18 = plVar14;
    } while (plVar14 != puVar11 + 4);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007892ac  FUN_007892ac  size=28

void FUN_007892ac(long param_1)

{
  FUN_00a7a8f4(*(undefined8 *)(param_1 + 200));
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  return;
}


// ==== 007892c8  FUN_007892c8  size=112

void FUN_007892c8(long param_1,int param_2,int param_3)

{
  undefined4 local_40 [2];
  undefined8 local_38;
  undefined1 local_30;
  
  param_2 = *(int *)(param_1 + 0x2e4) + param_2;
  *(int *)(param_1 + 0x2e4) = param_2;
  if (*(double *)(param_1 + 0x68) * (double)param_3 < (double)param_2) {
    local_40[0] = 0xd2000a;
    local_38 = 0x7ffffffe;
    local_30 = 0;
    FUN_00f16a28(local_40);
                    /* try { // try from 0078931c to 0078931f has its CatchHandler @ 0078933c */
    FUN_00a7a8f4(*(undefined8 *)(param_1 + 200));
    *(undefined4 *)(param_1 + 0x2e4) = 0;
                    /* try { // try from 00789324 to 0078932b has its CatchHandler @ 00789338 */
    FUN_00f16bdc(local_40);
  }
  return;
}


// ==== 00789354  FUN_00789354  size=8

void FUN_00789354(long param_1)

{
  FUN_00a7a5d4(*(undefined8 *)(param_1 + 200));
  return;
}


// ==== 0078935c  FUN_0078935c  size=8

void FUN_0078935c(long param_1)

{
  FUN_00a7a6e8(*(undefined8 *)(param_1 + 200));
  return;
}


// ==== 00789364  FUN_00789364  size=260

void FUN_00789364(long param_1)

{
  ulong *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long local_38;
  
  lVar3 = FUN_018f5418();
  puVar1 = (ulong *)(param_1 + 0x2b0);
  uVar4 = *puVar1;
  if ((int)uVar4 != 0) {
    if (lVar3 + 100000000 == 0x7fffffffffffffff) {
      do {
        local_38 = 0x7fffffffffffffff;
        iVar2 = FUN_01609e1c(puVar1,uVar4 & 0xffffffff,0,0,0xffffffff);
        if (iVar2 == 3) goto LAB_00789400;
        uVar4 = *puVar1;
      } while ((int)uVar4 != 0);
    }
    else {
      do {
        local_38 = lVar3 + 100000000;
        iVar2 = FUN_01609e1c(puVar1,uVar4 & 0xffffffff,0,&local_38,0xffffffff);
        if (iVar2 == 3) goto LAB_00789400;
        uVar4 = *puVar1;
      } while ((int)uVar4 != 0);
    }
  }
LAB_00789434:
  (**(code **)(**(long **)(param_1 + 0x888) + 0x30))();
  (**(code **)(**(long **)(param_1 + 0x888) + 0x60))();
  return;
LAB_00789400:
  if ((PTR_PTR_019992f0[0x10] & 0xf) != 0) {
    FUN_006e48d0(PTR_PTR_019992f0,1,"Timeout hit, couldn\'t reclaim all tasks. Live {}",0x30,
                 uVar4 & 0xffffffff);
  }
  goto LAB_00789434;
}


// ==== 00789468  FUN_00789468  size=68

void FUN_00789468(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_01910b30(param_2 + 0x268);
  uVar1 = *(undefined8 *)(param_2 + 0x298);
  *param_1 = *(undefined8 *)(param_2 + 0x290);
  param_1[1] = uVar1;
  *(undefined8 *)(param_2 + 0x298) = 0;
  *(undefined8 *)(param_2 + 0x290) = 0;
  FUN_01910b6c(param_2 + 0x268);
  return;
}


// ==== 007894ac  FUN_007894ac  size=700

void FUN_007894ac(long param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  undefined **local_60;
  long lStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long *local_40;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if ((*(byte *)(param_1 + 0x2b4) & 1) != 0) {
    if ((PTR_PTR_019992f0[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019992f0,*(undefined8 *)(PTR_PTR_019992f0 + 8),
                         "Interrupted task.",0x11);
      if (*(long *)(lVar2 + 0x28) == local_28) {
        return;
      }
      goto LAB_00789584;
    }
    goto switchD_00789500_default;
  }
  uVar1 = *(uint *)(param_2 + 2);
  uVar5 = (ulong)uVar1;
  if (uVar1 == 0xffffffff) {
    uVar5 = 0xffffffffffffffff;
  }
  switch(uVar5) {
  case 0:
    if (uVar1 != 0) {
LAB_00789754:
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    local_50 = *param_2;
    uStack_48 = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    local_60 = &PTR_FUN_019331a0;
    plVar4 = *(long **)(param_1 + 0x130);
    if (plVar4 == (long *)0x0) {
      lStack_58 = param_1;
      local_40 = (long *)&local_60;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00789760 to 00789763 has its CatchHandler @ 0078976c */
      FUN_0069f780();
    }
    lStack_58 = param_1;
    local_40 = (long *)&local_60;
                    /* try { // try from 00789538 to 00789543 has its CatchHandler @ 0078976c */
    (**(code **)(*plVar4 + 0x30))(plVar4,&local_60);
    break;
  case 1:
    if (uVar1 != 1) goto LAB_00789754;
    FUN_007897b0(param_1,param_2);
    if (*(long *)(lVar2 + 0x28) == local_28) {
      return;
    }
    goto LAB_00789584;
  case 2:
    if (uVar1 != 2) goto LAB_00789754;
    uVar3 = FUN_017653d8();
    *(undefined8 *)*param_2 = uVar3;
    local_50 = *param_2;
    uStack_48 = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    local_60 = &PTR_FUN_01933220;
    plVar4 = *(long **)(param_1 + 0x100);
    if (plVar4 == (long *)0x0) {
      lStack_58 = param_1;
      local_40 = (long *)&local_60;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0078975c to 0078975f has its CatchHandler @ 00789770 */
      FUN_0069f780();
    }
    lStack_58 = param_1;
    local_40 = (long *)&local_60;
                    /* try { // try from 00789620 to 0078962b has its CatchHandler @ 00789770 */
    (**(code **)(*plVar4 + 0x30))(plVar4,&local_60);
    break;
  case 3:
    if (uVar1 != 3) goto LAB_00789754;
    FUN_007899d0(param_1,param_2);
    if (*(long *)(lVar2 + 0x28) == local_28) {
      return;
    }
    goto LAB_00789584;
  case 4:
    if (uVar1 != 4) goto LAB_00789754;
    uVar3 = FUN_017653d8();
    *(undefined8 *)*param_2 = uVar3;
    local_50 = *param_2;
    uStack_48 = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    local_60 = &PTR_FUN_01933330;
    plVar4 = *(long **)(param_1 + 0x100);
    if (plVar4 == (long *)0x0) {
      lStack_58 = param_1;
      local_40 = (long *)&local_60;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00789758 to 0078975b has its CatchHandler @ 00789774 */
      FUN_0069f780();
    }
    lStack_58 = param_1;
    local_40 = (long *)&local_60;
                    /* try { // try from 007895cc to 007895d7 has its CatchHandler @ 00789774 */
    (**(code **)(*plVar4 + 0x30))(plVar4,&local_60);
    break;
  case 5:
    if (uVar1 != 5) goto LAB_00789754;
    uVar3 = FUN_017653d8();
    *(undefined8 *)*param_2 = uVar3;
    local_50 = *param_2;
    uStack_48 = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    local_60 = &PTR_FUN_019333b0;
    plVar4 = *(long **)(param_1 + 0x100);
    if (plVar4 == (long *)0x0) {
      lStack_58 = param_1;
      local_40 = (long *)&local_60;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00789764 to 00789767 has its CatchHandler @ 00789768 */
      FUN_0069f780();
    }
    lStack_58 = param_1;
    local_40 = (long *)&local_60;
                    /* try { // try from 007896c4 to 007896cf has its CatchHandler @ 00789768 */
    (**(code **)(*plVar4 + 0x30))(plVar4,&local_60);
    break;
  case 6:
    if (uVar1 != 6) goto LAB_00789754;
    FUN_0078a0dc(param_1,param_2);
    if (*(long *)(lVar2 + 0x28) == local_28) {
      return;
    }
    goto LAB_00789584;
  default:
    goto switchD_00789500_default;
  }
  if (&local_60 == (undefined ***)local_40) {
    (**(code **)(*local_40 + 0x20))();
  }
  else if (local_40 != (long *)0x0) {
    (**(code **)(*local_40 + 0x28))();
    if (*(long *)(lVar2 + 0x28) == local_28) {
      return;
    }
    goto LAB_00789584;
  }
switchD_00789500_default:
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
LAB_00789584:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007897b0  FUN_007897b0  size=452

void FUN_007897b0(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long local_78;
  long lStack_70;
  uint local_68;
  undefined4 local_60 [2];
  undefined8 local_58;
  undefined1 local_50;
  undefined1 auStack_28 [8];
  
  local_60[0] = 0xd5000a;
  local_58 = 0x7ffffffe;
  local_50 = 0;
  FUN_00f16a28(local_60);
  local_78 = *param_2;
  plVar4 = *(long **)(local_78 + 0x5b0);
  if (*(long **)(local_78 + 0x5b0) == (long *)(local_78 + 0x5b8)) {
    plVar4 = (long *)(local_78 + 0x5d0);
    plVar5 = *(long **)(local_78 + 0x5c8);
    if (*(long **)(local_78 + 0x5c8) == plVar4) goto LAB_00789904;
  }
  else {
    do {
                    /* try { // try from 0078982c to 00789833 has its CatchHandler @ 007899b8 */
      FUN_00786194(param_1,plVar4 + 4,plVar4 + 0x12,plVar4 + 0x1f,plVar4 + 0x2c);
      plVar5 = (long *)plVar4[1];
      if ((long *)plVar4[1] == (long *)0x0) {
        plVar5 = plVar4 + 2;
        plVar1 = (long *)*plVar5;
        if ((long *)*plVar1 != plVar4) {
          do {
            lVar3 = *plVar5;
            plVar5 = (long *)(lVar3 + 0x10);
            plVar1 = (long *)*plVar5;
          } while (*plVar1 != lVar3);
        }
      }
      else {
        do {
          plVar1 = plVar5;
          plVar5 = (long *)*plVar1;
        } while ((long *)*plVar1 != (long *)0x0);
      }
      plVar4 = plVar1;
    } while (plVar1 != (long *)(local_78 + 0x5b8));
    local_78 = *param_2;
    plVar5 = *(long **)(local_78 + 0x5c8);
    plVar4 = (long *)(local_78 + 0x5d0);
    if (plVar5 == plVar4) goto LAB_00789904;
  }
  do {
                    /* try { // try from 007898b0 to 007898b7 has its CatchHandler @ 007899b4 */
    FUN_00786410(param_1,plVar5 + 4,plVar5 + 0x12,plVar5 + 0x1f,plVar5 + 0x2c);
    plVar1 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar1 = plVar5 + 2;
      plVar2 = (long *)*plVar1;
      if ((long *)*plVar2 != plVar5) {
        do {
          lVar3 = *plVar1;
          plVar1 = (long *)(lVar3 + 0x10);
          plVar2 = (long *)*plVar1;
        } while (*plVar2 != lVar3);
      }
    }
    else {
      do {
        plVar2 = plVar1;
        plVar1 = (long *)*plVar2;
      } while ((long *)*plVar2 != (long *)0x0);
    }
    plVar5 = plVar2;
  } while (plVar2 != plVar4);
  local_78 = *param_2;
LAB_00789904:
  lStack_70 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  local_68 = 2;
                    /* try { // try from 00789920 to 0078992b has its CatchHandler @ 0078997c */
  (**(code **)(*param_1 + 0x98))(param_1,&local_78);
  if (local_68 != 0xffffffff) {
                    /* try { // try from 00789944 to 0078994f has its CatchHandler @ 00789974 */
    (*(code *)(&PTR_FUN_01930620)[local_68])(auStack_28,&local_78);
  }
  local_68 = 0xffffffff;
                    /* try { // try from 00789958 to 0078995f has its CatchHandler @ 00789978 */
  FUN_00f16bdc(local_60);
  return;
}


// ==== 007899d0  FUN_007899d0  size=1628

void FUN_007899d0(long *param_1,long *param_2)

{
  double *pdVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  uint *puVar15;
  long *plVar16;
  ulong uVar17;
  uint *puVar18;
  uint *puVar19;
  int *piVar20;
  uint *puVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  long local_930;
  long lStack_928;
  uint local_920;
  long local_918 [10];
  long local_8c8;
  long local_8c0;
  int local_8b8;
  void *local_8a0;
  void *local_898;
  undefined4 local_888 [2];
  undefined8 local_880;
  undefined1 local_878;
  undefined1 auStack_858 [8];
  double local_850;
  double dStack_848;
  double local_840;
  double local_838;
  double local_830;
  double dStack_828;
  double local_820;
  undefined8 local_810;
  int *local_800;
  int *local_7f8;
  undefined8 local_7f0;
  int local_7e8;
  undefined1 auStack_7e0 [1912];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar7 = FUN_017653d8();
  local_888[0] = 0xda000a;
  local_880 = 0x7ffffffe;
  local_878 = 0;
  FUN_00f16a28(local_888);
                    /* try { // try from 00789a30 to 00789a37 has its CatchHandler @ 0078a09c */
  FUN_00768108(&local_8a0,*param_2 + 0x680);
                    /* try { // try from 00789a38 to 00789a43 has its CatchHandler @ 0078a080 */
  FUN_00cfc3f0(auStack_7e0,&local_8a0);
  if (local_8a0 != (void *)0x0) {
    local_898 = local_8a0;
    free(local_8a0);
  }
  local_850 = 0.0;
  dStack_848 = 0.0;
  local_830 = 0.0;
  dStack_828 = 0.0;
  local_820 = 0.0;
  local_800 = (int *)0x0;
  local_7f8 = (int *)0x0;
  local_840 = 0.0;
  local_838 = 1.0;
  local_7f0 = 0;
                    /* try { // try from 00789a70 to 00789a77 has its CatchHandler @ 0078a07c */
  FUN_00cfc358(&local_8c0);
  local_8c0 = param_1[1];
  local_8b8 = (int)param_1[2];
  lVar10 = *param_2;
  local_8c8 = 0;
  if ((*(long *)(lVar10 + 0x100) * 3 & 0x1fffffffffffffffU) != 0) {
    local_8c8 = 1;
    lVar8 = *(long *)(lVar10 + 0x88);
    lVar13 = *(long *)(lVar10 + 0x90) - lVar8;
    local_918[0] = lVar13 >> 2;
    if (lVar13 != -4) {
      lVar12 = *(long *)(lVar10 + 0x100) * 0x18;
      lVar9 = 0;
      plVar16 = (long *)(lVar10 + 0xa8);
      do {
        lVar12 = lVar12 + -0x18;
        local_918[lVar9 * 2 + 1] = lVar8;
        lVar9 = local_8c8;
        if ((lVar8 == 0) && (lVar13 != 0)) break;
        if (lVar12 == 0) {
          if (local_8c8 != -1) goto LAB_00789b30;
          break;
        }
        lVar8 = plVar16[-1];
        lVar13 = *plVar16;
        plVar16 = plVar16 + 3;
        lVar13 = lVar13 - lVar8;
        lVar4 = local_8c8 * 2;
        local_8c8 = local_8c8 + 1;
        local_918[lVar4] = lVar13 >> 2;
      } while (lVar13 != -4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
LAB_00789b30:
  dVar22 = *(double *)(lVar10 + 0x40);
  pdVar1 = (double *)0x0;
  if (SQRT(dVar22 * dVar22 + *(double *)(lVar10 + 0x48) * *(double *)(lVar10 + 0x48) +
           *(double *)(lVar10 + 0x50) * *(double *)(lVar10 + 0x50)) != 0.0) {
    pdVar1 = (double *)(lVar10 + 0x40);
  }
                    /* try { // try from 00789b54 to 00789b6b has its CatchHandler @ 0078a0a8 */
  uVar6 = FUN_00cfad64(auStack_7e0,lVar10 + 0x370,local_8c8,local_918,pdVar1,0,&local_8c0,&local_850
                      );
  if ((int)uVar6 < 0) {
    if ((PTR_PTR_019992f0[0x10] & 0xe) != 0) {
                    /* try { // try from 00789ea0 to 00789eb3 has its CatchHandler @ 0078a034 */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019992f0,*(undefined8 *)(PTR_PTR_019992f0 + 8),
                         "Could not find a valid covisibility cluster.",0x2c);
    }
                    /* try { // try from 00789ec0 to 00789ec7 has its CatchHandler @ 0078a0a8 */
    (**(code **)(*(long *)param_1[0x111] + 0x78))((long *)param_1[0x111],0);
  }
  else {
    uVar14 = (ulong)local_8b8;
    uVar17 = (long)local_7f8 - (long)local_800 >> 2;
                    /* try { // try from 00789ba8 to 00789bdf has its CatchHandler @ 0078a0a4 */
    (**(code **)(*(long *)param_1[0x111] + 0xb0))
              (local_810,(long *)param_1[0x111],uVar14 <= uVar17,(long)local_7e8,&local_800);
    if (uVar17 < uVar14) {
      if ((PTR_PTR_019992f0[0x10] & 0xe) != 0) {
                    /* try { // try from 00789ef0 to 00789f0b has its CatchHandler @ 0078a030 */
        FUN_006e3cf4(PTR_PTR_019992f0,2,
                     "Not enough inliers for next step. Needs at least {}, got {}.",0x3c,
                     (long)local_8b8,(long)local_7f8 - (long)local_800 >> 2);
      }
                    /* try { // try from 00789f18 to 00789f1f has its CatchHandler @ 0078a0a4 */
      (**(code **)(*(long *)param_1[0x111] + 0x78))((long *)param_1[0x111],0);
    }
    else {
      if (0.0 < (double)param_1[8]) {
        FUN_00d05440(param_1 + 0x5d,&local_830);
        FUN_00d05600(param_1 + 0x5d,&local_830);
      }
      dVar23 = -local_840;
      dVar22 = SQRT(dVar23 * dVar23 + local_850 * local_850 +
                    local_838 * local_838 + dStack_848 * dStack_848);
      dVar25 = -local_850 / dVar22;
      dVar26 = -dStack_848 / dVar22;
      dVar23 = dVar23 / dVar22;
      dVar22 = local_838 / dVar22;
      lVar10 = *param_2;
      dVar28 = local_820 * dVar25 - local_830 * dVar23;
      dVar27 = dStack_828 * dVar23 - local_820 * dVar26;
      dVar24 = local_830 * dVar26 - dStack_828 * dVar25;
      dVar24 = dVar24 + dVar24;
      dVar27 = dVar27 + dVar27;
      dVar28 = dVar28 + dVar28;
      *(double *)(lVar10 + 0x6b8) = dVar22;
      *(double *)(lVar10 + 0x6b0) = dVar23;
      *(double *)(lVar10 + 0x6a8) = dVar26;
      *(double *)(lVar10 + 0x6a0) = dVar25;
      *(double *)(lVar10 + 0x6d0) =
           (dVar24 * dVar22 - local_820) + (dVar25 * dVar28 - dVar26 * dVar27);
      *(double *)(lVar10 + 0x6c8) =
           -dStack_828 + dVar28 * dVar22 + (dVar23 * dVar27 - dVar24 * dVar25);
      *(double *)(lVar10 + 0x6c0) =
           -local_830 + dVar27 * dVar22 + (dVar24 * dVar26 - dVar23 * dVar28);
      uVar14 = (long)local_7f8 - (long)local_800 >> 2;
      *(int *)(*param_2 + 0x738) = (int)uVar14;
      lVar10 = *param_2;
      puVar18 = *(uint **)(lVar10 + 0x720);
      if ((ulong)(*(long *)(lVar10 + 0x730) - (long)puVar18 >> 2) < uVar14) {
        if ((long)local_7f8 - (long)local_800 < 0) {
                    /* try { // try from 0078a01c to 0078a027 has its CatchHandler @ 0078a074 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        puVar19 = *(uint **)(lVar10 + 0x728);
                    /* try { // try from 00789ccc to 00789ccf has its CatchHandler @ 0078a074 */
        lVar8 = FUN_0068b3fc();
        puVar15 = (uint *)(lVar8 + ((long)puVar19 - (long)puVar18));
        puVar21 = puVar15;
        if ((long)puVar19 - (long)puVar18 != 0) {
          do {
            puVar19 = puVar19 + -1;
            puVar21 = puVar21 + -1;
            *puVar21 = *puVar21 & 0x80000000 | *puVar19 & 0x7fffffff;
            *puVar19 = *puVar19 | 0x7fffffff;
          } while (puVar18 != puVar19);
          puVar18 = *(uint **)(lVar10 + 0x720);
        }
        *(uint **)(lVar10 + 0x720) = puVar21;
        *(uint **)(lVar10 + 0x728) = puVar15;
        *(ulong *)(lVar10 + 0x730) = lVar8 + uVar14 * 4;
        if (puVar18 != (uint *)0x0) {
          free(puVar18);
        }
      }
      piVar5 = local_7f8;
      if (local_800 != local_7f8) {
        piVar20 = local_800;
        do {
          lVar10 = *param_2;
          puVar15 = *(uint **)(lVar10 + 0x720);
          puVar21 = *(uint **)(lVar10 + 0x728);
          uVar2 = *(uint *)(*(long *)(lVar10 + 0x3a8) +
                           (long)*(int *)(local_918[(ulong)uVar6 * 2 + 1] + (long)*piVar20 * 4) * 4)
          ;
          puVar18 = puVar15;
          if (puVar15 == puVar21) {
LAB_00789db8:
            if (puVar18 == puVar21) goto LAB_00789dc0;
          }
          else {
            do {
              if (((*puVar18 ^ uVar2) & 0x7fffffff) == 0) goto LAB_00789db8;
              puVar18 = puVar18 + 1;
            } while (puVar21 != puVar18);
LAB_00789dc0:
            uVar2 = uVar2 & 0x7fffffff;
            if (puVar21 == *(uint **)(lVar10 + 0x730)) {
              uVar17 = (long)puVar21 - (long)puVar15 >> 2;
              uVar14 = uVar17 + 1;
              if (uVar14 >> 0x3e != 0) {
                    /* try { // try from 0078a008 to 0078a01b has its CatchHandler @ 0078a0ac */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8((undefined8 *)(lVar10 + 0x720));
              }
              uVar11 = (long)puVar21 - (long)puVar15 >> 1;
              if (uVar14 <= uVar11) {
                uVar14 = uVar11;
              }
              if (0x1ffffffffffffffe < uVar17) {
                uVar14 = 0x3fffffffffffffff;
              }
              if (uVar14 == 0) {
                lVar8 = 0;
              }
              else {
                if (uVar14 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                    /* try { // try from 00789e14 to 00789e17 has its CatchHandler @ 0078a070 */
                lVar8 = FUN_0068b3fc(uVar14 << 2);
              }
              puVar18 = (uint *)(lVar8 + uVar17 * 4);
              puVar19 = puVar18 + 1;
              *puVar18 = *puVar18 & 0x80000000 | uVar2;
              if (puVar15 != puVar21) {
                do {
                  puVar21 = puVar21 + -1;
                  puVar18 = puVar18 + -1;
                  *puVar18 = *puVar18 & 0x80000000 | *puVar21 & 0x7fffffff;
                  *puVar21 = *puVar21 | 0x7fffffff;
                } while (puVar15 != puVar21);
                puVar15 = *(uint **)(lVar10 + 0x720);
              }
              *(uint **)(lVar10 + 0x720) = puVar18;
              *(uint **)(lVar10 + 0x728) = puVar19;
              *(ulong *)(lVar10 + 0x730) = lVar8 + uVar14 * 4;
              if (puVar15 != (uint *)0x0) {
                free(puVar15);
              }
            }
            else {
              *puVar21 = *puVar21 & 0x80000000 | uVar2;
              *(uint **)(lVar10 + 0x728) = puVar21 + 1;
            }
          }
          piVar20 = piVar20 + 1;
        } while (piVar20 != piVar5);
      }
      plVar16 = (long *)param_1[0x111];
                    /* try { // try from 00789f78 to 00789fa7 has its CatchHandler @ 0078a074 */
      lVar10 = FUN_017653d8();
      (**(code **)(*plVar16 + 0x80))((double)(lVar10 - lVar7) / 1000000.0,plVar16);
      local_930 = *param_2;
      lStack_928 = param_2[1];
      *param_2 = 0;
      param_2[1] = 0;
      local_920 = 4;
                    /* try { // try from 00789fc4 to 00789fcf has its CatchHandler @ 0078a038 */
      (**(code **)(*param_1 + 0x98))(param_1,&local_930);
      if (local_920 != 0xffffffff) {
                    /* try { // try from 00789fe8 to 00789ff3 has its CatchHandler @ 0078a02c */
        (*(code *)(&PTR_FUN_01930620)[local_920])(auStack_858,&local_930);
      }
      local_920 = 0xffffffff;
    }
  }
  if (local_800 != (int *)0x0) {
    local_7f8 = local_800;
    free(local_800);
  }
  FUN_0078b40c(auStack_7e0);
                    /* try { // try from 00789f38 to 00789f3f has its CatchHandler @ 0078a078 */
  FUN_00f16bdc(local_888);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0078a0dc  FUN_0078a0dc  size=1344

void FUN_0078a0dc(long *param_1,long *param_2)

{
  long *plVar1;
  ushort *puVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  undefined8 *puVar24;
  char *__s;
  long lVar25;
  ulong unaff_x24;
  undefined8 *puVar26;
  ulong uVar27;
  uint uVar28;
  ulong uVar29;
  ulong uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  long local_c0;
  long lStack_b8;
  uint local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98 [2];
  undefined8 local_90;
  undefined1 local_88;
  undefined1 auStack_68 [8];
  
  local_98[0] = 0xd0000a;
  local_90 = 0x7ffffffe;
  local_88 = 0;
  FUN_00f16a28(local_98);
  plVar14 = *(long **)(*param_2 + 8);
  plVar1 = (long *)(*param_2 + 0x10);
  if (plVar14 != plVar1) {
    do {
      uVar10 = plVar14[0x1e];
      if ((int)uVar10 < 1) {
LAB_0078a518:
        plVar11 = (long *)plVar14[1];
        if ((long *)plVar14[1] == (long *)0x0) goto LAB_0078a54c;
LAB_0078a520:
        do {
          plVar13 = plVar11;
          plVar11 = (long *)*plVar13;
        } while ((long *)*plVar13 != (long *)0x0);
      }
      else {
        uVar27 = 0;
        lVar23 = 0;
        puVar2 = (ushort *)(plVar14 + 4);
        do {
          plVar11 = plVar14 + uVar27 * 3 + 0x1f;
          lVar16 = plVar14[uVar27 * 3 + 5];
          lVar4 = (plVar14 + uVar27 * 3 + 5)[1];
          plVar13 = plVar11 + 1;
          lVar19 = *plVar13;
          lVar21 = *plVar11;
          uVar22 = lVar19 - lVar21;
          if ((uVar22 == 0xffffffffffffffe0) || ((lVar21 == 0 && (uVar22 != 0)))) {
LAB_0078a5fc:
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
          uVar20 = lVar4 - lVar16;
          uVar18 = (long)uVar20 >> 2;
          if (((ulong)((long)uVar22 >> 5) < uVar18) ||
             (uVar30 = ((long)uVar22 >> 5) - uVar18, uVar30 == 0xffffffffffffffff))
          goto LAB_0078a5fc;
          plVar12 = plVar14 + uVar27 * 3 + 0x12;
          lVar7 = *plVar12;
          plVar17 = plVar12 + 1;
          lVar9 = *plVar17;
          uVar8 = lVar9 - lVar7;
          if ((uVar8 == 0xfffffffffffffff0) ||
             (((lVar7 == 0 && (uVar8 != 0)) || ((ulong)((long)uVar8 >> 4) < uVar30))))
          goto LAB_0078a5fc;
          puVar26 = (undefined8 *)(lVar21 + uVar18 * 0x20);
          if (uVar30 == 0) {
            uVar28 = 0;
          }
          else {
            uVar29 = 0;
            lVar25 = lVar7 + (((long)uVar8 >> 4) - uVar30) * 0x10;
            puVar24 = puVar26;
            do {
              uVar28 = *(uint *)(lVar25 + 0xc);
              if (((uVar28 >> 0x10 | uVar28) >> 0xf & 1) != 0) break;
              if (*(char *)((long)param_1 + 0xa9) != '\0' || *(char *)((long)param_1 + 0xab) != '\0'
                 ) {
                local_a0 = *(undefined8 *)*param_2;
                    /* try { // try from 0078a2a4 to 0078a2e7 has its CatchHandler @ 0078a66c */
                FUN_007aef78(param_1 + 0x112,&local_a0,uVar27 & 0xffffffff,lVar25,puVar24,puVar2);
              }
              unaff_x24 = unaff_x24 & 0xffffffff00000000 | (ulong)(uVar28 << 0x10 | uVar28 >> 0x10);
              FUN_00871c10(param_1[0x1a],unaff_x24,puVar24,puVar2);
              uVar29 = uVar29 + 1;
              puVar24 = puVar24 + 4;
              lVar25 = lVar25 + 0x10;
            } while (uVar29 < uVar30);
            uVar28 = (uint)uVar29;
          }
          uVar5 = (int)uVar30 - uVar28;
          if ((*(char *)((long)param_1 + 0xa9) != '\0' || *(char *)((long)param_1 + 0xab) != '\0')
             && (0 < (int)uVar5)) {
            uVar30 = uVar8;
            if ((long)uVar8 < 0) {
              uVar30 = 0xffffffffffffffff;
            }
            uVar29 = lVar7 - lVar9;
            if (0 < (long)uVar30) {
              uVar30 = 1;
            }
            if ((long)uVar29 <= (long)uVar8) {
              uVar29 = uVar8;
            }
            uVar8 = lVar21 - lVar19;
            uVar3 = uVar20;
            if ((long)uVar20 < 0) {
              uVar3 = 0xffffffffffffffff;
            }
            uVar15 = lVar16 - lVar4;
            if (0 < (long)uVar3) {
              uVar3 = 1;
            }
            if ((long)uVar15 <= (long)uVar20) {
              uVar15 = uVar20;
            }
            uVar20 = uVar22;
            if ((long)uVar22 < 0) {
              uVar20 = 0xffffffffffffffff;
            }
            lVar16 = uVar3 * (uVar15 >> 2);
            if (0 < (long)uVar20) {
              uVar20 = 1;
            }
            if ((long)uVar8 <= (long)uVar22) {
              uVar8 = uVar22;
            }
            lVar21 = lVar21 + (lVar16 + (ulong)uVar28) * 0x20;
            lVar7 = lVar7 + ((lVar16 + uVar30 * (uVar29 >> 4) + (ulong)uVar28) -
                            uVar20 * (uVar8 >> 5)) * 0x10;
            lVar16 = (ulong)uVar5 << 1;
            do {
              local_a8 = *(undefined8 *)*param_2;
                    /* try { // try from 0078a3d4 to 0078a3ef has its CatchHandler @ 0078a670 */
              FUN_007aef78(param_1 + 0x112,&local_a8,uVar27 & 0xffffffff,lVar7,lVar21,puVar2);
              lVar7 = lVar7 + 0x10;
              lVar16 = lVar16 + -2;
              lVar21 = lVar21 + 0x20;
            } while (lVar16 != 0);
          }
          if (0 < (int)uVar5) {
            lVar21 = (ulong)uVar5 << 5;
            do {
              puVar24 = puVar26 + (ulong)uVar28 * 4;
              uVar33 = *puVar24;
              uVar32 = puVar24[3];
              uVar31 = puVar24[2];
              lVar21 = lVar21 + -0x20;
              puVar26[1] = puVar24[1];
              *puVar26 = uVar33;
              puVar26[3] = uVar32;
              puVar26[2] = uVar31;
              puVar26 = puVar26 + 4;
            } while (lVar21 != 0);
          }
          uVar18 = uVar18 + (long)(int)uVar5;
          uVar22 = *plVar13 - *plVar11 >> 5;
          if (uVar18 < uVar22 || uVar18 - uVar22 == 0) {
            if (uVar18 < uVar22) {
              *plVar13 = *plVar11 + uVar18 * 0x20;
            }
          }
          else {
                    /* try { // try from 0078a458 to 0078a45b has its CatchHandler @ 0078a668 */
            FUN_00790114(plVar11,uVar18 - uVar22);
          }
          uVar22 = *plVar17 - *plVar12 >> 4;
          if (uVar22 <= uVar18 && uVar18 - uVar22 != 0) {
                    /* try { // try from 0078a190 to 0078a193 has its CatchHandler @ 0078a668 */
            FUN_00790230(plVar12,uVar18 - uVar22);
          }
          else if (uVar22 > uVar18) {
            *plVar17 = *plVar12 + uVar18 * 0x10;
          }
          uVar27 = uVar27 + 1;
          lVar23 = lVar23 + (int)uVar5;
        } while (uVar27 != (uVar10 & 0xffffffff));
        if (lVar23 == 0) {
          plVar11 = (long *)plVar14[1];
        }
        else {
          if (2 < (*(uint *)(PTR_PTR_019992f0 + 0x10) & 0xf)) {
            uVar28 = *puVar2 - 1;
            if ((8 < uVar28) || ((0x19bU >> (ulong)(uVar28 & 0x1f) & 1) == 0)) {
                    /* try { // try from 0078a600 to 0078a61b has its CatchHandler @ 0078a664 */
                    /* WARNING: Subroutine does not return */
              FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a);
            }
            __s = (&PTR_s_freak32_019334c0)[(short)uVar28];
            sVar6 = strlen(__s);
                    /* try { // try from 0078a4f0 to 0078a513 has its CatchHandler @ 0078a660 */
            FUN_006a054c(PTR_PTR_019992f0,3,
                         "Computed {} {} descriptors that will be used for PBR or Orphans descriptor"
                         ,0x4a,lVar23,__s,sVar6);
            goto LAB_0078a518;
          }
          plVar11 = (long *)plVar14[1];
        }
        if (plVar11 != (long *)0x0) goto LAB_0078a520;
LAB_0078a54c:
        plVar11 = plVar14 + 2;
        plVar13 = (long *)*plVar11;
        if ((long *)*plVar13 != plVar14) {
          do {
            lVar23 = *plVar11;
            plVar11 = (long *)(lVar23 + 0x10);
            plVar13 = (long *)*plVar11;
          } while (*plVar13 != lVar23);
        }
      }
      plVar14 = plVar13;
    } while (plVar13 != plVar1);
  }
                    /* try { // try from 0078a57c to 0078a583 has its CatchHandler @ 0078a65c */
  FUN_00f16bdc(local_98);
  local_c0 = *param_2;
  lStack_b8 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  local_b0 = 0;
                    /* try { // try from 0078a5a0 to 0078a5a7 has its CatchHandler @ 0078a624 */
  (**(code **)(*param_1 + 0x98))(param_1,&local_c0);
  if (local_b0 != 0xffffffff) {
                    /* try { // try from 0078a5c0 to 0078a5cb has its CatchHandler @ 0078a61c */
    (*(code *)(&PTR_FUN_01930620)[local_b0])(auStack_68,&local_c0);
  }
  local_b0 = 0xffffffff;
                    /* try { // try from 0078a5d4 to 0078a5db has its CatchHandler @ 0078a620 */
  FUN_00f16bdc(local_98);
  return;
}


// ==== 0078a688  FUN_0078a688  size=3424

void FUN_0078a688(long param_1,long param_2,long param_3,long param_4,int *param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,long param_9,long *param_10,
                 undefined8 param_11,long param_12,byte param_13,byte param_14,int param_15,
                 long *param_16)

{
  long *plVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined1 auVar4 [16];
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [12];
  bool bVar13;
  uint uVar14;
  int iVar15;
  long *plVar16;
  char *pcVar17;
  uint uVar18;
  long *plVar19;
  long lVar20;
  double *pdVar21;
  undefined8 *puVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  double *pdVar26;
  ulong uVar27;
  long *plVar28;
  int *piVar29;
  long *plVar30;
  float extraout_s0;
  float fVar31;
  float fVar32;
  undefined4 extraout_var;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  double dVar38;
  double dVar39;
  float fVar40;
  double dVar41;
  float fVar42;
  double dVar43;
  double dVar44;
  undefined8 uVar45;
  float unaff_s11;
  undefined8 unaff_d12;
  float unaff_s13;
  float fVar46;
  float fVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 auVar54 [16];
  double dVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  undefined8 local_2a0;
  undefined8 uStack_298;
  ulong local_268;
  undefined8 local_1e0;
  uint local_1b8 [2];
  double local_1b0;
  double dStack_1a8;
  double local_1a0;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  float local_178;
  float local_174;
  undefined8 local_170;
  undefined8 uStack_168;
  float local_160;
  float local_138;
  float local_134;
  float local_130;
  undefined4 uStack_12c;
  undefined3 uStack_128;
  undefined4 local_124;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_a8;
  double *local_a0 [2];
  
  uVar27 = 0;
  if (param_2 != 0) {
    plVar19 = (long *)(param_3 + 8);
    lVar23 = param_2 * 0x18;
    do {
      plVar28 = plVar19 + -1;
      lVar20 = *plVar19;
      lVar23 = lVar23 + -0x18;
      plVar19 = plVar19 + 3;
      uVar27 = (ulong)((int)((ulong)(lVar20 - *plVar28) >> 2) + (int)uVar27);
    } while (lVar23 != 0);
  }
  lVar23 = param_16[1] - *param_16 >> 3;
  bVar13 = uVar27 < (ulong)(lVar23 * -0x71c71c71c71c71c7);
  lVar23 = uVar27 + lVar23 * 0x71c71c71c71c71c7;
  *(int *)(param_16 + 6) = (int)param_2;
  if (bVar13 || lVar23 == 0) {
    if (bVar13) {
      param_16[1] = *param_16 + uVar27 * 0x48;
    }
  }
  else {
    FUN_00790f38(param_16,lVar23);
  }
  plVar19 = param_16 + 10;
  uVar24 = param_16[0xb] - *plVar19 >> 2;
  if (uVar27 < uVar24 || uVar27 - uVar24 == 0) {
    if (uVar27 < uVar24) {
      param_16[0xb] = *plVar19 + uVar27 * 4;
    }
  }
  else {
    FUN_006f596c(plVar19,uVar27 - uVar24);
  }
  plVar28 = param_16 + 3;
  uVar24 = param_16[4] - *plVar28;
  if (uVar27 < uVar24 || uVar27 - uVar24 == 0) {
    if (uVar27 < uVar24) {
      param_16[4] = *plVar28 + uVar27;
    }
  }
  else {
    FUN_0075a96c(plVar28,uVar27 - uVar24);
  }
  plVar16 = param_16 + 7;
  uVar24 = param_16[8] - *plVar16 >> 2;
  if (uVar27 < uVar24 || uVar27 - uVar24 == 0) {
    if (uVar27 < uVar24) {
      param_16[8] = *plVar16 + uVar27 * 4;
    }
  }
  else {
    FUN_00791130(plVar16,uVar27 - uVar24);
  }
  if ((param_13 & 1) != 0) {
    lVar23 = param_16[0x10];
    uVar24 = param_16[0x11] - lVar23 >> 3;
    if (uVar27 < uVar24 || uVar27 - uVar24 == 0) {
      if (uVar27 < uVar24) {
        param_16[0x11] = lVar23 + uVar27 * 8;
      }
    }
    else {
      FUN_00764a98(param_16 + 0x10,uVar27 - uVar24);
    }
    lVar23 = param_16[0x13];
    uVar24 = param_16[0x14] - lVar23 >> 2;
    if (uVar27 < uVar24 || uVar27 - uVar24 == 0) {
      if (uVar27 < uVar24) {
        param_16[0x14] = lVar23 + uVar27 * 4;
      }
    }
    else {
      FUN_006f596c(param_16 + 0x13,uVar27 - uVar24);
    }
    if ((param_14 & 1) != 0) {
      lVar20 = param_16[0x16];
      lVar23 = param_16[0x17] - lVar20 >> 2;
      bVar13 = uVar27 < (ulong)(lVar23 * -0x71c71c71c71c71c7);
      lVar23 = uVar27 + lVar23 * 0x71c71c71c71c71c7;
      if (bVar13 || lVar23 == 0) {
        if (bVar13) {
          param_16[0x17] = lVar20 + uVar27 * 0x24;
        }
      }
      else {
        FUN_00791350(param_16 + 0x16,lVar23);
      }
    }
  }
  if (param_2 == 0) {
    local_268._0_4_ = 0;
  }
  else {
    puVar2 = &local_190;
    lVar23 = 0;
    plVar1 = (long *)(param_1 + 0x5f0);
    if ((param_13 & param_14 & 1) == 0) {
      puVar2 = (undefined8 *)0x0;
    }
    local_268 = 0;
    do {
      plVar30 = (long *)(param_7 + lVar23 * 0x18);
      lVar20 = *plVar30;
      if (plVar30[1] != lVar20) {
        uVar27 = 0;
        pdVar26 = (double *)(param_12 + lVar23 * 0x40);
        do {
          local_a0[0] = &local_1b0;
          puVar22 = (undefined8 *)(lVar20 + uVar27 * 0x10);
          uVar45 = *puVar22;
          uVar18 = (uint)*(byte *)(puVar22 + 1);
          if (uVar18 != 0) {
            iVar15 = 1 << (ulong)(uVar18 & 0x1f);
            fVar34 = (float)((ulong)uVar45 >> 0x20);
            if (param_15 == 0) {
              uVar45 = CONCAT44((fVar34 + 0.5) * (float)iVar15 + -0.5,
                                ((float)uVar45 + 0.5) * (float)iVar15 + -0.5);
            }
            else {
              uVar45 = CONCAT44((float)(iVar15 + -1) + fVar34 * (float)iVar15,
                                (float)(iVar15 + -1) + (float)uVar45 * (float)iVar15);
            }
          }
          local_170 = (double)(float)uVar45;
          uStack_168 = (double)(float)((ulong)uVar45 >> 0x20);
          local_180 = &local_170;
          uVar24 = (**(code **)(*(long *)param_10[lVar23] + 0x100))
                             ((long *)param_10[lVar23],&local_180,local_a0);
          if ((uVar24 & 1) != 0) {
            dVar55 = local_1b0 * local_1b0 + dStack_1a8 * dStack_1a8 + local_1a0 * local_1a0;
            if (0.0 < dVar55) {
              dVar55 = SQRT(dVar55);
              local_1a0 = local_1a0 / dVar55;
              local_1b0 = local_1b0 / dVar55;
              dStack_1a8 = dStack_1a8 / dVar55;
            }
            uVar18 = *(uint *)(*(long *)(param_3 + lVar23 * 0x18) + uVar27 * 4);
            local_1b8[0] = local_1b8[0] & 0x80000000 | uVar18 & 0x7fffffff;
            uVar24 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))(plVar1,local_1b8);
            uVar14 = (uint)uVar24;
            if ((((-1 < (int)uVar14) && (uVar14 < *(uint *)(param_1 + 0x62c))) &&
                ((*(ulong *)(*(long *)(param_1 + 0x610) + (ulong)(uVar14 >> 6) * 8) >>
                  (uVar24 & 0x3f) & 1) != 0)) &&
               (*(uint *)(*(long *)(param_1 + 0x630) + ((ulong)local_1b8[0] & 0x1fffff) * 4) ==
                (local_1b8[0] >> 0x15 & 0x3ff))) {
              iVar15 = (**(code **)(*plVar1 + 0x38))(plVar1,local_1b8);
              if (*(char *)(*(long *)(param_1 + 0x668) + (long)iVar15 * 0xb0 + 0xad) == '\0') {
                lVar20 = (long)iVar15;
                local_180 = *(undefined8 **)(*(long *)(param_1 + 0x668) + lVar20 * 0xb0 + 0x84);
                pcVar17 = (char *)FUN_00cb7fe8(param_1,&local_180);
                cVar3 = *pcVar17;
                local_1e0 = CONCAT44(extraout_var,extraout_s0);
                fVar34 = extraout_s0;
                fVar31 = extraout_s0;
                if (cVar3 != '\0') {
                  fVar34 = *(float *)(pcVar17 + 0x10);
                  local_1e0 = *(undefined8 *)(pcVar17 + 0x14);
                  unaff_d12 = *(undefined8 *)(pcVar17 + 0x20);
                  unaff_s13 = *(float *)(pcVar17 + 0x28);
                  fVar31 = *(float *)(pcVar17 + 0x1c);
                }
                local_a8 = 0xffffffffffffffff;
                    /* try { // try from 0078ab78 to 0078ab83 has its CatchHandler @ 0078b408 */
                FUN_00cba174(param_1,*(long *)(param_1 + 0x668) + lVar20 * 0xb0 + 0x84,&local_a8);
                piVar29 = param_5;
                if (param_4 == 0) {
                  if (param_5 != param_5 + param_4 * 0xc) {
LAB_0078abec:
                    fVar47 = (float)local_1e0;
                    fVar67 = (float)((ulong)local_1e0 >> 0x20);
                    if ((param_13 & param_14 & 1) == 0) {
                      if (cVar3 == '\0') {
                    /* try { // try from 0078b384 to 0078b393 has its CatchHandler @ 0078b400 */
                        FUN_0191138c(&local_180,
                                     "Attempted to access the value of an uninitialized optional object."
                                    );
                        local_180 = (undefined8 *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 0078b3a4 to 0078b3ab has its CatchHandler @ 0078b3ec */
                        FUN_006be334(&local_180);
                        goto LAB_0078b3ac;
                      }
                    }
                    else {
                      local_124 = 0;
                      uStack_128 = 0;
                      uStack_12c = 0;
                      local_118 = 0xffffffffffffffff;
                      uStack_110 = 0xffffffffffffffff;
                      local_108 = 0;
                    /* try { // try from 0078ac24 to 0078ac2f has its CatchHandler @ 0078b404 */
                      FUN_007914fc(&local_180,*(long *)(param_1 + 0x668) + lVar20 * 0xb0,4);
                      auVar12 = *(undefined1 (*) [12])(piVar29 + 8);
                      auVar54._12_4_ = (int)((ulong)*(undefined8 *)(piVar29 + 6) >> 0x20);
                      auVar54._0_12_ = *(undefined1 (*) [12])(piVar29 + 4);
                      fVar32 = (float)SUB128(*(undefined1 (*) [12])(piVar29 + 4),0);
                      fVar33 = (float)auVar54._8_8_;
                      if (cVar3 == '\0') {
LAB_0078b3ac:
                    /* try { // try from 0078b3ac to 0078b3bb has its CatchHandler @ 0078b3e8 */
                        FUN_0191138c(local_a0,
                                     "Attempted to access the value of an uninitialized optional object."
                                    );
                        local_a0[0] = (double *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 0078b3cc to 0078b3d3 has its CatchHandler @ 0078b3d4 */
                        uVar45 = FUN_006be334(local_a0);
                    /* catch() { ... } // from try @ 0078b3cc with catch @ 0078b3d4 */
                        FUN_01923760(local_a0);
                    /* WARNING: Subroutine does not return */
                        FUN_01923a6c(uVar45);
                      }
                      auVar6._12_4_ = (int)((ulong)*(double *)(piVar29 + 10) >> 0x20);
                      auVar6._0_12_ = auVar12;
                      fVar35 = (float)auVar12._0_8_;
                      fVar56 = SQRT(local_138);
                      fVar62 = SQRT(local_134);
                      fVar65 = SQRT(fVar32 * fVar32 + fVar33 * fVar33 +
                                    fVar35 * fVar35 + (float)auVar6._8_8_ * (float)auVar6._8_8_);
                      fVar36 = fVar62 * local_174;
                      fVar46 = fVar56 * local_178;
                      fVar63 = SQRT(local_130);
                      fVar32 = fVar32 / fVar65;
                      fVar33 = fVar33 / fVar65;
                      fVar51 = (float)*(double *)*(undefined1 (*) [12])(piVar29 + 8) / fVar65;
                      fVar65 = (float)*(double *)(piVar29 + 10) / fVar65;
                      fVar35 = fVar56 * (float)local_180;
                      fVar37 = fVar63 * (float)uStack_168;
                      fVar56 = fVar56 * local_180._4_4_;
                      fVar40 = fVar63 * uStack_168._4_4_;
                      fVar42 = fVar62 * local_170._4_4_;
                      fVar63 = fVar63 * local_160;
                      fVar62 = fVar62 * (float)local_170;
                      auVar8._4_4_ = fVar33;
                      auVar8._0_4_ = fVar32;
                      auVar8._8_4_ = fVar51;
                      auVar8._12_4_ = fVar65;
                      auVar9._4_4_ = fVar33;
                      auVar9._0_4_ = fVar32;
                      auVar9._8_4_ = fVar51;
                      auVar9._12_4_ = fVar65;
                      auVar54 = NEON_ext(auVar8,auVar9,8,1);
                      dVar55 = (double)CONCAT44(fVar47 * fVar65 + fVar33 * fVar31 + fVar51 * fVar34,
                                                fVar34 * fVar65 + fVar32 * fVar31 + fVar67 * fVar33)
                               - (double)CONCAT44(fVar67 * fVar32,fVar47 * auVar54._0_4_);
                      fVar58 = (fVar67 * fVar65 + fVar31 * fVar51 + fVar47 * fVar32) -
                               fVar34 * fVar33;
                      fVar52 = ((fVar31 * fVar65 - fVar34 * fVar32) - fVar47 * fVar33) -
                               fVar67 * fVar51;
                      fVar33 = SUB84(dVar55,0);
                      fVar32 = fVar33 * fVar33;
                      fVar65 = (float)((ulong)dVar55 >> 0x20);
                      fVar51 = fVar65 * fVar65;
                      auVar10._4_4_ = fVar51;
                      auVar10._0_4_ = fVar32;
                      auVar10._8_4_ = fVar58 * fVar58;
                      auVar10._12_4_ = fVar52 * fVar52;
                      auVar11._4_4_ = fVar51;
                      auVar11._0_4_ = fVar32;
                      auVar11._8_4_ = fVar58 * fVar58;
                      auVar11._12_4_ = fVar52 * fVar52;
                      auVar54 = NEON_ext(auVar10,auVar11,8,1);
                      fVar32 = SQRT(fVar32 + fVar51 + auVar54._0_4_ + auVar54._4_4_);
                      fVar33 = fVar33 / fVar32;
                      fVar65 = fVar65 / fVar32;
                      fVar58 = fVar58 / fVar32;
                      fVar52 = fVar52 / fVar32;
                      fVar53 = fVar65 + fVar65;
                      fVar32 = fVar58 + fVar58;
                      fVar57 = (fVar33 + fVar33) * fVar52;
                      fVar51 = (fVar33 + fVar33) * fVar33;
                      fVar66 = fVar32 * fVar33 + fVar53 * fVar52;
                      fVar64 = fVar53 * fVar33 - fVar32 * fVar52;
                      fVar60 = fVar53 * fVar33 + fVar32 * fVar52;
                      fVar61 = fVar32 * fVar65 - fVar57;
                      fVar59 = fVar32 * fVar33 - fVar53 * fVar52;
                      fVar57 = fVar32 * fVar65 + fVar57;
                      fVar52 = 1.0 - (fVar53 * fVar65 + fVar32 * fVar58);
                      fVar32 = 1.0 - (fVar51 + fVar32 * fVar58);
                      fVar33 = 1.0 - (fVar51 + fVar53 * fVar65);
                      unaff_s11 = fVar37 + fVar59 * (fVar40 + fVar57 * fVar63 * fVar33);
                      uStack_298 = CONCAT44(fVar36 + fVar59 * (fVar62 + fVar57 * fVar42 * fVar33),
                                            fVar35 + fVar59 * (fVar56 + fVar57 * fVar46 * fVar33));
                      local_2a0 = CONCAT44(fVar37 + fVar60 * (fVar63 + fVar61 * fVar40 * fVar32),
                                           fVar36 + fVar60 * (fVar42 + fVar61 * fVar62 * fVar32));
                      puVar2[1] = CONCAT44(fVar35 + fVar60 * (fVar46 + fVar61 * fVar56 * fVar32),
                                           fVar37 + fVar52 * (fVar40 + fVar64 * fVar63 * fVar66));
                      *puVar2 = CONCAT44(fVar36 + fVar52 * (fVar62 + fVar64 * fVar42 * fVar66),
                                         fVar35 + fVar52 * (fVar56 + fVar64 * fVar46 * fVar66));
                    }
                    dVar55 = pdVar26[1];
                    dVar5 = pdVar26[2];
                    dVar44 = *pdVar26;
                    dVar49 = dVar55 * local_1a0 - dVar5 * dStack_1a8;
                    dVar43 = pdVar26[3];
                    dVar50 = dVar5 * local_1b0 - local_1a0 * dVar44;
                    dVar39 = dStack_1a8 * dVar44 - dVar55 * local_1b0;
                    lVar20 = *(long *)(param_1 + 0x668) + lVar20 * 0xb0;
                    dVar39 = dVar39 + dVar39;
                    dVar49 = dVar49 + dVar49;
                    dVar50 = dVar50 + dVar50;
                    fVar35 = *(float *)(lVar20 + 0x68);
                    fVar33 = *(float *)(lVar20 + 0x5c) / fVar35;
                    fVar36 = (float)*(undefined8 *)(lVar20 + 0x54) / fVar35;
                    fVar35 = (float)((ulong)*(undefined8 *)(lVar20 + 0x54) >> 0x20) / fVar35;
                    iVar15 = (int)local_268;
                    pdVar21 = (double *)(*param_16 + (long)iVar15 * 0x48);
                    dVar38 = *(double *)(piVar29 + 4);
                    dVar48 = *(double *)(piVar29 + 6);
                    dVar7 = *(double *)(piVar29 + 8);
                    dVar41 = *(double *)(piVar29 + 10);
                    pdVar21[5] = local_1a0 + dVar39 * dVar43 + (dVar44 * dVar50 - dVar55 * dVar49);
                    fVar32 = fVar34 * fVar35 - fVar47 * fVar36;
                    pdVar21[4] = dStack_1a8 + dVar50 * dVar43 + (dVar5 * dVar49 - dVar39 * dVar44);
                    pdVar21[3] = local_1b0 + dVar49 * dVar43 + (dVar55 * dVar39 - dVar5 * dVar50);
                    dVar55 = (double)CONCAT44(fVar67 * fVar36,fVar47 * fVar33) -
                             (double)CONCAT44(fVar34 * fVar33,fVar67 * fVar35);
                    fVar32 = fVar32 + fVar32;
                    fVar37 = SUB84(dVar55,0);
                    fVar37 = fVar37 + fVar37;
                    fVar56 = (float)((ulong)dVar55 >> 0x20);
                    fVar56 = fVar56 + fVar56;
                    dVar55 = (double)CONCAT44(fVar67 * fVar37,fVar47 * fVar32) -
                             (double)CONCAT44(fVar34 * fVar32,fVar67 * fVar56);
                    dVar5 = (double)((float)unaff_d12 + fVar36 + fVar37 * fVar31 + SUB84(dVar55,0));
                    dVar50 = (double)((float)((ulong)unaff_d12 >> 0x20) +
                                     fVar35 + fVar56 * fVar31 + (float)((ulong)dVar55 >> 0x20));
                    dVar55 = (double)(unaff_s13 +
                                     fVar31 + fVar32 * fVar33 + (fVar34 * fVar56 - fVar47 * fVar37))
                    ;
                    dVar39 = dVar48 * dVar55 - dVar7 * dVar50;
                    dVar44 = dVar7 * dVar5 - dVar55 * dVar38;
                    dVar43 = dVar38 * dVar50 - dVar48 * dVar5;
                    dVar39 = dVar39 + dVar39;
                    dVar44 = dVar44 + dVar44;
                    dVar43 = dVar43 + dVar43;
                    pdVar21[1] = dVar50 + dVar44 * dVar41 + (dVar7 * dVar39 - dVar43 * dVar38);
                    *pdVar21 = dVar5 + dVar39 * dVar41 + (dVar48 * dVar43 - dVar7 * dVar44);
                    pdVar21[2] = dVar55 + dVar43 * dVar41 + (dVar38 * dVar44 - dVar48 * dVar39);
                    dVar55 = pdVar26[4];
                    pdVar21[7] = pdVar26[5];
                    pdVar21[6] = dVar55;
                    uVar24 = -(local_268 >> 0x1f) & 0xfffffffc00000000 | local_268 << 2;
                    pdVar21[8] = pdVar26[6];
                    *(uint *)(param_16[7] + uVar24) =
                         uVar18 & 0x7fffffff | *(uint *)(param_16[7] + uVar24) & 0x80000000;
                    lVar20 = (long)iVar15;
                    *(char *)(param_16[3] + lVar20) = (char)lVar23;
                    *(int *)(param_16[10] + uVar24) = (int)uVar27;
                    if ((param_13 & 1) != 0) {
                      *(undefined8 *)(param_16[0x10] + lVar20 * 8) = uVar45;
                      *(int *)(param_16[0x13] + lVar20 * 4) =
                           (int)*(char *)(*plVar30 + uVar27 * 0x10 + 8);
                      if ((param_14 & 1) != 0) {
                        puVar22 = (undefined8 *)(param_16[0x16] + lVar20 * 0x24);
                        *(float *)(puVar22 + 4) = unaff_s11;
                        puVar22[1] = uStack_188;
                        *puVar22 = local_190;
                        puVar22[3] = uStack_298;
                        puVar22[2] = local_2a0;
                      }
                    }
                    local_268 = (ulong)(iVar15 + 1);
                  }
                }
                else {
                  lVar25 = param_4 * 0x30;
                  do {
                    if ((*piVar29 == (int)local_a8) && (piVar29[1] == local_a8._4_4_)) {
                      if (piVar29 != param_5 + param_4 * 0xc) goto LAB_0078abec;
                      break;
                    }
                    lVar25 = lVar25 + -0x30;
                    piVar29 = piVar29 + 0xc;
                  } while (lVar25 != 0);
                }
              }
            }
          }
          lVar20 = *plVar30;
          uVar27 = uVar27 + 1;
        } while (uVar27 < (ulong)(plVar30[1] - lVar20 >> 4));
      }
      lVar23 = lVar23 + 1;
    } while (lVar23 != param_2);
  }
  uVar24 = (ulong)(int)local_268;
  lVar23 = param_16[1] - *param_16 >> 3;
  uVar27 = lVar23 * -0x71c71c71c71c71c7;
  if (uVar24 <= uVar27) {
    if (uVar24 <= uVar27 && uVar27 - uVar24 != 0) {
      param_16[1] = *param_16 + uVar24 * 0x48;
    }
  }
  else {
    FUN_00790f38(param_16,uVar24 + lVar23 * 0x71c71c71c71c71c7);
  }
  uVar27 = param_16[4] - param_16[3];
  if (uVar27 < uVar24) {
    FUN_0075a96c(plVar28,uVar24 - uVar27);
  }
  else if (uVar24 < uVar27) {
    param_16[4] = param_16[3] + uVar24;
  }
  uVar27 = param_16[0xb] - param_16[10] >> 2;
  if (uVar27 < uVar24) {
    FUN_006f596c(plVar19,uVar24 - uVar27);
  }
  else if (uVar24 < uVar27) {
    param_16[0xb] = param_16[10] + uVar24 * 4;
  }
  uVar27 = param_16[8] - param_16[7] >> 2;
  if (uVar27 < uVar24) {
    FUN_00791130(plVar16,uVar24 - uVar27);
  }
  else if (uVar24 < uVar27) {
    param_16[8] = param_16[7] + uVar24 * 4;
  }
  if ((param_13 & 1) != 0) {
    lVar23 = param_16[0x10];
    uVar27 = param_16[0x11] - lVar23 >> 3;
    if (uVar27 < uVar24) {
      FUN_00764a98(param_16 + 0x10,uVar24 - uVar27);
    }
    else if (uVar24 < uVar27) {
      param_16[0x11] = lVar23 + uVar24 * 8;
    }
    lVar23 = param_16[0x13];
    uVar27 = param_16[0x14] - lVar23 >> 2;
    if (uVar27 < uVar24) {
      FUN_006f596c(param_16 + 0x13,uVar24 - uVar27);
    }
    else if (uVar24 < uVar27) {
      param_16[0x14] = lVar23 + uVar24 * 4;
    }
    if ((param_14 & 1) != 0) {
      lVar23 = param_16[0x16];
      lVar20 = param_16[0x17] - lVar23 >> 2;
      uVar27 = lVar20 * -0x71c71c71c71c71c7;
      if (uVar24 <= uVar27) {
        if (uVar24 <= uVar27 && uVar27 - uVar24 != 0) {
          param_16[0x17] = lVar23 + uVar24 * 0x24;
        }
      }
      else {
        FUN_00791350(param_16 + 0x16,uVar24 + lVar20 * 0x71c71c71c71c71c7);
      }
    }
    param_16[0x24] = 0;
    param_16[0x36] = 0;
    if (param_9 != 0) {
      lVar23 = 0;
      pdVar26 = (double *)(param_12 + 0x18);
      while( true ) {
        param_9 = param_9 + -1;
        param_16[0x24] = lVar23 + 1;
        param_16[lVar23 + 0x20] = *param_10;
        dVar38 = pdVar26[-2];
        dVar50 = pdVar26[-3];
        dVar55 = -pdVar26[-1];
        dVar5 = *pdVar26;
        dVar39 = pdVar26[3];
        dVar44 = pdVar26[1];
        dVar41 = pdVar26[2];
        dVar43 = pdVar26[1];
        dVar7 = SQRT(dVar55 * dVar55 + dVar50 * dVar50 + dVar5 * dVar5 + dVar38 * dVar38);
        dVar50 = -dVar50 / dVar7;
        dVar38 = -dVar38 / dVar7;
        dVar55 = dVar55 / dVar7;
        dVar5 = dVar5 / dVar7;
        dVar49 = dVar39 * dVar50 - dVar44 * dVar55;
        dVar7 = dVar44 * dVar38 - pdVar26[2] * dVar50;
        dVar44 = pdVar26[2] * dVar55 - dVar39 * dVar38;
        fVar31 = (float)dVar50;
        fVar47 = (float)dVar38;
        dVar7 = dVar7 + dVar7;
        auVar4._8_4_ = SUB84(dVar5,0);
        auVar4._0_8_ = dVar55;
        auVar4._12_4_ = (int)((ulong)dVar5 >> 0x20);
        dVar44 = dVar44 + dVar44;
        dVar49 = dVar49 + dVar49;
        fVar34 = SQRT(fVar31 * fVar31 + fVar47 * fVar47 +
                      (float)dVar55 * (float)dVar55 + (float)auVar4._8_8_ * (float)auVar4._8_8_);
        plVar19 = param_16 + param_16[0x36] * 4 + 0x26;
        param_16[0x36] = param_16[0x36] + 1;
        plVar19[1] = CONCAT44((float)dVar5 / fVar34,(float)dVar55 / fVar34);
        *plVar19 = CONCAT44(fVar47 / fVar34,fVar31 / fVar34);
        plVar19[2] = CONCAT44((float)(-dVar41 + dVar49 * dVar5 + (dVar55 * dVar44 - dVar7 * dVar50))
                              ,(float)(-dVar43 + dVar44 * dVar5 + (dVar7 * dVar38 - dVar55 * dVar49)
                                      ));
        *(float *)(plVar19 + 3) =
             (float)((dVar7 * dVar5 - dVar39) + (dVar50 * dVar49 - dVar38 * dVar44));
        if (param_9 == 0) break;
        lVar23 = param_16[0x24];
        pdVar26 = pdVar26 + 8;
        param_10 = param_10 + 1;
      }
    }
  }
  return;
}


// ==== 0078b40c  FUN_0078b40c  size=248

void FUN_0078b40c(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)param_1[0xea];
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[0xeb];
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = (undefined8 *)param_1[0xea];
    }
    param_1[0xeb] = puVar4;
    free(puVar2);
  }
  param_1[0xd0] = PTR_DAT_019980e8 + 0x10;
  FUN_006f0830(param_1 + 0xe0);
  FUN_006f02fc(param_1 + 0xd3);
  FUN_0176c114(param_1 + 0xcf);
  pvVar1 = (void *)param_1[0x1a];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1b] = pvVar1;
    free(pvVar1);
  }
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
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[1] = pvVar1;
  free(pvVar1);
  return;
}


// ==== 0078b504  FUN_0078b504  size=596

void FUN_0078b504(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  double dVar8;
  double dVar9;
  undefined *local_a0 [2];
  undefined *local_90;
  double dStack_88;
  double dStack_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_01910b30(param_1 + 0x268);
  puVar3 = PTR_PTR_019992f0;
  lVar4 = *(long *)(param_1 + 0x290);
  if ((lVar4 == 0) || ((PTR_PTR_019992f0[0x10] & 0xe) == 0)) {
LAB_0078b57c:
    lVar4 = *(long *)(*param_2 + 0x760);
    if (*(char *)(lVar4 + 0x50) != '\0') {
      dStack_80 = (double)(float)*(undefined8 *)(lVar4 + 0x78);
      dStack_78 = (double)(float)((ulong)*(undefined8 *)(lVar4 + 0x78) >> 0x20);
      dVar8 = (double)(float)*(undefined8 *)(lVar4 + 0x70);
      dStack_88 = (double)(float)((ulong)*(undefined8 *)(lVar4 + 0x70) >> 0x20);
      dVar9 = SQRT(dStack_80 * dStack_80 + dVar8 * dVar8 +
                   dStack_78 * dStack_78 + dStack_88 * dStack_88);
      local_90 = (undefined *)(dVar8 / dVar9);
      dStack_88 = dStack_88 / dVar9;
      dStack_80 = dStack_80 / dVar9;
      dStack_78 = dStack_78 / dVar9;
      local_70 = (double)(float)*(undefined8 *)(lVar4 + 0x80);
      dStack_68 = (double)(float)((ulong)*(undefined8 *)(lVar4 + 0x80) >> 0x20);
      local_60 = (double)*(float *)(lVar4 + 0x88);
                    /* try { // try from 0078b5f4 to 0078b5fb has its CatchHandler @ 0078b77c */
      (**(code **)(**(long **)(param_1 + 0x888) + 0xe0))
                ((double)*(long *)(*param_2 + 8) / 1000000000.0,*(long **)(param_1 + 0x888),
                 &local_90);
                    /* try { // try from 0078b600 to 0078b607 has its CatchHandler @ 0078b780 */
      FUN_01910b30(param_1 + 0x2b8);
      iVar1 = *(int *)(param_1 + 0x2e0);
      FUN_01910b6c(param_1 + 0x2b8);
      lVar4 = *param_2;
      if (iVar1 == *(int *)(lVar4 + 0x10)) {
        uVar6 = *(undefined8 *)(lVar4 + 0x760);
        uVar5 = *(undefined8 *)(lVar4 + 0x768);
        *(undefined8 *)(lVar4 + 0x768) = 0;
        *(undefined8 *)(lVar4 + 0x760) = 0;
        plVar7 = *(long **)(param_1 + 0x298);
        *(undefined8 *)(param_1 + 0x290) = uVar6;
        *(undefined8 *)(param_1 + 0x298) = uVar5;
        if ((plVar7 != (long *)0x0) &&
           (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar4 == 0)) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_01910a4c(plVar7);
        }
        *(undefined1 *)(*param_2 + 0x530) = 1;
                    /* try { // try from 0078b688 to 0078b68f has its CatchHandler @ 0078b780 */
        (**(code **)(**(long **)(param_1 + 0x888) + 0x78))(*(long **)(param_1 + 0x888),1);
      }
      else {
        if ((puVar3[0x10] & 0xe) != 0) {
                    /* try { // try from 0078b6a0 to 0078b6bf has its CatchHandler @ 0078b764 */
          FUN_00797388(PTR_PTR_019992f0,2,
                       "Caught stale localization result. Current attempt start frame: {}, Result attempt start frame: {}"
                       ,0x61,iVar1);
        }
                    /* try { // try from 0078b6cc to 0078b6d3 has its CatchHandler @ 0078b780 */
        (**(code **)(**(long **)(param_1 + 0x888) + 0x78))(*(long **)(param_1 + 0x888),0);
      }
      FUN_01910b6c(param_1 + 0x268);
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
      goto LAB_0078b754;
    }
                    /* try { // try from 0078b704 to 0078b713 has its CatchHandler @ 0078b77c */
    FUN_0191138c(local_a0,"Attempted to access the value of an uninitialized optional object.");
    local_a0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0078b724 to 0078b72b has its CatchHandler @ 0078b768 */
    FUN_006be334(local_a0);
  }
  else if (*(char *)(lVar4 + 0x50) != '\0') {
                    /* try { // try from 0078b560 to 0078b57b has its CatchHandler @ 0078b778 */
    FUN_00796d80(PTR_PTR_019992f0,2,"Overwriting localization result from frame {}",0x2d,
                 *(undefined4 *)(lVar4 + 0x68));
    goto LAB_0078b57c;
  }
                    /* try { // try from 0078b72c to 0078b73b has its CatchHandler @ 0078b778 */
  FUN_0191138c(&local_90,"Attempted to access the value of an uninitialized optional object.");
  local_90 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0078b74c to 0078b753 has its CatchHandler @ 0078b758 */
  FUN_006be334(&local_90);
LAB_0078b754:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0078b794  FUN_0078b794  size=132

void FUN_0078b794(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  
  lVar2 = param_2[1];
  iVar4 = 0;
  for (lVar1 = *param_2; lVar1 != lVar2; lVar1 = lVar1 + 0x20) {
    uVar3 = FUN_00b05b90(lVar1,lVar1 + 0x10,lVar1 + 0x18,lVar1 + 0x1c);
    if ((uVar3 & 1) != 0) {
      iVar4 = iVar4 + 1;
      if (*(long **)(param_1 + 400) != (long *)0x0) {
        (**(code **)(**(long **)(param_1 + 400) + 0x30))();
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0078b7d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x888) + 0x50))(*(long **)(param_1 + 0x888),iVar4);
  return;
}


// ==== 0078b818  FUN_0078b818  size=588

void FUN_0078b818(long *param_1)

{
  byte bVar1;
  long lVar2;
  void *pvVar3;
  code *pcVar4;
  long *plVar5;
  
  *param_1 = (long)(PTR_DAT_01999320 + 0x10);
  FUN_0078771c(param_1 + 0x157);
  plVar5 = (long *)param_1[0x156];
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  FUN_006e06c0(param_1 + 0x152,param_1[0x153]);
  pvVar3 = (void *)param_1[0x14e];
  if (pvVar3 != (void *)0x0) {
    param_1[0x14f] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x14b];
  if (pvVar3 != (void *)0x0) {
    param_1[0x14c] = (long)pvVar3;
    free(pvVar3);
  }
  FUN_0078cb60(param_1 + 0x113);
  plVar5 = (long *)param_1[0x111];
  param_1[0x111] = 0;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 8))();
  }
  FUN_01910d74(param_1 + 0x57);
  plVar5 = (long *)param_1[0x53];
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  FUN_01910d74(param_1 + 0x4d);
  plVar5 = (long *)param_1[0x4c];
  param_1[0x4c] = 0;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 8))();
  }
  FUN_007877b8(param_1 + 0x40);
  FUN_007878ac(param_1 + 0x34);
  plVar5 = (long *)param_1[0x32];
  if (param_1 + 0x2e == plVar5) {
    pcVar4 = *(code **)(*plVar5 + 0x20);
LAB_0078b948:
    (*pcVar4)();
  }
  else if (plVar5 != (long *)0x0) {
    pcVar4 = *(code **)(*plVar5 + 0x28);
    goto LAB_0078b948;
  }
  plVar5 = (long *)param_1[0x2c];
  if (param_1 + 0x28 == plVar5) {
    pcVar4 = *(code **)(*plVar5 + 0x20);
LAB_0078b974:
    (*pcVar4)();
  }
  else if (plVar5 != (long *)0x0) {
    pcVar4 = *(code **)(*plVar5 + 0x28);
    goto LAB_0078b974;
  }
  plVar5 = (long *)param_1[0x26];
  if (param_1 + 0x22 == plVar5) {
    pcVar4 = *(code **)(*plVar5 + 0x20);
LAB_0078b9a0:
    (*pcVar4)();
  }
  else if (plVar5 != (long *)0x0) {
    pcVar4 = *(code **)(*plVar5 + 0x28);
    goto LAB_0078b9a0;
  }
  plVar5 = (long *)param_1[0x20];
  if (param_1 + 0x1c == plVar5) {
    pcVar4 = *(code **)(*plVar5 + 0x20);
  }
  else {
    if (plVar5 == (long *)0x0) goto LAB_0078b9d0;
    pcVar4 = *(code **)(*plVar5 + 0x28);
  }
  (*pcVar4)();
LAB_0078b9d0:
  lVar2 = param_1[0x1a];
  param_1[0x1a] = 0;
  if (lVar2 != 0) {
    FUN_00735a38();
  }
  pvVar3 = (void *)param_1[0x19];
  param_1[0x19] = 0;
  if (pvVar3 != (void *)0x0) {
    FUN_00748314((long)pvVar3 + 0x18,*(undefined8 *)((long)pvVar3 + 0x20));
    FUN_0074852c(pvVar3,*(undefined8 *)((long)pvVar3 + 8));
    free(pvVar3);
  }
  if ((*(byte *)(param_1 + 0x12) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xe);
  }
  else {
    free((void *)param_1[0x14]);
    bVar1 = *(byte *)(param_1 + 0xe);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 9);
  }
  else {
    free((void *)param_1[0x10]);
    bVar1 = *(byte *)(param_1 + 9);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free((void *)param_1[0xb]);
  return;
}


// ==== 0078ba64  FUN_0078ba64  size=24

void FUN_0078ba64(void *param_1)

{
  FUN_0078b818();
  free(param_1);
  return;
}


// ==== 0078ba7c  FUN_0078ba7c  size=336

void FUN_0078ba7c(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  void *__ptr;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  __ptr = (void *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 0xb) < param_2) {
    if (param_2 >> 0x35 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar10 = param_1[1];
    lVar6 = FUN_0068b3fc(param_2 * 0x800);
    uVar5 = lVar10 - (long)__ptr;
    lVar1 = lVar6 + uVar5;
    lVar2 = lVar6 + param_2 * 0x800;
    if (uVar5 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      uVar4 = uVar5;
      if ((long)uVar5 < 0) {
        uVar4 = 0xffffffffffffffff;
      }
      uVar9 = (long)__ptr - lVar10;
      if (0 < (long)uVar4) {
        uVar4 = 1;
      }
      uVar3 = uVar9;
      if ((long)uVar9 <= (long)uVar5) {
        uVar3 = uVar5;
      }
      uVar8 = 0;
      do {
                    /* try { // try from 0078bb14 to 0078bb17 has its CatchHandler @ 0078bbcc */
        FUN_0078bc20(lVar6 + uVar4 * (uVar3 >> 0xb) * 0x800 + uVar8 + -0x800,lVar10 + -0x800 + uVar8
                    );
        uVar8 = uVar8 - 0x800;
      } while (uVar9 != uVar8);
      uVar4 = uVar5;
      if ((long)uVar5 < 0) {
        uVar4 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar4) {
        uVar4 = 1;
      }
      __ptr = (void *)*param_1;
      pvVar7 = (void *)param_1[1];
      if ((long)uVar9 <= (long)uVar5) {
        uVar9 = uVar5;
      }
      *param_1 = lVar6 + uVar4 * (uVar9 >> 0xb) * 0x800 + uVar8;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar7 != __ptr) {
        pvVar7 = (void *)((long)pvVar7 + -0x800);
        FUN_0078c650(pvVar7);
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


