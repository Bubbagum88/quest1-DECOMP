// module-hand part 15 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0082c63c  FUN_0082c63c  [none]
//   0082c958  FUN_0082c958  [none]
//   0082cb78  FUN_0082cb78  [none]
//   0082ce24  FUN_0082ce24  [none]
//   0082cfac  FUN_0082cfac  [none]
//   0082d330  FUN_0082d330  [none]
//   00830f48  FUN_00830f48  [none]
//   00831184  FUN_00831184  [none]
//   008312e4  FUN_008312e4  [none]
//   00831574  FUN_00831574  [none]
//   0083166c  FUN_0083166c  [none]
//   008318bc  FUN_008318bc  [none]
//   00831ed0  FUN_00831ed0  [none]
//   0084afe8  FUN_0084afe8  [none]
//   0084b548  FUN_0084b548  [none]
//   0084c390  FUN_0084c390  [none]
//   0084c480  FUN_0084c480  [none]
//   0084c7d8  FUN_0084c7d8  [none]
//   0084d6c4  FUN_0084d6c4  [none]
//   0084d7b0  FUN_0084d7b0  [none]
//   0084d908  FUN_0084d908  [none]
//   0084da5c  FUN_0084da5c  [none]
//   0084dbb8  FUN_0084dbb8  [none]
//   0084dce4  FUN_0084dce4  [none]
//   0084ddbc  FUN_0084ddbc  [none]
//   0084dfe4  FUN_0084dfe4  [none]
//   0084dffc  FUN_0084dffc  [none]
//   0084e004  FUN_0084e004  [none]
//   0084e00c  FUN_0084e00c  [none]
//   0084e014  FUN_0084e014  [none]
//   0084e03c  FUN_0084e03c  [none]
//   0084e170  FUN_0084e170  [none]
//   0084e1b0  FUN_0084e1b0  [none]
//   0084e1b8  FUN_0084e1b8  [none]
//   0084e1fc  FUN_0084e1fc  [none]
//   0084f904  FUN_0084f904  [none]
//   0084fcc8  FUN_0084fcc8  [none]
//   00850204  FUN_00850204  [none]
//   00850c38  FUN_00850c38  [none]
//   00850d14  FUN_00850d14  [none]

// ==== 0082c63c  FUN_0082c63c  size=796

void FUN_0082c63c(undefined8 param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5
                 ,long param_6)

{
  undefined2 uVar1;
  undefined8 uVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  float *pfVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  pfVar4 = (float *)(param_4 + -0xc);
  fVar10 = *pfVar4;
  pfVar5 = (float *)(param_2 + -0xc);
  if ((fVar10 < *pfVar5) ||
     ((fVar10 == *pfVar5 && (*(uint *)(param_4 + -8) < *(uint *)(param_2 + -8))))) {
    pfVar7 = (float *)(param_6 + -0xc);
    if ((*pfVar7 < fVar10) ||
       ((*pfVar7 == fVar10 && (*(uint *)(param_6 + -8) < *(uint *)(param_4 + -8))))) {
      uVar1 = *(undefined2 *)(param_2 + -4);
      uVar8 = *(undefined8 *)pfVar5;
      uVar12 = *(undefined8 *)(param_2 + -0x14);
      uVar11 = *(undefined8 *)(param_2 + -0x1c);
      if (param_2 != param_6) {
        *(undefined4 *)(param_2 + -0x1c) = *(undefined4 *)(param_6 + -0x1c);
        *(undefined4 *)(param_2 + -0x18) = *(undefined4 *)(param_6 + -0x18);
        *(undefined4 *)(param_2 + -0x14) = *(undefined4 *)(param_6 + -0x14);
        *(undefined4 *)(param_2 + -0x10) = *(undefined4 *)(param_6 + -0x10);
      }
      uVar9 = *(undefined8 *)pfVar7;
      uVar2 = 1;
      *(undefined2 *)(param_2 + -4) = *(undefined2 *)(param_6 + -4);
      *(undefined8 *)pfVar5 = uVar9;
      *(undefined8 *)(param_6 + -0x14) = uVar12;
      *(undefined8 *)(param_6 + -0x1c) = uVar11;
      *(undefined2 *)(param_6 + -4) = uVar1;
      *(undefined8 *)pfVar7 = uVar8;
      lVar3 = *(long *)(lVar3 + 0x28);
      goto joined_r0x0082c710;
    }
    uVar1 = *(undefined2 *)(param_2 + -4);
    uVar8 = *(undefined8 *)pfVar5;
    uVar12 = *(undefined8 *)(param_2 + -0x14);
    uVar11 = *(undefined8 *)(param_2 + -0x1c);
    if (param_2 != param_4) {
      *(undefined4 *)(param_2 + -0x1c) = *(undefined4 *)(param_4 + -0x1c);
      *(undefined4 *)(param_2 + -0x18) = *(undefined4 *)(param_4 + -0x18);
      *(undefined4 *)(param_2 + -0x14) = *(undefined4 *)(param_4 + -0x14);
      *(undefined4 *)(param_2 + -0x10) = *(undefined4 *)(param_4 + -0x10);
    }
    uVar2 = *(undefined8 *)pfVar4;
    *(undefined2 *)(param_2 + -4) = *(undefined2 *)(param_4 + -4);
    *(undefined8 *)pfVar5 = uVar2;
    *(undefined8 *)(param_4 + -0x14) = uVar12;
    *(undefined8 *)(param_4 + -0x1c) = uVar11;
    *(undefined2 *)(param_4 + -4) = uVar1;
    *(undefined8 *)pfVar4 = uVar8;
    if ((*pfVar7 < *(float *)(param_4 + -0xc)) ||
       ((*pfVar7 == *(float *)(param_4 + -0xc) &&
        (*(uint *)(param_6 + -8) < *(uint *)(param_4 + -8))))) {
      uVar1 = *(undefined2 *)(param_4 + -4);
      uVar8 = *(undefined8 *)pfVar4;
      uVar12 = *(undefined8 *)(param_4 + -0x14);
      uVar11 = *(undefined8 *)(param_4 + -0x1c);
      if (param_4 != param_6) {
        *(undefined4 *)(param_4 + -0x1c) = *(undefined4 *)(param_6 + -0x1c);
        *(undefined4 *)(param_4 + -0x18) = *(undefined4 *)(param_6 + -0x18);
        *(undefined4 *)(param_4 + -0x14) = *(undefined4 *)(param_6 + -0x14);
        *(undefined4 *)(param_4 + -0x10) = *(undefined4 *)(param_6 + -0x10);
      }
      uVar2 = *(undefined8 *)pfVar7;
      *(undefined2 *)(param_4 + -4) = *(undefined2 *)(param_6 + -4);
      *(undefined8 *)pfVar4 = uVar2;
      *(undefined8 *)(param_6 + -0x14) = uVar12;
      *(undefined8 *)(param_6 + -0x1c) = uVar11;
      *(undefined2 *)(param_6 + -4) = uVar1;
      *(undefined8 *)pfVar7 = uVar8;
      goto LAB_0082c908;
    }
  }
  else {
    pfVar7 = (float *)(param_6 + -0xc);
    if ((fVar10 <= *pfVar7) &&
       ((*pfVar7 != fVar10 || (*(uint *)(param_4 + -8) <= *(uint *)(param_6 + -8))))) {
      uVar2 = 0;
      lVar3 = *(long *)(lVar3 + 0x28);
      goto joined_r0x0082c710;
    }
    uVar1 = *(undefined2 *)(param_4 + -4);
    uVar8 = *(undefined8 *)pfVar4;
    uVar12 = *(undefined8 *)(param_4 + -0x14);
    uVar11 = *(undefined8 *)(param_4 + -0x1c);
    if (param_4 != param_6) {
      *(undefined4 *)(param_4 + -0x1c) = *(undefined4 *)(param_6 + -0x1c);
      *(undefined4 *)(param_4 + -0x18) = *(undefined4 *)(param_6 + -0x18);
      *(undefined4 *)(param_4 + -0x14) = *(undefined4 *)(param_6 + -0x14);
      *(undefined4 *)(param_4 + -0x10) = *(undefined4 *)(param_6 + -0x10);
    }
    uVar2 = *(undefined8 *)pfVar7;
    *(undefined2 *)(param_4 + -4) = *(undefined2 *)(param_6 + -4);
    *(undefined8 *)pfVar4 = uVar2;
    *(undefined8 *)(param_6 + -0x14) = uVar12;
    *(undefined8 *)(param_6 + -0x1c) = uVar11;
    *(undefined2 *)(param_6 + -4) = uVar1;
    *(undefined8 *)pfVar7 = uVar8;
    if ((*pfVar4 < *pfVar5) ||
       ((*pfVar4 == *pfVar5 && (*(uint *)(param_4 + -8) < *(uint *)(param_2 + -8))))) {
      uVar1 = *(undefined2 *)(param_2 + -4);
      uVar8 = *(undefined8 *)pfVar5;
      uVar12 = *(undefined8 *)(param_2 + -0x14);
      uVar11 = *(undefined8 *)(param_2 + -0x1c);
      if (param_2 != param_4) {
        *(undefined4 *)(param_2 + -0x1c) = *(undefined4 *)(param_4 + -0x1c);
        *(undefined4 *)(param_2 + -0x18) = *(undefined4 *)(param_4 + -0x18);
        *(undefined4 *)(param_2 + -0x14) = *(undefined4 *)(param_4 + -0x14);
        *(undefined4 *)(param_2 + -0x10) = *(undefined4 *)(param_4 + -0x10);
      }
      uVar2 = *(undefined8 *)pfVar4;
      *(undefined2 *)(param_2 + -4) = *(undefined2 *)(param_4 + -4);
      *(undefined8 *)pfVar5 = uVar2;
      *(undefined8 *)(param_4 + -0x14) = uVar12;
      *(undefined8 *)(param_4 + -0x1c) = uVar11;
      *(undefined2 *)(param_4 + -4) = uVar1;
      *(undefined8 *)pfVar4 = uVar8;
LAB_0082c908:
      uVar2 = 2;
      lVar3 = *(long *)(lVar3 + 0x28);
      goto joined_r0x0082c710;
    }
  }
  uVar2 = 1;
  lVar3 = *(long *)(lVar3 + 0x28);
joined_r0x0082c710:
  if (lVar3 == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 0082c958  FUN_0082c958  size=544

int FUN_0082c958(undefined8 param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                long param_6,undefined8 param_7,long param_8)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  float *pfVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float *pfVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar6 = tpidr_el0;
  lVar4 = *(long *)(lVar6 + 0x28);
  iVar3 = FUN_0082c63c();
  pfVar9 = (float *)(param_8 + -0xc);
  pfVar5 = (float *)(param_6 + -0xc);
  if (*pfVar9 < *pfVar5) {
LAB_0082c9bc:
    uVar1 = *(undefined2 *)(param_6 + -4);
    uVar7 = *(undefined8 *)pfVar5;
    uVar11 = *(undefined8 *)(param_6 + -0x14);
    uVar10 = *(undefined8 *)(param_6 + -0x1c);
    if (param_6 != param_8) {
      *(undefined4 *)(param_6 + -0x1c) = *(undefined4 *)(param_8 + -0x1c);
      *(undefined4 *)(param_6 + -0x18) = *(undefined4 *)(param_8 + -0x18);
      *(undefined4 *)(param_6 + -0x14) = *(undefined4 *)(param_8 + -0x14);
      *(undefined4 *)(param_6 + -0x10) = *(undefined4 *)(param_8 + -0x10);
    }
    uVar8 = *(undefined8 *)pfVar9;
    *(undefined2 *)(param_6 + -4) = *(undefined2 *)(param_8 + -4);
    *(undefined8 *)pfVar5 = uVar8;
    *(undefined8 *)(param_8 + -0x14) = uVar11;
    *(undefined8 *)(param_8 + -0x1c) = uVar10;
    *(undefined2 *)(param_8 + -4) = uVar1;
    *(undefined8 *)pfVar9 = uVar7;
    pfVar9 = (float *)(param_4 + -0xc);
    if ((*pfVar5 < *pfVar9) ||
       ((iVar2 = iVar3 + 1, *pfVar5 == *pfVar9 &&
        (*(uint *)(param_6 + -8) < *(uint *)(param_4 + -8))))) {
      uVar1 = *(undefined2 *)(param_4 + -4);
      uVar7 = *(undefined8 *)pfVar9;
      uVar11 = *(undefined8 *)(param_4 + -0x14);
      uVar10 = *(undefined8 *)(param_4 + -0x1c);
      if (param_4 != param_6) {
        *(undefined4 *)(param_4 + -0x1c) = *(undefined4 *)(param_6 + -0x1c);
        *(undefined4 *)(param_4 + -0x18) = *(undefined4 *)(param_6 + -0x18);
        *(undefined4 *)(param_4 + -0x14) = *(undefined4 *)(param_6 + -0x14);
        *(undefined4 *)(param_4 + -0x10) = *(undefined4 *)(param_6 + -0x10);
      }
      uVar8 = *(undefined8 *)pfVar5;
      *(undefined2 *)(param_4 + -4) = *(undefined2 *)(param_6 + -4);
      *(undefined8 *)pfVar9 = uVar8;
      *(undefined8 *)(param_6 + -0x14) = uVar11;
      *(undefined8 *)(param_6 + -0x1c) = uVar10;
      *(undefined2 *)(param_6 + -4) = uVar1;
      *(undefined8 *)pfVar5 = uVar7;
      pfVar5 = (float *)(param_2 + -0xc);
      if ((*pfVar9 < *pfVar5) ||
         ((iVar2 = iVar3 + 2, *pfVar9 == *pfVar5 &&
          (*(uint *)(param_4 + -8) < *(uint *)(param_2 + -8))))) {
        uVar1 = *(undefined2 *)(param_2 + -4);
        uVar7 = *(undefined8 *)pfVar5;
        uVar11 = *(undefined8 *)(param_2 + -0x14);
        uVar10 = *(undefined8 *)(param_2 + -0x1c);
        if (param_2 != param_4) {
          *(undefined4 *)(param_2 + -0x1c) = *(undefined4 *)(param_4 + -0x1c);
          *(undefined4 *)(param_2 + -0x18) = *(undefined4 *)(param_4 + -0x18);
          *(undefined4 *)(param_2 + -0x14) = *(undefined4 *)(param_4 + -0x14);
          *(undefined4 *)(param_2 + -0x10) = *(undefined4 *)(param_4 + -0x10);
        }
        uVar8 = *(undefined8 *)pfVar9;
        *(undefined2 *)(param_2 + -4) = *(undefined2 *)(param_4 + -4);
        *(undefined8 *)pfVar5 = uVar8;
        *(undefined8 *)(param_4 + -0x14) = uVar11;
        *(undefined8 *)(param_4 + -0x1c) = uVar10;
        *(undefined2 *)(param_4 + -4) = uVar1;
        *(undefined8 *)pfVar9 = uVar7;
        iVar2 = iVar3 + 3;
      }
    }
  }
  else {
    if (*pfVar9 != *pfVar5) {
      lVar6 = *(long *)(lVar6 + 0x28);
      goto joined_r0x0082cb70;
    }
    iVar2 = iVar3;
    if (*(uint *)(param_8 + -8) < *(uint *)(param_6 + -8)) goto LAB_0082c9bc;
  }
  iVar3 = iVar2;
  lVar6 = *(long *)(lVar6 + 0x28);
joined_r0x0082cb70:
  if (lVar6 == lVar4) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0082cb78  FUN_0082cb78  size=684

int FUN_0082cb78(undefined8 param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                long param_6,undefined8 param_7,long param_8,undefined8 param_9,long param_10)

{
  undefined2 uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float *pfVar8;
  float *pfVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  iVar3 = FUN_0082c958();
  pfVar9 = (float *)(param_10 + -0xc);
  pfVar8 = (float *)(param_8 + -0xc);
  if ((*pfVar9 < *pfVar8) ||
     ((iVar4 = iVar3, *pfVar9 == *pfVar8 && (*(uint *)(param_10 + -8) < *(uint *)(param_8 + -8)))))
  {
    uVar1 = *(undefined2 *)(param_8 + -4);
    uVar6 = *(undefined8 *)pfVar8;
    uVar11 = *(undefined8 *)(param_8 + -0x14);
    uVar10 = *(undefined8 *)(param_8 + -0x1c);
    if (param_8 != param_10) {
      *(undefined4 *)(param_8 + -0x1c) = *(undefined4 *)(param_10 + -0x1c);
      *(undefined4 *)(param_8 + -0x18) = *(undefined4 *)(param_10 + -0x18);
      *(undefined4 *)(param_8 + -0x14) = *(undefined4 *)(param_10 + -0x14);
      *(undefined4 *)(param_8 + -0x10) = *(undefined4 *)(param_10 + -0x10);
    }
    uVar7 = *(undefined8 *)pfVar9;
    *(undefined2 *)(param_8 + -4) = *(undefined2 *)(param_10 + -4);
    *(undefined8 *)pfVar8 = uVar7;
    *(undefined8 *)(param_10 + -0x14) = uVar11;
    *(undefined8 *)(param_10 + -0x1c) = uVar10;
    *(undefined2 *)(param_10 + -4) = uVar1;
    *(undefined8 *)pfVar9 = uVar6;
    pfVar9 = (float *)(param_6 + -0xc);
    if ((*pfVar8 < *pfVar9) ||
       ((iVar4 = iVar3 + 1, *pfVar8 == *pfVar9 &&
        (*(uint *)(param_8 + -8) < *(uint *)(param_6 + -8))))) {
      uVar1 = *(undefined2 *)(param_6 + -4);
      uVar6 = *(undefined8 *)pfVar9;
      uVar11 = *(undefined8 *)(param_6 + -0x14);
      uVar10 = *(undefined8 *)(param_6 + -0x1c);
      if (param_6 != param_8) {
        *(undefined4 *)(param_6 + -0x1c) = *(undefined4 *)(param_8 + -0x1c);
        *(undefined4 *)(param_6 + -0x18) = *(undefined4 *)(param_8 + -0x18);
        *(undefined4 *)(param_6 + -0x14) = *(undefined4 *)(param_8 + -0x14);
        *(undefined4 *)(param_6 + -0x10) = *(undefined4 *)(param_8 + -0x10);
      }
      uVar7 = *(undefined8 *)pfVar8;
      *(undefined2 *)(param_6 + -4) = *(undefined2 *)(param_8 + -4);
      *(undefined8 *)pfVar9 = uVar7;
      *(undefined8 *)(param_8 + -0x14) = uVar11;
      *(undefined8 *)(param_8 + -0x1c) = uVar10;
      *(undefined2 *)(param_8 + -4) = uVar1;
      *(undefined8 *)pfVar8 = uVar6;
      pfVar8 = (float *)(param_4 + -0xc);
      if ((*pfVar9 < *pfVar8) ||
         ((iVar4 = iVar3 + 2, *pfVar9 == *pfVar8 &&
          (*(uint *)(param_6 + -8) < *(uint *)(param_4 + -8))))) {
        uVar1 = *(undefined2 *)(param_4 + -4);
        uVar6 = *(undefined8 *)pfVar8;
        uVar11 = *(undefined8 *)(param_4 + -0x14);
        uVar10 = *(undefined8 *)(param_4 + -0x1c);
        if (param_4 != param_6) {
          *(undefined4 *)(param_4 + -0x1c) = *(undefined4 *)(param_6 + -0x1c);
          *(undefined4 *)(param_4 + -0x18) = *(undefined4 *)(param_6 + -0x18);
          *(undefined4 *)(param_4 + -0x14) = *(undefined4 *)(param_6 + -0x14);
          *(undefined4 *)(param_4 + -0x10) = *(undefined4 *)(param_6 + -0x10);
        }
        uVar7 = *(undefined8 *)pfVar9;
        *(undefined2 *)(param_4 + -4) = *(undefined2 *)(param_6 + -4);
        *(undefined8 *)pfVar8 = uVar7;
        *(undefined8 *)(param_6 + -0x14) = uVar11;
        *(undefined8 *)(param_6 + -0x1c) = uVar10;
        *(undefined2 *)(param_6 + -4) = uVar1;
        *(undefined8 *)pfVar9 = uVar6;
        pfVar9 = (float *)(param_2 + -0xc);
        if ((*pfVar8 < *pfVar9) ||
           ((iVar4 = iVar3 + 3, *pfVar8 == *pfVar9 &&
            (*(uint *)(param_4 + -8) < *(uint *)(param_2 + -8))))) {
          uVar1 = *(undefined2 *)(param_2 + -4);
          uVar6 = *(undefined8 *)pfVar9;
          uVar11 = *(undefined8 *)(param_2 + -0x14);
          uVar10 = *(undefined8 *)(param_2 + -0x1c);
          if (param_2 != param_4) {
            *(undefined4 *)(param_2 + -0x1c) = *(undefined4 *)(param_4 + -0x1c);
            *(undefined4 *)(param_2 + -0x18) = *(undefined4 *)(param_4 + -0x18);
            *(undefined4 *)(param_2 + -0x14) = *(undefined4 *)(param_4 + -0x14);
            *(undefined4 *)(param_2 + -0x10) = *(undefined4 *)(param_4 + -0x10);
          }
          uVar7 = *(undefined8 *)pfVar8;
          *(undefined2 *)(param_2 + -4) = *(undefined2 *)(param_4 + -4);
          *(undefined8 *)pfVar9 = uVar7;
          *(undefined8 *)(param_4 + -0x14) = uVar11;
          *(undefined8 *)(param_4 + -0x1c) = uVar10;
          *(undefined2 *)(param_4 + -4) = uVar1;
          *(undefined8 *)pfVar8 = uVar6;
          iVar4 = iVar3 + 4;
        }
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}


// ==== 0082ce24  FUN_0082ce24  size=392

void FUN_0082ce24(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined4 *param_4)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  long lVar5;
  float fVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined4 *puVar11;
  float fVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  float fVar16;
  
  FUN_0082c63c();
  if (param_2 + -0x15 != param_4) {
    lVar5 = 0;
    puVar8 = param_2 + -0x15;
    puVar11 = param_2 + -0xe;
    do {
      puVar4 = puVar8;
      fVar12 = (float)puVar4[-3];
      if ((float)puVar11[-3] <= fVar12) {
        if ((fVar12 == (float)puVar11[-3]) &&
           (fVar6 = (float)puVar4[-2], (uint)fVar6 < (uint)puVar11[-2])) goto LAB_0082ced8;
      }
      else {
        fVar6 = (float)puVar4[-2];
LAB_0082ced8:
        uVar2 = *(undefined2 *)(puVar4 + -1);
        uVar15 = puVar4[-7];
        uVar14 = *(undefined8 *)(puVar4 + -6);
        uVar13 = puVar4[-4];
        puVar8 = puVar11 + -7;
        puVar4[-7] = *puVar8;
        puVar4[-6] = puVar11[-6];
        puVar4[-5] = puVar11[-5];
        puVar4[-4] = puVar11[-4];
        pfVar7 = (float *)(puVar11 + -3);
        uVar3 = *(undefined2 *)(puVar11 + -1);
        *(undefined8 *)(puVar4 + -3) = *(undefined8 *)pfVar7;
        *(undefined2 *)(puVar4 + -1) = uVar3;
        puVar9 = param_2;
        lVar10 = lVar5;
        if (puVar11 != param_2) {
          do {
            puVar9 = puVar11;
            fVar16 = *(float *)((long)param_2 + lVar10 + -0x28);
            if (fVar16 <= fVar12) {
              if (fVar12 != fVar16) goto LAB_0082ce78;
              if ((uint)*(float *)((long)param_2 + lVar10 + -0x24) <= (uint)fVar6) {
                pfVar7 = (float *)((long)param_2 + lVar10 + -0x44);
                puVar8 = (undefined4 *)((long)param_2 + lVar10 + -0x54);
                puVar9 = (undefined4 *)((long)param_2 + lVar10 + -0x38);
                goto LAB_0082ce78;
              }
            }
            lVar1 = lVar10 + 0x1c;
            pfVar7 = (float *)(puVar9 + 4);
            *(undefined8 *)((long)param_2 + lVar10 + -0x44) =
                 *(undefined8 *)((long)param_2 + lVar10 + -0x28);
            *(undefined8 *)((long)param_2 + lVar10 + -0x4c) =
                 *(undefined8 *)((long)param_2 + lVar10 + -0x30);
            *(undefined8 *)((long)param_2 + lVar10 + -0x54) =
                 *(undefined8 *)((long)param_2 + lVar10 + -0x38);
            *(undefined2 *)((long)param_2 + lVar10 + -0x3c) =
                 *(undefined2 *)((long)param_2 + lVar10 + -0x20);
            puVar8 = puVar9;
            lVar10 = lVar1;
            puVar11 = puVar9 + 7;
          } while (lVar1 != 0x38);
          pfVar7 = (float *)(param_2 + -3);
          puVar9 = param_2;
        }
LAB_0082ce78:
        *puVar8 = uVar15;
        *(undefined8 *)(puVar9 + -6) = uVar14;
        puVar9[-4] = uVar13;
        *pfVar7 = fVar12;
        pfVar7[1] = fVar6;
        *(undefined2 *)(pfVar7 + 2) = uVar2;
      }
      lVar5 = lVar5 + -0x1c;
      puVar8 = puVar4 + -7;
      puVar11 = puVar4;
    } while (puVar4 + -7 != param_4);
  }
  return;
}


// ==== 0082cfac  FUN_0082cfac  size=836

uint FUN_0082cfac(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long lVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  float *pfVar8;
  long extraout_x9;
  long lVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  float fVar14;
  float *pfVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  float fVar26;
  
  lVar4 = tpidr_el0;
  lVar11 = *(long *)(lVar4 + 0x28);
  uVar5 = 1;
  switch(((long)param_2 - (long)param_4 >> 2) * 0x6db6db6db6db6db7) {
  case 0:
  case 1:
    break;
  case 2:
    pfVar8 = (float *)((long)param_2 + -0xc);
    pfVar15 = (float *)(param_4 + 2);
    if ((*pfVar15 < *pfVar8) ||
       ((*pfVar15 == *pfVar8 && (*(uint *)((long)param_4 + 0x14) < *(uint *)(param_2 + -1))))) {
      uVar2 = *(undefined2 *)((long)param_2 + -4);
      uVar24 = *(undefined8 *)pfVar8;
      uVar22 = *(undefined8 *)((long)param_2 + -0x14);
      uVar21 = *(undefined8 *)((long)param_2 + -0x1c);
      if ((undefined8 *)((long)param_2 + -0x1c) != param_4) {
        *(undefined4 *)((long)param_2 + -0x1c) = *(undefined4 *)param_4;
        *(undefined4 *)(param_2 + -3) = *(undefined4 *)((long)param_4 + 4);
        *(undefined4 *)((long)param_2 + -0x14) = *(undefined4 *)(param_4 + 1);
        *(undefined4 *)(param_2 + -2) = *(undefined4 *)((long)param_4 + 0xc);
      }
      uVar12 = *(undefined8 *)pfVar15;
      *(undefined2 *)((long)param_2 + -4) = *(undefined2 *)(param_4 + 3);
      *(undefined8 *)pfVar8 = uVar12;
      param_4[1] = uVar22;
      *param_4 = uVar21;
      *(undefined2 *)(param_4 + 3) = uVar2;
      *(undefined8 *)pfVar15 = uVar24;
      uVar5 = 1;
    }
    else {
      uVar5 = 1;
    }
    break;
  case 3:
    FUN_0082c63c(param_1,param_2,(long)param_2 + -0x1c,(long)param_2 + -0x1c,param_3,
                 (long)param_4 + 0x1c);
    uVar5 = 1;
    break;
  case 4:
    FUN_0082c958(param_1,param_2,(long)param_2 + -0x1c,(long)param_2 + -0x1c,param_2 + -7,
                 param_2 + -7,param_3,(long)param_4 + 0x1c,param_5);
    uVar5 = 1;
    break;
  case 5:
    FUN_0082cb78(param_1,param_2,(long)param_2 + -0x1c,(long)param_2 + -0x1c,param_2 + -7,
                 param_2 + -7,(long)param_2 + -0x54,(long)param_2 + -0x54,param_3,
                 (long)param_4 + 0x1c,param_5);
    uVar5 = 1;
    break;
  default:
    puVar19 = param_2 + -7;
    FUN_0082c63c(param_1,param_2,(long)param_2 + -0x1c,(long)param_2 + -0x1c,puVar19,puVar19);
    lVar9 = extraout_x9;
    if ((undefined8 *)((long)param_2 + -0x54) != param_4) {
      lVar9 = 0;
      iVar10 = 0;
      puVar13 = (undefined8 *)((long)param_2 + -0x54);
      do {
        puVar6 = puVar13;
        fVar20 = *(float *)((long)puVar6 + -0xc);
        puVar13 = (undefined8 *)((long)puVar6 + -0x1c);
        if (*(float *)((long)puVar19 + -0xc) <= fVar20) {
          if ((fVar20 == *(float *)((long)puVar19 + -0xc)) &&
             (fVar14 = *(float *)(puVar6 + -1), (uint)fVar14 < (uint)*(float *)(puVar19 + -1)))
          goto LAB_0082d180;
        }
        else {
          fVar14 = *(float *)(puVar6 + -1);
LAB_0082d180:
          uVar2 = *(undefined2 *)((long)puVar6 + -4);
          uVar25 = *(undefined4 *)((long)puVar6 + -0x1c);
          uVar24 = puVar6[-3];
          uVar23 = *(undefined4 *)(puVar6 + -2);
          puVar16 = (undefined8 *)((long)puVar19 + -0x1c);
          *(undefined4 *)((long)puVar6 + -0x1c) = *(undefined4 *)puVar16;
          *(undefined4 *)(puVar6 + -3) = *(undefined4 *)(puVar19 + -3);
          *(undefined4 *)((long)puVar6 + -0x14) = *(undefined4 *)((long)puVar19 + -0x14);
          *(undefined4 *)(puVar6 + -2) = *(undefined4 *)(puVar19 + -2);
          pfVar15 = (float *)((long)puVar19 + -0xc);
          uVar3 = *(undefined2 *)((long)puVar19 + -4);
          *(undefined8 *)((long)puVar6 + -0xc) = *(undefined8 *)pfVar15;
          *(undefined2 *)((long)puVar6 + -4) = uVar3;
          puVar17 = param_2;
          lVar18 = lVar9;
          if (puVar19 != param_2) {
            do {
              puVar17 = puVar19;
              fVar26 = *(float *)((long)param_2 + lVar18 + -0x28);
              if (fVar26 <= fVar20) {
                if (fVar20 != fVar26) goto LAB_0082d114;
                if ((uint)*(float *)((long)param_2 + lVar18 + -0x24) <= (uint)fVar14) {
                  pfVar15 = (float *)((long)param_2 + lVar18 + -0x44);
                  puVar16 = (undefined8 *)((long)param_2 + lVar18 + -0x54);
                  puVar17 = (undefined8 *)((long)param_2 + lVar18 + -0x38);
                  goto LAB_0082d114;
                }
              }
              lVar1 = lVar18 + 0x1c;
              pfVar15 = (float *)(puVar17 + 2);
              *(undefined8 *)((long)param_2 + lVar18 + -0x44) =
                   *(undefined8 *)((long)param_2 + lVar18 + -0x28);
              *(undefined8 *)((long)param_2 + lVar18 + -0x4c) =
                   *(undefined8 *)((long)param_2 + lVar18 + -0x30);
              *(undefined8 *)((long)param_2 + lVar18 + -0x54) =
                   *(undefined8 *)((long)param_2 + lVar18 + -0x38);
              *(undefined2 *)((long)param_2 + lVar18 + -0x3c) =
                   *(undefined2 *)((long)param_2 + lVar18 + -0x20);
              puVar16 = puVar17;
              lVar18 = lVar1;
              puVar19 = (undefined8 *)((long)puVar17 + 0x1c);
            } while (lVar1 != 0x38);
            pfVar15 = (float *)((long)param_2 + -0xc);
            puVar17 = param_2;
          }
LAB_0082d114:
          *(undefined4 *)puVar16 = uVar25;
          puVar17[-3] = uVar24;
          *(undefined4 *)(puVar17 + -2) = uVar23;
          *pfVar15 = fVar20;
          pfVar15[1] = fVar14;
          iVar10 = iVar10 + 1;
          *(undefined2 *)(pfVar15 + 2) = uVar2;
          if (iVar10 == 8) {
            uVar5 = 0;
            uVar7 = (uint)(puVar13 == param_4);
            goto LAB_0082d2c0;
          }
        }
        lVar9 = lVar9 + -0x1c;
        puVar19 = puVar6;
      } while (puVar13 != param_4);
    }
    uVar7 = (uint)lVar9;
    uVar5 = 1;
LAB_0082d2c0:
    uVar5 = uVar5 | uVar7;
  }
  if (*(long *)(lVar4 + 0x28) == lVar11) {
    return uVar5 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0082d330  FUN_0082d330  size=504

bool FUN_0082d330(undefined8 param_1)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong local_80;
  ulong local_78;
  undefined1 *local_70;
  byte local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  undefined1 *local_40;
  uint local_28 [2];
  undefined1 *puVar12;
  
  FUN_006bc9cc(&local_80);
                    /* try { // try from 0082d34c to 0082d357 has its CatchHandler @ 0082d584 */
  FUN_01911874(local_68,&local_80);
                    /* try { // try from 0082d358 to 0082d367 has its CatchHandler @ 0082d56c */
  puVar4 = (ulong *)FUN_01912694(local_68,&DAT_00391856);
  local_40 = (undefined1 *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  puVar1 = (undefined1 *)((ulong)&local_50 | 1);
  uVar3 = local_50 >> 1 & 0x7f;
  if ((local_50 & 1) != 0) {
    puVar1 = local_40;
    uVar3 = uStack_48;
  }
  if (0xffffffffffffffef < uVar3) {
                    /* try { // try from 0082d520 to 0082d527 has its CatchHandler @ 0082d598 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_80);
  }
  if (uVar3 < 0x17) {
    puVar5 = (undefined1 *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)((int)uVar3 << 1));
    puVar6 = puVar5;
    if (uVar3 == 0) goto LAB_0082d488;
  }
  else {
    uVar10 = uVar3 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0082d404 to 0082d40b has its CatchHandler @ 0082d598 */
    local_70 = (undefined1 *)FUN_0068b3fc(uVar10);
    local_80 = uVar10 | 1;
    puVar6 = local_70;
    local_78 = uVar3;
  }
  puVar12 = puVar1;
  if ((0x1f < uVar3) && ((puVar1 + uVar3 <= puVar6 || (puVar6 + uVar3 <= puVar1)))) {
    uVar7 = uVar3 & 0xffffffffffffffe0;
    puVar8 = (undefined8 *)(puVar1 + 0x10);
    puVar5 = puVar6 + uVar7;
    puVar9 = (undefined8 *)(puVar6 + 0x10);
    uVar10 = uVar7;
    do {
      puVar2 = puVar8 + -1;
      uVar13 = puVar8[-2];
      uVar15 = puVar8[1];
      uVar14 = *puVar8;
      puVar8 = puVar8 + 4;
      uVar10 = uVar10 - 0x20;
      puVar9[-1] = *puVar2;
      puVar9[-2] = uVar13;
      puVar9[1] = uVar15;
      *puVar9 = uVar14;
      puVar9 = puVar9 + 4;
    } while (uVar10 != 0);
    puVar6 = puVar5;
    puVar12 = puVar1 + uVar7;
    if (uVar3 == uVar7) goto LAB_0082d488;
  }
  do {
    puVar11 = puVar12 + 1;
    puVar5 = puVar6 + 1;
    *puVar6 = *puVar12;
    puVar6 = puVar5;
    puVar12 = puVar11;
  } while (puVar1 + uVar3 != puVar11);
LAB_0082d488:
  *puVar5 = 0;
                    /* try { // try from 0082d48c to 0082d497 has its CatchHandler @ 0082d554 */
  FUN_006bc0d4(&local_80,2);
                    /* try { // try from 0082d498 to 0082d4a3 has its CatchHandler @ 0082d544 */
  FUN_01911874(local_68,param_1);
                    /* try { // try from 0082d4a4 to 0082d4af has its CatchHandler @ 0082d52c */
  FUN_006bb43c(local_68,&local_80);
                    /* try { // try from 0082d4b0 to 0082d4bb has its CatchHandler @ 0082d528 */
  FUN_006bd044(local_28,local_68);
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  return 1 < local_28[0];
}


// ==== 00830f48  FUN_00830f48  size=332

long * FUN_00830f48(long *param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  long *local_150;
  undefined8 local_148;
  long alStack_140 [4];
  long *local_120;
  long alStack_110 [4];
  long *local_f0;
  long *local_d8;
  void *local_a0;
  void *local_98;
  byte local_88;
  void *local_78;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_148 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
  local_120 = (long *)0x0;
                    /* try { // try from 00830f88 to 00830f9f has its CatchHandler @ 00831128 */
  local_150 = param_1;
  FUN_00832720(alStack_110,&local_150,alStack_140,1,0);
                    /* try { // try from 00830fa0 to 00830faf has its CatchHandler @ 0083109c */
  FUN_00832830(alStack_110,0,param_2);
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_d8 != (long *)0x0) {
    lVar1 = (long)local_d8 + *(long *)(*local_d8 + -0x18);
                    /* try { // try from 00830fec to 00830fef has its CatchHandler @ 00831098 */
    FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) & 2);
  }
  if (alStack_110 == local_f0) {
    pcVar3 = *(code **)(*local_f0 + 0x20);
LAB_00831018:
    (*pcVar3)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar3 = *(code **)(*local_f0 + 0x28);
    goto LAB_00831018;
  }
  if (alStack_140 == local_120) {
    pcVar3 = *(code **)(*local_120 + 0x20);
  }
  else {
    if (local_120 == (long *)0x0) goto LAB_00831048;
    pcVar3 = *(code **)(*local_120 + 0x28);
  }
  (*pcVar3)();
LAB_00831048:
  if (local_150 != (long *)0x0) {
    lVar1 = (long)local_150 + *(long *)(*local_150 + -0x18);
                    /* try { // try from 00831064 to 00831067 has its CatchHandler @ 00831094 */
    FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) & 2);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00831184  FUN_00831184  size=288

char * FUN_00831184(undefined8 *param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 local_38;
  char local_37 [8];
  char acStack_2f [8];
  undefined1 local_27;
  
  cVar1 = *(char *)*param_1;
  if (cVar1 == '\x01') {
    return (char *)(param_1[1] + 0x38);
  }
  if (cVar1 == '\x02') {
    return (char *)param_1[2];
  }
  if (cVar1 == '\0') {
    uVar2 = FUN_01920e78(0x20);
    local_38 = 0x20;
    local_27 = 0;
    acStack_2f[0] = s_cannot_get_value_0039ed4c[8];
    acStack_2f[1] = s_cannot_get_value_0039ed4c[9];
    acStack_2f[2] = s_cannot_get_value_0039ed4c[10];
    acStack_2f[3] = s_cannot_get_value_0039ed4c[0xb];
    acStack_2f[4] = s_cannot_get_value_0039ed4c[0xc];
    acStack_2f[5] = s_cannot_get_value_0039ed4c[0xd];
    acStack_2f[6] = s_cannot_get_value_0039ed4c[0xe];
    acStack_2f[7] = s_cannot_get_value_0039ed4c[0xf];
    local_37[0] = s_cannot_get_value_0039ed4c[0];
    local_37[1] = s_cannot_get_value_0039ed4c[1];
    local_37[2] = s_cannot_get_value_0039ed4c[2];
    local_37[3] = s_cannot_get_value_0039ed4c[3];
    local_37[4] = s_cannot_get_value_0039ed4c[4];
    local_37[5] = s_cannot_get_value_0039ed4c[5];
    local_37[6] = s_cannot_get_value_0039ed4c[6];
    local_37[7] = s_cannot_get_value_0039ed4c[7];
                    /* try { // try from 0083127c to 008312a7 has its CatchHandler @ 008312a8 */
    FUN_006deba8(uVar2,0xd6,&local_38);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01997fd8,PTR_FUN_01997f90);
  }
  if (param_1[3] == 0) {
    return (char *)*param_1;
  }
  uVar2 = FUN_01920e78(0x20);
  local_38 = 0x20;
  local_27 = 0;
  acStack_2f[0] = s_cannot_get_value_0039ed4c[8];
  acStack_2f[1] = s_cannot_get_value_0039ed4c[9];
  acStack_2f[2] = s_cannot_get_value_0039ed4c[10];
  acStack_2f[3] = s_cannot_get_value_0039ed4c[0xb];
  acStack_2f[4] = s_cannot_get_value_0039ed4c[0xc];
  acStack_2f[5] = s_cannot_get_value_0039ed4c[0xd];
  acStack_2f[6] = s_cannot_get_value_0039ed4c[0xe];
  acStack_2f[7] = s_cannot_get_value_0039ed4c[0xf];
  local_37[0] = s_cannot_get_value_0039ed4c[0];
  local_37[1] = s_cannot_get_value_0039ed4c[1];
  local_37[2] = s_cannot_get_value_0039ed4c[2];
  local_37[3] = s_cannot_get_value_0039ed4c[3];
  local_37[4] = s_cannot_get_value_0039ed4c[4];
  local_37[5] = s_cannot_get_value_0039ed4c[5];
  local_37[6] = s_cannot_get_value_0039ed4c[6];
  local_37[7] = s_cannot_get_value_0039ed4c[7];
                    /* try { // try from 00831220 to 0083124b has its CatchHandler @ 008312d0 */
  FUN_006deba8(uVar2,0xd6,&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_DAT_01997fd8,PTR_FUN_01997f90);
}


// ==== 008312e4  FUN_008312e4  size=460

void FUN_008312e4(undefined8 param_1,undefined1 *param_2,ulong param_3,undefined4 param_4)

{
  byte bVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong local_a0;
  ulong local_98;
  undefined1 *local_90;
  byte local_88 [16];
  void *local_78;
  void *local_68;
  void *local_60;
  byte local_48;
  void *local_38;
  undefined1 *puVar8;
  
  if (0xffffffffffffffef < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_a0);
  }
  if (param_3 < 0x17) {
    puVar5 = (undefined1 *)((ulong)&local_a0 | 1);
    local_a0 = CONCAT71(local_a0._1_7_,(char)((int)param_3 << 1));
    if (param_3 == 0) goto LAB_00831390;
  }
  else {
    uVar12 = param_3 + 0x10 & 0xfffffffffffffff0;
    puVar5 = (undefined1 *)FUN_0068b3fc(uVar12);
    local_a0 = uVar12 | 1;
    local_90 = puVar5;
    local_98 = param_3;
  }
  puVar8 = param_2;
  if ((0x1f < param_3) && ((param_2 + param_3 <= puVar5 || (puVar5 + param_3 <= param_2)))) {
    uVar9 = param_3 & 0xffffffffffffffe0;
    puVar10 = (undefined8 *)(puVar5 + 0x10);
    puVar5 = puVar5 + uVar9;
    puVar11 = (undefined8 *)(param_2 + 0x10);
    uVar12 = uVar9;
    do {
      puVar2 = puVar11 + -1;
      uVar13 = puVar11[-2];
      uVar15 = puVar11[1];
      uVar14 = *puVar11;
      uVar12 = uVar12 - 0x20;
      puVar11 = puVar11 + 4;
      puVar10[-1] = *puVar2;
      puVar10[-2] = uVar13;
      puVar10[1] = uVar15;
      *puVar10 = uVar14;
      puVar10 = puVar10 + 4;
    } while (uVar12 != 0);
    puVar8 = param_2 + uVar9;
    if (param_3 == uVar9) goto LAB_00831390;
  }
  do {
    puVar7 = puVar8 + 1;
    puVar6 = puVar5 + 1;
    *puVar5 = *puVar8;
    puVar5 = puVar6;
    puVar8 = puVar7;
  } while (param_2 + param_3 != puVar7);
LAB_00831390:
  *puVar5 = 0;
                    /* try { // try from 00831394 to 0083139f has its CatchHandler @ 00831558 */
  FUN_006bc0d4(&local_a0,2);
                    /* try { // try from 008313a0 to 008313af has its CatchHandler @ 00831554 */
  FUN_0082dfdc(local_88,&local_a0,param_4);
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
                    /* try { // try from 008313c0 to 008313cb has its CatchHandler @ 008314b0 */
  FUN_00830490(param_1,local_88);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  pvVar4 = local_68;
  pvVar3 = local_60;
  if (local_68 != (void *)0x0) {
    for (; pvVar3 != pvVar4; pvVar3 = (void *)((long)pvVar3 + -0x30)) {
      if ((*(byte *)((long)pvVar3 + -0x18) & 1) == 0) {
        bVar1 = *(byte *)((long)pvVar3 + -0x30);
      }
      else {
        free(*(void **)((long)pvVar3 + -8));
        bVar1 = *(byte *)((long)pvVar3 + -0x30);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)((long)pvVar3 + -0x20));
      }
    }
    local_60 = pvVar4;
    free(local_68);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  return;
}


// ==== 00831574  FUN_00831574  size=168

bool FUN_00831574(undefined8 param_1)

{
  int iVar1;
  bool bVar2;
  byte local_48 [16];
  void *local_38;
  byte local_30 [16];
  void *local_20;
  uint local_18 [2];
  
  FUN_0082db98(local_30);
                    /* try { // try from 00831588 to 00831597 has its CatchHandler @ 00831650 */
  FUN_006c5680(local_48,".json");
                    /* try { // try from 00831598 to 008315a3 has its CatchHandler @ 00831620 */
  FUN_006bc0d4(local_48,2);
  iVar1 = FUN_006bc2b4(local_30,local_48);
  if (iVar1 == 0) {
                    /* try { // try from 008315f8 to 00831603 has its CatchHandler @ 0083161c */
    FUN_006bd044(local_18,param_1);
    bVar2 = 1 < local_18[0];
  }
  else {
    bVar2 = false;
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  if ((local_30[0] & 1) == 0) {
    return bVar2;
  }
  free(local_20);
  return bVar2;
}


// ==== 0083166c  FUN_0083166c  size=552

void FUN_0083166c(undefined8 param_1,undefined1 *param_2,ulong param_3)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong local_48;
  ulong local_40;
  undefined1 *local_38;
  
  if (0xffffffffffffffef < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  puVar1 = param_2 + param_3;
  if (param_3 < 0x17) {
    puVar3 = (undefined1 *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)param_3 << 1));
    if (param_3 != 0) goto joined_r0x008316e0;
  }
  else {
    uVar4 = param_3 + 0x10 & 0xfffffffffffffff0;
    puVar3 = (undefined1 *)FUN_0068b3fc(uVar4);
    local_48 = uVar4 | 1;
    local_38 = puVar3;
    local_40 = param_3;
joined_r0x008316e0:
    puVar6 = param_2;
    if ((0x1f < param_3) && ((puVar1 <= puVar3 || (puVar3 + param_3 <= param_2)))) {
      uVar8 = param_3 & 0xffffffffffffffe0;
      puVar9 = (undefined8 *)(puVar3 + 0x10);
      puVar3 = puVar3 + uVar8;
      puVar10 = (undefined8 *)(param_2 + 0x10);
      uVar4 = uVar8;
      do {
        puVar2 = puVar10 + -1;
        uVar11 = puVar10[-2];
        uVar13 = puVar10[1];
        uVar12 = *puVar10;
        uVar4 = uVar4 - 0x20;
        puVar10 = puVar10 + 4;
        puVar9[-1] = *puVar2;
        puVar9[-2] = uVar11;
        puVar9[1] = uVar13;
        *puVar9 = uVar12;
        puVar9 = puVar9 + 4;
      } while (uVar4 != 0);
      puVar6 = param_2 + uVar8;
      if (param_3 == uVar8) goto LAB_00831710;
    }
    do {
      puVar7 = puVar6 + 1;
      puVar5 = puVar3 + 1;
      *puVar3 = *puVar6;
      puVar3 = puVar5;
      puVar6 = puVar7;
    } while (puVar1 != puVar7);
  }
LAB_00831710:
  *puVar3 = 0;
                    /* try { // try from 00831714 to 0083171f has its CatchHandler @ 008318a0 */
  FUN_006bc0d4(&local_48,2);
                    /* try { // try from 00831720 to 00831727 has its CatchHandler @ 0083189c */
  uVar4 = FUN_00831574(&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if ((uVar4 & 1) == 0) {
    FUN_008312e4(param_1,param_2,param_3,0);
    return;
  }
  if (param_3 < 0x17) {
    puVar3 = (undefined1 *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)param_3 << 1));
    if (param_3 == 0) goto LAB_008317d4;
  }
  else {
    uVar4 = param_3 + 0x10 & 0xfffffffffffffff0;
    puVar3 = (undefined1 *)FUN_0068b3fc(uVar4);
    local_48 = uVar4 | 1;
    local_38 = puVar3;
    local_40 = param_3;
  }
  if ((0x1f < param_3) && ((puVar1 <= puVar3 || (puVar3 + param_3 <= param_2)))) {
    uVar8 = param_3 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)(puVar3 + 0x10);
    puVar3 = puVar3 + uVar8;
    puVar10 = (undefined8 *)(param_2 + 0x10);
    uVar4 = uVar8;
    do {
      puVar2 = puVar10 + -1;
      uVar11 = puVar10[-2];
      uVar13 = puVar10[1];
      uVar12 = *puVar10;
      uVar4 = uVar4 - 0x20;
      puVar10 = puVar10 + 4;
      puVar9[-1] = *puVar2;
      puVar9[-2] = uVar11;
      puVar9[1] = uVar13;
      *puVar9 = uVar12;
      puVar9 = puVar9 + 4;
    } while (uVar4 != 0);
    param_2 = param_2 + uVar8;
    if (param_3 == uVar8) goto LAB_008317d4;
  }
  do {
    puVar5 = param_2 + 1;
    puVar6 = puVar3 + 1;
    *puVar3 = *param_2;
    puVar3 = puVar6;
    param_2 = puVar5;
  } while (puVar1 != puVar5);
LAB_008317d4:
  *puVar3 = 0;
                    /* try { // try from 008317d8 to 008317e3 has its CatchHandler @ 00831898 */
  FUN_006bc0d4(&local_48,2);
                    /* try { // try from 008317e4 to 008317ef has its CatchHandler @ 00831894 */
  FUN_0083050c(param_1,&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 008318bc  FUN_008318bc  size=292

uint FUN_008318bc(undefined1 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong local_38;
  ulong local_30;
  undefined1 *local_28;
  undefined1 *puVar6;
  
  if (0xffffffffffffffef < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_38);
  }
  if (param_2 < 0x17) {
    puVar3 = (undefined1 *)((ulong)&local_38 | 1);
    local_38 = CONCAT71(local_38._1_7_,(char)((int)param_2 << 1));
    if (param_2 == 0) goto LAB_0083195c;
  }
  else {
    uVar10 = param_2 + 0x10 & 0xfffffffffffffff0;
    puVar3 = (undefined1 *)FUN_0068b3fc(uVar10);
    local_38 = uVar10 | 1;
    local_28 = puVar3;
    local_30 = param_2;
  }
  puVar6 = param_1;
  if ((0x1f < param_2) && ((param_1 + param_2 <= puVar3 || (puVar3 + param_2 <= param_1)))) {
    uVar7 = param_2 & 0xffffffffffffffe0;
    puVar8 = (undefined8 *)(puVar3 + 0x10);
    puVar3 = puVar3 + uVar7;
    puVar9 = (undefined8 *)(param_1 + 0x10);
    uVar10 = uVar7;
    do {
      puVar1 = puVar9 + -1;
      uVar11 = puVar9[-2];
      uVar13 = puVar9[1];
      uVar12 = *puVar9;
      uVar10 = uVar10 - 0x20;
      puVar9 = puVar9 + 4;
      puVar8[-1] = *puVar1;
      puVar8[-2] = uVar11;
      puVar8[1] = uVar13;
      *puVar8 = uVar12;
      puVar8 = puVar8 + 4;
    } while (uVar10 != 0);
    puVar6 = param_1 + uVar7;
    if (param_2 == uVar7) goto LAB_0083195c;
  }
  do {
    puVar5 = puVar6 + 1;
    puVar4 = puVar3 + 1;
    *puVar3 = *puVar6;
    puVar3 = puVar4;
    puVar6 = puVar5;
  } while (param_1 + param_2 != puVar5);
LAB_0083195c:
  *puVar3 = 0;
                    /* try { // try from 00831960 to 0083196b has its CatchHandler @ 008319e4 */
  FUN_006bc0d4(&local_38,2);
                    /* try { // try from 0083196c to 00831973 has its CatchHandler @ 008319e0 */
  uVar2 = FUN_0082d330(&local_38);
  if ((local_38 & 1) != 0) {
    free(local_28);
  }
  return uVar2 & 1;
}


// ==== 00831ed0  FUN_00831ed0  size=156

ulong * FUN_00831ed0(char *param_1)

{
  ulong *puVar1;
  size_t __n;
  undefined1 *__dest;
  ulong uVar2;
  
  puVar1 = (ulong *)FUN_0068b3fc(0x18);
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00831f64 to 00831f6b has its CatchHandler @ 00831f6c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(puVar1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)puVar1 + 1);
    *(char *)puVar1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00831f4c;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00831f24 to 00831f2b has its CatchHandler @ 00831f6c */
    __dest = (undefined1 *)FUN_0068b3fc(uVar2);
    puVar1[1] = __n;
    puVar1[2] = (ulong)__dest;
    *puVar1 = uVar2 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_00831f4c:
  __dest[__n] = 0;
  return puVar1;
}


// ==== 0084afe8  FUN_0084afe8  size=8

undefined8 FUN_0084afe8(void)

{
  return 0;
}


// ==== 0084b548  FUN_0084b548  size=3632

void FUN_0084b548(long param_1,undefined8 *param_2,undefined8 *param_3,float *param_4,
                 undefined8 *param_5)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_90;
  long *local_88;
  
  if (((*(char *)((long)param_4 + 0x27) != '\0') && (*(float *)(param_2 + 0x21) == -1.0)) &&
     (*(float *)((long)param_2 + 0x10c) == -1.0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",
                 "There is no estimated hand existence value when doing reinitialization! Please use hand existence for reinitialization on DPE model >= V14 !"
                 ,0x8c);
  }
  FUN_0084c390(param_1);
  uVar8 = *param_2;
  *(undefined8 *)(param_1 + 0x48) = param_2[1];
  *(undefined8 *)(param_1 + 0x40) = uVar8;
  *(undefined8 *)(param_1 + 0x50) = param_2[2];
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 3);
  uVar10 = param_2[4];
  uVar9 = param_2[7];
  uVar8 = param_2[6];
  *(undefined8 *)(param_1 + 0x68) = param_2[5];
  *(undefined8 *)(param_1 + 0x60) = uVar10;
  *(undefined8 *)(param_1 + 0x78) = uVar9;
  *(undefined8 *)(param_1 + 0x70) = uVar8;
  uVar10 = param_2[8];
  uVar9 = param_2[0xb];
  uVar8 = param_2[10];
  *(undefined8 *)(param_1 + 0x88) = param_2[9];
  *(undefined8 *)(param_1 + 0x80) = uVar10;
  *(undefined8 *)(param_1 + 0x98) = uVar9;
  *(undefined8 *)(param_1 + 0x90) = uVar8;
  uVar8 = param_2[0xc];
  *(undefined8 *)(param_1 + 0xa8) = param_2[0xd];
  *(undefined8 *)(param_1 + 0xa0) = uVar8;
  *(undefined8 *)(param_1 + 0xb0) = param_2[0xe];
  uVar8 = param_2[0x10];
  *(undefined8 *)(param_1 + 200) = param_2[0x11];
  *(undefined8 *)(param_1 + 0xc0) = uVar8;
  *(undefined8 *)(param_1 + 0xd0) = param_2[0x12];
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_2 + 0x13);
  uVar10 = param_2[0x14];
  uVar9 = param_2[0x17];
  uVar8 = param_2[0x16];
  *(undefined8 *)(param_1 + 0xe8) = param_2[0x15];
  *(undefined8 *)(param_1 + 0xe0) = uVar10;
  *(undefined8 *)(param_1 + 0xf8) = uVar9;
  *(undefined8 *)(param_1 + 0xf0) = uVar8;
  uVar10 = param_2[0x18];
  uVar9 = param_2[0x1b];
  uVar8 = param_2[0x1a];
  *(undefined8 *)(param_1 + 0x108) = param_2[0x19];
  *(undefined8 *)(param_1 + 0x100) = uVar10;
  *(undefined8 *)(param_1 + 0x118) = uVar9;
  *(undefined8 *)(param_1 + 0x110) = uVar8;
  uVar8 = param_2[0x1c];
  *(undefined8 *)(param_1 + 0x128) = param_2[0x1d];
  *(undefined8 *)(param_1 + 0x120) = uVar8;
  *(undefined8 *)(param_1 + 0x130) = param_2[0x1e];
  *(undefined8 *)(param_1 + 0x220) = param_2[0x20];
  *(undefined8 *)(param_1 + 0x140) = param_2[0x21];
  if ((undefined8 *)(param_1 + 0x238) != param_2 + 0x38) {
                    /* try { // try from 0084b640 to 0084b64f has its CatchHandler @ 0084c37c */
    FUN_006e18bc((undefined8 *)(param_1 + 0x238),param_2[0x38],param_2[0x39]);
    FUN_006e18bc(param_1 + 0x250,param_2[0x3b],param_2[0x3c]);
  }
  *(undefined1 *)(param_1 + 0x2d4) = *(undefined1 *)((long)param_4 + 0x27);
  fVar18 = 3.4028235e+38;
  *(float *)(param_1 + 0x2d8) = param_4[3];
  if (*(float *)(param_2 + 0x22) != 3.4028235e+38) {
    fVar18 = *(float *)(param_2 + 0x22) * **(float **)*param_3;
  }
  fVar6 = *param_4;
  cVar1 = *(char *)(param_4 + 10);
  fVar13 = param_4[1];
  fVar12 = param_4[2];
  *(float *)(param_1 + 0x148) = fVar18;
  fVar17 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x114) != 3.4028235e+38) {
    fVar17 = *(float *)((long)param_2 + 0x114) * *(float *)(*(long *)*param_3 + 4);
  }
  *(float *)(param_1 + 0x14c) = fVar17;
  fVar7 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x23) != 3.4028235e+38) {
    fVar7 = *(float *)(param_2 + 0x23) * *(float *)(*(long *)*param_3 + 8);
  }
  *(float *)(param_1 + 0x150) = fVar7;
  fVar16 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x11c) != 3.4028235e+38) {
    fVar16 = *(float *)((long)param_2 + 0x11c) * *(float *)(*(long *)*param_3 + 0xc);
  }
  *(float *)(param_1 + 0x154) = fVar16;
  fVar15 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x24) != 3.4028235e+38) {
    fVar15 = *(float *)(param_2 + 0x24) * *(float *)(*(long *)*param_3 + 0x10);
  }
  *(float *)(param_1 + 0x158) = fVar15;
  fVar11 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x124) != 3.4028235e+38) {
    fVar11 = *(float *)((long)param_2 + 0x124) * *(float *)(*(long *)*param_3 + 0x14);
  }
  *(float *)(param_1 + 0x15c) = fVar11;
  fVar11 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x25) != 3.4028235e+38) {
    fVar11 = *(float *)(param_2 + 0x25) * *(float *)(*(long *)*param_3 + 0x18);
  }
  *(float *)(param_1 + 0x160) = fVar11;
  fVar11 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 300) != 3.4028235e+38) {
    fVar11 = *(float *)((long)param_2 + 300) * *(float *)(*(long *)*param_3 + 0x1c);
  }
  *(float *)(param_1 + 0x164) = fVar11;
  fVar11 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x26) != 3.4028235e+38) {
    fVar11 = *(float *)(param_2 + 0x26) * *(float *)(*(long *)*param_3 + 0x20);
  }
  *(float *)(param_1 + 0x168) = fVar11;
  fVar11 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x134) != 3.4028235e+38) {
    fVar11 = *(float *)((long)param_2 + 0x134) * *(float *)(*(long *)*param_3 + 0x24);
  }
  *(float *)(param_1 + 0x16c) = fVar11;
  fVar11 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x27) != 3.4028235e+38) {
    fVar11 = *(float *)(param_2 + 0x27) * *(float *)(*(long *)*param_3 + 0x28);
  }
  *(float *)(param_1 + 0x170) = fVar11;
  fVar11 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x13c) != 3.4028235e+38) {
    fVar11 = *(float *)((long)param_2 + 0x13c) * *(float *)(*(long *)*param_3 + 0x2c);
  }
  *(float *)(param_1 + 0x174) = fVar11;
  fVar11 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x28) != 3.4028235e+38) {
    fVar11 = *(float *)(param_2 + 0x28) * *(float *)(*(long *)*param_3 + 0x30);
  }
  *(float *)(param_1 + 0x178) = fVar11;
  fVar11 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x144) != 3.4028235e+38) {
    fVar11 = *(float *)((long)param_2 + 0x144) * *(float *)(*(long *)*param_3 + 0x34);
  }
  *(float *)(param_1 + 0x17c) = fVar11;
  fVar11 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x29) != 3.4028235e+38) {
    fVar11 = *(float *)(param_2 + 0x29) * *(float *)(*(long *)*param_3 + 0x38);
  }
  *(float *)(param_1 + 0x180) = fVar11;
  fVar11 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x14c) != 3.4028235e+38) {
    fVar11 = *(float *)((long)param_2 + 0x14c) * *(float *)(*(long *)*param_3 + 0x3c);
  }
  *(float *)(param_1 + 0x184) = fVar11;
  fVar11 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x2a) != 3.4028235e+38) {
    fVar11 = *(float *)(param_2 + 0x2a) * *(float *)(*(long *)*param_3 + 0x40);
  }
  *(float *)(param_1 + 0x188) = fVar11;
  fVar11 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x154) != 3.4028235e+38) {
    fVar11 = *(float *)((long)param_2 + 0x154) * *(float *)(*(long *)*param_3 + 0x44);
  }
  *(float *)(param_1 + 0x18c) = fVar11;
  fVar11 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x2b) != 3.4028235e+38) {
    fVar11 = *(float *)(param_2 + 0x2b) * *(float *)(*(long *)*param_3 + 0x48);
  }
  *(float *)(param_1 + 400) = fVar11;
  fVar11 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x15c) != 3.4028235e+38) {
    fVar11 = *(float *)((long)param_2 + 0x15c) * *(float *)(*(long *)*param_3 + 0x4c);
  }
  *(float *)(param_1 + 0x194) = fVar11;
  if (*(float *)(param_2 + 0x2c) == 3.4028235e+38) {
    *(undefined4 *)(param_1 + 0x198) = 0x7f7fffff;
    if (cVar1 == '\0') {
      fVar7 = -1.0;
    }
    else {
LAB_0084b9d0:
      fVar7 = expf((fVar12 + fVar15 + fVar16 + fVar7 + fVar17 + (fVar18 + 0.0) * 1.1) * -45.0);
      fVar7 = 1.0 - 1.0 / (fVar7 + 1.0);
      if (fVar7 <= 0.0) {
        fVar7 = 0.0;
      }
    }
  }
  else {
    fVar11 = *(float *)(param_2 + 0x2c) * *(float *)(*(long *)*param_3 + 0x50);
    *(float *)(param_1 + 0x198) = fVar11;
    if (cVar1 != '\0') goto LAB_0084b9d0;
    fVar7 = -1.0;
    if (fVar11 != 3.4028235e+38) {
      fVar7 = expf((fVar11 - fVar6) * 300.0);
      fVar7 = 1.0 / (fVar7 + 1.0);
    }
  }
  fVar11 = -1.0;
  fVar14 = -1.0;
  *(float *)(param_1 + 0x1f0) = fVar7;
  if (fVar18 != 3.4028235e+38) {
    fVar18 = expf((fVar18 - fVar13) * 300.0);
    fVar14 = 1.0 / (fVar18 + 1.0);
  }
  *(float *)(param_1 + 0x1f8) = fVar14;
  if (fVar17 != 3.4028235e+38) {
    fVar18 = expf((fVar17 - fVar13) * 300.0);
    fVar11 = 1.0 / (fVar18 + 1.0);
  }
  fVar18 = -1.0;
  fVar17 = -1.0;
  *(float *)(param_1 + 0x1fc) = fVar11;
  if (*(float *)(param_1 + 0x150) != 3.4028235e+38) {
    fVar17 = expf((*(float *)(param_1 + 0x150) - fVar13) * 300.0);
    fVar17 = 1.0 / (fVar17 + 1.0);
  }
  *(float *)(param_1 + 0x200) = fVar17;
  if (fVar16 != 3.4028235e+38) {
    fVar18 = expf((fVar16 - fVar13) * 300.0);
    fVar18 = 1.0 / (fVar18 + 1.0);
  }
  fVar16 = -1.0;
  *(float *)(param_1 + 0x204) = fVar18;
  if (fVar15 == 3.4028235e+38) {
    *(undefined4 *)(param_1 + 0x208) = 0xbf800000;
    if (*(char *)(param_1 + 0x2d4) == '\0') goto LAB_0084bb64;
LAB_0084bb24:
    if (*(float *)(param_1 + 0x2d8) < *(float *)(param_1 + 0x140)) goto LAB_0084bb70;
LAB_0084bb80:
    uVar5 = 0;
    fVar15 = 0.0;
    if ((*(float *)(param_1 + 0x2d8) < *(float *)(param_1 + 0x140)) && (0.5 <= fVar7))
    goto LAB_0084bbbc;
  }
  else {
    fVar16 = expf((fVar15 - fVar13) * 300.0);
    fVar16 = 1.0 / (fVar16 + 1.0);
    *(float *)(param_1 + 0x208) = fVar16;
    if (*(char *)(param_1 + 0x2d4) != '\0') goto LAB_0084bb24;
LAB_0084bb64:
    if (0.5 < fVar7) {
LAB_0084bb70:
      *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_2 + 0x37);
      if (*(char *)(param_1 + 0x2d4) != '\0') goto LAB_0084bb80;
    }
    uVar5 = 0;
    fVar15 = 0.0;
    if (0.5 < fVar7) {
LAB_0084bbbc:
      fVar15 = 0.0;
      uVar5 = 0;
      if (0.5 <= fVar14) {
        uVar5 = 0;
        fVar15 = 0.0;
        if (((0.5 <= *(float *)(param_1 + 0x1fc)) && (0.5 <= fVar17)) &&
           ((0.5 <= fVar18 && (0.5 <= fVar16)))) {
          uVar5 = 1;
          fVar15 = *(float *)(param_1 + 0x220) + 0.0;
        }
      }
    }
  }
  fVar18 = 3.4028235e+38;
  param_3 = param_3 + 1;
  if (*(float *)((long)param_2 + 0x164) != 3.4028235e+38) {
    fVar18 = *(float *)((long)param_2 + 0x164) * **(float **)*param_3;
  }
  *(float *)(param_1 + 0x19c) = fVar18;
  fVar17 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x2d) != 3.4028235e+38) {
    fVar17 = *(float *)(param_2 + 0x2d) * *(float *)(*(long *)*param_3 + 4);
  }
  *(float *)(param_1 + 0x1a0) = fVar17;
  fVar7 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x16c) != 3.4028235e+38) {
    fVar7 = *(float *)((long)param_2 + 0x16c) * *(float *)(*(long *)*param_3 + 8);
  }
  *(float *)(param_1 + 0x1a4) = fVar7;
  fVar16 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x2e) != 3.4028235e+38) {
    fVar16 = *(float *)(param_2 + 0x2e) * *(float *)(*(long *)*param_3 + 0xc);
  }
  *(float *)(param_1 + 0x1a8) = fVar16;
  fVar11 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x174) != 3.4028235e+38) {
    fVar11 = *(float *)((long)param_2 + 0x174) * *(float *)(*(long *)*param_3 + 0x10);
  }
  *(float *)(param_1 + 0x1ac) = fVar11;
  fVar14 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x2f) != 3.4028235e+38) {
    fVar14 = *(float *)(param_2 + 0x2f) * *(float *)(*(long *)*param_3 + 0x14);
  }
  *(float *)(param_1 + 0x1b0) = fVar14;
  fVar14 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x17c) != 3.4028235e+38) {
    fVar14 = *(float *)((long)param_2 + 0x17c) * *(float *)(*(long *)*param_3 + 0x18);
  }
  *(float *)(param_1 + 0x1b4) = fVar14;
  fVar14 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x30) != 3.4028235e+38) {
    fVar14 = *(float *)(param_2 + 0x30) * *(float *)(*(long *)*param_3 + 0x1c);
  }
  *(float *)(param_1 + 0x1b8) = fVar14;
  fVar14 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x184) != 3.4028235e+38) {
    fVar14 = *(float *)((long)param_2 + 0x184) * *(float *)(*(long *)*param_3 + 0x20);
  }
  *(float *)(param_1 + 0x1bc) = fVar14;
  fVar14 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x31) != 3.4028235e+38) {
    fVar14 = *(float *)(param_2 + 0x31) * *(float *)(*(long *)*param_3 + 0x24);
  }
  *(float *)(param_1 + 0x1c0) = fVar14;
  fVar14 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x18c) != 3.4028235e+38) {
    fVar14 = *(float *)((long)param_2 + 0x18c) * *(float *)(*(long *)*param_3 + 0x28);
  }
  *(float *)(param_1 + 0x1c4) = fVar14;
  fVar14 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x32) != 3.4028235e+38) {
    fVar14 = *(float *)(param_2 + 0x32) * *(float *)(*(long *)*param_3 + 0x2c);
  }
  *(float *)(param_1 + 0x1c8) = fVar14;
  fVar14 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x194) != 3.4028235e+38) {
    fVar14 = *(float *)((long)param_2 + 0x194) * *(float *)(*(long *)*param_3 + 0x30);
  }
  *(float *)(param_1 + 0x1cc) = fVar14;
  fVar14 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x33) != 3.4028235e+38) {
    fVar14 = *(float *)(param_2 + 0x33) * *(float *)(*(long *)*param_3 + 0x34);
  }
  *(float *)(param_1 + 0x1d0) = fVar14;
  fVar14 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x19c) != 3.4028235e+38) {
    fVar14 = *(float *)((long)param_2 + 0x19c) * *(float *)(*(long *)*param_3 + 0x38);
  }
  *(float *)(param_1 + 0x1d4) = fVar14;
  fVar14 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x34) != 3.4028235e+38) {
    fVar14 = *(float *)(param_2 + 0x34) * *(float *)(*(long *)*param_3 + 0x3c);
  }
  *(float *)(param_1 + 0x1d8) = fVar14;
  fVar14 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x1a4) != 3.4028235e+38) {
    fVar14 = *(float *)((long)param_2 + 0x1a4) * *(float *)(*(long *)*param_3 + 0x40);
  }
  *(float *)(param_1 + 0x1dc) = fVar14;
  fVar14 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x35) != 3.4028235e+38) {
    fVar14 = *(float *)(param_2 + 0x35) * *(float *)(*(long *)*param_3 + 0x44);
  }
  *(float *)(param_1 + 0x1e0) = fVar14;
  fVar14 = 3.4028235e+38;
  if (*(float *)((long)param_2 + 0x1ac) != 3.4028235e+38) {
    fVar14 = *(float *)((long)param_2 + 0x1ac) * *(float *)(*(long *)*param_3 + 0x48);
  }
  *(float *)(param_1 + 0x1e4) = fVar14;
  fVar14 = 3.4028235e+38;
  if (*(float *)(param_2 + 0x36) != 3.4028235e+38) {
    fVar14 = *(float *)(param_2 + 0x36) * *(float *)(*(long *)*param_3 + 0x4c);
  }
  *(float *)(param_1 + 0x1e8) = fVar14;
  if (*(float *)((long)param_2 + 0x1b4) == 3.4028235e+38) {
    *(undefined4 *)(param_1 + 0x1ec) = 0x7f7fffff;
    if (cVar1 == '\0') {
      fVar12 = -1.0;
    }
    else {
LAB_0084bf6c:
      fVar6 = expf((fVar12 + fVar11 + fVar16 + fVar7 + fVar17 + (fVar18 + 0.0) * 1.1) * -45.0);
      fVar12 = 1.0 - 1.0 / (fVar6 + 1.0);
    }
  }
  else {
    fVar14 = *(float *)((long)param_2 + 0x1b4) * *(float *)(*(long *)*param_3 + 0x50);
    *(float *)(param_1 + 0x1ec) = fVar14;
    if (cVar1 != '\0') goto LAB_0084bf6c;
    fVar12 = -1.0;
    if (fVar14 != 3.4028235e+38) {
      fVar6 = expf((fVar14 - fVar6) * 300.0);
      fVar12 = 1.0 / (fVar6 + 1.0);
    }
  }
  fVar7 = -1.0;
  fVar6 = -1.0;
  *(float *)(param_1 + 500) = fVar12;
  if (fVar18 != 3.4028235e+38) {
    fVar18 = expf((fVar18 - fVar13) * 300.0);
    fVar6 = 1.0 / (fVar18 + 1.0);
  }
  *(float *)(param_1 + 0x20c) = fVar6;
  if (fVar17 != 3.4028235e+38) {
    fVar18 = expf((fVar17 - fVar13) * 300.0);
    fVar7 = 1.0 / (fVar18 + 1.0);
  }
  fVar18 = -1.0;
  fVar17 = -1.0;
  *(float *)(param_1 + 0x210) = fVar7;
  if (*(float *)(param_1 + 0x1a4) != 3.4028235e+38) {
    fVar17 = expf((*(float *)(param_1 + 0x1a4) - fVar13) * 300.0);
    fVar17 = 1.0 / (fVar17 + 1.0);
  }
  *(float *)(param_1 + 0x214) = fVar17;
  if (fVar16 != 3.4028235e+38) {
    fVar18 = expf((fVar16 - fVar13) * 300.0);
    fVar18 = 1.0 / (fVar18 + 1.0);
  }
  fVar7 = -1.0;
  *(float *)(param_1 + 0x218) = fVar18;
  if (fVar11 == 3.4028235e+38) {
    *(undefined4 *)(param_1 + 0x21c) = 0xbf800000;
    if (*(char *)(param_1 + 0x2d4) == '\0') goto LAB_0084c104;
LAB_0084c0c4:
    if (*(float *)(param_1 + 0x2d8) < *(float *)(param_1 + 0x144)) goto LAB_0084c110;
LAB_0084c120:
    if ((*(float *)(param_1 + 0x144) <= *(float *)(param_1 + 0x2d8)) || (fVar12 < 0.5))
    goto joined_r0x0084c140;
  }
  else {
    fVar13 = expf((fVar11 - fVar13) * 300.0);
    fVar7 = 1.0 / (fVar13 + 1.0);
    *(float *)(param_1 + 0x21c) = fVar7;
    if (*(char *)(param_1 + 0x2d4) != '\0') goto LAB_0084c0c4;
LAB_0084c104:
    if (0.5 < fVar12) {
LAB_0084c110:
      *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)((long)param_2 + 0x1bc);
      if (*(char *)(param_1 + 0x2d4) != '\0') goto LAB_0084c120;
    }
    if (fVar12 <= 0.5) goto joined_r0x0084c140;
  }
  if ((((0.5 <= fVar6) && (0.5 <= *(float *)(param_1 + 0x210))) && (0.5 <= fVar17)) &&
     ((0.5 <= fVar18 && (0.5 <= fVar7)))) {
    uVar5 = uVar5 + 1;
    fVar15 = fVar15 + *(float *)(param_1 + 0x224);
  }
joined_r0x0084c140:
  if (uVar5 == 0) {
    fVar15 = 1.0;
  }
  else {
    fVar15 = fVar15 / (float)uVar5;
  }
  if (DAT_00418cc8 <= (double)ABS(fVar15 + -1.0)) {
                    /* try { // try from 0084c2c0 to 0084c2c7 has its CatchHandler @ 0084c378 */
    FUN_00e65fc0(&local_90,(double)fVar15,*param_5);
    plVar3 = local_88;
    uVar8 = local_90;
    plVar4 = *(long **)(param_1 + 0x30);
    local_90 = 0;
    local_88 = (long *)0x0;
    *(undefined8 *)(param_1 + 0x28) = uVar8;
    *(long **)(param_1 + 0x30) = plVar3;
    if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar3 = local_88;
    if ((local_88 != (long *)0x0) &&
       (lVar2 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar2 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
  }
  else {
    uVar8 = *param_5;
    lVar2 = param_5[1];
    if (lVar2 != 0) {
      FUN_0192a820(1,lVar2 + 8);
    }
    plVar3 = *(long **)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x28) = uVar8;
    *(long *)(param_1 + 0x30) = lVar2;
    if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
      return;
    }
  }
  return;
}


// ==== 0084c390  FUN_0084c390  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0084c390(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 auVar4 [16];
  long lVar5;
  
  puVar3 = PTR_DAT_019996b0;
  lVar1 = _DAT_00411180;
  param_1[3] = _UNK_00411188;
  param_1[2] = lVar1;
  lVar2 = _UNK_00415c78;
  lVar1 = _DAT_00415c70;
  param_1[10] = 0;
  param_1[0x1a] = 0;
  lVar5 = NEON_fmov(0x3f800000,4);
  param_1[0x44] = lVar5;
  lVar5 = NEON_fmov(0xbf800000,4);
  *(undefined4 *)(param_1 + 0x45) = 0xffffffff;
  *param_1 = (long)(puVar3 + 0x10);
  param_1[1] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x26] = 0;
  param_1[4] = 0x7fffffffffffffff;
  param_1[5] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x28] = lVar5;
  param_1[0x3e] = lVar5;
  param_1[9] = lVar2;
  param_1[8] = lVar1;
  param_1[0x19] = lVar2;
  param_1[0x18] = lVar1;
  *(long *)((long)param_1 + 0x22c) = lVar5;
  *(undefined2 *)((long)param_1 + 0x234) = 0;
  *(undefined8 *)((long)param_1 + 0x2cd) = 0;
  *(undefined8 *)((long)param_1 + 0x2c5) = 0;
  param_1[0x56] = 0;
  param_1[0x55] = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0x3f000000;
  auVar4 = NEON_fmov(0xbf800000,4);
  param_1[0x2a] = 0x7f7fffff7f7fffff;
  param_1[0x29] = 0x7f7fffff7f7fffff;
  param_1[0x2c] = 0x7f7fffff7f7fffff;
  param_1[0x2b] = 0x7f7fffff7f7fffff;
  param_1[0x2e] = 0x7f7fffff7f7fffff;
  param_1[0x2d] = 0x7f7fffff7f7fffff;
  param_1[0x30] = 0x7f7fffff7f7fffff;
  param_1[0x2f] = 0x7f7fffff7f7fffff;
  param_1[0x32] = 0x7f7fffff7f7fffff;
  param_1[0x31] = 0x7f7fffff7f7fffff;
  param_1[0x34] = 0x7f7fffff7f7fffff;
  param_1[0x33] = 0x7f7fffff7f7fffff;
  param_1[0x36] = 0x7f7fffff7f7fffff;
  param_1[0x35] = 0x7f7fffff7f7fffff;
  param_1[0x38] = 0x7f7fffff7f7fffff;
  param_1[0x37] = 0x7f7fffff7f7fffff;
  param_1[0x3a] = 0x7f7fffff7f7fffff;
  param_1[0x39] = 0x7f7fffff7f7fffff;
  param_1[0x3c] = 0x7f7fffff7f7fffff;
  param_1[0x3b] = 0x7f7fffff7f7fffff;
  param_1[0x3d] = 0x7f7fffff7f7fffff;
  param_1[0x40] = auVar4._8_8_;
  param_1[0x3f] = auVar4._0_8_;
  param_1[0x42] = auVar4._8_8_;
  param_1[0x41] = auVar4._0_8_;
  param_1[0x43] = lVar5;
  return;
}


// ==== 0084c480  FUN_0084c480  size=772

char * FUN_0084c480(char param_1)

{
  char *pcVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  char *pcVar12;
  long lVar13;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  puVar8 = PTR_DAT_01999cb0;
  if (((*PTR_DAT_01999ca8 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01999ca8), puVar7 = PTR_DAT_01999c88, iVar9 != 0)) {
    PTR_DAT_01999c88[0x20] = 1;
    puVar7[0x40] = 3;
    *(undefined4 *)(puVar7 + 0x51) = 0x736c6564;
    puVar7[0x60] = 4;
    puVar7[0x68] = 0x1a;
    puVar7[0x80] = 5;
    *(undefined4 *)(puVar7 + 0x91) = 0x74654e76;
    puVar7[0xa0] = 6;
    puVar7[0xa8] = 0x10;
    *(undefined8 *)(puVar7 + 0xa9) = 0x79646f42646e6148;
    puVar7[0xc0] = 7;
    puVar7[200] = 0x1e;
    puVar7[0xe0] = 8;
    puVar7[0xe8] = 0x28;
    *(undefined4 *)(puVar7 + 0x31) = 0x6e6f6974;
    *(undefined4 *)(puVar7 + 0xf9) = 0x6e6f6974;
    uVar4 = s_DirectPoseEstimation_003906a6._8_8_;
    uVar3 = s_DirectPoseEstimation_003906a6._0_8_;
    puVar7[0x100] = 9;
    puVar7[8] = 0x1c;
    puVar7[0x108] = 0x26;
    *(undefined4 *)(puVar7 + 0x118) = 0x6c65646f;
    uVar10 = CONCAT26(s_JointLocations_0037af61._6_2_,s_JointLocations_0037af61._0_6_);
    *(undefined8 *)(puVar7 + 0xf1) = uVar4;
    *(undefined8 *)(puVar7 + 0xe9) = uVar3;
    uVar6 = s_ExternalMotionModel_00394a5e._8_8_;
    uVar5 = s_ExternalMotionModel_00394a5e._0_8_;
    uVar4 = s_Segmentation_0038ff84._0_8_;
    *(undefined8 *)(puVar7 + 9) = uVar10;
    uVar3 = s_MotionModels_0037b83c._0_8_;
    *(undefined8 *)(puVar7 + 0x29) = uVar4;
    uVar10 = CONCAT35(s_PaintedPoints_00378940._5_3_,s_PaintedPoints_00378940._0_5_);
    *(undefined8 *)(puVar7 + 0x49) = uVar3;
    uVar4 = CONCAT62(s_JointLocations_0037af61._8_6_,s_JointLocations_0037af61._6_2_);
    *(undefined8 *)(puVar7 + 0x69) = uVar10;
    uVar3 = CONCAT71(s_PartClassifiers_0037a2b3._8_7_,s_PartClassifiers_0037a2b3[7]);
    *(undefined8 *)(puVar7 + 0xf) = uVar4;
    uVar10 = CONCAT53(s_PaintedPoints_00378940._8_5_,s_PaintedPoints_00378940._5_3_);
    *(undefined8 *)(puVar7 + 0xd0) = uVar3;
    uVar4 = s_MocapConvNet_0037755c._0_8_;
    uVar3 = CONCAT17(s_PartClassifiers_0037a2b3[7],s_PartClassifiers_0037a2b3._0_7_);
    *(undefined8 *)(puVar7 + 0x6e) = uVar10;
    *(undefined8 *)(puVar7 + 0xc9) = uVar3;
    *(undefined8 *)(puVar7 + 0x89) = uVar4;
    *puVar7 = 0;
    puVar7[0x17] = 0;
    puVar7[0x28] = 0x18;
    puVar7[0x35] = 0;
    puVar7[0x48] = 0x18;
    puVar7[0x55] = 0;
    puVar7[0x76] = 0;
    puVar7[0x88] = 0x18;
    puVar7[0x95] = 0;
    puVar7[0xb1] = 0;
    puVar7[0xd8] = 0;
    puVar7[0xfd] = 0;
    *(undefined8 *)(puVar7 + 0x111) = uVar6;
    *(undefined8 *)(puVar7 + 0x109) = uVar5;
    uVar10 = s_Microgesture_003a01d3._0_8_;
    puVar7[0x128] = 0x18;
    puVar7[0x11c] = 0;
    puVar7[0x120] = 10;
    *(undefined4 *)(puVar7 + 0x131) = 0x65727574;
    *(undefined8 *)(puVar7 + 0x129) = uVar10;
    puVar7[0x135] = 0;
    __cxa_atexit(FUN_0084b354,0,&PTR_LOOP_0192cc20);
    *(undefined **)puVar8 = puVar7;
    *(undefined8 *)(puVar8 + 8) = 10;
    FUN_01921464(PTR_DAT_01999ca8);
  }
  pcVar1 = *(char **)puVar8;
  lVar2 = *(long *)(puVar8 + 8);
  pcVar12 = pcVar1;
  if (lVar2 == 0) {
LAB_0084c548:
    if (pcVar12 != pcVar1 + lVar2 * 0x20) {
      return pcVar12 + 8;
    }
  }
  else {
    lVar13 = lVar2 << 5;
    do {
      if (*pcVar12 == param_1) goto LAB_0084c548;
      lVar13 = lVar13 + -0x20;
      pcVar12 = pcVar12 + 0x20;
    } while (lVar13 != 0);
  }
  uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0084c4e4 to 0084c4eb has its CatchHandler @ 0084c7c4 */
  FUN_019131c0(auStack_68,param_1);
                    /* try { // try from 0084c4ec to 0084c4ff has its CatchHandler @ 0084c79c */
  puVar11 = (undefined8 *)FUN_019120fc(auStack_68,0,"Invalid enum value provided: ");
  local_40 = puVar11[2];
  uStack_48 = puVar11[1];
  local_50 = *puVar11;
  puVar11[1] = 0;
  puVar11[2] = 0;
  *puVar11 = 0;
                    /* try { // try from 0084c51c to 0084c543 has its CatchHandler @ 0084c784 */
  FUN_01911438(uVar10,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0084c7d8  FUN_0084c7d8  size=2792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0084c7d8(long *param_1,long *param_2,long param_3,long *param_4,undefined8 param_5,
                 undefined8 *param_6,undefined8 *param_7,long *param_8,long *param_9)

{
  undefined *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  uint *puVar8;
  long *plVar9;
  long lVar10;
  char cVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  void *pvVar17;
  undefined4 *puVar18;
  long *plVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long lVar23;
  undefined8 uVar24;
  long lVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  long *local_e8;
  long *local_e0;
  long *local_d8;
  void *local_d0;
  ulong local_c8;
  ulong local_c0;
  void *local_b8;
  long local_b0;
  long *local_a8;
  long local_a0;
  long *local_98;
  long *local_90;
  long *local_88;
  long *local_80;
  undefined8 uStack_78;
  
  *param_1 = (long)(PTR_DAT_01999cb8 + 0x10);
  FUN_0084d6c4(param_1 + 2,1);
  param_1[0x136] = 0;
  param_1[0x135] = 0;
  param_1[0x134] = 0;
                    /* try { // try from 0084c844 to 0084c84b has its CatchHandler @ 0084d338 */
  FUN_0084d7b0(param_1 + 0x137,param_3);
  param_1[0x146] = 0;
  param_1[0x145] = 0;
  param_1[0x144] = 0;
  uVar20 = *(undefined8 *)((long)param_2 + 0x19);
  lVar10 = param_2[1];
  lVar12 = *param_2;
  lVar15 = param_2[3];
  lVar23 = param_2[2];
  plVar19 = param_1 + 0x144;
  *(undefined8 *)((long)param_1 + 0xa59) = *(undefined8 *)((long)param_2 + 0x21);
  *(undefined8 *)((long)param_1 + 0xa51) = uVar20;
  param_1[0x148] = lVar10;
  param_1[0x147] = lVar12;
  param_1[0x14a] = lVar15;
  param_1[0x149] = lVar23;
                    /* try { // try from 0084c878 to 0084c87f has its CatchHandler @ 0084d328 */
  FUN_01911874(param_1 + 0x14d,param_2 + 6);
  lVar12 = param_2[0xd];
  lVar23 = param_2[0xc];
  lVar10 = param_2[0xb];
  lVar25 = param_2[10];
  lVar15 = param_2[9];
  param_1[0x155] = param_2[0xe];
  param_1[0x154] = lVar12;
  param_1[0x153] = lVar23;
  param_1[0x152] = lVar10;
  param_1[0x151] = lVar25;
  param_1[0x150] = lVar15;
  param_1[0x156] = *param_9;
  lVar12 = param_9[1];
  param_1[0x157] = lVar12;
  if (lVar12 != 0) {
    FUN_0192a820(1,lVar12 + 8);
  }
  uVar21 = _UNK_004137b8;
  uVar20 = _DAT_004137b0;
  *(undefined4 *)(param_1 + 0x15d) = 0;
  param_1[0x158] = 0;
  param_1[0x15c] = 0;
  param_1[0x15a] = 0;
  param_1[0x159] = 0;
  *(undefined8 *)((long)param_1 + 0xaf4) = uVar21;
  *(undefined8 *)((long)param_1 + 0xaec) = uVar20;
  lVar23 = _UNK_00415c78;
  lVar10 = _DAT_00415c70;
  param_1[0x161] = 0;
  param_1[0x160] = 0;
  param_1[0x163] = 0;
  param_1[0x162] = 0;
  param_1[0x165] = 0;
  param_1[0x164] = 0;
  param_1[0x167] = 0;
  param_1[0x166] = 0;
  param_1[0x169] = 0;
  param_1[0x168] = 0;
  param_1[0x16a] = 0;
  param_1[0x16d] = lVar23;
  param_1[0x16c] = lVar10;
  param_1[0x16e] = 0;
  *(undefined4 *)(param_1 + 0x16f) = 0;
  param_1[0x171] = 0;
  param_1[0x170] = 0;
  param_1[0x173] = 0;
  param_1[0x172] = 0;
  param_1[0x175] = 0;
  param_1[0x174] = 0;
  param_1[0x177] = 0;
  param_1[0x176] = 0;
  param_1[0x179] = 0;
  param_1[0x178] = 0;
  param_1[0x17a] = 0;
  param_1[0x17c] = 0;
  param_1[0x17f] = lVar23;
  param_1[0x17e] = lVar10;
  param_1[0x180] = 0;
  *(undefined4 *)(param_1 + 0x181) = 0;
  param_1[0x183] = 0;
  param_1[0x182] = 0;
  param_1[0x185] = 0;
  param_1[0x184] = 0;
  param_1[0x187] = 0;
  param_1[0x186] = 0;
  param_1[0x189] = 0;
  param_1[0x188] = 0;
  param_1[0x18b] = 0;
  param_1[0x18a] = 0;
  param_1[0x18c] = 0;
  param_1[399] = lVar23;
  param_1[0x18e] = lVar10;
  param_1[400] = 0;
  *(undefined4 *)(param_1 + 0x191) = 0;
  param_1[0x193] = 0;
  param_1[0x192] = 0;
  param_1[0x195] = 0;
  param_1[0x194] = 0;
  param_1[0x197] = 0;
  param_1[0x196] = 0;
  param_1[0x199] = 0;
  param_1[0x198] = 0;
  param_1[0x19b] = 0;
  param_1[0x19a] = 0;
  param_1[0x19c] = 0;
  param_1[0x19e] = 0;
  *(undefined1 *)(param_1 + 0x1a8) = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a7] = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a0] = 0;
  *(undefined4 *)((long)param_1 + 0xd44) = 0xffffffff;
  param_1[0x1aa] = 0;
  param_1[0x1a9] = 0;
  lVar12 = *param_8;
  *(undefined4 *)((long)param_1 + 0xd5c) = 0xbf800000;
  *(bool *)(param_1 + 0x1ab) = lVar12 != 0;
  lVar15 = *param_8;
  cVar11 = *(char *)((long)param_2 + 0x24);
  param_1[0x1b0] = 0x7fffffffffffffff;
  bVar4 = cVar11 != '\0';
  lVar12 = 0;
  uVar13 = 0x1571;
  param_1[0x1ad] = 0;
  param_1[0x1af] = 0;
  param_1[0x1ae] = 0;
  *(bool *)(param_1 + 0x1ac) = lVar15 != 0 && bVar4;
  param_1[0x1b2] = 0;
  param_1[0x1b1] = 0;
  param_1[0x1b4] = 0;
  param_1[0x1b3] = 0;
  param_1[0x1b6] = 0;
  param_1[0x1b5] = 0;
  param_1[0x1b7] = 0x1571;
  do {
    uVar13 = (ulong)((int)lVar12 + ((uint)(uVar13 >> 0x1e) ^ (uint)uVar13) * 0x6c078965 + 1);
    param_1[lVar12 + 0x1b8] = uVar13;
    lVar12 = lVar12 + 1;
  } while (lVar12 != 0x26f);
  param_1[0x427] = 0;
  if (lVar15 != 0 && bVar4) {
    cVar11 = '\x01';
  }
  else if ((*(uint *)(PTR_PTR_01999c98 + 0x10) & 0xf) < 3) {
    cVar11 = '\0';
  }
  else {
                    /* try { // try from 0084ca80 to 0084ca93 has its CatchHandler @ 0084d2d0 */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01999c98,*(undefined8 *)(PTR_PTR_01999c98 + 8),
                       "No user profile is provided, use the generic profile",0x34);
    cVar11 = (char)param_1[0x1ac];
  }
  plVar16 = param_1 + 0x156;
  if (cVar11 != '\0') {
    plVar16 = param_8;
  }
  lVar12 = *plVar16;
  local_98 = (long *)plVar16[1];
  local_a0 = lVar12;
  if (local_98 == (long *)0x0) {
    plVar16 = (long *)param_1[0x1aa];
    param_1[0x1a9] = lVar12;
    param_1[0x1aa] = 0;
  }
  else {
    FUN_0192a820(1,local_98 + 1);
    plVar9 = local_98;
    if (local_98 != (long *)0x0) {
      FUN_0192a820(1,local_98 + 1);
    }
    plVar16 = (long *)param_1[0x1aa];
    param_1[0x1a9] = lVar12;
    param_1[0x1aa] = (long)plVar9;
  }
  if ((plVar16 != (long *)0x0) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar12 == 0)) {
    (**(code **)(*plVar16 + 0x10))(plVar16);
    FUN_01910a4c(plVar16);
  }
                    /* try { // try from 0084cb24 to 0084cb33 has its CatchHandler @ 0084d324 */
  FUN_0084d908(&local_90,param_5,&local_a0);
  plVar16 = local_90;
  local_90 = (long *)0x0;
  pvVar17 = (void *)param_1[0x15a];
  param_1[0x15a] = (long)plVar16;
  if (pvVar17 != (void *)0x0) {
    FUN_00889968(pvVar17);
    free(pvVar17);
    plVar16 = local_90;
    local_90 = (long *)0x0;
    if (plVar16 != (long *)0x0) {
      FUN_00889968(plVar16);
      free(plVar16);
    }
  }
                    /* try { // try from 0084cb74 to 0084cb7b has its CatchHandler @ 0084d320 */
  puVar7 = (undefined8 *)FUN_0068b3fc(0x210);
  *(undefined1 *)(puVar7 + 0x12) = 0;
  puVar7[0x15] = lVar23;
  puVar7[0x14] = lVar10;
  *(undefined4 *)(puVar7 + 0x17) = 0;
  *(undefined1 *)(puVar7 + 0x24) = 0;
  puVar7[0x22] = 0;
  puVar7[0x27] = lVar23;
  puVar7[0x26] = lVar10;
  *(undefined4 *)(puVar7 + 0x29) = 0;
  puVar7[0x3f] = 0;
  puVar7[0x3e] = 0;
  puVar7[0x41] = 0;
  puVar7[0x40] = 0;
  puVar7[0x3b] = 0;
  puVar7[0x3a] = 0;
  puVar7[0x3d] = 0;
  puVar7[0x3c] = 0;
  puVar7[0x37] = 0;
  puVar7[0x36] = 0;
  puVar7[0x39] = 0;
  puVar7[0x38] = 0;
  puVar7[1] = 0;
  *puVar7 = 0;
  puVar7[3] = 0;
  puVar7[2] = 0;
  puVar7[5] = 0;
  puVar7[4] = 0;
  puVar7[7] = 0;
  puVar7[6] = 0;
  puVar7[9] = 0;
  puVar7[8] = 0;
  puVar7[0xb] = 0;
  puVar7[10] = 0;
  puVar7[0xd] = 0;
  puVar7[0xc] = 0;
  puVar7[0xf] = 0;
  puVar7[0xe] = 0;
  puVar7[0x11] = 0;
  puVar7[0x10] = 0;
  puVar7[0x16] = 0;
  puVar7[0x1f] = 0;
  puVar7[0x1e] = 0;
  puVar7[0x21] = 0;
  puVar7[0x20] = 0;
  puVar7[0x1b] = 0;
  puVar7[0x1a] = 0;
  puVar7[0x1d] = 0;
  puVar7[0x1c] = 0;
  puVar7[0x19] = 0;
  puVar7[0x18] = 0;
  puVar7[0x28] = 0;
  puVar7[0x2b] = 0;
  puVar7[0x2a] = 0;
  puVar7[0x2d] = 0;
  puVar7[0x2c] = 0;
  puVar7[0x2f] = 0;
  puVar7[0x2e] = 0;
  puVar7[0x31] = 0;
  puVar7[0x30] = 0;
  puVar7[0x33] = 0;
  puVar7[0x32] = 0;
  puVar7[0x34] = 0;
  pvVar17 = (void *)param_1[0x158];
  param_1[0x158] = (long)puVar7;
  if (pvVar17 != (void *)0x0) {
    FUN_007c641c(pvVar17);
    free(pvVar17);
  }
                    /* try { // try from 0084cc08 to 0084cc1f has its CatchHandler @ 0084d38c */
  puVar8 = (uint *)FUN_00889a24(param_1[0x15a]);
  if (*(char *)((long)param_2 + 0x25) == '\0') {
    if (*(char *)((long)param_2 + 0x26) == '\0') {
      lVar12 = *param_4;
      if (lVar12 == 0) {
                    /* try { // try from 0084d2a4 to 0084d2bf has its CatchHandler @ 0084d2c8 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Either useMockDetector or detectionPredictor must be set",0x38
                    );
      }
                    /* try { // try from 0084d200 to 0084d207 has its CatchHandler @ 0084d38c */
      lVar10 = FUN_0068b3fc(0x110);
      local_a8 = (long *)param_4[1];
      local_b0 = lVar12;
      if (local_a8 != (long *)0x0) {
        FUN_0192a820(1,local_a8 + 1);
      }
                    /* try { // try from 0084d228 to 0084d23b has its CatchHandler @ 0084d2c0 */
      FUN_00856894((int)param_2[2],lVar10,&local_b0,param_3,puVar8);
      plVar16 = (long *)param_1[0x159];
      param_1[0x159] = lVar10;
      if (plVar16 != (long *)0x0) {
        (**(code **)(*plVar16 + 8))();
      }
      plVar16 = local_a8;
      if ((local_a8 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar12 == 0)) {
        (**(code **)(*plVar16 + 0x10))(plVar16);
        FUN_01910a4c(plVar16);
      }
      goto LAB_0084cc60;
    }
                    /* try { // try from 0084cc38 to 0084cc3f has its CatchHandler @ 0084d38c */
    lVar12 = FUN_0068b3fc(0x100);
                    /* try { // try from 0084cc44 to 0084cc47 has its CatchHandler @ 0084d2cc */
    FUN_00857ecc();
  }
  else {
    lVar12 = FUN_0068b3fc(0x100);
                    /* try { // try from 0084cc24 to 0084cc2b has its CatchHandler @ 0084d31c */
    FUN_00857788(lVar12,param_3);
  }
  plVar16 = (long *)param_1[0x159];
  param_1[0x159] = lVar12;
  if (plVar16 != (long *)0x0) {
    (**(code **)(*plVar16 + 8))();
  }
LAB_0084cc60:
  plVar16 = (long *)param_1[0x159];
                    /* try { // try from 0084cc68 to 0084ccab has its CatchHandler @ 0084d38c */
  uVar5 = FUN_0088bc44(param_1[0x15a]);
  (**(code **)(*plVar16 + 0x20))(plVar16,~uVar5 & 1);
  if (*(char *)((long)param_1 + 0xa59) != '\0') {
    FUN_0084da5c(plVar19,(*(long *)(param_3 + 0x40) - *(long *)(param_3 + 0x38) >> 4) *
                         -0xf0f0f0f0f0f0f0f);
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = (void *)0x0;
    puVar18 = *(undefined4 **)(param_3 + 0x38);
    puVar2 = *(undefined4 **)(param_3 + 0x40);
    if (puVar18 != puVar2) {
      puVar1 = PTR_DAT_01999cc0 + 0x10;
      do {
        if (*(char *)((long)param_1 + 0xa5b) == '\0') {
LAB_0084cda0:
                    /* try { // try from 0084cda0 to 0084cdbf has its CatchHandler @ 0084d418 */
          puVar7 = (undefined8 *)FUN_00e9bf20(puVar18);
          uVar26 = *puVar18;
          uVar27 = *(undefined8 *)(puVar18 + 2);
          uVar24 = puVar7[1];
          uVar22 = *puVar7;
          uVar21 = puVar7[3];
          uVar20 = puVar7[2];
          local_90 = (long *)FUN_0068b3fc(0x2c);
          local_88 = (long *)((long)local_90 + 0x2c);
          *(undefined4 *)local_90 = uVar26;
          *(undefined8 *)((long)local_90 + 4) = uVar27;
          *(undefined8 *)((long)local_90 + 0x14) = uVar24;
          *(undefined8 *)((long)local_90 + 0xc) = uVar22;
          *(undefined8 *)((long)local_90 + 0x24) = uVar21;
          *(undefined8 *)((long)local_90 + 0x1c) = uVar20;
          uVar3 = *(ushort *)(puVar18 + 0x14);
          iVar6 = puVar18[0x15];
          local_80 = local_88;
                    /* try { // try from 0084cdf0 to 0084cdf7 has its CatchHandler @ 0084d3cc */
          plVar9 = (long *)FUN_0068b3fc(0xce0);
          plVar16 = plVar9 + 3;
          plVar9[1] = 0;
          plVar9[2] = 0;
          *plVar9 = (long)puVar1;
                    /* try { // try from 0084ce10 to 0084ce1b has its CatchHandler @ 0084d3d4 */
          FUN_016fd638(plVar16,iVar6 << 0x10 | (uint)uVar3,&local_90);
          if (local_90 != (long *)0x0) {
            local_88 = local_90;
            free(local_90);
          }
          puVar7 = (undefined8 *)param_1[0x145];
          local_e0 = plVar16;
          local_d8 = plVar9;
          if ((undefined8 *)param_1[0x146] <= puVar7) {
                    /* try { // try from 0084ce58 to 0084ce63 has its CatchHandler @ 0084d384 */
            FUN_0085513c(plVar19,&local_e0);
            plVar16 = local_d8;
            goto joined_r0x0084ce68;
          }
          *puVar7 = plVar16;
LAB_0084ce48:
          puVar7[1] = plVar9;
          param_1[0x145] = (long)(puVar7 + 2);
        }
        else {
                    /* try { // try from 0084ccfc to 0084cd07 has its CatchHandler @ 0084d3c8 */
          FUN_00e9b890(&local_90,puVar18);
                    /* try { // try from 0084cd14 to 0084cd17 has its CatchHandler @ 0084d390 */
          iVar6 = (**(code **)(*local_90 + 0x20))();
          plVar16 = local_88;
          if ((local_88 != (long *)0x0) &&
             (lVar12 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar12 == 0)) {
            (**(code **)(*plVar16 + 0x10))(plVar16);
            FUN_01910a4c(plVar16);
          }
          if (iVar6 != 0x10) goto LAB_0084cda0;
                    /* try { // try from 0084cd3c to 0084cd47 has its CatchHandler @ 0084d380 */
          FUN_00e9b890(&local_90,puVar18);
          puVar7 = (undefined8 *)param_1[0x145];
          if (puVar7 < (undefined8 *)param_1[0x146]) {
            *puVar7 = local_90;
            plVar9 = local_88;
            goto LAB_0084ce48;
          }
                    /* try { // try from 0084cd68 to 0084cd73 has its CatchHandler @ 0084d37c */
          FUN_0085513c(plVar19,&local_90);
          plVar16 = local_88;
joined_r0x0084ce68:
          if ((plVar16 != (long *)0x0) &&
             (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar12 == 0)) {
            (**(code **)(*plVar16 + 0x10))(plVar16);
            FUN_01910a4c(plVar16);
          }
        }
                    /* try { // try from 0084cea4 to 0084cee7 has its CatchHandler @ 0084d41c */
        uVar13 = (**(code **)(**(long **)(param_1[0x145] + -0x10) + 0x20))();
        local_80 = (long *)(uVar13 & 0xffffffff);
        local_88 = (long *)(ulong)(*(byte *)(puVar18 + 0x2c) >> 1);
        local_90 = (long *)((long)puVar18 + 0xb1);
        if ((*(byte *)(puVar18 + 0x2c) & 1) != 0) {
          local_88 = *(long **)(puVar18 + 0x2e);
          local_90 = *(long **)(puVar18 + 0x30);
        }
        uStack_78 = 0;
        FUN_018808a0(&local_e0,"{}={}, ",7,0x1d,&local_90);
        plVar16 = (long *)((ulong)local_e0 >> 1 & 0x7f);
        pvVar17 = (void *)((ulong)&local_e0 | 1);
        if (((ulong)local_e0 & 1) != 0) {
          plVar16 = local_d8;
          pvVar17 = local_d0;
        }
                    /* try { // try from 0084cf00 to 0084cf07 has its CatchHandler @ 0084d400 */
        FUN_01911f28(&local_c8,pvVar17,plVar16);
        if (((ulong)local_e0 & 1) != 0) {
          free(local_d0);
        }
        puVar18 = puVar18 + 0x44;
      } while (puVar2 != puVar18);
    }
    if (2 < (*(uint *)(PTR_PTR_01999c98 + 0x10) & 0xf)) {
      uVar13 = local_c8 >> 1 & 0x7f;
      pvVar17 = (void *)((ulong)&local_c8 | 1);
      if ((local_c8 & 1) != 0) {
        uVar13 = local_c0;
        pvVar17 = local_b8;
      }
                    /* try { // try from 0084cf54 to 0084cf6f has its CatchHandler @ 0084d2d8 */
      FUN_0069cf20(PTR_PTR_01999c98,3,"Using optimized resampling with modelTypes: {}",0x2e,pvVar17,
                   uVar13);
    }
    if ((local_c8 & 1) != 0) {
      free(local_b8);
    }
  }
  plVar19 = (long *)*param_6;
  if (plVar19 != (long *)0x0) {
                    /* try { // try from 0084cf94 to 0084cf9b has its CatchHandler @ 0084d378 */
    lVar12 = FUN_0068b3fc(0x130);
                    /* try { // try from 0084cfa8 to 0084cfb3 has its CatchHandler @ 0084d368 */
    (**(code **)(*plVar19 + 0x38))(&local_e8,plVar19);
                    /* try { // try from 0084cfb4 to 0084cfc3 has its CatchHandler @ 0084d348 */
    FUN_00de5f18(lVar12,&local_e8,0);
    plVar19 = (long *)param_1[0x1a0];
    param_1[0x1a0] = lVar12;
    if (plVar19 != (long *)0x0) {
      pvVar17 = (void *)plVar19[0xe];
      if (pvVar17 != (void *)0x0) {
        plVar19[0xf] = (long)pvVar17;
        free(pvVar17);
      }
      pvVar17 = (void *)plVar19[8];
      if (pvVar17 != (void *)0x0) {
        plVar19[9] = (long)pvVar17;
        free(pvVar17);
      }
      pvVar17 = (void *)plVar19[2];
      if (pvVar17 != (void *)0x0) {
        plVar19[3] = (long)pvVar17;
        free(pvVar17);
      }
      plVar16 = (long *)*plVar19;
      *plVar19 = 0;
      if (plVar16 != (long *)0x0) {
        (**(code **)(*plVar16 + 8))();
      }
      free(plVar19);
    }
    plVar19 = local_e8;
    local_e8 = (long *)0x0;
    if (plVar19 != (long *)0x0) {
      (**(code **)(*plVar19 + 8))();
    }
                    /* try { // try from 0084d038 to 0084d03f has its CatchHandler @ 0084d378 */
    lVar12 = FUN_0068b3fc(0x130);
                    /* try { // try from 0084d050 to 0084d057 has its CatchHandler @ 0084d368 */
    (**(code **)(*(long *)*param_6 + 0x38))(&local_e8);
                    /* try { // try from 0084d058 to 0084d067 has its CatchHandler @ 0084d348 */
    FUN_00de5f18(lVar12,&local_e8,1);
    plVar19 = (long *)param_1[0x1a1];
    param_1[0x1a1] = lVar12;
    if (plVar19 != (long *)0x0) {
      pvVar17 = (void *)plVar19[0xe];
      if (pvVar17 != (void *)0x0) {
        plVar19[0xf] = (long)pvVar17;
        free(pvVar17);
      }
      pvVar17 = (void *)plVar19[8];
      if (pvVar17 != (void *)0x0) {
        plVar19[9] = (long)pvVar17;
        free(pvVar17);
      }
      pvVar17 = (void *)plVar19[2];
      if (pvVar17 != (void *)0x0) {
        plVar19[3] = (long)pvVar17;
        free(pvVar17);
      }
      plVar16 = (long *)*plVar19;
      *plVar19 = 0;
      if (plVar16 != (long *)0x0) {
        (**(code **)(*plVar16 + 8))();
      }
      free(plVar19);
    }
    plVar19 = local_e8;
    local_e8 = (long *)0x0;
    if (plVar19 != (long *)0x0) {
      (**(code **)(*plVar19 + 8))();
    }
  }
  plVar19 = (long *)*param_7;
  if (plVar19 != (long *)0x0) {
                    /* try { // try from 0084d0e4 to 0084d0eb has its CatchHandler @ 0084d318 */
    lVar12 = FUN_0068b3fc(0x3a0);
    local_88 = (long *)param_7[1];
    local_90 = plVar19;
    if (local_88 != (long *)0x0) {
      FUN_0192a820(1,local_88 + 1);
    }
                    /* try { // try from 0084d108 to 0084d113 has its CatchHandler @ 0084d2e0 */
    FUN_0087fd98(lVar12,&local_90);
    plVar19 = local_88;
    if ((local_88 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar10 == 0)) {
      (**(code **)(*plVar19 + 0x10))(plVar19);
      FUN_01910a4c(plVar19);
    }
    pvVar17 = (void *)param_1[0x1a2];
    param_1[0x1a2] = lVar12;
    if (pvVar17 != (void *)0x0) {
      FUN_008550a8(pvVar17);
      free(pvVar17);
    }
  }
  if ((puVar8[1] & 0xf) == 0) {
    uVar13 = (ulong)*puVar8 * (ulong)puVar8[1] * 4;
    uVar14 = param_1[0x135] - param_1[0x134];
    if (uVar13 < uVar14 || uVar13 - uVar14 == 0) {
      if (uVar13 < uVar14) {
        param_1[0x135] = param_1[0x134] + uVar13;
      }
    }
    else {
                    /* try { // try from 0084d18c to 0084d193 has its CatchHandler @ 0084d2dc */
      FUN_0085529c(param_1 + 0x134,uVar13 - uVar14);
    }
    plVar19 = local_98;
    if ((local_98 != (long *)0x0) &&
       (lVar12 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar12 == 0)) {
      (**(code **)(*plVar19 + 0x10))(plVar19);
      FUN_01910a4c(plVar19);
    }
    return;
  }
                    /* try { // try from 0084d288 to 0084d2a3 has its CatchHandler @ 0084d438 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"cropSize[1] % 16 == 0","crop image width must be multiple of 16",0x27);
}


// ==== 0084d6c4  FUN_0084d6c4  size=156

void FUN_0084d6c4(undefined8 param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long *local_30;
  long *local_28;
  
  auVar3 = FUN_0068b3fc(0x40);
  plVar1 = auVar3._0_8_;
                    /* try { // try from 0084d6e4 to 0084d6ef has its CatchHandler @ 0084d79c */
  FUN_00854148(plVar1,auVar3._8_8_,"CPUThreadPool");
  local_30 = plVar1 + 3;
  local_28 = plVar1;
                    /* try { // try from 0084d6fc to 0084d70f has its CatchHandler @ 0084d760 */
  FUN_00f57e68(param_1,(long)param_2,(long)param_2,&local_30,1);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 0084d7b0  FUN_0084d7b0  size=244

void FUN_0084d7b0(undefined4 *param_1,undefined4 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = *param_2;
  FUN_006e1a08(param_1 + 2,param_2 + 2);
                    /* try { // try from 0084d7ec to 0084d7f7 has its CatchHandler @ 0084d8a8 */
  FUN_00854be8(param_1 + 8,param_2 + 8);
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  if (*(long *)(param_2 + 0x10) - *(long *)(param_2 + 0xe) != 0) {
    lVar3 = *(long *)(param_2 + 0x10) - *(long *)(param_2 + 0xe) >> 4;
    if (0xf0f0f0f0f0f0f0 < (ulong)(lVar3 * -0xf0f0f0f0f0f0f0f)) {
                    /* try { // try from 0084d89c to 0084d8a3 has its CatchHandler @ 0084d8b8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0xe);
    }
                    /* try { // try from 0084d834 to 0084d837 has its CatchHandler @ 0084d8b8 */
    lVar2 = FUN_0068b3fc();
    *(long *)(param_1 + 0xe) = lVar2;
    *(long *)(param_1 + 0x10) = lVar2;
    *(long *)(param_1 + 0x12) = lVar2 + lVar3 * 0x10;
    lVar1 = *(long *)(param_2 + 0x10);
    for (lVar3 = *(long *)(param_2 + 0xe); lVar3 != lVar1; lVar3 = lVar3 + 0x110) {
                    /* try { // try from 0084d858 to 0084d863 has its CatchHandler @ 0084d8c0 */
      FUN_00854c8c(lVar2,lVar3);
      lVar2 = lVar2 + 0x110;
    }
    *(long *)(param_1 + 0x10) = lVar2;
  }
                    /* try { // try from 0084d880 to 0084d883 has its CatchHandler @ 0084d8a4 */
  FUN_01911874(param_1 + 0x14,param_2 + 0x14);
  return;
}


// ==== 0084d908  FUN_0084d908  size=224

void FUN_0084d908(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_50;
  long *local_48;
  undefined8 local_40;
  long *local_38;
  
  uVar2 = FUN_0068b3fc(0x30);
  local_40 = *param_2;
  local_38 = (long *)param_2[1];
  if (local_38 != (long *)0x0) {
    FUN_0192a820(1,local_38 + 1);
  }
  local_50 = *param_3;
  local_48 = (long *)param_3[1];
  if (local_48 != (long *)0x0) {
    FUN_0192a820(1,local_48 + 1);
  }
                    /* try { // try from 0084d960 to 0084d96f has its CatchHandler @ 0084d9e8 */
  FUN_0088924c(uVar2,&local_40,&local_50);
  plVar1 = local_48;
  *param_1 = uVar2;
  if ((local_48 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar3 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return;
}


// ==== 0084da5c  FUN_0084da5c  size=348

void FUN_0084da5c(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  void *__ptr;
  long *plVar11;
  void *pvVar12;
  long lVar13;
  
  __ptr = (void *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 4) < param_2) {
    if (param_2 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar13 = param_1[1];
    lVar7 = FUN_0068b3fc(param_2 * 0x10);
    uVar6 = lVar13 - (long)__ptr;
    lVar8 = lVar7 + uVar6;
    lVar1 = lVar7 + param_2 * 0x10;
    if (uVar6 == 0) {
      *param_1 = lVar8;
      param_1[1] = lVar8;
      param_1[2] = lVar1;
    }
    else {
      uVar5 = uVar6;
      if ((long)uVar6 < 0) {
        uVar5 = 0xffffffffffffffff;
      }
      uVar10 = (long)__ptr - lVar13;
      if (0 < (long)uVar5) {
        uVar5 = 1;
      }
      uVar4 = uVar10;
      if ((long)uVar10 <= (long)uVar6) {
        uVar4 = uVar6;
      }
      uVar9 = 0;
      do {
        lVar2 = lVar13 + uVar9;
        lVar3 = lVar7 + uVar5 * (uVar4 >> 4) * 0x10 + uVar9;
        uVar9 = uVar9 - 0x10;
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
        *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar2 + -8);
        *(undefined8 *)(lVar2 + -0x10) = 0;
        *(undefined8 *)(lVar2 + -8) = 0;
      } while (uVar10 != uVar9);
      uVar5 = uVar6;
      if ((long)uVar6 < 0) {
        uVar5 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar5) {
        uVar5 = 1;
      }
      __ptr = (void *)*param_1;
      pvVar12 = (void *)param_1[1];
      if ((long)uVar10 <= (long)uVar6) {
        uVar10 = uVar6;
      }
      *param_1 = lVar7 + uVar5 * (uVar10 >> 4) * 0x10 + uVar9;
      param_1[1] = lVar8;
      param_1[2] = lVar1;
      while (pvVar12 != __ptr) {
        plVar11 = *(long **)((long)pvVar12 + -8);
        pvVar12 = (void *)((long)pvVar12 + -0x10);
        if ((plVar11 != (long *)0x0) &&
           (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar8 == 0)) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          FUN_01910a4c(plVar11);
        }
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 0084dbb8  FUN_0084dbb8  size=300

void FUN_0084dbb8(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  plVar4 = (long *)param_1[3];
  if (plVar4 != (long *)0x0) {
    plVar3 = plVar4;
    plVar5 = (long *)param_1[4];
    if ((long *)param_1[4] != plVar4) {
      do {
        plVar3 = plVar5 + -3;
        if (plVar5[-1] != 0) {
          lVar1 = plVar5[-3];
          plVar2 = (long *)plVar5[-2];
          *(undefined8 *)(*plVar2 + 8) = *(undefined8 *)(lVar1 + 8);
          **(long **)(lVar1 + 8) = *plVar2;
          plVar5[-1] = 0;
          while (plVar2 != plVar3) {
            plVar5 = (long *)plVar2[1];
            free(plVar2);
            plVar2 = plVar5;
          }
        }
        plVar5 = plVar3;
      } while (plVar3 != plVar4);
      plVar3 = (long *)param_1[3];
    }
    param_1[4] = plVar4;
    free(plVar3);
  }
  plVar4 = (long *)*param_1;
  if (plVar4 != (long *)0x0) {
    plVar3 = plVar4;
    plVar5 = (long *)param_1[1];
    if ((long *)param_1[1] != plVar4) {
      do {
        plVar3 = plVar5 + -3;
        if (plVar5[-1] != 0) {
          lVar1 = plVar5[-3];
          plVar2 = (long *)plVar5[-2];
          *(undefined8 *)(*plVar2 + 8) = *(undefined8 *)(lVar1 + 8);
          **(long **)(lVar1 + 8) = *plVar2;
          plVar5[-1] = 0;
          while (plVar2 != plVar3) {
            plVar5 = (long *)plVar2[1];
            free(plVar2);
            plVar2 = plVar5;
          }
        }
        plVar5 = plVar3;
      } while (plVar3 != plVar4);
      plVar3 = (long *)*param_1;
    }
    param_1[1] = plVar4;
    free(plVar3);
    return;
  }
  return;
}


// ==== 0084dce4  FUN_0084dce4  size=216

void FUN_0084dce4(undefined8 *param_1)

{
  void *pvVar1;
  long *plVar2;
  long *plVar3;
  
  plVar3 = (long *)param_1[1];
  param_1[1] = 0;
  if (plVar3 != (long *)0x0) {
    pvVar1 = (void *)plVar3[0xe];
    if (pvVar1 != (void *)0x0) {
      plVar3[0xf] = (long)pvVar1;
      free(pvVar1);
    }
    pvVar1 = (void *)plVar3[8];
    if (pvVar1 != (void *)0x0) {
      plVar3[9] = (long)pvVar1;
      free(pvVar1);
    }
    pvVar1 = (void *)plVar3[2];
    if (pvVar1 != (void *)0x0) {
      plVar3[3] = (long)pvVar1;
      free(pvVar1);
    }
    plVar2 = (long *)*plVar3;
    *plVar3 = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    free(plVar3);
  }
  plVar3 = (long *)*param_1;
  *param_1 = 0;
  if (plVar3 != (long *)0x0) {
    pvVar1 = (void *)plVar3[0xe];
    if (pvVar1 != (void *)0x0) {
      plVar3[0xf] = (long)pvVar1;
      free(pvVar1);
    }
    pvVar1 = (void *)plVar3[8];
    if (pvVar1 != (void *)0x0) {
      plVar3[9] = (long)pvVar1;
      free(pvVar1);
    }
    pvVar1 = (void *)plVar3[2];
    if (pvVar1 != (void *)0x0) {
      plVar3[3] = (long)pvVar1;
      free(pvVar1);
    }
    plVar2 = (long *)*plVar3;
    *plVar3 = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    free(plVar3);
    return;
  }
  return;
}


// ==== 0084ddbc  FUN_0084ddbc  size=552

void FUN_0084ddbc(long *param_1)

{
  byte bVar1;
  void *pvVar2;
  long lVar3;
  void *__ptr;
  long *plVar4;
  void *pvVar5;
  
  *param_1 = (long)(PTR_DAT_01999cb8 + 0x10);
  FUN_0084dbb8(param_1 + 0x1b1);
  pvVar2 = (void *)param_1[0x1ad];
  if (pvVar2 != (void *)0x0) {
    param_1[0x1ae] = (long)pvVar2;
    free(pvVar2);
  }
  plVar4 = (long *)param_1[0x1aa];
  if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 != 0))
  {
    plVar4 = (long *)param_1[0x1a7];
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    plVar4 = (long *)param_1[0x1a7];
  }
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  pvVar2 = (void *)param_1[0x1a2];
  param_1[0x1a2] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_008550a8(pvVar2);
    free(pvVar2);
  }
  FUN_0084dce4(param_1 + 0x1a0);
  pvVar2 = (void *)param_1[0x15a];
  param_1[0x15a] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_00889968(pvVar2);
    free(pvVar2);
  }
  plVar4 = (long *)param_1[0x159];
  param_1[0x159] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  pvVar2 = (void *)param_1[0x158];
  param_1[0x158] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_007c641c(pvVar2);
    free(pvVar2);
  }
  plVar4 = (long *)param_1[0x157];
  if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 != 0))
  {
    bVar1 = *(byte *)(param_1 + 0x14d);
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    bVar1 = *(byte *)(param_1 + 0x14d);
  }
  if ((bVar1 & 1) != 0) {
    free((void *)param_1[0x14f]);
  }
  pvVar2 = (void *)param_1[0x144];
  if (pvVar2 != (void *)0x0) {
    pvVar5 = (void *)param_1[0x145];
    __ptr = pvVar2;
    if (pvVar5 != pvVar2) {
      do {
        plVar4 = *(long **)((long)pvVar5 + -8);
        pvVar5 = (void *)((long)pvVar5 + -0x10);
        if ((plVar4 != (long *)0x0) &&
           (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_01910a4c(plVar4);
        }
      } while (pvVar2 != pvVar5);
      __ptr = (void *)param_1[0x144];
    }
    param_1[0x145] = (long)pvVar2;
    free(__ptr);
  }
  if ((*(byte *)(param_1 + 0x141) & 1) != 0) {
    free((void *)param_1[0x143]);
  }
  FUN_006cd108(param_1 + 0x13e);
  pvVar2 = (void *)param_1[0x13b];
  if (pvVar2 != (void *)0x0) {
    param_1[0x13c] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x138];
  if (pvVar2 != (void *)0x0) {
    param_1[0x139] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x134];
  if (pvVar2 != (void *)0x0) {
    param_1[0x135] = (long)pvVar2;
    free(pvVar2);
  }
  FUN_00f58244(param_1 + 2);
  return;
}


// ==== 0084dfe4  FUN_0084dfe4  size=24

void FUN_0084dfe4(void *param_1)

{
  FUN_0084ddbc();
  free(param_1);
  return;
}


// ==== 0084dffc  FUN_0084dffc  size=8

undefined8 FUN_0084dffc(long param_1)

{
  return *(undefined8 *)(param_1 + 0xac0);
}


// ==== 0084e004  FUN_0084e004  size=8

void FUN_0084e004(undefined8 param_1,undefined8 param_2)

{
  FUN_017306a8(param_2);
  return;
}


// ==== 0084e00c  FUN_0084e00c  size=8

undefined8 FUN_0084e00c(long param_1)

{
  return *(undefined8 *)(param_1 + 0xac8);
}


// ==== 0084e014  FUN_0084e014  size=40

void FUN_0084e014(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 0xd50);
  *param_1 = *(undefined8 *)(param_2 + 0xd48);
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  return;
}


// ==== 0084e03c  FUN_0084e03c  size=308

undefined8 FUN_0084e03c(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_58;
  long *local_50;
  char *local_40;
  undefined1 local_38;
  char *local_30;
  undefined1 local_28;
  
  if (*(char *)(param_1 + 0xd60) == '\0') {
    local_58 = *(undefined8 *)(param_1 + 0xab0);
    uVar3 = *(undefined8 *)(param_1 + 0xad0);
    local_50 = *(long **)(param_1 + 0xab8);
    *(undefined4 *)(param_1 + 0xd5c) = 0;
    if (local_50 != (long *)0x0) {
      FUN_0192a820(1,local_50 + 1);
    }
                    /* try { // try from 0084e078 to 0084e083 has its CatchHandler @ 0084e134 */
    FUN_008893f8(uVar3,&local_58);
    plVar1 = local_50;
    if ((local_50 != (long *)0x0) &&
       (lVar2 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar2 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    *(undefined1 *)(param_1 + 0xd58) = 0;
    *(undefined8 *)(param_1 + 0xd70) = *(undefined8 *)(param_1 + 0xd68);
    return 1;
  }
  local_28 = 0;
  local_40 = "_useGTProfile";
  local_38 = 1;
  local_30 = "false";
  uVar3 = FUN_00854e04("_useGTProfile == false",&local_40,
                       "GT profile is already provided, calibration should not be triggered again",
                       0x49);
                    /* catch() { ... } // from try @ 0084e078 with catch @ 0084e134 */
  if ((local_50 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar2 == 0)) {
    (**(code **)(*local_50 + 0x10))(local_50);
    FUN_01910a4c(local_50);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar3);
}


// ==== 0084e170  FUN_0084e170  size=64

void FUN_0084e170(void)

{
  if ((PTR_PTR_01999c98[0x10] & 0xf) != 0) {
    FUN_0069cf20(PTR_PTR_01999c98,1,"Not implemented: {}",0x13,"stopHandPersonalization",0x17);
    return;
  }
  return;
}


// ==== 0084e1b0  FUN_0084e1b0  size=8

long FUN_0084e1b0(long param_1)

{
  return param_1 + 0xd28;
}


// ==== 0084e1b8  FUN_0084e1b8  size=68

void FUN_0084e1b8(long param_1,long param_2)

{
  FUN_00858784(param_1 + param_2 * 0x110 + 0xae0);
  if (*(long *)(param_1 + param_2 * 8 + 0xd00) != 0) {
    FUN_00de79b8();
    return;
  }
  return;
}


// ==== 0084e1fc  FUN_0084e1fc  size=4900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0084e1fc(long **param_1,long param_2,long param_3,undefined8 param_4,long *param_5,
                 long *param_6,long *param_7)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  char cVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  long *plVar9;
  float *pfVar10;
  long lVar11;
  long lVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  float *pfVar20;
  undefined1 uVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long *plVar26;
  float fVar27;
  long *plVar28;
  undefined8 uVar29;
  long *plVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  long *plVar36;
  undefined8 uVar37;
  long *plVar38;
  undefined8 uVar39;
  undefined4 uVar40;
  long *plVar41;
  undefined8 uVar42;
  long *plVar43;
  undefined8 uVar44;
  long *plVar45;
  long *plVar46;
  long *plVar47;
  long *plVar48;
  undefined8 local_600;
  long *plStack_5f8;
  long *local_5f0;
  long *local_5e8;
  undefined8 local_5e0;
  long *plStack_5d8;
  long *local_5d0;
  long lStack_5c8;
  undefined8 local_5c0;
  long *local_5b8;
  undefined8 local_5b0;
  long *local_5a8;
  long *local_5a0;
  long local_598;
  long *local_590;
  long *local_588;
  undefined4 local_490;
  undefined4 local_48c [47];
  void *local_3d0;
  void *local_3c8;
  void *local_3b8;
  void *local_3b0;
  long *local_3a0;
  long *local_398;
  long *local_390;
  undefined1 auStack_388 [40];
  long *local_360 [4];
  long lStack_340;
  long local_338;
  long lStack_330;
  long *local_328;
  long *local_320;
  undefined8 auStack_310 [3];
  undefined8 auStack_2f8 [40];
  undefined8 auStack_1b8 [12];
  undefined8 auStack_158 [2];
  undefined8 auStack_148 [6];
  void *local_118 [4];
  void *local_f8;
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  long local_68;
  float *pfVar15;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_0084c390(param_1);
  lVar11 = param_7[1] - *param_7;
  lVar6 = param_7[4] - param_7[3];
  if ((((ulong)(lVar11 >> 7) < 2 || lVar11 == 0x80) && ((ulong)(lVar6 >> 7) < 2 || lVar6 == 0x80))
     || (*(char *)(param_2 + 0xd58) != '\0')) {
                    /* try { // try from 0084e4a0 to 0084e4b3 has its CatchHandler @ 0084f89c */
    FUN_01730cb0(auStack_388,"pose_pred_latency",0);
                    /* try { // try from 0084e4bc to 0084e4cb has its CatchHandler @ 0084f894 */
    FUN_00858838(&local_3a0,param_7,param_4,param_2 + 0xae0,*(undefined1 *)(param_2 + 0xa58));
    plVar4 = (long *)*param_5;
    lVar6 = param_5[1] - (long)plVar4;
    local_360[2] = (long *)(lVar6 >> 6);
    if ((lVar6 == -0x40) || ((local_360[3] = plVar4, plVar4 == (long *)0x0 && (lVar6 != 0))))
    goto LAB_0084f4ec;
    lVar6 = *param_6;
    lVar11 = param_6[1] - lVar6;
    local_5a0 = (long *)((lVar11 >> 2) * -0x71c71c71c71c71c7);
    if ((lVar11 == -0x24) ||
       ((((local_598 = lVar6, lVar6 == 0 && (lVar11 != 0)) ||
         (lVar6 = (long)local_398 - (long)local_3a0, lVar6 == -0x28)) ||
        ((local_3a0 == (long *)0x0 && (lVar6 != 0)))))) goto LAB_0084f4ec;
                    /* try { // try from 0084e558 to 0084e56b has its CatchHandler @ 0084f878 */
    FUN_00889a48(&local_590,*(undefined8 *)(param_2 + 0xad0),param_3,local_360 + 2,&local_5a0,
                 (lVar6 >> 3) * -0x3333333333333333);
    bVar3 = param_7[1] - *param_7 != 0x80;
    uVar21 = 3;
    if (bVar3) {
      uVar21 = 4;
    }
    if (*(char *)(param_2 + 0xd60) != '\0') {
      uVar21 = bVar3;
    }
                    /* try { // try from 0084e594 to 0084e5c3 has its CatchHandler @ 0084f8a4 */
    local_360[0] = (long *)FUN_00889a30(*(undefined8 *)(param_2 + 0xad0),uVar21);
    bVar3 = param_7[4] - param_7[3] != 0x80;
    uVar21 = 3;
    if (bVar3) {
      uVar21 = 4;
    }
    if (*(char *)(param_2 + 0xd60) != '\0') {
      uVar21 = bVar3;
    }
    local_360[1] = (long *)FUN_00889a30(*(undefined8 *)(param_2 + 0xad0),uVar21);
    local_5b0 = **(undefined8 **)(param_2 + 0xad0);
    local_5a8 = (long *)(*(undefined8 **)(param_2 + 0xad0))[1];
    if (local_5a8 != (long *)0x0) {
      FUN_0192a820(1,local_5a8 + 1);
    }
                    /* try { // try from 0084e5e8 to 0084e5ff has its CatchHandler @ 0084f844 */
    FUN_0084b548(local_360 + 2,&local_590,local_360,param_2 + 0xa38,&local_5b0);
    FUN_0084f904(param_1,local_360 + 2);
    local_360[2] = (long *)(PTR_DAT_019996b0 + 0x10);
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
    if (local_b0 != (void *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
    if (local_118[3] != (void *)0x0) {
      local_f8 = local_118[3];
      free(local_118[3]);
    }
    if (local_118[0] != (void *)0x0) {
      local_118[1] = local_118[0];
      free(local_118[0]);
    }
    plVar4 = local_320;
    if ((local_320 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_320 + 1), lVar6 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar4 = local_5a8;
    if ((local_5a8 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_5a8 + 1), lVar6 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    goto LAB_0084edb0;
  }
  if ((lVar11 == 0x80) || (lVar6 == 0x80)) {
                    /* try { // try from 0084e6e0 to 0084e6f7 has its CatchHandler @ 0084f834 */
    FUN_01730cb0(auStack_388,"pose_skel_pred_latency",0);
    lVar6 = param_7[1] - *param_7;
    uVar24 = (ulong)(lVar6 == 0x80);
    uVar23 = (ulong)(lVar6 != 0x80);
                    /* try { // try from 0084e710 to 0084e72b has its CatchHandler @ 0084f88c */
    plVar4 = (long *)FUN_00889a30(*(undefined8 *)(param_2 + 0xad0),3);
    local_360[uVar23] = plVar4;
    plVar4 = (long *)FUN_00889a30(*(undefined8 *)(param_2 + 0xad0),2);
    local_360[uVar24] = plVar4;
    if (lVar6 == 0x80) {
      lVar11 = param_2 + 0xbf0;
      uVar25 = param_7[1] - *param_7 >> 7;
      plVar4 = param_7 + 3;
    }
    else {
      uVar25 = 0;
      lVar11 = param_2 + 0xae0;
      plVar4 = param_7;
    }
    lVar18 = param_7[uVar24 * 3];
    lVar12 = (param_7 + uVar24 * 3)[1];
                    /* try { // try from 0084e77c to 0084e78f has its CatchHandler @ 0084f82c */
    FUN_008587e4(local_360 + 2,plVar4,param_4,lVar11,uVar24,0,*(undefined1 *)(param_2 + 0xa58));
                    /* try { // try from 0084e790 to 0084e797 has its CatchHandler @ 0084f824 */
    local_3a0 = (long *)FUN_0068b3fc(0x28);
    local_398 = local_3a0 + 5;
    local_3a0[4] = lStack_330;
    local_3a0[1] = (long)local_360[3];
    *local_3a0 = (long)local_360[2];
    local_3a0[3] = local_338;
    local_3a0[2] = lStack_340;
    lStack_330 = *(long *)(param_3 + 0x20);
    local_338 = *(long *)(param_3 + 0x18);
    local_328 = *(long **)(param_3 + 0x28);
    lStack_340 = *(long *)(param_3 + 0x10);
    local_360[3] = *(long **)(param_3 + 8);
    lVar12 = lVar12 - lVar18;
    local_360[2] = (long *)(lVar12 >> 7);
    local_320 = (long *)(*(long *)(param_3 + 0x30) + local_338 * uVar25);
    lVar11 = *param_5;
    lVar18 = param_5[1] - lVar11;
    local_390 = local_398;
    if ((lVar18 == -0x40) ||
       (((lVar11 == 0 && (lVar18 != 0)) ||
        (plVar4 = (long *)((lVar18 >> 6) - uVar25), (ulong)(lVar18 >> 6) < uVar25))))
    goto LAB_0084f4ec;
    if (lVar12 == -0x80) {
      plVar9 = plVar4;
      if (plVar4 == (long *)0xffffffffffffffff) goto LAB_0084f4ec;
    }
    else {
      plVar9 = local_360[2];
      if (plVar4 < local_360[2]) goto LAB_0084f4ec;
    }
    local_598 = lVar11 + uVar25 * 0x40;
    lVar11 = *param_6;
    lVar18 = param_6[1] - lVar11;
    local_5a0 = plVar9;
    if (((lVar18 == -0x24) || ((lVar11 == 0 && (lVar18 != 0)))) ||
       (uVar19 = (lVar18 >> 2) * -0x71c71c71c71c71c7, plVar4 = (long *)(uVar19 - uVar25),
       uVar19 < uVar25)) goto LAB_0084f4ec;
    if (lVar12 == -0x80) {
      plVar9 = plVar4;
      if (plVar4 == (long *)0xffffffffffffffff) goto LAB_0084f4ec;
    }
    else {
      plVar9 = local_360[2];
      if (plVar4 < local_360[2]) goto LAB_0084f4ec;
    }
    lStack_5c8 = lVar11 + uVar25 * 0x24;
                    /* try { // try from 0084e8a8 to 0084e8bf has its CatchHandler @ 0084f800 */
    local_5d0 = plVar9;
    FUN_0088ad70(&local_590,*(undefined8 *)(param_2 + 0xad0),local_360 + 2,&local_5a0,&local_5d0,1,
                 local_3a0);
    local_5e0 = *(undefined8 *)(param_2 + 0xab0);
    plVar4 = *(long **)(param_2 + 0xab8);
    plStack_5d8 = plVar4;
    if (plVar4 != (long *)0x0) {
      FUN_0192a820(1,plVar4 + 1);
    }
                    /* try { // try from 0084e8e0 to 0084e8f7 has its CatchHandler @ 0084f7d0 */
    FUN_0084b548(local_360 + 2,&local_590,local_360,param_2 + 0xa38,&local_5e0);
    if ((plVar4 != (long *)0x0) &&
       (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar11 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar9 = local_320;
    plVar4 = local_328;
    plVar26 = (long *)auStack_310[uVar24 * 0x10];
    plVar30 = (long *)auStack_2f8[uVar24 * 0x10 + -1];
    uVar33 = *(undefined4 *)(auStack_2f8 + uVar24 * 0x10);
    plVar38 = (long *)auStack_2f8[uVar24 * 0x10 + 2];
    plVar36 = (long *)auStack_2f8[uVar24 * 0x10 + 1];
    plVar43 = (long *)auStack_2f8[uVar24 * 0x10 + 4];
    plVar41 = (long *)auStack_2f8[uVar24 * 0x10 + 3];
    param_1[uVar24 * 0x10 + 9] = (long *)auStack_310[uVar24 * 0x10 + 1];
    param_1[uVar24 * 0x10 + 8] = plVar26;
    plVar28 = (long *)auStack_2f8[uVar24 * 0x10 + 10];
    plVar26 = (long *)auStack_2f8[uVar24 * 0x10 + 9];
    plVar46 = (long *)auStack_2f8[uVar24 * 0x10 + 6];
    plVar45 = (long *)auStack_2f8[uVar24 * 0x10 + 5];
    plVar48 = (long *)auStack_2f8[uVar24 * 0x10 + 8];
    plVar47 = (long *)auStack_2f8[uVar24 * 0x10 + 7];
    param_1[uVar24 * 0x10 + 10] = plVar30;
    plVar30 = (long *)auStack_2f8[uVar24 * 0x10 + 0xb];
    lVar18 = uVar24 * 0x54;
    uVar25 = (ulong)(local_360 + 2) | uVar24 << 2;
    *(undefined4 *)(param_1 + uVar24 * 0x10 + 0xb) = uVar33;
    uVar34 = *(undefined4 *)(uVar25 + 0x1f0);
    param_1[uVar24 * 0x10 + 0xd] = plVar38;
    param_1[uVar24 * 0x10 + 0xc] = plVar36;
    param_1[uVar24 * 0x10 + 0xf] = plVar43;
    param_1[uVar24 * 0x10 + 0xe] = plVar41;
    uVar40 = *(undefined4 *)(uVar25 + 0x220);
    param_1[uVar24 * 0x10 + 0x15] = plVar28;
    param_1[uVar24 * 0x10 + 0x14] = plVar26;
    uVar29 = *(undefined8 *)((long)auStack_1b8 + (uVar24 * 0x15 + -0x12) * 4);
    uVar22 = *(undefined8 *)((long)auStack_1b8 + (uVar24 * 0x15 + -0x14) * 4);
    uVar32 = *(undefined8 *)((long)auStack_1b8 + (uVar24 * 0x15 + -0xe) * 4);
    uVar31 = *(undefined8 *)((long)auStack_1b8 + (uVar24 * 0x15 + -0x10) * 4);
    param_1[uVar24 * 0x10 + 0x11] = plVar46;
    param_1[uVar24 * 0x10 + 0x10] = plVar45;
    param_1[uVar24 * 0x10 + 0x13] = plVar48;
    param_1[uVar24 * 0x10 + 0x12] = plVar47;
    param_1[uVar24 * 0x10 + 0x16] = plVar30;
    uVar33 = *(undefined4 *)((long)auStack_1b8 + uVar24 * 0x54);
    *(undefined8 *)((long)param_1 + lVar18 + 0x150) = uVar29;
    *(undefined8 *)((long)param_1 + lVar18 + 0x148) = uVar22;
    *(undefined8 *)((long)param_1 + lVar18 + 0x160) = uVar32;
    *(undefined8 *)((long)param_1 + lVar18 + 0x158) = uVar31;
    uVar29 = *(undefined8 *)((long)auStack_1b8 + (uVar24 * 0x15 + -10) * 4);
    uVar22 = *(undefined8 *)((long)auStack_1b8 + (uVar24 * 0x15 + -0xc) * 4);
    uVar32 = *(undefined8 *)((long)auStack_1b8 + (uVar24 * 0x15 + -6) * 4);
    uVar31 = *(undefined8 *)((long)auStack_1b8 + (uVar24 * 0x15 + -8) * 4);
    uVar25 = uVar24 | uVar24 << 2;
    *(undefined4 *)((long)param_1 + lVar18 + 0x198) = uVar33;
    lVar11 = uVar25 * 4;
    uVar39 = *(undefined8 *)((long)auStack_1b8 + (uVar24 * 0x15 + -2) * 4);
    uVar37 = *(undefined8 *)((long)auStack_1b8 + (uVar24 * 0x15 + -4) * 4);
    *(undefined8 *)((long)param_1 + lVar18 + 0x170) = uVar29;
    *(undefined8 *)((long)param_1 + lVar18 + 0x168) = uVar22;
    uVar29 = *(undefined8 *)((long)auStack_148 + (uVar25 - 2) * 4);
    uVar22 = *(undefined8 *)((long)auStack_158 + lVar11);
    uVar33 = *(undefined4 *)((long)auStack_148 + uVar25 * 4);
    lVar12 = uVar24 * 4;
    *(undefined8 *)((long)param_1 + lVar18 + 0x180) = uVar32;
    *(undefined8 *)((long)param_1 + lVar18 + 0x178) = uVar31;
    *(undefined8 *)((long)param_1 + lVar18 + 400) = uVar39;
    *(undefined8 *)((long)param_1 + lVar18 + 0x188) = uVar37;
    *(undefined4 *)((long)param_1 + lVar12 + 0x1f0) = uVar34;
    *(undefined4 *)((long)param_1 + lVar11 + 0x208) = uVar33;
    *(undefined8 *)((long)param_1 + lVar11 + 0x200) = uVar29;
    *(undefined8 *)((long)param_1 + lVar11 + 0x1f8) = uVar22;
    *(undefined4 *)((long)param_1 + lVar12 + 0x220) = uVar40;
    if (local_320 != (long *)0x0) {
      FUN_0192a820(1,local_320 + 1);
    }
    plVar26 = param_1[6];
    param_1[5] = plVar4;
    param_1[6] = plVar9;
    if ((plVar26 != (long *)0x0) &&
       (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar26 + 1), lVar11 == 0)) {
      (**(code **)(*plVar26 + 0x10))(plVar26);
      FUN_01910a4c(plVar26);
    }
    *(undefined4 *)((long)param_1 + lVar12 + 0x22c) =
         *(undefined4 *)(((ulong)(local_360 + 2) | uVar24 << 2) + 0x22c);
    if (local_360 + 2 != param_1) {
      uVar25 = uVar24 | uVar24 << 1;
                    /* try { // try from 0084ea84 to 0084ea87 has its CatchHandler @ 0084f5d4 */
      FUN_006e18bc(param_1 + uVar25 + 0x47,local_118[uVar25],local_118[uVar25 + 1]);
    }
    local_5f0 = param_1[5];
    local_5e8 = param_1[6];
    uVar22 = *(undefined8 *)(param_2 + 0xad0);
    if (local_5e8 != (long *)0x0) {
      FUN_0192a820(1,local_5e8 + 1);
    }
                    /* try { // try from 0084eaa4 to 0084eaaf has its CatchHandler @ 0084f6ec */
    FUN_008893f8(uVar22,&local_5f0);
    plVar4 = local_5e8;
    if ((local_5e8 == (long *)0x0) ||
       (lVar11 = FUN_0192a880(0xffffffffffffffff,local_5e8 + 1), lVar11 != 0)) {
      if (*(char *)((long)param_1 + 0x2d4) != '\0') goto LAB_0084ead4;
LAB_0084ebdc:
      fVar27 = *(float *)((long)param_1 + lVar12 + 0x1f0);
      if (0.5 < fVar27) {
LAB_0084ebec:
        if ((((0.5 <= fVar27) && (0.5 <= *(float *)((long)param_1 + uVar24 * 0x14 + 0x1f8))) &&
            (0.5 <= *(float *)((long)param_1 + uVar24 * 0x14 + 0x1fc))) &&
           (((0.5 <= *(float *)((long)param_1 + uVar24 * 0x14 + 0x200) &&
             (0.5 <= *(float *)((long)param_1 + uVar24 * 0x14 + 0x204))) &&
            (0.5 <= *(float *)((long)param_1 + uVar24 * 0x14 + 0x208))))) {
          puVar7 = *(undefined4 **)(param_2 + 0xd70);
          if (puVar7 == *(undefined4 **)(param_2 + 0xd78)) {
                    /* try { // try from 0084ede4 to 0084ede7 has its CatchHandler @ 0084f5d4 */
            FUN_00705744(param_2 + 0xd68);
            puVar8 = *(undefined4 **)(param_2 + 0xd70);
          }
          else {
            puVar8 = puVar7 + 1;
            *puVar7 = *(undefined4 *)(((ulong)&local_590 | uVar24 << 2) + 0x100);
            *(undefined4 **)(param_2 + 0xd70) = puVar8;
          }
          *(float *)(param_2 + 0xd5c) =
               ((float)(ulong)((long)puVar8 - *(long *)(param_2 + 0xd68) >> 2) /
               (float)*(ulong *)(param_2 + 0xa50)) * 100.0;
        }
      }
    }
    else {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
      if (*(char *)((long)param_1 + 0x2d4) == '\0') goto LAB_0084ebdc;
LAB_0084ead4:
      if (*(float *)(param_1 + 0x5b) < *(float *)((long)param_1 + uVar24 * 4 + 0x140)) {
        fVar27 = *(float *)((long)param_1 + lVar12 + 0x1f0);
        goto LAB_0084ebec;
      }
    }
    puVar2 = PTR_DAT_019996b0;
    local_360[2] = (long *)(PTR_DAT_019996b0 + 0x10);
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
    if (local_b0 != (void *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
    if (local_118[3] != (void *)0x0) {
      local_f8 = local_118[3];
      free(local_118[3]);
    }
    if (local_118[0] != (void *)0x0) {
      local_118[1] = local_118[0];
      free(local_118[0]);
    }
    plVar4 = local_320;
    if ((local_320 != (long *)0x0) &&
       (lVar11 = FUN_0192a880(0xffffffffffffffff,local_320 + 1), lVar11 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    if (local_3b8 != (void *)0x0) {
      local_3b0 = local_3b8;
      free(local_3b8);
    }
    if (local_3d0 != (void *)0x0) {
      local_3c8 = local_3d0;
      free(local_3d0);
    }
    if (local_3a0 != (long *)0x0) {
      local_398 = local_3a0;
      free(local_3a0);
    }
    plVar4 = param_7 + uVar23 * 3;
    lVar11 = *plVar4;
    lVar18 = plVar4[1];
    uVar24 = 0;
    if (lVar6 != 0x80) {
      uVar24 = param_7[1] - *param_7 >> 7;
    }
                    /* try { // try from 0084ef20 to 0084ef33 has its CatchHandler @ 0084f6e4 */
    FUN_008587e4(local_360 + 2,plVar4,param_4,param_2 + uVar23 * 0x110 + 0xae0,uVar23,0,
                 *(undefined1 *)(param_2 + 0xa58));
                    /* try { // try from 0084ef34 to 0084ef3b has its CatchHandler @ 0084f6dc */
    plVar4 = (long *)FUN_0068b3fc(0x28);
    lVar18 = lVar18 - lVar11;
    plVar9 = (long *)(lVar18 >> 7);
    plVar4[4] = lStack_330;
    plVar4[1] = (long)local_360[3];
    *plVar4 = (long)local_360[2];
    plVar4[3] = local_338;
    plVar4[2] = lStack_340;
    lStack_330 = *(long *)(param_3 + 0x20);
    local_338 = *(long *)(param_3 + 0x18);
    local_328 = *(long **)(param_3 + 0x28);
    lStack_340 = *(long *)(param_3 + 0x10);
    local_360[3] = *(long **)(param_3 + 8);
    local_320 = (long *)(*(long *)(param_3 + 0x30) + local_338 * uVar24);
    lVar6 = *param_5;
    lVar11 = param_5[1] - lVar6;
    local_360[2] = plVar9;
    if ((lVar11 == -0x40) ||
       (((lVar6 == 0 && (lVar11 != 0)) ||
        (plVar26 = (long *)((lVar11 >> 6) - uVar24), (ulong)(lVar11 >> 6) < uVar24))))
    goto LAB_0084f4ec;
    if (lVar18 == -0x80) {
      plVar28 = plVar26;
      if (plVar26 == (long *)0xffffffffffffffff) goto LAB_0084f4ec;
    }
    else {
      plVar28 = plVar9;
      if (plVar26 < plVar9) goto LAB_0084f4ec;
    }
    local_398 = (long *)(lVar6 + uVar24 * 0x40);
    lVar6 = *param_6;
    lVar11 = param_6[1] - lVar6;
    local_3a0 = plVar28;
    if (((lVar11 == -0x24) || ((lVar6 == 0 && (lVar11 != 0)))) ||
       (uVar25 = (lVar11 >> 2) * -0x71c71c71c71c71c7, plVar26 = (long *)(uVar25 - uVar24),
       uVar25 < uVar24)) goto LAB_0084f4ec;
    if (lVar18 == -0x80) {
      plVar9 = plVar26;
      if (plVar26 == (long *)0xffffffffffffffff) goto LAB_0084f4ec;
    }
    else if (plVar26 < plVar9) goto LAB_0084f4ec;
    local_598 = lVar6 + uVar24 * 0x24;
                    /* try { // try from 0084f040 to 0084f05b has its CatchHandler @ 0084f6d0 */
    local_5a0 = plVar9;
    FUN_00889a48(&local_590,*(undefined8 *)(param_2 + 0xad0),local_360 + 2,&local_3a0,&local_5a0,1,
                 plVar4);
    local_600 = **(undefined8 **)(param_2 + 0xad0);
    plVar9 = (long *)(*(undefined8 **)(param_2 + 0xad0))[1];
    plStack_5f8 = plVar9;
    if (plVar9 != (long *)0x0) {
      FUN_0192a820(1,plVar9 + 1);
    }
                    /* try { // try from 0084f078 to 0084f08f has its CatchHandler @ 0084f678 */
    FUN_0084b548(local_360 + 2,&local_590,local_360,param_2 + 0xa38,&local_600);
    if ((plVar9 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_01910a4c(plVar9);
    }
    plVar9 = (long *)auStack_310[uVar23 * 0x10];
    plVar26 = (long *)auStack_2f8[uVar23 * 0x10 + -1];
    uVar33 = *(undefined4 *)(auStack_2f8 + uVar23 * 0x10);
    plVar43 = (long *)auStack_2f8[uVar23 * 0x10 + 2];
    plVar41 = (long *)auStack_2f8[uVar23 * 0x10 + 1];
    plVar46 = (long *)auStack_2f8[uVar23 * 0x10 + 4];
    plVar45 = (long *)auStack_2f8[uVar23 * 0x10 + 3];
    param_1[uVar23 * 0x10 + 9] = (long *)auStack_310[uVar23 * 0x10 + 1];
    param_1[uVar23 * 0x10 + 8] = plVar9;
    param_1[uVar23 * 0x10 + 10] = plVar26;
    plVar26 = (long *)auStack_2f8[uVar23 * 0x10 + 6];
    plVar9 = (long *)auStack_2f8[uVar23 * 0x10 + 5];
    plVar30 = (long *)auStack_2f8[uVar23 * 0x10 + 8];
    plVar28 = (long *)auStack_2f8[uVar23 * 0x10 + 7];
    lVar6 = uVar23 * 0x54;
    *(undefined4 *)(param_1 + uVar23 * 0x10 + 0xb) = uVar33;
    plVar38 = (long *)auStack_2f8[uVar23 * 0x10 + 10];
    plVar36 = (long *)auStack_2f8[uVar23 * 0x10 + 9];
    param_1[uVar23 * 0x10 + 0xd] = plVar43;
    param_1[uVar23 * 0x10 + 0xc] = plVar41;
    param_1[uVar23 * 0x10 + 0xf] = plVar46;
    param_1[uVar23 * 0x10 + 0xe] = plVar45;
    plVar41 = (long *)auStack_2f8[uVar23 * 0x10 + 0xb];
    param_1[uVar23 * 0x10 + 0x11] = plVar26;
    param_1[uVar23 * 0x10 + 0x10] = plVar9;
    param_1[uVar23 * 0x10 + 0x13] = plVar30;
    param_1[uVar23 * 0x10 + 0x12] = plVar28;
    uVar29 = *(undefined8 *)((long)auStack_1b8 + (uVar23 * 0x15 + -0x12) * 4);
    uVar22 = *(undefined8 *)((long)auStack_1b8 + (uVar23 * 0x15 + -0x14) * 4);
    uVar32 = *(undefined8 *)((long)auStack_1b8 + (uVar23 * 0x15 + -0xe) * 4);
    uVar31 = *(undefined8 *)((long)auStack_1b8 + (uVar23 * 0x15 + -0x10) * 4);
    param_1[uVar23 * 0x10 + 0x15] = plVar38;
    param_1[uVar23 * 0x10 + 0x14] = plVar36;
    param_1[uVar23 * 0x10 + 0x16] = plVar41;
    uVar33 = *(undefined4 *)((long)auStack_1b8 + uVar23 * 0x54);
    uVar39 = *(undefined8 *)((long)auStack_1b8 + (uVar23 * 0x15 + -10) * 4);
    uVar37 = *(undefined8 *)((long)auStack_1b8 + (uVar23 * 0x15 + -0xc) * 4);
    uVar44 = *(undefined8 *)((long)auStack_1b8 + (uVar23 * 0x15 + -6) * 4);
    uVar42 = *(undefined8 *)((long)auStack_1b8 + (uVar23 * 0x15 + -8) * 4);
    *(undefined8 *)((long)param_1 + lVar6 + 0x150) = uVar29;
    *(undefined8 *)((long)param_1 + lVar6 + 0x148) = uVar22;
    *(undefined8 *)((long)param_1 + lVar6 + 0x160) = uVar32;
    *(undefined8 *)((long)param_1 + lVar6 + 0x158) = uVar31;
    uVar29 = *(undefined8 *)((long)auStack_1b8 + (uVar23 * 0x15 + -2) * 4);
    uVar22 = *(undefined8 *)((long)auStack_1b8 + (uVar23 * 0x15 + -4) * 4);
    *(undefined4 *)((long)param_1 + lVar6 + 0x198) = uVar33;
    uVar24 = (ulong)(local_360 + 2) | uVar23 << 2;
    *(undefined8 *)((long)param_1 + lVar6 + 0x180) = uVar44;
    *(undefined8 *)((long)param_1 + lVar6 + 0x178) = uVar42;
    *(undefined8 *)((long)param_1 + lVar6 + 400) = uVar29;
    *(undefined8 *)((long)param_1 + lVar6 + 0x188) = uVar22;
    uVar33 = *(undefined4 *)(uVar24 + 0x1f0);
    *(undefined8 *)((long)param_1 + lVar6 + 0x170) = uVar39;
    *(undefined8 *)((long)param_1 + lVar6 + 0x168) = uVar37;
    uVar34 = *(undefined4 *)(uVar24 + 0x220);
    *(undefined4 *)((long)param_1 + uVar23 * 4 + 0x1f0) = uVar33;
    *(ulong *)((long)param_1 + uVar23 * 0x14 + 0x200) = CONCAT44(uVar33,uVar33);
    *(ulong *)((long)param_1 + uVar23 * 0x14 + 0x1f8) = CONCAT44(uVar33,uVar33);
    uVar40 = *(undefined4 *)(uVar24 + 0x22c);
    *(undefined4 *)((long)param_1 + uVar23 * 0x14 + 0x208) = uVar33;
    *(undefined4 *)((long)param_1 + uVar23 * 4 + 0x220) = uVar34;
    *(undefined4 *)((long)param_1 + uVar23 * 4 + 0x22c) = uVar40;
    if (local_360 + 2 != param_1) {
      uVar23 = uVar23 | uVar23 << 1;
                    /* try { // try from 0084f1a0 to 0084f1a3 has its CatchHandler @ 0084f528 */
      FUN_006e18bc(param_1 + uVar23 + 0x47,local_118[uVar23],local_118[uVar23 + 1]);
    }
    local_360[2] = (long *)(puVar2 + 0x10);
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
    if (local_b0 != (void *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
    if (local_118[3] != (void *)0x0) {
      local_f8 = local_118[3];
      free(local_118[3]);
    }
    if (local_118[0] != (void *)0x0) {
      local_118[1] = local_118[0];
      free(local_118[0]);
    }
    plVar9 = local_320;
    if ((local_320 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_320 + 1), lVar6 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_01910a4c(plVar9);
    }
    if (local_3b8 != (void *)0x0) {
      local_3b0 = local_3b8;
      free(local_3b8);
    }
    if (local_3d0 != (void *)0x0) {
      local_3c8 = local_3d0;
      free(local_3d0);
    }
LAB_0084f264:
    free(plVar4);
  }
  else {
                    /* try { // try from 0084e2ac to 0084e2bf has its CatchHandler @ 0084f840 */
    FUN_01730cb0(auStack_388,"pose_skel_pred_latency",0);
                    /* try { // try from 0084e2c8 to 0084e2d7 has its CatchHandler @ 0084f838 */
    FUN_00858838(&local_3a0,param_7,param_4,param_2 + 0xae0,*(undefined1 *)(param_2 + 0xa58));
    plVar4 = (long *)*param_5;
    lVar6 = param_5[1] - (long)plVar4;
    local_360[2] = (long *)(lVar6 >> 6);
    if ((lVar6 == -0x40) || ((local_360[3] = plVar4, plVar4 == (long *)0x0 && (lVar6 != 0))))
    goto LAB_0084f4ec;
    lVar6 = *param_6;
    lVar11 = param_6[1] - lVar6;
    local_5a0 = (long *)((lVar11 >> 2) * -0x71c71c71c71c71c7);
    if ((lVar11 == -0x24) ||
       ((((local_598 = lVar6, lVar6 == 0 && (lVar11 != 0)) ||
         (lVar6 = (long)local_398 - (long)local_3a0, lVar6 == -0x28)) ||
        ((local_3a0 == (long *)0x0 && (lVar6 != 0)))))) goto LAB_0084f4ec;
                    /* try { // try from 0084e364 to 0084e377 has its CatchHandler @ 0084f814 */
    FUN_0088ad70(&local_590,*(undefined8 *)(param_2 + 0xad0),param_3,local_360 + 2,&local_5a0,
                 (lVar6 >> 3) * -0x3333333333333333);
                    /* try { // try from 0084e37c to 0084e393 has its CatchHandler @ 0084f888 */
    local_360[0] = (long *)FUN_00889a30(*(undefined8 *)(param_2 + 0xad0),2);
    local_360[1] = (long *)FUN_00889a30(*(undefined8 *)(param_2 + 0xad0),2);
    local_5c0 = *(undefined8 *)(param_2 + 0xab0);
    local_5b8 = *(long **)(param_2 + 0xab8);
    if (local_5b8 != (long *)0x0) {
      FUN_0192a820(1,local_5b8 + 1);
    }
                    /* try { // try from 0084e3b8 to 0084e3cf has its CatchHandler @ 0084f810 */
    FUN_0084b548(local_360 + 2,&local_590,local_360,param_2 + 0xa38,&local_5c0);
    FUN_0084f904(param_1,local_360 + 2);
    local_360[2] = (long *)(PTR_DAT_019996b0 + 0x10);
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
    if (local_b0 != (void *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
    if (local_118[3] != (void *)0x0) {
      local_f8 = local_118[3];
      free(local_118[3]);
    }
    if (local_118[0] != (void *)0x0) {
      local_118[1] = local_118[0];
      free(local_118[0]);
    }
    plVar4 = local_320;
    if ((local_320 == (long *)0x0) ||
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_320 + 1), lVar6 != 0)) {
      if (local_5b8 != (long *)0x0) goto LAB_0084e46c;
LAB_0084e47c:
      cVar5 = *(char *)((long)param_1 + 0x2d4);
      if (cVar5 == '\0') goto LAB_0084eb38;
LAB_0084e488:
      if (*(float *)(param_1 + 0x5b) < *(float *)(param_1 + 0x28)) {
        fVar27 = *(float *)(param_1 + 0x3e);
        goto LAB_0084eb48;
      }
LAB_0084ecd8:
      if (*(float *)(param_1 + 0x5b) < *(float *)((long)param_1 + 0x144)) {
        fVar27 = *(float *)((long)param_1 + 500);
        goto LAB_0084ed00;
      }
    }
    else {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
      if (local_5b8 == (long *)0x0) goto LAB_0084e47c;
LAB_0084e46c:
      plVar4 = local_5b8;
      lVar6 = FUN_0192a880(0xffffffffffffffff,local_5b8 + 1);
      if (lVar6 != 0) goto LAB_0084e47c;
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
      cVar5 = *(char *)((long)param_1 + 0x2d4);
      if (cVar5 != '\0') goto LAB_0084e488;
LAB_0084eb38:
      fVar27 = *(float *)(param_1 + 0x3e);
      if (0.5 < fVar27) {
LAB_0084eb48:
        if ((((0.5 <= fVar27) && (0.5 <= *(float *)(param_1 + 0x3f))) &&
            (0.5 <= *(float *)((long)param_1 + 0x1fc))) &&
           (((0.5 <= *(float *)(param_1 + 0x40) && (0.5 <= *(float *)((long)param_1 + 0x204))) &&
            (0.5 <= *(float *)(param_1 + 0x41))))) {
          puVar7 = *(undefined4 **)(param_2 + 0xd70);
          if (puVar7 == *(undefined4 **)(param_2 + 0xd78)) {
                    /* try { // try from 0084ec98 to 0084ed7f has its CatchHandler @ 0084f520 */
            FUN_00705744(param_2 + 0xd68,&local_490);
            puVar8 = *(undefined4 **)(param_2 + 0xd70);
          }
          else {
            puVar8 = puVar7 + 1;
            *puVar7 = local_490;
            *(undefined4 **)(param_2 + 0xd70) = puVar8;
          }
          *(float *)(param_2 + 0xd5c) =
               ((float)(ulong)((long)puVar8 - *(long *)(param_2 + 0xd68) >> 2) /
               (float)*(ulong *)(param_2 + 0xa50)) * 100.0;
          cVar5 = *(char *)((long)param_1 + 0x2d4);
        }
        if (cVar5 != '\0') goto LAB_0084ecd8;
      }
      fVar27 = *(float *)((long)param_1 + 500);
      if (0.5 < fVar27) {
LAB_0084ed00:
        if (((0.5 <= fVar27) && (0.5 <= *(float *)((long)param_1 + 0x20c))) &&
           ((0.5 <= *(float *)(param_1 + 0x42) &&
            (((0.5 <= *(float *)((long)param_1 + 0x214) && (0.5 <= *(float *)(param_1 + 0x43))) &&
             (0.5 <= *(float *)((long)param_1 + 0x21c))))))) {
          puVar7 = *(undefined4 **)(param_2 + 0xd70);
          if (puVar7 == *(undefined4 **)(param_2 + 0xd78)) {
            FUN_00705744(param_2 + 0xd68,local_48c);
            puVar8 = *(undefined4 **)(param_2 + 0xd70);
          }
          else {
            puVar8 = puVar7 + 1;
            *puVar7 = local_48c[0];
            *(undefined4 **)(param_2 + 0xd70) = puVar8;
          }
          *(float *)(param_2 + 0xd5c) =
               ((float)(ulong)((long)puVar8 - *(long *)(param_2 + 0xd68) >> 2) /
               (float)*(ulong *)(param_2 + 0xa50)) * 100.0;
        }
      }
    }
LAB_0084edb0:
    if (local_3b8 != (void *)0x0) {
      local_3b0 = local_3b8;
      free(local_3b8);
    }
    if (local_3d0 != (void *)0x0) {
      local_3c8 = local_3d0;
      free(local_3d0);
    }
    if (local_3a0 != (long *)0x0) {
      local_398 = local_3a0;
      plVar4 = local_3a0;
      goto LAB_0084f264;
    }
  }
  FUN_01730d9c(auStack_388);
  puVar2 = PTR_PTR_01999c98;
  pfVar10 = (float *)param_1[0x47];
  pfVar13 = (float *)param_1[0x48];
  fVar27 = 0.0;
  if (pfVar10 != pfVar13) {
    iVar17 = 0;
    pfVar16 = pfVar10;
    do {
      pfVar20 = pfVar16 + 1;
      iVar17 = (int)(*pfVar16 + (float)iVar17);
      pfVar16 = pfVar20;
    } while (pfVar13 != pfVar20);
    fVar27 = (float)iVar17;
  }
  pfVar16 = (float *)param_1[0x4a];
  pfVar20 = (float *)param_1[0x4b];
  fVar35 = 0.0;
  if (pfVar16 != pfVar20) {
    iVar17 = 0;
    pfVar14 = pfVar16;
    do {
      pfVar15 = pfVar14 + 1;
      iVar17 = (int)(*pfVar14 + (float)iVar17);
      pfVar14 = pfVar15;
    } while (pfVar20 != pfVar15);
    fVar35 = (float)iVar17;
  }
  if (((((long)pfVar13 - (long)pfVar10 >> 2) + ((long)pfVar20 - (long)pfVar16 >> 2) == 0x2a) &&
      (0.0 <= fVar35 + fVar27 + 0.0)) && (2 < (*(uint *)(PTR_PTR_01999c98 + 0x10) & 0xf))) {
    if (((DAT_019b9d08 & 1) == 0) && (iVar17 = FUN_0192134c(&DAT_019b9d08), iVar17 != 0)) {
      DAT_019b9d18 = _UNK_0040f8a8;
      DAT_019b9d10 = _DAT_0040f8a0;
      FUN_01921464(&DAT_019b9d08);
    }
    lVar11 = FUN_018f5418();
    lVar6 = DAT_019b9d10;
    if ((DAT_019b9d10 <= lVar11) &&
       (lVar11 = FUN_0192a4f0(DAT_019b9d10,DAT_019b9d18 + lVar11), lVar11 == lVar6)) {
                    /* try { // try from 0084f374 to 0084f387 has its CatchHandler @ 0084f524 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8),
                         "[DPE] has valid predicted visibility signals",0x2c);
    }
  }
  if (*(char *)(param_2 + 0xd58) == '\0') {
    lVar6 = *(long *)(param_2 + 0xd70) - *(long *)(param_2 + 0xd68);
    if (*(ulong *)(param_2 + 0xa50) <= (ulong)(lVar6 >> 2)) {
      if ((lVar6 == -4) || ((*(long *)(param_2 + 0xd68) == 0 && (lVar6 != 0)))) {
LAB_0084f4ec:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
                    /* try { // try from 0084f3c4 to 0084f3c7 has its CatchHandler @ 0084f674 */
      fVar27 = (float)FUN_0175ae94();
                    /* try { // try from 0084f3d0 to 0084f3d7 has its CatchHandler @ 0084f670 */
      FUN_00e65fc0(&local_590,(double)fVar27,*(undefined8 *)(param_2 + 0xab0));
      plVar4 = local_588;
      if (local_588 != (long *)0x0) {
        FUN_0192a820(1,local_588 + 1);
      }
      uVar22 = *(undefined8 *)(param_2 + 0xad0);
      local_360[2] = local_590;
      local_360[3] = plVar4;
      if (plVar4 != (long *)0x0) {
        FUN_0192a820(1,plVar4 + 1);
      }
                    /* try { // try from 0084f408 to 0084f413 has its CatchHandler @ 0084f5dc */
      FUN_008893f8(uVar22,local_360 + 2);
      plVar9 = local_360[3];
      if ((local_360[3] != (long *)0x0) &&
         (lVar6 = FUN_0192a880(0xffffffffffffffff,local_360[3] + 1), lVar6 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      *(undefined1 *)(param_2 + 0xd58) = 1;
      if ((plVar4 != (long *)0x0) &&
         (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      if ((local_588 != (long *)0x0) &&
         (lVar6 = FUN_0192a880(0xffffffffffffffff,local_588 + 1), lVar6 == 0)) {
        (**(code **)(*local_588 + 0x10))(local_588);
        FUN_01910a4c(local_588);
      }
      if (*(char *)(param_2 + 0xd58) != '\0') goto LAB_0084f390;
    }
    iVar17 = (int)*(float *)(param_2 + 0xd5c);
  }
  else {
LAB_0084f390:
    iVar17 = 100;
  }
  *(int *)(param_1 + 0x45) = iVar17;
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0084f904  FUN_0084f904  size=964

long FUN_0084f904(long param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  uVar7 = *(undefined8 *)(param_2 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined8 *)(param_1 + 0x10) = uVar7;
  *(undefined8 *)(param_1 + 8) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0x28);
  uVar5 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  plVar4 = *(long **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  *(undefined8 *)(param_1 + 0x30) = uVar5;
  if ((plVar4 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x48);
  uVar3 = *(undefined8 *)(param_1 + 0x40);
  uVar7 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = uVar7;
  *(undefined8 *)(param_2 + 0x48) = uVar5;
  *(undefined8 *)(param_2 + 0x40) = uVar3;
  uVar6 = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x50) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x54) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x58) = uVar6;
  uVar3 = *(undefined8 *)(param_2 + 0x60);
  uVar7 = *(undefined8 *)(param_1 + 0x68);
  uVar5 = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x60) = uVar3;
  *(undefined8 *)(param_2 + 0x68) = uVar7;
  *(undefined8 *)(param_2 + 0x60) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0x70);
  uVar7 = *(undefined8 *)(param_1 + 0x78);
  uVar5 = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x70) = uVar3;
  *(undefined8 *)(param_2 + 0x78) = uVar7;
  *(undefined8 *)(param_2 + 0x70) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0x80);
  uVar7 = *(undefined8 *)(param_1 + 0x88);
  uVar5 = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x80) = uVar3;
  *(undefined8 *)(param_2 + 0x88) = uVar7;
  *(undefined8 *)(param_2 + 0x80) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0x90);
  uVar7 = *(undefined8 *)(param_1 + 0x98);
  uVar5 = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0x90) = uVar3;
  *(undefined8 *)(param_2 + 0x98) = uVar7;
  *(undefined8 *)(param_2 + 0x90) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0xa0);
  uVar7 = *(undefined8 *)(param_1 + 0xa8);
  uVar5 = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined8 *)(param_1 + 0xa0) = uVar3;
  *(undefined8 *)(param_2 + 0xa8) = uVar7;
  *(undefined8 *)(param_2 + 0xa0) = uVar5;
  uVar6 = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0xb0) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_2 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0xb4) = uVar6;
  uVar3 = *(undefined8 *)(param_2 + 0xc0);
  uVar7 = *(undefined8 *)(param_1 + 200);
  uVar5 = *(undefined8 *)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 200);
  *(undefined8 *)(param_1 + 0xc0) = uVar3;
  *(undefined8 *)(param_2 + 200) = uVar7;
  *(undefined8 *)(param_2 + 0xc0) = uVar5;
  uVar6 = *(undefined4 *)(param_2 + 0xd0);
  *(undefined4 *)(param_2 + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xd0) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0xd4);
  *(undefined4 *)(param_2 + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0xd4) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0xd8);
  *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(param_1 + 0xd8) = uVar6;
  uVar3 = *(undefined8 *)(param_2 + 0xe0);
  uVar7 = *(undefined8 *)(param_1 + 0xe8);
  uVar5 = *(undefined8 *)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
  *(undefined8 *)(param_1 + 0xe0) = uVar3;
  *(undefined8 *)(param_2 + 0xe8) = uVar7;
  *(undefined8 *)(param_2 + 0xe0) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0xf0);
  uVar7 = *(undefined8 *)(param_1 + 0xf8);
  uVar5 = *(undefined8 *)(param_1 + 0xf0);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_2 + 0xf8);
  *(undefined8 *)(param_1 + 0xf0) = uVar3;
  *(undefined8 *)(param_2 + 0xf8) = uVar7;
  *(undefined8 *)(param_2 + 0xf0) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0x100);
  uVar7 = *(undefined8 *)(param_1 + 0x108);
  uVar5 = *(undefined8 *)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_2 + 0x108);
  *(undefined8 *)(param_1 + 0x100) = uVar3;
  *(undefined8 *)(param_2 + 0x108) = uVar7;
  *(undefined8 *)(param_2 + 0x100) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0x110);
  uVar7 = *(undefined8 *)(param_1 + 0x118);
  uVar5 = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_2 + 0x118);
  *(undefined8 *)(param_1 + 0x110) = uVar3;
  *(undefined8 *)(param_2 + 0x118) = uVar7;
  *(undefined8 *)(param_2 + 0x110) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0x120);
  uVar7 = *(undefined8 *)(param_1 + 0x128);
  uVar5 = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_2 + 0x128);
  *(undefined8 *)(param_1 + 0x120) = uVar3;
  *(undefined8 *)(param_2 + 0x128) = uVar7;
  *(undefined8 *)(param_2 + 0x120) = uVar5;
  uVar6 = *(undefined4 *)(param_2 + 0x130);
  *(undefined4 *)(param_2 + 0x130) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(param_1 + 0x130) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0x134);
  *(undefined4 *)(param_2 + 0x134) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(param_1 + 0x134) = uVar6;
  uVar7 = *(undefined8 *)(param_2 + 0x160);
  uVar5 = *(undefined8 *)(param_2 + 0x178);
  uVar3 = *(undefined8 *)(param_2 + 0x170);
  uVar11 = *(undefined8 *)(param_2 + 0x148);
  uVar10 = *(undefined8 *)(param_2 + 0x140);
  uVar9 = *(undefined8 *)(param_2 + 0x158);
  uVar8 = *(undefined8 *)(param_2 + 0x150);
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_2 + 0x168);
  *(undefined8 *)(param_1 + 0x160) = uVar7;
  *(undefined8 *)(param_1 + 0x178) = uVar5;
  *(undefined8 *)(param_1 + 0x170) = uVar3;
  *(undefined8 *)(param_1 + 0x148) = uVar11;
  *(undefined8 *)(param_1 + 0x140) = uVar10;
  *(undefined8 *)(param_1 + 0x158) = uVar9;
  *(undefined8 *)(param_1 + 0x150) = uVar8;
  uVar3 = *(undefined8 *)(param_2 + 0x1a0);
  uVar7 = *(undefined8 *)(param_2 + 0x1b8);
  uVar5 = *(undefined8 *)(param_2 + 0x1b0);
  uVar9 = *(undefined8 *)(param_2 + 0x188);
  uVar8 = *(undefined8 *)(param_2 + 0x180);
  uVar11 = *(undefined8 *)(param_2 + 0x198);
  uVar10 = *(undefined8 *)(param_2 + 400);
  *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_2 + 0x1a8);
  *(undefined8 *)(param_1 + 0x1a0) = uVar3;
  *(undefined8 *)(param_1 + 0x1b8) = uVar7;
  *(undefined8 *)(param_1 + 0x1b0) = uVar5;
  *(undefined8 *)(param_1 + 0x188) = uVar9;
  *(undefined8 *)(param_1 + 0x180) = uVar8;
  *(undefined8 *)(param_1 + 0x198) = uVar11;
  *(undefined8 *)(param_1 + 400) = uVar10;
  uVar3 = *(undefined8 *)(param_2 + 0x1e0);
  uVar7 = *(undefined8 *)(param_2 + 0x1f8);
  uVar5 = *(undefined8 *)(param_2 + 0x1f0);
  uVar9 = *(undefined8 *)(param_2 + 0x1c8);
  uVar8 = *(undefined8 *)(param_2 + 0x1c0);
  uVar11 = *(undefined8 *)(param_2 + 0x1d8);
  uVar10 = *(undefined8 *)(param_2 + 0x1d0);
  *(undefined8 *)(param_1 + 0x1e8) = *(undefined8 *)(param_2 + 0x1e8);
  *(undefined8 *)(param_1 + 0x1e0) = uVar3;
  *(undefined8 *)(param_1 + 0x1f8) = uVar7;
  *(undefined8 *)(param_1 + 0x1f0) = uVar5;
  *(undefined8 *)(param_1 + 0x1c8) = uVar9;
  *(undefined8 *)(param_1 + 0x1c0) = uVar8;
  *(undefined8 *)(param_1 + 0x1d8) = uVar11;
  *(undefined8 *)(param_1 + 0x1d0) = uVar10;
  uVar10 = *(undefined8 *)(param_2 + 0x218);
  uVar9 = *(undefined8 *)(param_2 + 0x210);
  uVar5 = *(undefined8 *)(param_2 + 0x228);
  uVar3 = *(undefined8 *)(param_2 + 0x220);
  uVar8 = *(undefined8 *)(param_2 + 0x208);
  uVar7 = *(undefined8 *)(param_2 + 0x200);
  *(undefined8 *)(param_1 + 0x22e) = *(undefined8 *)(param_2 + 0x22e);
  pvVar2 = *(void **)(param_1 + 0x238);
  *(undefined8 *)(param_1 + 0x218) = uVar10;
  *(undefined8 *)(param_1 + 0x210) = uVar9;
  *(undefined8 *)(param_1 + 0x228) = uVar5;
  *(undefined8 *)(param_1 + 0x220) = uVar3;
  *(undefined8 *)(param_1 + 0x208) = uVar8;
  *(undefined8 *)(param_1 + 0x200) = uVar7;
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x240) = pvVar2;
    free(pvVar2);
    *(undefined8 *)(param_1 + 0x238) = 0;
    *(undefined8 *)(param_1 + 0x240) = 0;
    *(undefined8 *)(param_1 + 0x248) = 0;
  }
  *(undefined8 *)(param_1 + 0x238) = *(undefined8 *)(param_2 + 0x238);
  *(undefined8 *)(param_1 + 0x240) = *(undefined8 *)(param_2 + 0x240);
  *(undefined8 *)(param_1 + 0x248) = *(undefined8 *)(param_2 + 0x248);
  *(undefined8 *)(param_2 + 0x238) = 0;
  *(undefined8 *)(param_2 + 0x240) = 0;
  *(undefined8 *)(param_2 + 0x248) = 0;
  pvVar2 = *(void **)(param_1 + 0x250);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 600) = pvVar2;
    free(pvVar2);
    *(undefined8 *)(param_1 + 0x250) = 0;
    *(undefined8 *)(param_1 + 600) = 0;
    *(undefined8 *)(param_1 + 0x260) = 0;
  }
  *(undefined8 *)(param_1 + 0x250) = *(undefined8 *)(param_2 + 0x250);
  *(undefined8 *)(param_1 + 600) = *(undefined8 *)(param_2 + 600);
  *(undefined8 *)(param_1 + 0x260) = *(undefined8 *)(param_2 + 0x260);
  *(undefined8 *)(param_2 + 0x250) = 0;
  *(undefined8 *)(param_2 + 600) = 0;
  *(undefined8 *)(param_2 + 0x260) = 0;
  pvVar2 = *(void **)(param_1 + 0x270);
  *(undefined8 *)(param_1 + 0x268) = *(undefined8 *)(param_2 + 0x268);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x278) = pvVar2;
    free(pvVar2);
    *(undefined8 *)(param_1 + 0x270) = 0;
    *(undefined8 *)(param_1 + 0x278) = 0;
    *(undefined8 *)(param_1 + 0x280) = 0;
  }
  *(undefined8 *)(param_1 + 0x270) = *(undefined8 *)(param_2 + 0x270);
  *(undefined8 *)(param_1 + 0x278) = *(undefined8 *)(param_2 + 0x278);
  *(undefined8 *)(param_1 + 0x280) = *(undefined8 *)(param_2 + 0x280);
  *(undefined8 *)(param_2 + 0x270) = 0;
  *(undefined8 *)(param_2 + 0x278) = 0;
  *(undefined8 *)(param_2 + 0x280) = 0;
  pvVar2 = *(void **)(param_1 + 0x288);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x290) = pvVar2;
    free(pvVar2);
    *(undefined8 *)(param_1 + 0x288) = 0;
    *(undefined8 *)(param_1 + 0x290) = 0;
    *(undefined8 *)(param_1 + 0x298) = 0;
  }
  *(undefined8 *)(param_1 + 0x288) = *(undefined8 *)(param_2 + 0x288);
  *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(param_2 + 0x290);
  *(undefined8 *)(param_1 + 0x298) = *(undefined8 *)(param_2 + 0x298);
  *(undefined8 *)(param_2 + 0x288) = 0;
  *(undefined8 *)(param_2 + 0x290) = 0;
  *(undefined8 *)(param_2 + 0x298) = 0;
  pvVar2 = *(void **)(param_1 + 0x2a0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x2a8) = pvVar2;
    free(pvVar2);
    *(undefined8 *)(param_1 + 0x2a0) = 0;
    *(undefined8 *)(param_1 + 0x2a8) = 0;
    *(undefined8 *)(param_1 + 0x2b0) = 0;
  }
  *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(param_2 + 0x2a0);
  *(undefined8 *)(param_1 + 0x2a8) = *(undefined8 *)(param_2 + 0x2a8);
  *(undefined8 *)(param_1 + 0x2b0) = *(undefined8 *)(param_2 + 0x2b0);
  *(undefined8 *)(param_2 + 0x2a0) = 0;
  *(undefined8 *)(param_2 + 0x2a8) = 0;
  *(undefined8 *)(param_2 + 0x2b0) = 0;
  pvVar2 = *(void **)(param_1 + 0x2b8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x2c0) = pvVar2;
    free(pvVar2);
    *(undefined8 *)(param_1 + 0x2b8) = 0;
    *(undefined8 *)(param_1 + 0x2c0) = 0;
    *(undefined8 *)(param_1 + 0x2c8) = 0;
  }
  *(undefined8 *)(param_1 + 0x2b8) = *(undefined8 *)(param_2 + 0x2b8);
  *(undefined8 *)(param_1 + 0x2c0) = *(undefined8 *)(param_2 + 0x2c0);
  *(undefined8 *)(param_1 + 0x2c8) = *(undefined8 *)(param_2 + 0x2c8);
  *(undefined8 *)(param_2 + 0x2b8) = 0;
  *(undefined8 *)(param_2 + 0x2c0) = 0;
  *(undefined8 *)(param_2 + 0x2c8) = 0;
  uVar3 = *(undefined8 *)(param_2 + 0x2d0);
  *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(param_2 + 0x2d8);
  *(undefined8 *)(param_1 + 0x2d0) = uVar3;
  return param_1;
}


// ==== 0084fcc8  FUN_0084fcc8  size=1052

void FUN_0084fcc8(undefined8 *param_1,long param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  uint uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  void *local_3e0;
  void *pvStack_3d8;
  undefined8 local_3d0;
  void *pvStack_3c8;
  void *local_3c0;
  undefined8 uStack_3b8;
  char local_3b0;
  undefined *local_3a0;
  undefined *puStack_398;
  undefined8 local_390;
  void *pvStack_388;
  void *local_380;
  undefined8 local_378;
  undefined1 auStack_368 [24];
  undefined *local_350;
  undefined *puStack_348;
  undefined8 local_340;
  void *local_338;
  void *pvStack_330;
  undefined8 local_328;
  long *local_320;
  void *local_118;
  void *local_110;
  void *local_100;
  void *local_f8;
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  plVar6 = (long *)FUN_0068b3fc(0x300);
  plVar6[2] = 0;
  puVar4 = PTR_DAT_019996c8;
  plVar6[1] = 0;
  plVar1 = plVar6 + 4;
  *plVar6 = (long)(puVar4 + 0x10);
                    /* try { // try from 0084fd30 to 0084fd37 has its CatchHandler @ 008501e8 */
  FUN_0084c390(plVar1);
  if (*(char *)(param_2 + 0xa5e) == '\0') {
    pvStack_3c8 = (void *)0x0;
    local_3d0 = 0;
    uStack_3b8 = 0;
    local_3c0 = (void *)0x0;
    pvStack_3d8 = (void *)0x0;
    local_3e0 = (void *)0x0;
                    /* try { // try from 0084ff64 to 0084ff7f has its CatchHandler @ 008500e4 */
    FUN_00850204(&local_350,param_2,param_3,param_4,param_5,*(undefined8 *)(param_2 + 0xac0),
                 &local_3e0);
    FUN_0084f904(plVar1,&local_350);
    local_350 = PTR_DAT_019996b0 + 0x10;
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
    if (local_b0 != (void *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
    if (local_100 != (void *)0x0) {
      local_f8 = local_100;
      free(local_100);
    }
    if (local_118 != (void *)0x0) {
      local_110 = local_118;
      free(local_118);
    }
    if ((local_320 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,local_320 + 1), lVar8 == 0)) {
      (**(code **)(*local_320 + 0x10))(local_320);
      FUN_01910a4c(local_320);
    }
    if (pvStack_3c8 != (void *)0x0) {
      local_3c0 = pvStack_3c8;
      free(pvStack_3c8);
    }
    if (local_3e0 != (void *)0x0) {
      pvStack_3d8 = local_3e0;
      free(local_3e0);
    }
  }
  else {
    if (*param_4 == '\0') goto LAB_008500ac;
                    /* try { // try from 0084fd50 to 0084fd57 has its CatchHandler @ 0085014c */
    FUN_00e9d238(auStack_368,param_2 + 0x9f0,param_4 + 0x10);
    pvStack_388 = (void *)0x0;
    local_390 = 0;
    local_378 = 0;
    local_380 = (void *)0x0;
    puStack_398 = (undefined *)0x0;
    local_3a0 = (undefined *)0x0;
                    /* try { // try from 0084fd70 to 0084fd7b has its CatchHandler @ 00850144 */
    (**(code **)(**(long **)(param_2 + 0xac8) + 0x10))
              (&local_3e0,*(long **)(param_2 + 0xac8),param_3);
    if (local_3b0 != '\0') {
      plVar9 = *(long **)(param_2 + 0xac8);
                    /* try { // try from 0084fd8c to 0084fdcb has its CatchHandler @ 00850164 */
      uVar7 = FUN_00889a24(*(undefined8 *)(param_2 + 0xad0));
      uVar5 = FUN_0088bc44(*(undefined8 *)(param_2 + 0xad0));
      (**(code **)(*plVar9 + 0x28))
                (&local_350,plVar9,&local_3e0,auStack_368,param_2 + 0x9c0,uVar7,~uVar5 & 1,1);
      if (local_3a0 != (undefined *)0x0) {
        puStack_398 = local_3a0;
        free(local_3a0);
      }
      local_390 = local_340;
      puStack_398 = puStack_348;
      local_3a0 = local_350;
      puStack_348 = (undefined *)0x0;
      local_340 = 0;
      local_350 = (undefined *)0x0;
      if (pvStack_388 != (void *)0x0) {
        local_380 = pvStack_388;
        free(pvStack_388);
      }
      local_378 = local_328;
      local_380 = pvStack_330;
      pvStack_388 = local_338;
      local_338 = (void *)0x0;
      pvStack_330 = (void *)0x0;
      local_328 = 0;
      if (local_350 != (undefined *)0x0) {
        puStack_348 = local_350;
        free(local_350);
      }
    }
                    /* try { // try from 0084fe38 to 0084fe53 has its CatchHandler @ 00850140 */
    FUN_00850c38(&local_350,param_2,param_3,param_4,param_5,&local_3a0,
                 *(undefined8 *)(param_2 + 0xac0));
    FUN_0084f904(plVar1,&local_350);
    local_350 = PTR_DAT_019996b0 + 0x10;
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
    if (local_b0 != (void *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
    if (local_100 != (void *)0x0) {
      local_f8 = local_100;
      free(local_100);
    }
    if (local_118 != (void *)0x0) {
      local_110 = local_118;
      free(local_118);
    }
    if ((local_320 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,local_320 + 1), lVar8 == 0)) {
      (**(code **)(*local_320 + 0x10))(local_320);
      FUN_01910a4c(local_320);
    }
    if (local_3b0 != '\0') {
      if (pvStack_3c8 != (void *)0x0) {
        local_3c0 = pvStack_3c8;
        free(pvStack_3c8);
      }
      if (local_3e0 != (void *)0x0) {
        pvStack_3d8 = local_3e0;
        free(local_3e0);
      }
    }
    if (pvStack_388 != (void *)0x0) {
      local_380 = pvStack_388;
      free(pvStack_388);
    }
    if (local_3a0 != (undefined *)0x0) {
      puStack_398 = local_3a0;
      free(local_3a0);
    }
    FUN_006cd108(auStack_368);
  }
  *(undefined8 *)(param_2 + 0xd28) = param_5;
  lVar8 = plVar6[9];
  lVar2 = plVar6[10];
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  plVar9 = *(long **)(param_2 + 0xd38);
  *(long *)(param_2 + 0xd30) = lVar8;
  *(long *)(param_2 + 0xd38) = lVar2;
  if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar8 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  *(undefined1 *)(param_2 + 0xd40) = 1;
  *(int *)(param_2 + 0xd44) = (int)plVar6[0x49];
LAB_008500ac:
  *param_1 = plVar1;
  param_1[1] = plVar6;
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00850204  FUN_00850204  size=2296

/* WARNING: Removing unreachable block (ram,0x00850478) */
/* WARNING: Removing unreachable block (ram,0x00850488) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00850204(undefined8 param_1,long param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5,long param_6,undefined8 param_7)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  byte bVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  void *pvVar12;
  long *plVar13;
  bool bVar14;
  undefined1 uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long *plVar21;
  ulong uVar22;
  ulong *puVar23;
  long *plVar24;
  void **ppvVar25;
  long lVar26;
  undefined8 *local_210;
  undefined8 *puStack_208;
  undefined8 *local_200;
  undefined8 *local_1f8;
  undefined8 *puStack_1f0;
  undefined8 *local_1e8;
  char local_1e0;
  void *local_1d0 [6];
  long *local_1a0;
  long *local_198;
  long local_188;
  long lStack_180;
  undefined8 *local_170;
  void *pvStack_168;
  void *local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 *local_f0;
  undefined8 *puStack_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *puStack_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_6 != 0) {
    *(long *)(*(long *)(param_2 + 0xac8) + 0xf0) = param_6 + 0x1b0;
    *(undefined8 *)(param_6 + 0x1b8) = *(undefined8 *)(param_6 + 0x1b0);
    *(undefined8 *)(param_6 + 0x1e8) = *(undefined8 *)(param_6 + 0x1e0);
    *(undefined8 *)(param_6 + 0x1d0) = *(undefined8 *)(param_6 + 0x1c8);
    *(undefined8 *)(param_6 + 0x200) = *(undefined8 *)(param_6 + 0x1f8);
  }
  if (*param_4 == '\0') {
    FUN_00858784(param_2 + 0xae0);
    if (*(long *)(param_2 + 0xd00) != 0) {
      FUN_00de79b8();
    }
    FUN_00858784(param_2 + 0xbf0);
    if (*(long *)(param_2 + 0xd08) != 0) {
      FUN_00de79b8();
    }
    FUN_0084c390(param_1);
    goto LAB_008509c0;
  }
  FUN_00e9d238(&local_188,param_2 + 0x9f0,param_4 + 0x10);
                    /* try { // try from 00850290 to 0085029b has its CatchHandler @ 00850b30 */
  FUN_00850d14(&local_1a0,param_2);
  lVar20 = 0xae0;
  do {
                    /* try { // try from 008502ac to 008502af has its CatchHandler @ 00850b68 */
    bVar7 = FUN_008587d4(param_2 + lVar20);
    bVar6 = lVar20 != 0xbf0;
    lVar20 = lVar20 + 0x110;
  } while ((bVar7 & bVar6) != 0);
  puStack_e8 = (undefined8 *)0x0;
  local_e0 = (undefined8 *)0x0;
  local_1d0[3] = (void *)0x0;
  local_1d0[2] = (void *)0x0;
  local_1d0[5] = (void *)0x0;
  local_1d0[4] = (void *)0x0;
  local_1d0[1] = (void *)0x0;
  local_1d0[0] = (void *)0x0;
  local_f0 = (undefined8 *)0x0;
  if (lStack_180 - local_188 == 0) {
    local_1f8 = (undefined8 *)0x0;
    puStack_208 = (undefined8 *)0x0;
    local_210 = (undefined8 *)0x0;
    puStack_1f0 = (undefined8 *)0x0;
  }
  else {
    lVar20 = lStack_180 - local_188 >> 4;
    if ((ulong)(lVar20 * -0xf0f0f0f0f0f0f0f) >> 0x3c != 0) {
                    /* try { // try from 00850af0 to 00850af7 has its CatchHandler @ 00850b44 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_f0);
    }
    lVar26 = lVar20 * 0xf0f0f0f0f0f0f10;
                    /* try { // try from 00850304 to 0085030b has its CatchHandler @ 00850b44 */
    local_210 = (undefined8 *)FUN_0068b3fc(lVar26);
    uVar9 = _UNK_00414558;
    uVar11 = _DAT_00414550;
    uVar22 = lVar26 - 0x10;
    puStack_208 = local_210 + lVar20 * 0x1e1e1e1e1e1e1e2;
    puVar16 = local_210;
    if (uVar22 < 0x70) {
LAB_00850370:
      do {
        puVar10 = puVar16 + 2;
        puVar16[1] = uVar9;
        *puVar16 = uVar11;
        puVar16 = puVar10;
      } while (puStack_208 != puVar10);
    }
    else {
      uVar19 = (uVar22 >> 4) + 1;
      uVar17 = uVar19 & 0x1ffffffffffffff8;
      puVar16 = local_210 + uVar17 * 2;
      puVar10 = local_210 + 8;
      uVar18 = uVar17;
      do {
        puVar10[-3] = uVar9;
        puVar10[-4] = uVar11;
        puVar10[-1] = uVar9;
        puVar10[-2] = uVar11;
        puVar10[-7] = uVar9;
        puVar10[-8] = uVar11;
        puVar10[-5] = uVar9;
        puVar10[-6] = uVar11;
        puVar10[5] = uVar9;
        puVar10[4] = uVar11;
        puVar10[7] = uVar9;
        puVar10[6] = uVar11;
        puVar10[1] = uVar9;
        *puVar10 = uVar11;
        puVar10[3] = uVar9;
        puVar10[2] = uVar11;
        uVar18 = uVar18 - 8;
        puVar10 = puVar10 + 0x10;
      } while (uVar18 != 0);
      uVar9 = _UNK_00414558;
      uVar11 = _DAT_00414550;
      if (uVar19 != uVar17) goto LAB_00850370;
    }
    local_d8 = (undefined8 *)0x0;
    puStack_d0 = (undefined8 *)0x0;
    local_c8 = (undefined8 *)0x0;
    local_f0 = local_210;
    local_e0 = puStack_208;
                    /* try { // try from 00850384 to 0085038b has its CatchHandler @ 00850b18 */
    local_1f8 = (undefined8 *)FUN_0068b3fc(lVar26);
    uVar9 = _UNK_00414558;
    uVar11 = _DAT_00414550;
    puStack_1f0 = local_1f8 + lVar20 * 0x1e1e1e1e1e1e1e2;
    puVar16 = local_1f8;
    if (0x6f < uVar22) {
      uVar22 = (uVar22 >> 4) + 1;
      uVar18 = uVar22 & 0x1ffffffffffffff8;
      puVar16 = local_1f8 + uVar18 * 2;
      puVar10 = local_1f8 + 8;
      uVar19 = uVar18;
      do {
        puVar10[-3] = uVar9;
        puVar10[-4] = uVar11;
        puVar10[-1] = uVar9;
        puVar10[-2] = uVar11;
        puVar10[-7] = uVar9;
        puVar10[-8] = uVar11;
        puVar10[-5] = uVar9;
        puVar10[-6] = uVar11;
        puVar10[5] = uVar9;
        puVar10[4] = uVar11;
        puVar10[7] = uVar9;
        puVar10[6] = uVar11;
        puVar10[1] = uVar9;
        *puVar10 = uVar11;
        puVar10[3] = uVar9;
        puVar10[2] = uVar11;
        uVar19 = uVar19 - 8;
        puVar10 = puVar10 + 0x10;
      } while (uVar19 != 0);
      uVar9 = _UNK_00414558;
      uVar11 = _DAT_00414550;
      if (uVar22 == uVar18) goto LAB_0085044c;
    }
    do {
      puVar10 = puVar16 + 2;
      puVar16[1] = uVar9;
      *puVar16 = uVar11;
      puVar16 = puVar10;
    } while (puStack_1f0 != puVar10);
  }
LAB_0085044c:
  local_c8 = (undefined8 *)0x0;
  puStack_d0 = (undefined8 *)0x0;
  local_d8 = (undefined8 *)0x0;
  local_e0 = (undefined8 *)0x0;
  puStack_e8 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  local_1e0 = '\x01';
  local_200 = puStack_208;
  local_1e8 = puStack_1f0;
  if ((bVar7 & 1) == 0) {
                    /* try { // try from 00850494 to 008504a7 has its CatchHandler @ 00850b14 */
    FUN_01730cb0(&local_170,"detection",0);
                    /* try { // try from 008504ac to 008504b3 has its CatchHandler @ 00850b04 */
    FUN_0085687c(*(undefined8 *)(param_2 + 0xac8),&local_1a0);
                    /* try { // try from 008504c0 to 008504cb has its CatchHandler @ 00850b00 */
    (**(code **)(**(long **)(param_2 + 0xac8) + 0x10))
              (&local_f0,*(long **)(param_2 + 0xac8),param_3);
    puVar5 = puStack_d0;
    puVar4 = local_d8;
    puVar3 = local_e0;
    puVar10 = puStack_e8;
    puVar16 = local_f0;
    if (local_1e0 == (char)local_c0) {
      if (local_1e0 != '\0') {
        if (local_210 != (undefined8 *)0x0) {
          puStack_208 = local_210;
          free(local_210);
        }
        local_200 = local_e0;
        puStack_208 = puStack_e8;
        local_210 = local_f0;
        puStack_e8 = (undefined8 *)0x0;
        local_e0 = (undefined8 *)0x0;
        local_f0 = (undefined8 *)0x0;
        if (local_1f8 != (undefined8 *)0x0) {
          puStack_1f0 = local_1f8;
          free(local_1f8);
        }
        local_1e8 = local_c8;
        puStack_1f0 = puStack_d0;
        local_1f8 = local_d8;
        local_d8 = (undefined8 *)0x0;
        puStack_d0 = (undefined8 *)0x0;
        local_c8 = (undefined8 *)0x0;
      }
    }
    else if (local_1e0 == '\0') {
      puStack_e8 = (undefined8 *)0x0;
      local_e0 = (undefined8 *)0x0;
      local_f0 = (undefined8 *)0x0;
      puStack_208 = puVar10;
      local_210 = puVar16;
      local_200 = puVar3;
      local_1e8 = local_c8;
      local_d8 = (undefined8 *)0x0;
      puStack_d0 = (undefined8 *)0x0;
      local_c8 = (undefined8 *)0x0;
      puStack_1f0 = puVar5;
      local_1f8 = puVar4;
      local_1e0 = '\x01';
    }
    else {
      if (local_1f8 != (undefined8 *)0x0) {
        puStack_1f0 = local_1f8;
        free(local_1f8);
      }
      if (local_210 != (undefined8 *)0x0) {
        puStack_208 = local_210;
        free(local_210);
      }
      local_1e0 = '\0';
    }
    if ((char)local_c0 != '\0') {
      if (local_d8 != (undefined8 *)0x0) {
        puStack_d0 = local_d8;
        free(local_d8);
      }
      if (local_f0 != (undefined8 *)0x0) {
        puStack_e8 = local_f0;
        free(local_f0);
      }
    }
    FUN_01730d9c(&local_170);
  }
  if (local_1e0 == '\0') {
                    /* try { // try from 00850630 to 0085063f has its CatchHandler @ 00850afc */
    (**(code **)(**(long **)(param_2 + 0xac8) + 0x30))
              (&local_f0,*(long **)(param_2 + 0xac8),param_7,bVar7 & 1);
  }
  else {
    plVar24 = *(long **)(param_2 + 0xac8);
                    /* try { // try from 008505e0 to 0085061f has its CatchHandler @ 00850b5c */
    uVar9 = FUN_00889a24(*(undefined8 *)(param_2 + 0xad0));
    uVar8 = FUN_0088bc44(*(undefined8 *)(param_2 + 0xad0));
    (**(code **)(*plVar24 + 0x28))
              (&local_f0,plVar24,&local_210,&local_188,param_2 + 0x9c0,uVar9,~uVar8 & 1,bVar7 & 1);
  }
  if (local_1d0[0] != (void *)0x0) {
    local_1d0[1] = local_1d0[0];
    free(local_1d0[0]);
  }
  local_1d0[2] = local_e0;
  local_1d0[1] = puStack_e8;
  local_1d0[0] = local_f0;
  puStack_e8 = (undefined8 *)0x0;
  local_e0 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  if (local_1d0[3] != (void *)0x0) {
    local_1d0[4] = local_1d0[3];
    free(local_1d0[3]);
  }
  local_1d0[5] = local_c8;
  local_1d0[4] = puStack_d0;
  local_1d0[3] = local_d8;
  local_d8 = (undefined8 *)0x0;
  puStack_d0 = (undefined8 *)0x0;
  local_c8 = (undefined8 *)0x0;
  if (local_f0 != (undefined8 *)0x0) {
    puStack_e8 = local_f0;
    free(local_f0);
  }
  if ((bVar7 & 1) == 0) {
                    /* try { // try from 008506ac to 008506cb has its CatchHandler @ 00850b2c */
    uVar22 = FUN_008587d4(param_2 + 0xae0);
    plVar24 = local_198;
    if (((((uVar22 & 1) == 0) && (local_1d0[0] == local_1d0[1])) && (local_1a0 != local_198)) &&
       (lVar20 = *(long *)(param_2 + 0xd88), plVar21 = local_1a0,
       lVar20 != *(long *)(param_2 + 0xd90))) {
      while( true ) {
        lVar26 = *plVar21;
        puVar23 = (ulong *)(lVar20 + lVar26 * 0x18 + 0x10);
        uVar22 = *puVar23 >> 1;
        if (uVar22 != 0) {
          do {
            plVar13 = *(long **)(lVar20 + lVar26 * 0x18 + 8);
            *(long *)(*plVar13 + 8) = plVar13[1];
            *(long *)plVar13[1] = *plVar13;
            *puVar23 = *puVar23 - 1;
            free(plVar13);
            uVar22 = uVar22 - 1;
          } while (uVar22 != 0);
        }
        if (plVar21 + 1 == plVar24) break;
        lVar20 = *(long *)(param_2 + 0xd88);
        plVar21 = plVar21 + 1;
      }
    }
    uVar22 = FUN_008587d4(param_2 + 0xbf0);
    plVar24 = local_198;
    if ((((uVar22 & 1) == 0) && (local_1d0[3] == local_1d0[4])) &&
       ((local_1a0 != local_198 &&
        (lVar20 = *(long *)(param_2 + 0xda0), plVar21 = local_1a0,
        lVar20 != *(long *)(param_2 + 0xda8))))) {
      while( true ) {
        lVar26 = *plVar21;
        puVar23 = (ulong *)(lVar20 + lVar26 * 0x18 + 0x10);
        uVar22 = *puVar23 >> 1;
        if (uVar22 != 0) {
          do {
            plVar13 = *(long **)(lVar20 + lVar26 * 0x18 + 8);
            *(long *)(*plVar13 + 8) = plVar13[1];
            *(long *)plVar13[1] = *plVar13;
            *puVar23 = *puVar23 - 1;
            free(plVar13);
            uVar22 = uVar22 - 1;
          } while (uVar22 != 0);
        }
        if (plVar21 + 1 == plVar24) break;
        lVar20 = *(long *)(param_2 + 0xda0);
        plVar21 = plVar21 + 1;
      }
    }
  }
  pvVar2 = _UNK_00415c78;
  puVar16 = _DAT_00415c70;
  lVar20 = 0;
  bVar6 = true;
  do {
    bVar14 = bVar6;
    local_e0 = (undefined8 *)0x0;
    local_d8 = (undefined8 *)((ulong)local_d8 & 0xffffffff00000000);
    puStack_e8 = (undefined8 *)pvVar2;
    local_f0 = puVar16;
    local_80 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    local_c8 = (undefined8 *)0x0;
    puStack_d0 = (undefined8 *)0x0;
                    /* try { // try from 00850754 to 0085076b has its CatchHandler @ 00850b78 */
                    /* try { // try from 00850774 to 0085077f has its CatchHandler @ 00850b60 */
    if (((*(char *)(param_2 + 0xa80) == '\0') || (*(long *)(param_2 + 0xd10) == 0)) ||
       ((uVar22 = FUN_008813a8(*(long *)(param_2 + 0xd10),lVar20), (uVar22 & 1) == 0 ||
        ((uVar22 = FUN_008587d4(param_2 + lVar20 * 0x110 + 0xae0), (uVar22 & 1) == 0 ||
         (puVar10 = (undefined8 *)FUN_00881318(*(undefined8 *)(param_2 + 0xd10),lVar20,1),
         puVar10 == (undefined8 *)0x0)))))) {
      lVar26 = param_2 + lVar20 * 0x110 + 0xae0;
                    /* try { // try from 008507d4 to 008507db has its CatchHandler @ 00850b78 */
      uVar22 = FUN_008587d4(lVar26);
      if ((uVar22 & 1) != 0) {
                    /* try { // try from 008507e0 to 008507eb has its CatchHandler @ 00850b64 */
        FUN_008586d4(&local_170,lVar26);
        local_d8 = (undefined8 *)CONCAT44(local_d8._4_4_,local_158);
        puVar10 = *(undefined8 **)(param_2 + 0xad0);
        uVar9 = *puVar10;
        plVar24 = (long *)puVar10[1];
        puStack_e8 = (undefined8 *)pvStack_168;
        local_f0 = local_170;
        local_e0 = (undefined8 *)local_160;
        local_c8 = (undefined8 *)uStack_148;
        puStack_d0 = (undefined8 *)local_150;
        uStack_b8 = uStack_138;
        local_c0 = uStack_140;
        uStack_a8 = uStack_128;
        local_b0 = local_130;
        uStack_98 = uStack_118;
        local_a0 = uStack_120;
        uStack_88 = uStack_108;
        local_90 = local_110;
        local_80 = local_100;
        goto joined_r0x0085082c;
      }
      uVar15 = 0;
    }
    else {
      puStack_e8 = (undefined8 *)puVar10[1];
      local_f0 = (undefined8 *)*puVar10;
      local_e0 = (undefined8 *)puVar10[2];
      local_d8 = (undefined8 *)CONCAT44(local_d8._4_4_,*(undefined4 *)(puVar10 + 3));
      local_c8 = (undefined8 *)puVar10[5];
      puStack_d0 = (undefined8 *)puVar10[4];
      uStack_b8 = puVar10[7];
      local_c0 = puVar10[6];
      uStack_a8 = puVar10[9];
      local_b0 = puVar10[8];
      uStack_98 = puVar10[0xb];
      local_a0 = puVar10[10];
      uStack_88 = puVar10[0xd];
      local_90 = puVar10[0xc];
      local_80 = puVar10[0xe];
      puVar10 = *(undefined8 **)(param_2 + 0xad0);
      uVar9 = *puVar10;
      plVar24 = (long *)puVar10[1];
joined_r0x0085082c:
      if (plVar24 != (long *)0x0) {
        FUN_0192a820(1,plVar24 + 1);
        puVar10 = *(undefined8 **)(param_2 + 0xad0);
      }
                    /* try { // try from 00850840 to 0085087b has its CatchHandler @ 00850b80 */
      uVar11 = FUN_00889a24(puVar10);
      uVar8 = FUN_0088bc44(*(undefined8 *)(param_2 + 0xad0));
      FUN_00e27ec8(&local_170,&local_f0,uVar9,lVar20,&local_188,param_2 + 0x9c0,uVar11,~uVar8 & 1,
                   *(undefined8 *)(param_2 + 0xaa8));
      ppvVar25 = local_1d0 + lVar20 * 3;
      pvVar12 = *ppvVar25;
      if (pvVar12 != (void *)0x0) {
        local_1d0[lVar20 * 3 + 1] = pvVar12;
        free(pvVar12);
        *ppvVar25 = (void *)0x0;
        local_1d0[lVar20 * 3 + 1] = (void *)0x0;
        local_1d0[lVar20 * 3 + 2] = (void *)0x0;
      }
      pvVar12 = pvStack_168;
      puVar10 = local_170;
      local_170 = (undefined8 *)0x0;
      pvStack_168 = (void *)0x0;
      local_1d0[lVar20 * 3 + 1] = pvVar12;
      *ppvVar25 = puVar10;
      local_1d0[lVar20 * 3 + 2] = local_160;
      local_160 = (void *)0x0;
      if ((plVar24 != (long *)0x0) &&
         (lVar26 = FUN_0192a880(0xffffffffffffffff,plVar24 + 1), lVar26 == 0)) {
        (**(code **)(*plVar24 + 0x10))(plVar24);
        FUN_01910a4c(plVar24);
      }
      uVar15 = 1;
    }
    if (param_6 != 0) {
      lVar20 = param_6 + lVar20 * 0x90;
      *(undefined1 *)(lVar20 + 0x90) = uVar15;
      *(undefined8 **)(lVar20 + 0xa8) = puStack_e8;
      *(undefined8 **)(lVar20 + 0xa0) = local_f0;
      *(undefined8 **)(lVar20 + 0xb0) = local_e0;
      *(undefined4 *)(lVar20 + 0xb8) = local_d8._0_4_;
      *(undefined8 **)(lVar20 + 200) = local_c8;
      *(undefined8 **)(lVar20 + 0xc0) = puStack_d0;
      *(undefined8 *)(lVar20 + 0xd8) = uStack_b8;
      *(undefined8 *)(lVar20 + 0xd0) = local_c0;
      *(undefined8 *)(lVar20 + 0xe8) = uStack_a8;
      *(undefined8 *)(lVar20 + 0xe0) = local_b0;
      *(undefined8 *)(lVar20 + 0xf8) = uStack_98;
      *(undefined8 *)(lVar20 + 0xf0) = local_a0;
      *(undefined8 *)(lVar20 + 0x108) = uStack_88;
      *(undefined8 *)(lVar20 + 0x100) = local_90;
      *(undefined8 *)(lVar20 + 0x110) = local_80;
    }
    lVar20 = 1;
    bVar6 = false;
  } while (bVar14);
                    /* try { // try from 00850944 to 0085095b has its CatchHandler @ 00850b28 */
  FUN_00850c38(param_1,param_2,param_3,param_4,param_5,local_1d0,param_6);
  if (local_1e0 != '\0') {
    if (local_1f8 != (undefined8 *)0x0) {
      puStack_1f0 = local_1f8;
      free(local_1f8);
    }
    if (local_210 != (undefined8 *)0x0) {
      puStack_208 = local_210;
      free(local_210);
    }
  }
  if ((undefined8 *)local_1d0[3] != (undefined8 *)0x0) {
    local_1d0[4] = local_1d0[3];
    free(local_1d0[3]);
  }
  if ((undefined8 *)local_1d0[0] != (undefined8 *)0x0) {
    local_1d0[1] = local_1d0[0];
    free(local_1d0[0]);
  }
  if (local_1a0 != (long *)0x0) {
    local_198 = local_1a0;
    free(local_1a0);
  }
  FUN_006cd108(&local_188);
LAB_008509c0:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00850c38  FUN_00850c38  size=200

void FUN_00850c38(undefined8 param_1,long param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined1 auStack_58 [24];
  
  if (*param_4 != '\0') {
    FUN_00e9d238(auStack_58,param_2 + 0x9f0,param_4 + 0x10);
                    /* try { // try from 00850c7c to 00850c9b has its CatchHandler @ 00850d00 */
    FUN_0085138c(param_1,param_2,param_3,auStack_58,param_5,param_6,param_7);
    FUN_006cd108(auStack_58);
    return;
  }
  FUN_00858784(param_2 + 0xae0);
  if (*(long *)(param_2 + 0xd00) != 0) {
    FUN_00de79b8();
  }
  FUN_00858784(param_2 + 0xbf0);
  if (*(long *)(param_2 + 0xd08) != 0) {
    FUN_00de79b8();
  }
  FUN_0084c390(param_1);
  return;
}


// ==== 00850d14  FUN_00850d14  size=1488

void FUN_00850d14(undefined8 *param_1,long param_2)

{
  ushort *puVar1;
  ulong *puVar2;
  undefined1 (*pauVar3) [16];
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  int iVar7;
  ulong uVar8;
  ulong *puVar9;
  double *pdVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong *puVar14;
  undefined1 (*pauVar15) [16];
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  ulong *puVar23;
  double dVar24;
  int iVar26;
  undefined1 auVar25 [16];
  int iVar27;
  int iVar29;
  undefined1 auVar28 [16];
  double *local_d0;
  double *local_c8;
  double *local_c0;
  ulong *local_b8;
  ulong *local_b0;
  ulong *local_a8;
  ulong *local_a0;
  ulong *local_98;
  ulong *local_90;
  ulong *local_88;
  ulong *local_80;
  ulong *local_78;
  ulong local_68;
  
  lVar20 = 0;
  local_88 = (ulong *)0x0;
  local_80 = (ulong *)0x0;
  local_78 = (ulong *)0x0;
  do {
                    /* try { // try from 00850d78 to 00850d7b has its CatchHandler @ 00851348 */
    uVar8 = FUN_008587d4(param_2 + lVar20 * 0x110 + 0xae0);
    if ((uVar8 & 1) == 0) {
      lVar12 = param_2 + lVar20 * 0x18;
      lVar11 = *(long *)(lVar12 + 0xd88);
      if (lVar11 != *(long *)(lVar12 + 0xd90)) {
        uVar21 = 0;
        local_a0 = (ulong *)0x0;
        local_98 = (ulong *)0x0;
        local_90 = (ulong *)0x0;
        local_b8 = (ulong *)0x0;
        local_b0 = (ulong *)0x0;
        local_a8 = (ulong *)0x0;
        local_d0 = (double *)0x0;
        do {
          lVar11 = lVar11 + (long)local_d0 * 0x18;
          lVar13 = *(long *)(lVar11 + 8);
          if (lVar13 == lVar11) {
            uVar22 = 0;
            if (*(char *)(param_2 + 0xaa0) != '\0') goto LAB_00850e1c;
LAB_00850e4c:
            if (*(ulong *)(param_2 + 0xa98) >> 1 < (ulong)uVar22) {
              if ((uVar21 & 0xffff) < uVar22) {
                local_98 = local_a0;
                uVar21 = uVar22;
                if (local_a0 == local_90) {
                    /* try { // try from 00850ea8 to 00850ec7 has its CatchHandler @ 00851344 */
                  FUN_0069c6e4(&local_a0,&local_d0);
                }
                else {
                  *local_a0 = (ulong)local_d0;
                  local_98 = local_a0 + 1;
                }
              }
              else if (uVar22 == (uVar21 & 0xffff)) {
                if (local_98 == local_90) {
                  FUN_0069c6e4(&local_a0,&local_d0);
                }
                else {
                  *local_98 = (ulong)local_d0;
                  local_98 = local_98 + 1;
                }
              }
            }
          }
          else {
            uVar22 = 0;
            do {
              puVar1 = (ushort *)(lVar13 + 0x10);
              lVar13 = *(long *)(lVar13 + 8);
              uVar22 = uVar22 + *puVar1;
            } while (lVar13 != lVar11);
            if (*(char *)(param_2 + 0xaa0) == '\0') goto LAB_00850e4c;
LAB_00850e1c:
            local_68 = (ulong)uVar22;
            if (local_b0 < local_a8) {
              *local_b0 = local_68;
              local_b0 = local_b0 + 1;
            }
            else {
                    /* try { // try from 00850e30 to 00850e3b has its CatchHandler @ 00851350 */
              FUN_0069c6e4(&local_b8,&local_68);
            }
          }
          puVar6 = local_b0;
          puVar23 = local_b8;
          local_d0 = (double *)((long)local_d0 + 1);
          lVar11 = *(long *)(lVar12 + 0xd88);
        } while (local_d0 <
                 (double *)((*(long *)(lVar12 + 0xd90) - lVar11 >> 3) * -0x5555555555555555));
        if ((*(char *)(param_2 + 0xaa0) == '\0') || (local_b8 == local_b0)) {
LAB_00850fa8:
                    /* try { // try from 00850fb0 to 00850fb7 has its CatchHandler @ 00851340 */
          FUN_008539e0(&local_88,local_80,local_a0,local_98);
        }
        else {
          uVar8 = (long)local_b0 + (-8 - (long)local_b8);
          if (uVar8 < 0x18) {
            iVar7 = 0;
            puVar9 = local_b8;
LAB_00850f54:
            do {
              puVar14 = puVar9 + 1;
              iVar7 = iVar7 + (int)*puVar9;
              puVar9 = puVar14;
            } while (local_b0 != puVar14);
          }
          else {
            uVar8 = (uVar8 >> 3) + 1;
            uVar18 = uVar8 & 0x3ffffffffffffffc;
            iVar7 = 0;
            iVar26 = 0;
            puVar14 = local_b8 + 2;
            puVar9 = local_b8 + uVar18;
            iVar27 = 0;
            iVar29 = 0;
            uVar16 = uVar18;
            do {
              puVar2 = puVar14 + -2;
              puVar4 = puVar14 + -1;
              puVar5 = puVar14 + 1;
              uVar19 = *puVar14;
              uVar16 = uVar16 - 4;
              puVar14 = puVar14 + 4;
              iVar7 = iVar7 + (int)*puVar2;
              iVar26 = iVar26 + (int)*puVar4;
              iVar27 = iVar27 + (int)uVar19;
              iVar29 = iVar29 + (int)*puVar5;
            } while (uVar16 != 0);
            iVar7 = iVar27 + iVar7 + iVar29 + iVar26;
            if (uVar8 != uVar18) goto LAB_00850f54;
          }
          if (iVar7 == 0) goto LAB_00850fa8;
          lVar11 = (long)local_b0 - (long)local_b8;
          local_d0 = (double *)0x0;
          local_c8 = (double *)0x0;
          local_c0 = (double *)0x0;
          if (lVar11 != 0) {
            if (lVar11 < 0) {
                    /* try { // try from 008512dc to 008512e3 has its CatchHandler @ 00851300 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_d0);
            }
                    /* try { // try from 00850f7c to 00850f83 has its CatchHandler @ 00851304 */
            local_d0 = (double *)FUN_0068b3fc(lVar11);
            uVar8 = lVar11 - 8;
            local_c0 = local_d0 + (lVar11 >> 3);
            pdVar10 = local_d0;
            if ((0x17 < uVar8) &&
               (((double *)((long)puVar23 + (uVar8 & 0xfffffffffffffff8) + 8) <= local_d0 ||
                ((ulong *)((long)local_d0 + (uVar8 & 0xfffffffffffffff8) + 8) <= puVar23)))) {
              uVar8 = (uVar8 >> 3) + 1;
              uVar18 = uVar8 & 0x3ffffffffffffffc;
              pauVar15 = (undefined1 (*) [16])(puVar23 + 2);
              local_c8 = local_d0 + uVar18;
              puVar23 = puVar23 + uVar18;
              pdVar10 = local_d0 + 2;
              uVar16 = uVar18;
              do {
                pauVar3 = pauVar15 + -1;
                auVar28 = *pauVar15;
                pauVar15 = pauVar15 + 2;
                uVar16 = uVar16 - 4;
                auVar25 = NEON_ucvtf(*pauVar3,8);
                auVar28 = NEON_ucvtf(auVar28,8);
                pdVar10[-1] = auVar25._8_8_;
                pdVar10[-2] = auVar25._0_8_;
                pdVar10[1] = auVar28._8_8_;
                *pdVar10 = auVar28._0_8_;
                pdVar10 = pdVar10 + 4;
              } while (uVar16 != 0);
              pdVar10 = local_c8;
              if (uVar8 == uVar18) goto LAB_00851068;
            }
            do {
              puVar14 = puVar23 + 1;
              dVar24 = (double)NEON_ucvtf(*puVar23);
              local_c8 = pdVar10 + 1;
              *pdVar10 = dVar24;
              pdVar10 = local_c8;
              puVar23 = puVar14;
            } while (puVar6 != puVar14);
          }
LAB_00851068:
                    /* try { // try from 00851068 to 0085106f has its CatchHandler @ 00851308 */
          FUN_00855e7c(&local_d0);
          lVar12 = *(long *)(param_2 + 0x2138);
          uVar8 = (lVar12 + 1U) % 0x270;
          lVar11 = param_2 + 0xdb8;
          lVar13 = uVar8 * 8;
          *(ulong *)(lVar11 + lVar12 * 8) =
               (*(ulong *)(lVar11 + lVar13) & 1) * 0x9908b0df ^
               *(ulong *)(lVar11 + ((lVar12 + 0x18dU) % 0x270) * 8) ^
               (*(ulong *)(lVar11 + lVar13) & 0x7ffffffe |
               *(ulong *)(lVar11 + lVar12 * 8) & 0xffffffff80000000) >> 1;
          uVar18 = (ulong)(((int)uVar8 + 1U) % 0x270);
          uVar16 = *(ulong *)(lVar11 + *(long *)(param_2 + 0x2138) * 8);
          *(ulong *)(param_2 + 0x2138) = uVar8;
          uVar19 = *(ulong *)(lVar11 + uVar18 * 8);
          *(ulong *)(lVar11 + lVar13) =
               (uVar19 & 1) * 0x9908b0df ^
               *(ulong *)(lVar11 + (ulong)(((int)uVar8 + 0x18dU) % 0x270) * 8) ^
               (uVar19 & 0x7ffffffe | *(ulong *)(lVar11 + lVar13) & 0xffffffff80000000) >> 1;
          uVar8 = *(ulong *)(lVar11 + *(long *)(param_2 + 0x2138) * 8);
          *(ulong *)(param_2 + 0x2138) = uVar18;
          pdVar10 = local_d0;
          if ((long)local_c8 - (long)local_d0 != 0) {
            uVar16 = uVar16 >> 0xb & 0xffffffff ^ uVar16;
            uVar8 = uVar8 >> 0xb & 0xffffffff ^ uVar8;
            uVar16 = ((uint)uVar16 & 0x13a58ad) << 7 ^ uVar16;
            uVar8 = ((uint)uVar8 & 0x13a58ad) << 7 ^ uVar8;
            uVar16 = (ulong)(uint)((int)uVar16 << 0xf) & 0xefc60000 ^ uVar16;
            uVar8 = (ulong)(uint)((int)uVar8 << 0xf) & 0xefc60000 ^ uVar8;
            uVar18 = (long)local_c8 - (long)local_d0 >> 3;
            do {
              uVar17 = uVar18 >> 1;
              uVar19 = uVar18 + ~uVar17;
              uVar18 = uVar17;
              if (pdVar10[uVar17] <=
                  ((double)(uVar16 ^ uVar16 >> 0x12) +
                  (double)(uVar8 ^ uVar8 >> 0x12) * 4294967296.0) * 5.421010862427522e-20 + 0.0) {
                pdVar10 = pdVar10 + uVar17 + 1;
                uVar18 = uVar19;
              }
            } while (uVar18 != 0);
          }
          local_68 = ((long)pdVar10 - (long)local_d0) * 0x20000000 >> 0x20;
          if (local_80 < local_78) {
            *local_80 = local_68;
            local_80 = local_80 + 1;
          }
          else {
                    /* try { // try from 00851244 to 0085124f has its CatchHandler @ 008512e4 */
            FUN_0069c6e4(&local_88,&local_68);
          }
          if (local_d0 != (double *)0x0) {
            local_c8 = local_d0;
            free(local_d0);
          }
        }
        if (local_b8 != (ulong *)0x0) {
          local_b0 = local_b8;
          free(local_b8);
        }
        if (local_a0 != (ulong *)0x0) {
          local_98 = local_a0;
          free(local_a0);
        }
      }
    }
    lVar20 = lVar20 + 1;
    if (lVar20 == 2) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      if (local_88 != local_80) {
        local_a0 = (ulong *)((ulong)((int)((ulong)((long)local_80 - (long)local_88) >> 3) - 1) <<
                            0x20);
                    /* try { // try from 0085128c to 008512a7 has its CatchHandler @ 008512e8 */
        iVar7 = FUN_00856110(&local_a0,param_2 + 0xdb8,&local_a0);
        FUN_0069c6e4(param_1,local_88 + iVar7);
      }
      if (local_88 != (ulong *)0x0) {
        local_80 = local_88;
        free(local_88);
      }
      return;
    }
  } while( true );
}


