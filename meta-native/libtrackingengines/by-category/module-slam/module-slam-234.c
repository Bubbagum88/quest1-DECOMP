// module-slam part 234 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01696a20  FUN_01696a20  [none]
//   01697120  FUN_01697120  [none]
//   016974b0  FUN_016974b0  [none]
//   016975f0  FUN_016975f0  [none]
//   01697744  FUN_01697744  [none]
//   016977f0  FUN_016977f0  [none]
//   01697ae4  FUN_01697ae4  [none]
//   01697ddc  FUN_01697ddc  [none]
//   0169800c  FUN_0169800c  [none]
//   016983f4  FUN_016983f4  [none]
//   01698598  FUN_01698598  [none]
//   01698680  FUN_01698680  [none]
//   016986c8  FUN_016986c8  [none]
//   016989f8  FUN_016989f8  [none]
//   01698c7c  FUN_01698c7c  [none]
//   01698d94  FUN_01698d94  [none]
//   01698dac  FUN_01698dac  [none]
//   01698e0c  FUN_01698e0c  [none]
//   01698ed4  FUN_01698ed4  [none]
//   01698ee0  FUN_01698ee0  [none]
//   01698f94  FUN_01698f94  [none]
//   01698fc4  FUN_01698fc4  [none]
//   016990c0  FUN_016990c0  [none]
//   01699258  FUN_01699258  [none]
//   01699318  FUN_01699318  [none]
//   01699388  FUN_01699388  [none]
//   01699398  FUN_01699398  [none]
//   016995bc  FUN_016995bc  [none]
//   01699760  FUN_01699760  [none]
//   016999e0  FUN_016999e0  [none]
//   01699a8c  FUN_01699a8c  [none]
//   01699b54  FUN_01699b54  [none]
//   01699ff4  FUN_01699ff4  [none]
//   0169a460  FUN_0169a460  [none]
//   0169aa20  FUN_0169aa20  [none]
//   0169ac74  FUN_0169ac74  [none]
//   0169b24c  FUN_0169b24c  [none]
//   0169b7b8  FUN_0169b7b8  [none]
//   0169bd04  FUN_0169bd04  [none]
//   0169c2b4  FUN_0169c2b4  [none]
//   0169c8bc  FUN_0169c8bc  [none]
//   0169cef0  FUN_0169cef0  [none]
//   0169d534  FUN_0169d534  [none]
//   0169d7ac  FUN_0169d7ac  [none]
//   0169da88  FUN_0169da88  [none]

// ==== 01696a20  FUN_01696a20  size=1792

void FUN_01696a20(ulong *param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined4 uVar12;
  
  uVar2 = *param_1;
  uVar12 = *(undefined4 *)(param_2 + 0x10);
  if ((uVar2 & 3) != 0) {
    if ((long)param_1[2] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      *(undefined4 *)(uVar2 + lVar3 * 4) = uVar12;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[2]);
    if ((long)param_1[2] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      *(undefined4 *)(uVar2 + 200 + lVar3 * 4) = uVar12;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[2]);
    if ((long)param_1[2] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      *(undefined4 *)(uVar2 + 400 + lVar3 * 4) = uVar12;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[2]);
    if ((long)param_1[2] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      *(undefined4 *)(uVar2 + 600 + lVar3 * 4) = uVar12;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[2]);
    if ((long)param_1[2] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      *(undefined4 *)(uVar2 + 800 + lVar3 * 4) = uVar12;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[2]);
    if ((long)param_1[2] < 1) {
      return;
    }
    lVar3 = 0;
    do {
      *(undefined4 *)(uVar2 + 1000 + lVar3 * 4) = uVar12;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)param_1[2]);
    return;
  }
  uVar4 = param_1[2];
  uVar5 = param_1[0xc];
  uVar7 = (ulong)-((uint)uVar2 >> 2) & 3;
  if ((long)uVar4 <= (long)uVar7) {
    uVar7 = uVar4;
  }
  uVar8 = uVar4 - uVar7 & 0xfffffffffffffffc;
  if (0 < (long)uVar7) {
    if (uVar7 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar7 & 0xfffffffffffffff8;
      puVar6 = (undefined8 *)(uVar2 + 0x10);
      uVar9 = uVar11;
      do {
        puVar6[-1] = CONCAT44(uVar12,uVar12);
        puVar6[-2] = CONCAT44(uVar12,uVar12);
        puVar6[1] = CONCAT44(uVar12,uVar12);
        *puVar6 = CONCAT44(uVar12,uVar12);
        uVar9 = uVar9 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar9 != 0);
      if (uVar7 == uVar11) goto LAB_01696b84;
    }
    lVar3 = uVar11 - uVar7;
    puVar10 = (undefined4 *)(uVar2 + uVar11 * 4);
    do {
      bVar1 = lVar3 != -1;
      lVar3 = lVar3 + 1;
      *puVar10 = uVar12;
      puVar10 = puVar10 + 1;
    } while (bVar1);
  }
LAB_01696b84:
  lVar3 = uVar8 + uVar7;
  if (0 < (long)uVar8) {
    puVar6 = (undefined8 *)(uVar2 + uVar7 * 4);
    uVar9 = uVar7;
    do {
      uVar9 = uVar9 + 4;
      puVar6[1] = CONCAT44(uVar12,uVar12);
      *puVar6 = CONCAT44(uVar12,uVar12);
      puVar6 = puVar6 + 2;
    } while ((long)uVar9 < lVar3);
  }
  uVar5 = (ulong)(uint)-(int)uVar5 & 3;
  if (lVar3 < (long)uVar4) {
    uVar9 = (uVar4 - uVar7) - uVar8;
    if (7 < uVar9) {
      uVar11 = uVar9 & 0xfffffffffffffff8;
      lVar3 = lVar3 + uVar11;
      puVar6 = (undefined8 *)(uVar2 + (uVar7 + uVar8) * 4 + 0x10);
      uVar8 = uVar11;
      do {
        puVar6[-1] = CONCAT44(uVar12,uVar12);
        puVar6[-2] = CONCAT44(uVar12,uVar12);
        puVar6[1] = CONCAT44(uVar12,uVar12);
        *puVar6 = CONCAT44(uVar12,uVar12);
        uVar8 = uVar8 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar8 != 0);
      if (uVar9 == uVar11) goto LAB_01696c08;
    }
    do {
      *(undefined4 *)(uVar2 + lVar3 * 4) = uVar12;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar4);
  }
LAB_01696c08:
  uVar8 = (long)(uVar7 + uVar5) % 4;
  uVar7 = uVar4;
  if ((long)uVar8 <= (long)uVar4) {
    uVar7 = uVar8;
  }
  uVar8 = uVar4 - uVar7 & 0xfffffffffffffffc;
  if (0 < (long)uVar7) {
    if (uVar7 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar7 & 0xfffffffffffffff8;
      puVar6 = (undefined8 *)(uVar2 + 0xd8);
      uVar9 = uVar11;
      do {
        puVar6[-1] = CONCAT44(uVar12,uVar12);
        puVar6[-2] = CONCAT44(uVar12,uVar12);
        puVar6[1] = CONCAT44(uVar12,uVar12);
        *puVar6 = CONCAT44(uVar12,uVar12);
        uVar9 = uVar9 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar9 != 0);
      if (uVar7 == uVar11) goto LAB_01696c88;
    }
    lVar3 = uVar7 - uVar11;
    puVar10 = (undefined4 *)(uVar2 + uVar11 * 4 + 200);
    do {
      lVar3 = lVar3 + -1;
      *puVar10 = uVar12;
      puVar10 = puVar10 + 1;
    } while (lVar3 != 0);
  }
LAB_01696c88:
  lVar3 = uVar8 + uVar7;
  if (0 < (long)uVar8) {
    puVar6 = (undefined8 *)(uVar2 + uVar7 * 4 + 200);
    uVar9 = uVar7;
    do {
      uVar9 = uVar9 + 4;
      puVar6[1] = CONCAT44(uVar12,uVar12);
      *puVar6 = CONCAT44(uVar12,uVar12);
      puVar6 = puVar6 + 2;
    } while ((long)uVar9 < lVar3);
  }
  if (lVar3 < (long)uVar4) {
    uVar9 = (uVar4 - uVar7) - uVar8;
    if (7 < uVar9) {
      uVar11 = uVar9 & 0xfffffffffffffff8;
      lVar3 = lVar3 + uVar11;
      puVar6 = (undefined8 *)(uVar2 + (uVar7 + uVar8) * 4 + 0xd8);
      uVar8 = uVar11;
      do {
        puVar6[-1] = CONCAT44(uVar12,uVar12);
        puVar6[-2] = CONCAT44(uVar12,uVar12);
        puVar6[1] = CONCAT44(uVar12,uVar12);
        *puVar6 = CONCAT44(uVar12,uVar12);
        uVar8 = uVar8 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar8 != 0);
      if (uVar9 == uVar11) goto LAB_01696d0c;
    }
    do {
      *(undefined4 *)(uVar2 + 200 + lVar3 * 4) = uVar12;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar4);
  }
LAB_01696d0c:
  uVar8 = (long)(uVar7 + uVar5) % 4;
  uVar7 = uVar4;
  if ((long)uVar8 <= (long)uVar4) {
    uVar7 = uVar8;
  }
  uVar8 = uVar4 - uVar7 & 0xfffffffffffffffc;
  if (0 < (long)uVar7) {
    if (uVar7 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar7 & 0xfffffffffffffff8;
      puVar6 = (undefined8 *)(uVar2 + 0x1a0);
      uVar9 = uVar11;
      do {
        puVar6[-1] = CONCAT44(uVar12,uVar12);
        puVar6[-2] = CONCAT44(uVar12,uVar12);
        puVar6[1] = CONCAT44(uVar12,uVar12);
        *puVar6 = CONCAT44(uVar12,uVar12);
        uVar9 = uVar9 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar9 != 0);
      if (uVar7 == uVar11) goto LAB_01696d8c;
    }
    lVar3 = uVar7 - uVar11;
    puVar10 = (undefined4 *)(uVar2 + uVar11 * 4 + 400);
    do {
      lVar3 = lVar3 + -1;
      *puVar10 = uVar12;
      puVar10 = puVar10 + 1;
    } while (lVar3 != 0);
  }
LAB_01696d8c:
  lVar3 = uVar8 + uVar7;
  if (0 < (long)uVar8) {
    puVar6 = (undefined8 *)(uVar2 + uVar7 * 4 + 400);
    uVar9 = uVar7;
    do {
      uVar9 = uVar9 + 4;
      puVar6[1] = CONCAT44(uVar12,uVar12);
      *puVar6 = CONCAT44(uVar12,uVar12);
      puVar6 = puVar6 + 2;
    } while ((long)uVar9 < lVar3);
  }
  if (lVar3 < (long)uVar4) {
    uVar9 = (uVar4 - uVar7) - uVar8;
    if (7 < uVar9) {
      uVar11 = uVar9 & 0xfffffffffffffff8;
      lVar3 = lVar3 + uVar11;
      puVar6 = (undefined8 *)(uVar2 + (uVar7 + uVar8) * 4 + 0x1a0);
      uVar8 = uVar11;
      do {
        puVar6[-1] = CONCAT44(uVar12,uVar12);
        puVar6[-2] = CONCAT44(uVar12,uVar12);
        puVar6[1] = CONCAT44(uVar12,uVar12);
        *puVar6 = CONCAT44(uVar12,uVar12);
        uVar8 = uVar8 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar8 != 0);
      if (uVar9 == uVar11) goto LAB_01696e10;
    }
    do {
      *(undefined4 *)(uVar2 + 400 + lVar3 * 4) = uVar12;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar4);
  }
LAB_01696e10:
  uVar8 = (long)(uVar7 + uVar5) % 4;
  uVar7 = uVar4;
  if ((long)uVar8 <= (long)uVar4) {
    uVar7 = uVar8;
  }
  uVar8 = uVar4 - uVar7 & 0xfffffffffffffffc;
  if (0 < (long)uVar7) {
    if (uVar7 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar7 & 0xfffffffffffffff8;
      puVar6 = (undefined8 *)(uVar2 + 0x268);
      uVar9 = uVar11;
      do {
        puVar6[-1] = CONCAT44(uVar12,uVar12);
        puVar6[-2] = CONCAT44(uVar12,uVar12);
        puVar6[1] = CONCAT44(uVar12,uVar12);
        *puVar6 = CONCAT44(uVar12,uVar12);
        uVar9 = uVar9 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar9 != 0);
      if (uVar7 == uVar11) goto LAB_01696e90;
    }
    lVar3 = uVar7 - uVar11;
    puVar10 = (undefined4 *)(uVar2 + uVar11 * 4 + 600);
    do {
      lVar3 = lVar3 + -1;
      *puVar10 = uVar12;
      puVar10 = puVar10 + 1;
    } while (lVar3 != 0);
  }
LAB_01696e90:
  lVar3 = uVar8 + uVar7;
  if (0 < (long)uVar8) {
    puVar6 = (undefined8 *)(uVar2 + uVar7 * 4 + 600);
    uVar9 = uVar7;
    do {
      uVar9 = uVar9 + 4;
      puVar6[1] = CONCAT44(uVar12,uVar12);
      *puVar6 = CONCAT44(uVar12,uVar12);
      puVar6 = puVar6 + 2;
    } while ((long)uVar9 < lVar3);
  }
  if (lVar3 < (long)uVar4) {
    uVar9 = (uVar4 - uVar7) - uVar8;
    if (7 < uVar9) {
      uVar11 = uVar9 & 0xfffffffffffffff8;
      lVar3 = lVar3 + uVar11;
      puVar6 = (undefined8 *)(uVar2 + (uVar7 + uVar8) * 4 + 0x268);
      uVar8 = uVar11;
      do {
        puVar6[-1] = CONCAT44(uVar12,uVar12);
        puVar6[-2] = CONCAT44(uVar12,uVar12);
        puVar6[1] = CONCAT44(uVar12,uVar12);
        *puVar6 = CONCAT44(uVar12,uVar12);
        uVar8 = uVar8 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar8 != 0);
      if (uVar9 == uVar11) goto LAB_01696f14;
    }
    do {
      *(undefined4 *)(uVar2 + 600 + lVar3 * 4) = uVar12;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar4);
  }
LAB_01696f14:
  uVar8 = (long)(uVar7 + uVar5) % 4;
  uVar7 = uVar4;
  if ((long)uVar8 <= (long)uVar4) {
    uVar7 = uVar8;
  }
  uVar8 = uVar4 - uVar7 & 0xfffffffffffffffc;
  if (0 < (long)uVar7) {
    if (uVar7 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar7 & 0xfffffffffffffff8;
      puVar6 = (undefined8 *)(uVar2 + 0x330);
      uVar9 = uVar11;
      do {
        puVar6[-1] = CONCAT44(uVar12,uVar12);
        puVar6[-2] = CONCAT44(uVar12,uVar12);
        puVar6[1] = CONCAT44(uVar12,uVar12);
        *puVar6 = CONCAT44(uVar12,uVar12);
        uVar9 = uVar9 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar9 != 0);
      if (uVar7 == uVar11) goto LAB_01696f94;
    }
    lVar3 = uVar7 - uVar11;
    puVar10 = (undefined4 *)(uVar2 + uVar11 * 4 + 800);
    do {
      lVar3 = lVar3 + -1;
      *puVar10 = uVar12;
      puVar10 = puVar10 + 1;
    } while (lVar3 != 0);
  }
LAB_01696f94:
  lVar3 = uVar8 + uVar7;
  if (0 < (long)uVar8) {
    puVar6 = (undefined8 *)(uVar2 + uVar7 * 4 + 800);
    uVar9 = uVar7;
    do {
      uVar9 = uVar9 + 4;
      puVar6[1] = CONCAT44(uVar12,uVar12);
      *puVar6 = CONCAT44(uVar12,uVar12);
      puVar6 = puVar6 + 2;
    } while ((long)uVar9 < lVar3);
  }
  if (lVar3 < (long)uVar4) {
    uVar9 = (uVar4 - uVar7) - uVar8;
    if (7 < uVar9) {
      uVar11 = uVar9 & 0xfffffffffffffff8;
      lVar3 = lVar3 + uVar11;
      puVar6 = (undefined8 *)(uVar2 + (uVar7 + uVar8) * 4 + 0x330);
      uVar8 = uVar11;
      do {
        puVar6[-1] = CONCAT44(uVar12,uVar12);
        puVar6[-2] = CONCAT44(uVar12,uVar12);
        puVar6[1] = CONCAT44(uVar12,uVar12);
        *puVar6 = CONCAT44(uVar12,uVar12);
        uVar8 = uVar8 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar8 != 0);
      if (uVar9 == uVar11) goto LAB_01697018;
    }
    do {
      *(undefined4 *)(uVar2 + 800 + lVar3 * 4) = uVar12;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar4);
  }
LAB_01697018:
  uVar5 = (long)(uVar7 + uVar5) % 4;
  uVar7 = uVar4;
  if ((long)uVar5 <= (long)uVar4) {
    uVar7 = uVar5;
  }
  uVar5 = uVar4 - uVar7 & 0xfffffffffffffffc;
  if (0 < (long)uVar7) {
    if (uVar7 < 8) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar7 & 0xfffffffffffffff8;
      puVar6 = (undefined8 *)(uVar2 + 0x3f8);
      uVar8 = uVar9;
      do {
        puVar6[-1] = CONCAT44(uVar12,uVar12);
        puVar6[-2] = CONCAT44(uVar12,uVar12);
        puVar6[1] = CONCAT44(uVar12,uVar12);
        *puVar6 = CONCAT44(uVar12,uVar12);
        uVar8 = uVar8 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar8 != 0);
      if (uVar7 == uVar9) goto LAB_01697098;
    }
    lVar3 = uVar7 - uVar9;
    puVar10 = (undefined4 *)(uVar2 + uVar9 * 4 + 1000);
    do {
      lVar3 = lVar3 + -1;
      *puVar10 = uVar12;
      puVar10 = puVar10 + 1;
    } while (lVar3 != 0);
  }
LAB_01697098:
  lVar3 = uVar5 + uVar7;
  if (0 < (long)uVar5) {
    puVar6 = (undefined8 *)(uVar2 + uVar7 * 4 + 1000);
    uVar8 = uVar7;
    do {
      uVar8 = uVar8 + 4;
      puVar6[1] = CONCAT44(uVar12,uVar12);
      *puVar6 = CONCAT44(uVar12,uVar12);
      puVar6 = puVar6 + 2;
    } while ((long)uVar8 < lVar3);
  }
  if (lVar3 < (long)uVar4) {
    uVar8 = (uVar4 - uVar7) - uVar5;
    if (7 < uVar8) {
      uVar9 = uVar8 & 0xfffffffffffffff8;
      lVar3 = lVar3 + uVar9;
      puVar6 = (undefined8 *)(uVar2 + (uVar7 + uVar5) * 4 + 0x3f8);
      uVar7 = uVar9;
      do {
        puVar6[-1] = CONCAT44(uVar12,uVar12);
        puVar6[-2] = CONCAT44(uVar12,uVar12);
        puVar6[1] = CONCAT44(uVar12,uVar12);
        *puVar6 = CONCAT44(uVar12,uVar12);
        uVar7 = uVar7 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar7 != 0);
      if (uVar8 == uVar9) {
        return;
      }
    }
    do {
      *(undefined4 *)(uVar2 + 1000 + lVar3 * 4) = uVar12;
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar4);
  }
  return;
}


// ==== 01697120  FUN_01697120  size=912

void FUN_01697120(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  puVar2 = (ulong *)param_1[3];
  if ((*puVar2 & 3) == 0) {
    uVar5 = puVar2[0xc];
    uVar4 = puVar2[2];
    uVar7 = (ulong)-((uint)*puVar2 >> 2) & 3;
    if ((long)uVar4 <= (long)uVar7) {
      uVar7 = uVar4;
    }
    uVar8 = uVar4 - uVar7 & 0xfffffffffffffffc;
    if (0 < (long)uVar7) {
      uVar9 = 0;
      do {
        lVar3 = uVar9 * 4;
        uVar9 = uVar9 + 1;
        *(float *)(*(long *)*param_1 + lVar3) =
             *(float *)(*(long *)param_1[1] + lVar3) + *(float *)(*(long *)*param_1 + lVar3);
      } while (uVar7 != uVar9);
    }
    lVar3 = uVar8 + uVar7;
    if (0 < (long)uVar8) {
      lVar6 = uVar7 << 2;
      uVar8 = uVar7;
      do {
        uVar8 = uVar8 + 4;
        uVar12 = ((undefined8 *)(*(long *)param_1[1] + lVar6))[1];
        uVar11 = *(undefined8 *)(*(long *)param_1[1] + lVar6);
        puVar1 = (undefined8 *)(*(long *)*param_1 + lVar6);
        uVar14 = puVar1[1];
        uVar13 = *puVar1;
        puVar1 = (undefined8 *)(*(long *)*param_1 + lVar6);
        puVar1[1] = CONCAT44((float)((ulong)uVar12 >> 0x20) + (float)((ulong)uVar14 >> 0x20),
                             (float)uVar12 + (float)uVar14);
        *puVar1 = CONCAT44((float)((ulong)uVar11 >> 0x20) + (float)((ulong)uVar13 >> 0x20),
                           (float)uVar11 + (float)uVar13);
        lVar6 = lVar6 + 0x10;
      } while ((long)uVar8 < lVar3);
    }
    uVar5 = (ulong)(uint)-(int)uVar5 & 3;
    for (; lVar3 < (long)uVar4; lVar3 = lVar3 + 1) {
      lVar6 = lVar3 * 4;
      *(float *)(*(long *)*param_1 + lVar6) =
           *(float *)(*(long *)param_1[1] + lVar6) + *(float *)(*(long *)*param_1 + lVar6);
    }
    uVar8 = (long)(uVar7 + uVar5) % 4;
    uVar7 = uVar4;
    if ((long)uVar8 <= (long)uVar4) {
      uVar7 = uVar8;
    }
    uVar8 = uVar4 - uVar7 & 0xfffffffffffffffc;
    if (0 < (long)uVar7) {
      lVar3 = 0x32;
      do {
        lVar6 = lVar3 * 4;
        lVar3 = lVar3 + 1;
        *(float *)(*(long *)*param_1 + lVar6) =
             *(float *)(*(long *)param_1[1] + lVar6) + *(float *)(*(long *)*param_1 + lVar6);
      } while (lVar3 - uVar7 != 0x32);
    }
    if (0 < (long)uVar8) {
      lVar3 = uVar7 * 4 + 200;
      uVar9 = uVar7;
      do {
        uVar9 = uVar9 + 4;
        uVar12 = ((undefined8 *)(*(long *)param_1[1] + lVar3))[1];
        uVar11 = *(undefined8 *)(*(long *)param_1[1] + lVar3);
        puVar1 = (undefined8 *)(*(long *)*param_1 + lVar3);
        uVar14 = puVar1[1];
        uVar13 = *puVar1;
        puVar1 = (undefined8 *)(*(long *)*param_1 + lVar3);
        puVar1[1] = CONCAT44((float)((ulong)uVar12 >> 0x20) + (float)((ulong)uVar14 >> 0x20),
                             (float)uVar12 + (float)uVar14);
        *puVar1 = CONCAT44((float)((ulong)uVar11 >> 0x20) + (float)((ulong)uVar13 >> 0x20),
                           (float)uVar11 + (float)uVar13);
        lVar3 = lVar3 + 0x10;
      } while ((long)uVar9 < (long)(uVar8 + uVar7));
    }
    if ((long)(uVar8 + uVar7) < (long)uVar4) {
      lVar3 = uVar7 + uVar8 + 0x32;
      do {
        lVar10 = lVar3 * 4;
        lVar6 = lVar3 + -0x31;
        lVar3 = lVar3 + 1;
        *(float *)(*(long *)*param_1 + lVar10) =
             *(float *)(*(long *)param_1[1] + lVar10) + *(float *)(*(long *)*param_1 + lVar10);
      } while (lVar6 < (long)uVar4);
    }
    uVar5 = (long)(uVar7 + uVar5) % 4;
    uVar7 = uVar4;
    if ((long)uVar5 <= (long)uVar4) {
      uVar7 = uVar5;
    }
    uVar5 = uVar4 - uVar7 & 0xfffffffffffffffc;
    if (0 < (long)uVar7) {
      lVar3 = 100;
      do {
        lVar6 = lVar3 * 4;
        lVar3 = lVar3 + 1;
        *(float *)(*(long *)*param_1 + lVar6) =
             *(float *)(*(long *)param_1[1] + lVar6) + *(float *)(*(long *)*param_1 + lVar6);
      } while (lVar3 - uVar7 != 100);
    }
    if (0 < (long)uVar5) {
      lVar3 = uVar7 * 4 + 400;
      uVar8 = uVar7;
      do {
        uVar8 = uVar8 + 4;
        uVar12 = ((undefined8 *)(*(long *)param_1[1] + lVar3))[1];
        uVar11 = *(undefined8 *)(*(long *)param_1[1] + lVar3);
        puVar1 = (undefined8 *)(*(long *)*param_1 + lVar3);
        uVar14 = puVar1[1];
        uVar13 = *puVar1;
        puVar1 = (undefined8 *)(*(long *)*param_1 + lVar3);
        puVar1[1] = CONCAT44((float)((ulong)uVar12 >> 0x20) + (float)((ulong)uVar14 >> 0x20),
                             (float)uVar12 + (float)uVar14);
        *puVar1 = CONCAT44((float)((ulong)uVar11 >> 0x20) + (float)((ulong)uVar13 >> 0x20),
                           (float)uVar11 + (float)uVar13);
        lVar3 = lVar3 + 0x10;
      } while ((long)uVar8 < (long)(uVar5 + uVar7));
    }
    if ((long)(uVar5 + uVar7) < (long)uVar4) {
      lVar3 = uVar7 + uVar5 + 100;
      do {
        lVar10 = lVar3 * 4;
        lVar6 = lVar3 + -99;
        lVar3 = lVar3 + 1;
        *(float *)(*(long *)*param_1 + lVar10) =
             *(float *)(*(long *)param_1[1] + lVar10) + *(float *)(*(long *)*param_1 + lVar10);
      } while (lVar6 < (long)uVar4);
    }
  }
  else if (0 < (long)puVar2[2]) {
    lVar3 = 0;
    do {
      lVar6 = lVar3 * 4;
      lVar3 = lVar3 + 1;
      *(float *)(*(long *)*param_1 + lVar6) =
           *(float *)(*(long *)param_1[1] + lVar6) + *(float *)(*(long *)*param_1 + lVar6);
    } while (lVar3 < *(long *)(param_1[3] + 0x10));
    if (0 < *(long *)(param_1[3] + 0x10)) {
      lVar3 = 0x32;
      do {
        lVar6 = lVar3 * 4;
        *(float *)(*(long *)*param_1 + lVar6) =
             *(float *)(*(long *)param_1[1] + lVar6) + *(float *)(*(long *)*param_1 + lVar6);
        lVar6 = lVar3 + -0x31;
        lVar3 = lVar3 + 1;
      } while (lVar6 < *(long *)(param_1[3] + 0x10));
      if (0 < *(long *)(param_1[3] + 0x10)) {
        lVar3 = 100;
        do {
          lVar6 = lVar3 * 4;
          *(float *)(*(long *)*param_1 + lVar6) =
               *(float *)(*(long *)param_1[1] + lVar6) + *(float *)(*(long *)*param_1 + lVar6);
          lVar6 = lVar3 + -99;
          lVar3 = lVar3 + 1;
        } while (lVar6 < *(long *)(param_1[3] + 0x10));
      }
    }
  }
  return;
}


// ==== 016974b0  FUN_016974b0  size=320

void FUN_016974b0(undefined8 *param_1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (0 < *(long *)(param_1[3] + 0x10)) {
    lVar4 = 0;
    do {
      lVar5 = lVar4 * 4;
      lVar4 = lVar4 + 1;
      pfVar2 = *(float **)param_1[1];
      pfVar1 = (float *)(((long *)param_1[1])[1] + lVar5);
      *(float *)(*(long *)*param_1 + lVar5) =
           *(float *)(*(long *)*param_1 + lVar5) +
           *pfVar2 + *pfVar1 * (pfVar2[3] + pfVar1[0x32] * pfVar2[6] * pfVar1[100]);
    } while (lVar4 < *(long *)(param_1[3] + 0x10));
    if (0 < *(long *)(param_1[3] + 0x10)) {
      lVar4 = 0;
      do {
        lVar5 = lVar4 * 4;
        lVar4 = lVar4 + 1;
        lVar3 = *(long *)param_1[1];
        pfVar1 = (float *)(((long *)param_1[1])[1] + lVar5);
        lVar5 = *(long *)*param_1 + lVar5;
        *(float *)(lVar5 + 200) =
             *(float *)(lVar5 + 200) +
             *(float *)(lVar3 + 4) +
             *pfVar1 * (*(float *)(lVar3 + 0x10) +
                       pfVar1[0x32] * *(float *)(lVar3 + 0x1c) * pfVar1[100]);
      } while (lVar4 < *(long *)(param_1[3] + 0x10));
      if (0 < *(long *)(param_1[3] + 0x10)) {
        lVar4 = 0;
        do {
          lVar5 = lVar4 * 4;
          lVar4 = lVar4 + 1;
          lVar3 = *(long *)param_1[1];
          pfVar1 = (float *)(((long *)param_1[1])[1] + lVar5);
          lVar5 = *(long *)*param_1 + lVar5;
          *(float *)(lVar5 + 400) =
               *(float *)(lVar5 + 400) +
               *(float *)(lVar3 + 8) +
               *pfVar1 * (*(float *)(lVar3 + 0x14) +
                         pfVar1[0x32] * *(float *)(lVar3 + 0x20) * pfVar1[100]);
        } while (lVar4 < *(long *)(param_1[3] + 0x10));
      }
    }
  }
  return;
}


// ==== 016975f0  FUN_016975f0  size=340

undefined8 FUN_016975f0(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  
  uVar2 = *(ulong *)(param_1 + 0xbc0);
  if (uVar2 == 0) {
    return 0;
  }
  if (*(long *)(param_1 + 0x1d0) == 200) {
    plVar3 = (long *)(param_1 + 0x4c0);
    uVar1 = 1;
    do {
      uVar4 = uVar1;
      if (uVar2 == uVar4) break;
      lVar5 = *plVar3;
      plVar3 = plVar3 + 0x5e;
      uVar1 = uVar4 + 1;
    } while (lVar5 == 200);
    if (uVar2 <= uVar4) {
      return 0;
    }
    if (uVar2 < 2) {
      return 1;
    }
    if (*(long *)(param_1 + 0x4c0) == 100) {
      plVar3 = (long *)(param_1 + 0x7b0);
      uVar1 = 2;
      do {
        uVar4 = uVar1;
        if (uVar2 == uVar4) break;
        lVar5 = *plVar3;
        plVar3 = plVar3 + 0x5e;
        uVar1 = uVar4 + 1;
      } while (lVar5 == 100);
      if (uVar2 <= uVar4) {
        return 1;
      }
    }
  }
  if (((uVar2 == 4) && (*(long *)(param_1 + 0x1890) == 2)) && (*(long *)(param_1 + 0x1d0) == 200)) {
    if ((*(long *)(param_1 + 0x4c0) == 100) && (*(long *)(param_1 + 0x7b0) == 0xc9)) {
      if (*(long *)(param_1 + 0xaa0) == 0x66) {
        return 2;
      }
    }
    else if ((*(long *)(param_1 + 0x4c0) == 200) &&
            ((*(long *)(param_1 + 0x7b0) == 0xc9 && (*(long *)(param_1 + 0xaa0) == 0xc9)))) {
      return 3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Unsupported transform chain representation.",0x2b);
}


// ==== 01697744  FUN_01697744  size=172

bool FUN_01697744(long *param_1,long *param_2)

{
  double dVar1;
  float *pfVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar1 = DAT_00418cc8;
  pfVar2 = (float *)*param_1;
  fVar3 = *pfVar2;
  fVar5 = pfVar2[1];
  dVar6 = (double)pfVar2[param_1[2]];
  dVar7 = (double)(pfVar2 + param_1[2])[1];
  dVar8 = (double)fVar3 * dVar7;
  dVar9 = dVar6 * (double)fVar5;
  dVar4 = ABS(dVar8 - dVar9);
  if (DAT_00418cc8 < dVar4) {
    dVar8 = 1.0 / (dVar8 - dVar9);
    *(float *)*param_2 = (float)(dVar8 * dVar7);
    *(float *)(*param_2 + param_2[2] * 4) = (float)(dVar8 * -dVar6);
    *(float *)(*param_2 + 4) = (float)(dVar8 * -(double)fVar5);
    *(float *)(*param_2 + param_2[2] * 4 + 4) = (float)(dVar8 * (double)fVar3);
  }
  return dVar1 < dVar4;
}


// ==== 016977f0  FUN_016977f0  size=756

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_016977f0(long *param_1,long *param_2,long *param_3,undefined8 *param_4,long *param_5,
                 long *param_6,uint param_7,undefined8 *param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_2d0 [2];
  undefined8 local_2c0;
  float **local_2b0 [2];
  undefined8 local_2a0;
  float *local_278 [2];
  undefined8 local_268;
  long local_240 [3];
  long local_228 [2];
  long local_218;
  undefined8 local_1e0 [3];
  long local_1c8 [3];
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined8 local_198 [2];
  undefined8 local_188;
  undefined8 uStack_180;
  float **local_170 [2];
  undefined8 local_160;
  undefined1 *local_150 [2];
  undefined8 *local_140 [3];
  undefined8 local_128;
  float local_120;
  undefined8 local_118 [2];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined1 *local_f0 [2];
  undefined8 local_e0;
  undefined1 *local_d0 [2];
  long local_c0 [3];
  undefined1 auStack_a8 [8];
  undefined1 local_a0 [24];
  float *local_88;
  float local_80;
  float local_7c;
  float local_78;
  undefined8 *local_70;
  
  uVar2 = _UNK_00412ae8;
  uVar1 = _DAT_00412ae0;
  local_f0[0] = local_a0;
  local_c0[0] = *param_3;
  local_e0 = 2;
  local_118[0] = 0;
  uStack_100 = _UNK_00412ae8;
  local_108 = _DAT_00412ae0;
  local_d0[0] = auStack_a8;
  uVar4 = (**(code **)(*param_2 + 0xd0))(param_2,local_c0,local_d0,local_f0,local_118);
  if ((uVar4 & 1) != 0) {
    local_170[0] = &local_88;
    local_88 = &local_80;
    lVar5 = param_5[2];
    pfVar6 = (float *)*param_3;
    pfVar7 = (float *)*param_5;
    local_80 = *pfVar7 + *pfVar6 * (pfVar7[lVar5] + pfVar6[1] * pfVar7[lVar5 * 2] * pfVar6[2]);
    pfVar8 = pfVar7 + 1;
    local_7c = *pfVar8 + *pfVar6 * (pfVar8[lVar5] + pfVar6[1] * pfVar8[lVar5 * 2] * pfVar6[2]);
    pfVar7 = pfVar7 + 2;
    local_140[0] = &local_128;
    local_78 = *pfVar7 + *pfVar6 * (pfVar7[lVar5] + pfVar6[1] * pfVar7[lVar5 * 2] * pfVar6[2]);
    local_70 = (undefined8 *)*param_6;
    local_128 = CONCAT44(local_7c + (float)((ulong)*local_70 >> 0x20),local_80 + (float)*local_70);
    local_120 = local_78 + *(float *)(local_70 + 1);
    local_160 = 2;
    local_198[0] = 0;
    uStack_180 = uVar2;
    local_188 = uVar1;
    local_150[0] = auStack_a8;
    uVar4 = (**(code **)(*param_1 + 0xd0))(param_1,local_140,local_150,local_170,local_198);
    if ((uVar4 & 1) != 0) {
      local_19c = (float)local_a0._16_8_;
      fVar9 = SUB84(local_a0._16_8_,4);
      local_1a0 = (float)local_a0._8_8_;
      fVar10 = SUB84(local_a0._8_8_,4);
      local_1a4 = (float)local_a0._0_8_;
      fVar11 = SUB84(local_a0._0_8_,4);
      fVar12 = local_19c * fVar9 + local_1a0 * fVar10 + local_1a4 * fVar11;
      fVar13 = local_19c * local_19c + local_1a0 * local_1a0 + local_1a4 * local_1a4;
      fVar14 = fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11;
      fVar15 = fVar13 * fVar14;
      if (1e-05 < ABS(fVar15 - fVar12 * fVar12)) {
        fVar15 = 1.0 / (fVar15 - fVar12 * fVar12);
        fVar12 = fVar15 * -fVar12;
        fVar13 = fVar13 * fVar15;
        fVar14 = fVar14 * fVar15;
        local_1b0 = local_1a4 + fVar14 * fVar11 * fVar12;
        local_1ac = local_1a0 + fVar14 * fVar12 * fVar10;
        local_1a8 = local_19c + fVar14 * fVar9 * fVar12;
        local_1a4 = local_1a4 + fVar12 * fVar11 * fVar13;
        local_1a0 = local_1a0 + fVar12 * fVar10 * fVar13;
        local_19c = local_19c + fVar12 * fVar9 * fVar13;
        local_1c8[0] = *param_3;
        local_278[0] = &local_1b0;
        local_2b0[0] = &local_88;
        local_1e0[0] = *param_4;
        local_228[0] = *param_5;
        local_218 = param_5[2];
        local_240[0] = *param_6;
        local_268 = 3;
        local_2a0 = 2;
        local_2d0[0] = *param_8;
        local_2c0 = param_8[2];
        uVar3 = FUN_01697ae4(local_1c8,local_1e0,local_228,local_240,local_278,local_2b0,param_7 & 1
                             ,local_2d0);
        goto LAB_01697ac0;
      }
    }
  }
  uVar3 = 0;
LAB_01697ac0:
  return uVar3 & 1;
}


// ==== 01697ae4  FUN_01697ae4  size=760

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_01697ae4(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5,
                 undefined8 param_6,uint param_7,long *param_8)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  float *pfVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  float local_a0;
  undefined8 local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  undefined1 local_70 [56];
  undefined8 local_38;
  undefined8 *puStack_30;
  undefined8 *local_28;
  undefined1 auStack_18 [8];
  
  pfVar4 = (float *)*param_3;
  lVar5 = param_3[2];
  local_98 = *(undefined8 *)pfVar4;
  pfVar2 = pfVar4 + lVar5;
  pfVar1 = pfVar4 + lVar5 * 2;
  local_90 = pfVar4[2];
  local_8c = *pfVar2;
  local_88 = pfVar2[1];
  local_84 = pfVar2[2];
  local_80 = *pfVar1;
  local_7c = *(undefined4 *)((long)pfVar4 + (lVar5 << 3 | 4U));
  local_78 = pfVar1[2];
  pfVar6 = (float *)*param_5;
  fVar13 = *pfVar6;
  fVar15 = pfVar6[1];
  fVar19 = pfVar6[2];
  pfVar6 = pfVar6 + param_5[2];
  fVar18 = *pfVar6;
  fVar10 = pfVar6[1];
  fVar8 = pfVar6[2];
  if ((param_7 & 1) == 0) {
    local_a0 = 1.0;
    uStack_b8 = _UNK_004137b8;
    local_c0 = _DAT_004137b0;
    local_a8 = _UNK_004137b8;
    local_b0 = _DAT_004137b0;
  }
  else {
    pfVar6 = (float *)*param_2;
    fVar12 = *pfVar6;
    if (((NAN(fVar12)) || (fVar11 = pfVar6[1], NAN(fVar11))) || (fVar9 = pfVar6[2], NAN(fVar9))) {
      pfVar7 = (float *)*param_4;
      fVar11 = *pfVar7;
      fVar21 = pfVar7[1];
      pfVar6 = (float *)*param_1;
      fVar17 = -pfVar7[2];
      uVar14 = *(undefined8 *)pfVar6;
      fVar16 = pfVar6[2];
      fVar12 = ((pfVar4[2] * fVar17 - pfVar4[1] * fVar21) - fVar11 * *pfVar4) * 0.5 - (float)uVar14;
      fVar9 = ((pfVar1[2] * fVar17 - fVar21 * pfVar1[1]) - *pfVar1 * fVar11) * 0.5 - fVar16;
      fVar11 = ((pfVar2[2] * fVar17 - fVar21 * pfVar2[1]) - *pfVar2 * fVar11) * 0.5 -
               (float)((ulong)uVar14 >> 0x20);
      fVar21 = fVar12 + fVar12 * (fVar11 + fVar11 * fVar9 * fVar9);
      if (0.0 < fVar21) {
        fVar21 = SQRT(fVar21);
        fVar12 = fVar12 / fVar21;
        fVar11 = fVar11 / fVar21;
        fVar9 = fVar9 / fVar21;
      }
    }
    else {
      pfVar6 = (float *)*param_1;
      uVar14 = *(undefined8 *)pfVar6;
      fVar16 = pfVar6[2];
    }
    fVar20 = (float)uVar14 * fVar12;
    fVar21 = (float)((ulong)uVar14 >> 0x20);
    fVar17 = fVar20 + fVar16 * fVar9 + fVar11 * fVar21;
    local_c0 = CONCAT44((float)((ulong)DAT_00418018 >> 0x20) - (fVar21 * fVar12) / fVar17,
                        (float)DAT_00418018 - fVar20 / fVar17);
    uStack_b8 = CONCAT44(0.0 - (*pfVar6 * fVar11) / fVar17,0.0 - (fVar16 * fVar12) / fVar17);
    local_b0 = CONCAT44(0.0 - (pfVar6[2] * fVar11) / fVar17,1.0 - (pfVar6[1] * fVar11) / fVar17);
    local_a8 = CONCAT44(0.0 - (pfVar6[1] * fVar9) / fVar17,0.0 - (*pfVar6 * fVar9) / fVar17);
    local_a0 = 1.0 - (pfVar6[2] * fVar9) / fVar17;
  }
  puStack_30 = &local_98;
  local_28 = &local_c0;
  local_38 = param_6;
  FUN_016983f4(local_70,&local_38,auStack_18);
  lVar5 = param_8[2];
  puVar3 = (undefined8 *)*param_8;
  *puVar3 = CONCAT44(SUB84(local_70._16_8_,4) * fVar19 + SUB84(local_70._8_8_,4) * fVar15 +
                     SUB84(local_70._0_8_,4) * fVar13,
                     (float)local_70._16_8_ * fVar19 + (float)local_70._8_8_ * fVar15 +
                     (float)local_70._0_8_ * fVar13);
  *(ulong *)((long)puVar3 + lVar5 * 4) =
       CONCAT44(SUB84(local_70._16_8_,4) * fVar8 + SUB84(local_70._8_8_,4) * fVar10 +
                SUB84(local_70._0_8_,4) * fVar18,
                (float)local_70._16_8_ * fVar8 + (float)local_70._8_8_ * fVar10 +
                (float)local_70._0_8_ * fVar18);
  pfVar2 = (float *)*param_8;
  if (((!NAN(*pfVar2)) && (!NAN(pfVar2[1]))) && (!NAN(pfVar2[param_8[2]]))) {
    return !NAN(pfVar2[param_8[2] + 1]);
  }
  return false;
}


// ==== 01697ddc  FUN_01697ddc  size=560

bool FUN_01697ddc(undefined8 *param_1,undefined8 *param_2,int param_3,long *param_4,
                 undefined8 *param_5,uint param_6,long *param_7,undefined8 *param_8,
                 undefined8 *param_9)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar12;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float *local_180 [2];
  undefined8 local_170;
  undefined8 local_160 [2];
  undefined8 local_150;
  undefined8 *local_128 [2];
  undefined8 local_118;
  undefined8 local_f0 [3];
  undefined8 local_d8 [2];
  undefined8 local_c8;
  undefined8 local_90 [3];
  float *local_78 [3];
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined8 local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  local_78[0] = (float *)*param_4;
  pfVar6 = (float *)*param_7;
  fVar9 = *local_78[0];
  fVar7 = *pfVar6;
  fVar8 = pfVar6[1];
  fVar14 = (float)*(undefined8 *)(local_78[0] + 1);
  fVar16 = (float)((ulong)*(undefined8 *)(local_78[0] + 1) >> 0x20);
  fVar18 = fVar9 * fVar9 + fVar14 * fVar14 + fVar16 * fVar16;
  auVar11 = ZEXT416((uint)(fVar18 - fVar9 * fVar9));
  fVar17 = fVar14 * -fVar9;
  fVar9 = fVar16 * -fVar9;
  fVar15 = pfVar6[param_7[2]];
  fVar19 = (pfVar6 + param_7[2])[1];
  auVar10 = NEON_ext(auVar11,auVar11,4,1);
  auVar11._4_4_ = fVar9;
  auVar11._0_4_ = fVar17;
  auVar11._8_8_ = 0;
  auVar11 = NEON_ext(auVar10,auVar11,8,1);
  local_34 = fVar16 / fVar18;
  auVar10._4_4_ = fVar9;
  auVar10._0_4_ = fVar17;
  auVar10._8_8_ = 0;
  auVar11 = NEON_ext(auVar11,auVar10,4,1);
  fVar9 = auVar11._0_4_ * local_34;
  fVar17 = auVar11._4_4_ * local_34;
  fVar12 = auVar11._8_4_ * local_34;
  fVar13 = auVar11._12_4_ * local_34;
  fVar18 = local_34 * (fVar18 - fVar14 * fVar14);
  local_34 = -fVar14 * fVar16 * local_34;
  local_38 = fVar18 + fVar19 * fVar15 * fVar17;
  local_3c = fVar19 * fVar13 + fVar15 * fVar9;
  local_40 = fVar8 + local_34 * fVar7 * fVar12;
  local_34 = local_34 + fVar19 * fVar15 * fVar12;
  local_48 = CONCAT44(fVar18 * fVar8 + fVar17 * fVar7,fVar13 * fVar8 + fVar9 * fVar7);
  local_90[0] = *param_5;
  local_128[0] = &local_48;
  local_d8[0] = *param_1;
  local_c8 = param_1[2];
  local_f0[0] = *param_2;
  local_118 = 3;
  local_180[0] = &local_60;
  local_160[0] = *param_8;
  local_150 = param_8[2];
  local_170 = 2;
  uVar3 = FUN_01697ae4(local_78,local_90,local_d8,local_f0,local_128,local_160,1,local_180);
  if ((uVar3 & 1) == 0) {
    bVar2 = false;
  }
  else {
    fVar7 = ABS(local_60 * fStack_54 - fStack_5c * fStack_58) *
            (float)(1 << (ulong)((param_6 & 0xf) << 1));
    uVar5 = 0;
    if (2.0 < fVar7) {
      uVar1 = param_3 - 1U & ((int)(param_3 - 1U) >> 0x1f ^ 0xffffffffU);
      uVar4 = 0;
      do {
        uVar5 = uVar1;
        if (uVar1 == uVar4) break;
        fVar7 = fVar7 * 0.25;
        uVar5 = uVar4 + 1;
        uVar4 = uVar5;
      } while (2.0 < fVar7);
    }
    fVar8 = (float)(1 << (ulong)(param_6 & 0x1f)) / (float)(1 << (ulong)(uVar5 & 0x1f));
    bVar2 = 0.25 <= fVar7 && fVar7 <= 4.0;
    param_9[1] = CONCAT44(fStack_54 * fVar8,fStack_58 * fVar8);
    *param_9 = CONCAT44(fStack_5c * fVar8,local_60 * fVar8);
    *(char *)(param_9 + 2) = (char)uVar5;
  }
  return bVar2;
}


// ==== 0169800c  FUN_0169800c  size=1000

void FUN_0169800c(int param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 long param_6,undefined8 param_7,long param_8,undefined8 param_9,long param_10)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  double *pdVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined4 local_7b0;
  undefined4 local_7ac;
  undefined4 local_7a8;
  undefined4 local_7a4;
  undefined4 local_7a0;
  undefined4 local_79c;
  undefined8 local_798;
  char *pcStack_790;
  undefined8 local_788;
  undefined1 *local_780;
  undefined1 *puStack_778;
  undefined1 *local_770;
  undefined1 *puStack_768;
  undefined1 *local_760;
  undefined1 *puStack_758;
  undefined1 local_750 [128];
  undefined1 local_6d0 [128];
  undefined1 local_650 [128];
  undefined1 local_5d0 [128];
  undefined1 local_550 [128];
  undefined1 local_4d0 [136];
  undefined8 local_448;
  undefined1 *local_440;
  undefined1 *local_438;
  undefined1 auStack_430 [128];
  undefined1 auStack_3b0 [128];
  undefined8 local_330;
  undefined1 *local_328;
  undefined1 *local_320;
  undefined1 *local_318;
  undefined1 local_310 [128];
  undefined1 local_290 [128];
  undefined1 local_210 [136];
  undefined4 *local_188 [2];
  undefined8 local_178;
  double *local_150 [2];
  undefined8 local_140;
  long local_120 [3];
  double *local_108 [3];
  long local_f0 [3];
  double *local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  float *local_b8;
  char local_90 [40];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_328 = local_310;
  local_440 = auStack_430;
  local_780 = local_750;
  local_320 = local_290;
  local_318 = local_210;
  local_438 = auStack_3b0;
  local_770 = local_650;
  puStack_768 = local_5d0;
  puStack_778 = local_6d0;
  local_760 = local_550;
  puStack_758 = local_4d0;
  local_330 = 0x2000000020;
  local_448 = 0x2000000020;
  local_788 = 0x2000000020;
  local_798 = 0x20;
  pcStack_790 = local_90;
  if (0 < param_1) {
    iVar13 = 0;
    do {
      cVar2 = *(char *)(param_2 + (long)iVar13 * 0x90 + 0x81);
      lVar11 = (long)iVar13;
      if (iVar13 < param_1) {
        uVar9 = 0;
        pfVar6 = (float *)(param_2 + lVar11 * 0x90);
        do {
          local_d0 = (double)pfVar6[0x1a] * (double)pfVar6[2] +
                     (double)pfVar6[1] * (double)pfVar6[0x17] +
                     (double)*pfVar6 * (double)pfVar6[0x14];
          local_c8 = (double)pfVar6[0x1b] * (double)pfVar6[2] +
                     (double)pfVar6[1] * (double)pfVar6[0x18] +
                     (double)*pfVar6 * (double)pfVar6[0x15];
          local_b8 = pfVar6 + 0x1d;
          local_c0 = (double)pfVar6[0x1c] * (double)pfVar6[2] +
                     (double)pfVar6[1] * (double)pfVar6[0x19] +
                     (double)*pfVar6 * (double)pfVar6[0x16];
          fVar14 = pfVar6[0x1e];
          lVar8 = uVar9 * 4;
          fVar15 = pfVar6[0x1f];
          *(float *)(local_328 + lVar8) = (float)(local_d0 + (double)pfVar6[0x1d]);
          *(float *)(local_320 + lVar8) = (float)(local_c8 + (double)fVar14);
          *(float *)(local_318 + lVar8) = (float)(local_c0 + (double)fVar15);
          uVar10 = uVar9 + 1;
          local_d8 = &local_d0;
          if (((long)param_1 <= (long)(lVar11 + 1 + uVar9)) || (0x1f < uVar10)) break;
          pcVar1 = (char *)((long)pfVar6 + 0x111);
          uVar9 = uVar9 + 1;
          pfVar6 = pfVar6 + 0x24;
          uVar10 = uVar9;
        } while (*pcVar1 == cVar2);
      }
      else {
        uVar10 = 0;
      }
      local_330 = CONCAT44(local_330._4_4_,(int)uVar10);
      plVar5 = *(long **)(param_4 + (long)cVar2 * 8);
      (**(code **)(*plVar5 + 0xd8))(plVar5,&local_330,&local_448,&local_798,&local_788);
      if (0 < (int)uVar10) {
        uVar9 = 0;
        lVar8 = param_8 + lVar11 * 0x20;
        pdVar12 = (double *)(param_2 + 0x50 + lVar11 * 0x90);
        do {
          if (local_90[uVar9] == '\0') {
            *(undefined1 *)(lVar8 + 0x11) = *(undefined1 *)((long)pdVar12 + 0x31);
            *(undefined1 *)(lVar8 + 0x12) = *(undefined1 *)((long)pdVar12 + 0x32);
            uVar4 = 1;
          }
          else {
            lVar7 = uVar9 * 4;
            local_7b0 = *(undefined4 *)(local_780 + lVar7);
            local_120[0] = (long)pdVar12 + -0x44;
            local_7ac = *(undefined4 *)(puStack_778 + lVar7);
            local_150[0] = pdVar12 + -2;
            local_7a8 = *(undefined4 *)(local_770 + lVar7);
            local_7a4 = *(undefined4 *)(puStack_768 + lVar7);
            local_f0[0] = (long)pdVar12 + 0x24;
            local_7a0 = *(undefined4 *)(local_760 + lVar7);
            local_108[0] = pdVar12 + -10;
            local_79c = *(undefined4 *)(puStack_758 + lVar7);
            local_c8 = 1.48219693752374e-323;
            local_140 = 2;
            local_178 = 2;
            local_188[0] = &local_7b0;
            local_d8 = pdVar12;
            uVar4 = FUN_01697ddc(&local_d8,local_f0,
                                 *(undefined4 *)
                                  (param_6 + (long)*(char *)((long)pdVar12 + 0x31) * 4),local_108,
                                 local_120,(long)*(char *)(pdVar12 + 6),local_150,local_188,lVar8);
            *(undefined1 *)(lVar8 + 0x11) = *(undefined1 *)((long)pdVar12 + 0x31);
            *(undefined1 *)(lVar8 + 0x12) = *(undefined1 *)((long)pdVar12 + 0x32);
            uVar4 = ~uVar4 & 1;
          }
          *(uint *)(param_10 + lVar11 * 4 + uVar9 * 4) = uVar4;
          uVar9 = uVar9 + 1;
          lVar8 = lVar8 + 0x20;
          pdVar12 = pdVar12 + 0x12;
        } while ((uVar10 & 0xffffffff) != uVar9);
        iVar13 = iVar13 + (int)uVar9;
      }
    } while (iVar13 < param_1);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016983f4  FUN_016983f4  size=420

void FUN_016983f4(float *param_1,long *param_2)

{
  long *plVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  plVar1 = (long *)*param_2;
  pfVar2 = (float *)param_2[1];
  lVar4 = plVar1[2];
  pfVar3 = (float *)*plVar1;
  fVar5 = *pfVar3 + *pfVar2 * (pfVar3[lVar4] + pfVar2[1] * pfVar3[lVar4 * 2] * pfVar2[2]);
  pfVar3 = (float *)(*plVar1 + 4);
  fVar6 = *pfVar3 + *pfVar2 * (pfVar2[1] + pfVar3[lVar4] * pfVar2[2] * pfVar3[lVar4 * 2]);
  pfVar3 = (float *)*plVar1;
  fVar7 = *pfVar3 + pfVar2[3] * (pfVar3[lVar4] + pfVar2[4] * pfVar3[lVar4 * 2] * pfVar2[5]);
  pfVar3 = (float *)(*plVar1 + 4);
  fVar8 = pfVar2[3] + *pfVar3 * (pfVar2[4] + pfVar3[lVar4] * pfVar2[5] * pfVar3[lVar4 * 2]);
  pfVar3 = (float *)*plVar1;
  fVar10 = *pfVar3 + pfVar2[6] * (pfVar3[lVar4] + pfVar2[7] * pfVar3[lVar4 * 2] * pfVar2[8]);
  pfVar3 = (float *)(*plVar1 + 4);
  fVar9 = pfVar2[6] + *pfVar3 * (pfVar2[7] + pfVar3[plVar1[2]] * pfVar2[8] * pfVar3[plVar1[2] * 2]);
  pfVar2 = (float *)param_2[2];
  *param_1 = fVar5 + *pfVar2 * (fVar7 + pfVar2[1] * fVar10 * pfVar2[2]);
  param_1[1] = fVar6 + *pfVar2 * (fVar8 + pfVar2[1] * fVar9 * pfVar2[2]);
  param_1[2] = fVar5 + pfVar2[3] * (fVar7 + pfVar2[4] * fVar10 * pfVar2[5]);
  param_1[3] = fVar6 + pfVar2[3] * (fVar8 + pfVar2[4] * fVar9 * pfVar2[5]);
  param_1[4] = fVar5 + pfVar2[6] * (fVar7 + pfVar2[7] * fVar10 * pfVar2[8]);
  param_1[5] = fVar6 + pfVar2[6] * (fVar8 + pfVar2[7] * fVar9 * pfVar2[8]);
  return;
}


// ==== 01698598  FUN_01698598  size=232

void FUN_01698598(float *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_28;
  int local_20;
  byte local_1c;
  undefined1 auStack_18 [8];
  undefined8 *local_8;
  
  fVar8 = *param_1;
  fVar9 = param_1[1];
  local_8 = &local_28;
  fVar6 = (float)*param_2;
  fVar7 = (float)((ulong)*param_2 >> 0x20);
  local_20 = (int)(*(float *)(param_2 + 1) / fVar9);
  iVar2 = (int)(fVar6 / fVar8) % 4;
  iVar1 = -iVar2;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar3 = (int)(fVar7 / fVar8) % 4;
  iVar2 = -iVar3;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  iVar4 = (int)(*(float *)(param_2 + 1) / fVar8) % 4;
  iVar3 = -iVar4;
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  local_28 = CONCAT44((int)(float)(int)(fVar7 / fVar9),(int)(float)(int)(fVar6 / fVar9));
  local_1c = (char)iVar1 + (char)iVar2 * '\x04' + (char)iVar3 * '\x10';
  lVar5 = FUN_016986c8(param_1 + 2,&local_28,&DAT_004c8cf1,&local_8,auStack_18);
  *(ulong *)(lVar5 + 0x20) = 1L << ((ulong)local_1c & 0x3f) | *(ulong *)(lVar5 + 0x20);
  return;
}


// ==== 01698680  FUN_01698680  size=72

float FUN_01698680(float *param_1)

{
  long *plVar1;
  int iVar2;
  undefined2 uVar3;
  float fVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  
  plVar1 = *(long **)(param_1 + 6);
  if (plVar1 == (long *)0x0) {
    fVar4 = 0.0;
  }
  else {
    iVar2 = 0;
    do {
      lVar5 = plVar1[4];
      plVar1 = (long *)*plVar1;
      uVar6 = CONCAT17(POPCOUNT((char)((ulong)lVar5 >> 0x38)),
                       CONCAT16(POPCOUNT((char)((ulong)lVar5 >> 0x30)),
                                CONCAT15(POPCOUNT((char)((ulong)lVar5 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)((ulong)lVar5 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)((ulong)lVar5 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)((ulong)lVar5 >>
                                                                                   0x10)),
                                                                    CONCAT11(POPCOUNT((char)((ulong)
                                                  lVar5 >> 8)),POPCOUNT((char)lVar5))))))));
      uVar3 = NEON_uaddlv(uVar6,1);
      iVar2 = iVar2 + (int)CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar3);
    } while (plVar1 != (long *)0x0);
    fVar4 = (float)iVar2;
  }
  fVar7 = *param_1;
  return fVar7 * fVar7 * fVar7 * fVar4;
}


// ==== 016986c8  FUN_016986c8  size=732

long * FUN_016986c8(long *param_1,int *param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong unaff_x24;
  undefined2 uVar13;
  undefined8 uVar14;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar9 = (long)(int)(uVar2 ^ uVar1) * -0x622015f714c7d297;
  iVar3 = *param_2;
  uVar9 = (uVar9 ^ (long)(int)uVar1 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
  uVar10 = ((uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297 ^ (long)iVar3) * -0x622015f714c7d297;
  uVar9 = param_1[1];
  uVar10 = (uVar10 ^ (long)iVar3 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
  uVar10 = uVar10 ^ uVar10 >> 0x2f;
  uVar12 = uVar10 * -0x622015f714c7d297;
  if (uVar9 != 0) {
    uVar14 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar13 = NEON_uaddlv(uVar14,1);
    uVar8 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x24 = uVar12 & uVar9 - 1;
    }
    else {
      unaff_x24 = uVar12;
      if (uVar9 <= uVar12) {
        uVar4 = 0;
        if (uVar9 != 0) {
          uVar4 = uVar12 / uVar9;
        }
        unaff_x24 = uVar12 - uVar4 * uVar9;
      }
    }
    plVar11 = *(long **)(*param_1 + unaff_x24 * 8);
    if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if ((plVar11[1] != uVar12) && ((plVar11[1] & uVar9 - 1) != unaff_x24)) break;
          if (((int)plVar11[2] == iVar3) &&
             ((*(uint *)((long)plVar11 + 0x14) == uVar1 && (*(uint *)(plVar11 + 3) == uVar2)))) {
            return plVar11;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar11[1];
          if (uVar8 != uVar12) {
            if (uVar9 <= uVar8) {
              uVar4 = 0;
              if (uVar9 != 0) {
                uVar4 = uVar8 / uVar9;
              }
              uVar8 = uVar8 - uVar4 * uVar9;
            }
            if (uVar8 != unaff_x24) break;
          }
          if ((((int)plVar11[2] == iVar3) && (*(uint *)((long)plVar11 + 0x14) == uVar1)) &&
             (*(uint *)(plVar11 + 3) == uVar2)) {
            return plVar11;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
  plVar11 = (long *)FUN_0068b3fc(0x28);
  lVar6 = *(long *)*param_4;
  lVar7 = ((long *)*param_4)[1];
  plVar11[4] = 0;
  *plVar11 = 0;
  plVar11[1] = uVar12;
  plVar11[2] = lVar6;
  *(int *)(plVar11 + 3) = (int)lVar7;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar8 <= uVar9) {
      uVar8 = uVar9;
    }
                    /* try { // try from 016988d0 to 016988d7 has its CatchHandler @ 016989a4 */
    FUN_00f05ea4(param_1,uVar8);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = uVar9 - 1 & uVar12;
      lVar7 = *param_1;
      plVar5 = *(long **)(lVar7 + unaff_x24 * 8);
      goto joined_r0x01698940;
    }
    if (uVar12 < uVar9) {
      lVar7 = *param_1;
      plVar5 = *(long **)(lVar7 + uVar10 * -0x1100afb8a63e94b8);
      unaff_x24 = uVar12;
      goto joined_r0x01698940;
    }
    uVar10 = 0;
    if (uVar9 != 0) {
      uVar10 = uVar12 / uVar9;
    }
    unaff_x24 = uVar12 - uVar10 * uVar9;
    lVar7 = *param_1;
    plVar5 = *(long **)(lVar7 + unaff_x24 * 8);
    if (plVar5 != (long *)0x0) goto LAB_01698898;
LAB_016988f8:
    plVar5 = param_1 + 2;
    *plVar11 = *plVar5;
    *plVar5 = (long)plVar11;
    *(long **)(lVar7 + unaff_x24 * 8) = plVar5;
    if (*plVar11 == 0) goto LAB_0169897c;
    uVar10 = *(ulong *)(*plVar11 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar12 = 0;
      if (uVar9 != 0) {
        uVar12 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar12 * uVar9;
    }
    plVar5 = (long *)(*param_1 + uVar10 * 8);
  }
  else {
    lVar7 = *param_1;
    plVar5 = *(long **)(lVar7 + unaff_x24 * 8);
joined_r0x01698940:
    if (plVar5 == (long *)0x0) goto LAB_016988f8;
LAB_01698898:
    *plVar11 = *plVar5;
  }
  *plVar5 = (long)plVar11;
LAB_0169897c:
  param_1[3] = param_1[3] + 1;
  return plVar11;
}


// ==== 016989f8  FUN_016989f8  size=476

void FUN_016989f8(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined2 *__s;
  long lVar4;
  long lVar5;
  size_t sVar6;
  void *pvVar7;
  long lVar8;
  
  lVar8 = DAT_01a3f238;
  iVar1 = *(int *)(DAT_01a3f238 + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar1 != 0) {
    if (iVar1 < 0) {
                    /* try { // try from 01698bbc to 01698bc3 has its CatchHandler @ 01698c5c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    sVar6 = (long)iVar1 << 3;
                    /* try { // try from 01698a34 to 01698a3b has its CatchHandler @ 01698c5c */
    pvVar2 = (void *)FUN_0068b3fc(sVar6);
    pvVar7 = (void *)((long)pvVar2 + (long)iVar1 * 8);
    *param_1 = pvVar2;
    param_1[2] = pvVar7;
    memset(pvVar2,0xff,sVar6);
    param_1[1] = pvVar7;
  }
  iVar1 = *(int *)(lVar8 + 0x10);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (iVar1 != 0) {
    if (iVar1 < 0) {
                    /* try { // try from 01698bc4 to 01698bcb has its CatchHandler @ 01698c34 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 3);
    }
    sVar6 = (long)iVar1 << 2;
                    /* try { // try from 01698a78 to 01698a7f has its CatchHandler @ 01698c34 */
    pvVar2 = (void *)FUN_0068b3fc(sVar6);
    pvVar7 = (void *)((long)pvVar2 + (long)iVar1 * 4);
    param_1[3] = pvVar2;
    param_1[5] = pvVar7;
    memset(pvVar2,0xff,sVar6);
    param_1[4] = pvVar7;
  }
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
                    /* try { // try from 01698aa4 to 01698aab has its CatchHandler @ 01698bd4 */
  piVar3 = (int *)FUN_0068b3fc(0x30);
  iVar1 = *(int *)(lVar8 + 0x10);
  *(undefined2 *)(piVar3 + 2) = 0;
  *piVar3 = iVar1;
  piVar3[1] = 0xffff;
  piVar3[6] = 0;
  piVar3[7] = 0;
  piVar3[4] = 0;
  piVar3[5] = 0;
  piVar3[10] = 0;
  piVar3[0xb] = 0;
  piVar3[8] = 0;
  piVar3[9] = 0;
  if (iVar1 == 0) {
    *piVar3 = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
  }
  else {
    if (iVar1 < 0) {
                    /* try { // try from 01698bcc to 01698bd3 has its CatchHandler @ 01698be0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(piVar3 + 6);
    }
    lVar8 = (long)iVar1;
                    /* try { // try from 01698adc to 01698ae3 has its CatchHandler @ 01698be0 */
    __s = (undefined2 *)FUN_0068b3fc(lVar8 * 2);
    *(undefined2 **)(piVar3 + 6) = __s;
    *(undefined2 **)(piVar3 + 10) = __s + lVar8;
    memset(__s,0,lVar8 * 2);
    *(undefined2 **)(piVar3 + 8) = __s + lVar8;
    *piVar3 = iVar1;
    *(undefined2 **)(piVar3 + 4) = __s;
    *__s = 0xffff;
    if (1 < iVar1) {
      iVar1 = *piVar3;
      __s[1] = 0xffff;
      if (2 < iVar1) {
        lVar4 = 0x2000000000000;
        lVar8 = 2;
        do {
          lVar5 = lVar4 >> 0x2f;
          lVar8 = lVar8 + 1;
          lVar4 = lVar4 + 0x1000000000000;
          *(undefined2 *)(*(long *)(piVar3 + 4) + lVar5) = 0xffff;
        } while (lVar8 < *piVar3);
      }
      pvVar7 = (void *)param_1[6];
      param_1[6] = piVar3;
      if (pvVar7 == (void *)0x0) {
        return;
      }
      pvVar2 = *(void **)((long)pvVar7 + 0x18);
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)pvVar7 + 0x20) = pvVar2;
        free(pvVar2);
      }
      free(pvVar7);
      return;
    }
  }
  param_1[6] = piVar3;
  return;
}


// ==== 01698c7c  FUN_01698c7c  size=208

void FUN_01698c7c(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  size_t sVar6;
  
  lVar3 = DAT_01a3f238;
  iVar2 = *(int *)(DAT_01a3f238 + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar2 != 0) {
    if (iVar2 < 0) {
                    /* try { // try from 01698d3c to 01698d43 has its CatchHandler @ 01698d74 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    sVar6 = (long)iVar2 << 3;
                    /* try { // try from 01698cb4 to 01698cbb has its CatchHandler @ 01698d74 */
    pvVar4 = (void *)FUN_0068b3fc(sVar6);
    pvVar1 = (void *)((long)pvVar4 + (long)iVar2 * 8);
    *param_1 = pvVar4;
    param_1[2] = pvVar1;
    memset(pvVar4,0xff,sVar6);
    param_1[1] = pvVar1;
  }
  iVar2 = *(int *)(lVar3 + 0x10);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (iVar2 != 0) {
    if (iVar2 < 0) {
                    /* try { // try from 01698d44 to 01698d4b has its CatchHandler @ 01698d4c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 3);
    }
    sVar6 = (long)iVar2 << 2;
                    /* try { // try from 01698cf8 to 01698cff has its CatchHandler @ 01698d4c */
    pvVar4 = (void *)FUN_0068b3fc(sVar6);
    pvVar1 = (void *)((long)pvVar4 + (long)iVar2 * 4);
    param_1[3] = pvVar4;
    param_1[5] = pvVar1;
    memset(pvVar4,0xff,sVar6);
    param_1[4] = pvVar1;
  }
  uVar5 = *param_2;
  *param_2 = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[6] = uVar5;
  return;
}


// ==== 01698d94  FUN_01698d94  size=24

bool FUN_01698d94(long param_1)

{
  return **(int **)(param_1 + 0x30) == (int)(short)(*(int **)(param_1 + 0x30))[2];
}


// ==== 01698dac  FUN_01698dac  size=96

undefined4 FUN_01698dac(long *param_1,uint param_2,undefined8 param_3)

{
  ulong uVar1;
  
  if ((((param_2 | param_2 >> 0x10) >> 0xf & 1) == 0) &&
     ((uint)*(ushort *)
             (*(long *)(param_1[6] + 0x10) +
             (-(((ulong)param_2 & 0x8000) >> 0xf) & 0xfffffffffffe0000 |
             ((ulong)param_2 & 0xffff) << 1)) == param_2 >> 0x10)) {
    uVar1 = (ulong)param_2 & 0xffff;
    if ((*(int *)(*param_1 + uVar1 * 8) == (int)param_3) &&
       (*(int *)(*param_1 + uVar1 * 8 + 4) == (int)((ulong)param_3 >> 0x20))) {
      return *(undefined4 *)(param_1[3] + uVar1 * 4);
    }
  }
  return 0xffffffff;
}


// ==== 01698e0c  FUN_01698e0c  size=200

undefined8 FUN_01698e0c(long *param_1,ushort param_2,undefined8 param_3)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  piVar1 = (int *)(*param_1 + ((long)((ulong)param_2 << 0x30) >> 0x2d));
  if ((*piVar1 != (int)param_3) ||
     (lVar5 = (long)(short)param_2,
     *(int *)(*param_1 + lVar5 * 8 + 4) != (int)((ulong)param_3 >> 0x20))) {
    return 0;
  }
  piVar1[0] = -1;
  piVar1[1] = -1;
  *(undefined4 *)(param_1[3] + lVar5 * 4) = 0xffffffff;
  lVar4 = param_1[6];
  sVar2 = *(short *)(*(long *)(lVar4 + 0x10) + lVar5 * 2);
  if (-1 < sVar2) {
    *(short *)(*(long *)(lVar4 + 0x10) + lVar5 * 2) = -sVar2;
    if (*(ushort *)(lVar4 + 4) == param_2) {
      uVar6 = (ulong)(uint)(int)(short)param_2;
      do {
        uVar3 = (int)uVar6 - 1;
        sVar2 = (short)uVar3;
        *(short *)(lVar4 + 4) = sVar2;
        if ((uVar3 >> 0xf & 1) != 0) break;
        uVar6 = (ulong)(uint)(int)sVar2;
      } while (*(short *)(*(long *)(lVar4 + 0x10) + (uVar6 & 0xffff) * 2) < 0);
    }
    if ((int)(short)param_2 < (int)*(short *)(lVar4 + 6)) {
      *(ushort *)(lVar4 + 6) = param_2;
    }
    *(short *)(lVar4 + 8) = *(short *)(lVar4 + 8) + -1;
  }
  *(int *)(param_1 + 7) = (int)param_1[7] + -1;
  return 1;
}


// ==== 01698ed4  FUN_01698ed4  size=12

long FUN_01698ed4(long param_1)

{
  return (long)*(short *)(*(long *)(param_1 + 0x30) + 8);
}


// ==== 01698ee0  FUN_01698ee0  size=180

ulong FUN_01698ee0(long *param_1,undefined8 param_2,undefined4 param_3)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  
  piVar5 = (int *)param_1[6];
  sVar3 = *(short *)((long)piVar5 + 6);
  uVar7 = -((ulong)(long)sVar3 >> 0x1f & 1) & 0xfffffffe00000000 | ((long)sVar3 & 0xffffffffU) << 1;
  sVar1 = *(short *)(*(long *)(piVar5 + 4) + uVar7);
  uVar6 = (ulong)(int)sVar3;
  sVar4 = 1 - sVar1;
  if (sVar1 == -0x7fff) {
    sVar4 = 1;
  }
  *(short *)(*(long *)(piVar5 + 4) + uVar7) = sVar4;
  sVar4 = *(short *)((long)piVar5 + 6);
  sVar1 = (short)piVar5[1];
  if ((short)piVar5[1] <= sVar3) {
    sVar1 = sVar3;
  }
  *(short *)(piVar5 + 1) = sVar1;
  while (((int)sVar4 < *piVar5 && (0 < *(short *)(*(long *)(piVar5 + 4) + (long)sVar4 * 2)))) {
    sVar4 = sVar4 + 1;
    *(short *)((long)piVar5 + 6) = sVar4;
  }
  *(short *)(piVar5 + 2) = (short)piVar5[2] + 1;
  uVar2 = *(ushort *)(*(long *)(piVar5 + 4) + uVar6 * 2);
  *(undefined4 *)(param_1[3] + uVar6 * 4) = param_3;
  *(undefined8 *)(*param_1 + uVar6 * 8) = param_2;
  *(int *)(param_1 + 7) = (int)param_1[7] + 1;
  return uVar6 & 0xffff | (ulong)uVar2 << 0x10;
}


// ==== 01698f94  FUN_01698f94  size=48

uint FUN_01698f94(long param_1,uint param_2)

{
  if (-1 < *(int *)(*(long *)(param_1 + 0x18) + (long)(int)param_2 * 4)) {
    return param_2 & 0xffff |
           (uint)*(ushort *)
                  (*(long *)(*(long *)(param_1 + 0x30) + 0x10) +
                  (-(((ulong)param_2 & 0x8000) >> 0xf) & 0xfffffffffffe0000 |
                  ((ulong)param_2 & 0xffff) << 1)) << 0x10;
  }
  return 0xffffffff;
}


// ==== 01698fc4  FUN_01698fc4  size=252

undefined8 FUN_01698fc4(long *param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  if ((-1 < (short)(ushort)*param_2) && (-1 < *(short *)((long)param_2 + 2))) {
    uVar1 = param_2[1];
    if (-1 < (int)uVar1) {
      uVar2 = *param_2;
      if ((uint)*(ushort *)
                 (*(long *)(param_1[6] + 0x10) +
                 (-((ulong)(uVar2 >> 0xf) & 1) & 0xfffffffffffe0000 | ((ulong)uVar2 & 0xffff) << 1))
          == uVar2 >> 0x10) {
        lVar4 = *param_1;
        uVar3 = (ulong)(ushort)*param_2;
        if ((*(int *)(lVar4 + uVar3 * 8) != (int)param_3) ||
           (*(int *)(lVar4 + uVar3 * 8 + 4) != (int)((ulong)param_3 >> 0x20))) {
          if (-1 < *(int *)(param_1[3] + uVar3 * 4)) {
            *(undefined8 *)(lVar4 + uVar3 * 8) = param_3;
            return 1;
          }
          *(uint *)(param_1[3] + uVar3 * 4) = uVar1;
          *(int *)(param_1 + 7) = (int)param_1[7] + 1;
          *(undefined8 *)(*param_1 + uVar3 * 8) = param_3;
          return 1;
        }
        if (((PTR_PTR_019a7828[0x10] & 0xf) != 0) && (*(uint *)(param_1[3] + uVar3 * 4) != uVar1)) {
          FUN_01699398(PTR_PTR_019a7828,1,
                       "Bad trackToPoint update from mapper. Mapper requesting {} point to {}, but already pointing to {}"
                       ,0x61);
          return 0;
        }
      }
    }
  }
  return 0;
}


// ==== 016990c0  FUN_016990c0  size=408

int FUN_016990c0(long *param_1,undefined8 param_2,long param_3)

{
  uint *puVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  uint local_44;
  
  uVar8 = (uint)param_2;
  uVar10 = (uint)((ulong)param_2 >> 0x20);
  if (-1 < (int)(uVar10 | uVar8)) {
    lVar5 = *param_1;
    lVar6 = param_1[1];
    if (lVar5 != lVar6) {
      uVar11 = 0;
      iVar9 = 0;
      do {
        if ((*(uint *)(lVar5 + uVar11 * 8) == uVar8) &&
           (*(uint *)(lVar5 + uVar11 * 8 + 4) == uVar10)) {
          local_44 = (uint)(uVar11 & 0xffff) |
                     (uint)*(ushort *)
                            (*(long *)(param_1[6] + 0x10) +
                            (-(uVar11 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar11 & 0xffff) << 1)) <<
                     0x10;
          puVar1 = (uint *)(lVar5 + ((long)((uVar11 & 0xffff) << 0x30) >> 0x2d));
          if (*puVar1 == uVar8) {
            sVar4 = (short)uVar11;
            lVar6 = (long)sVar4;
            if (*(uint *)(lVar5 + lVar6 * 8 + 4) == uVar10) {
              puVar1[0] = 0xffffffff;
              puVar1[1] = 0xffffffff;
              *(undefined4 *)(param_1[3] + lVar6 * 4) = 0xffffffff;
              lVar5 = param_1[6];
              sVar2 = *(short *)(*(long *)(lVar5 + 0x10) + lVar6 * 2);
              if (-1 < sVar2) {
                *(short *)(*(long *)(lVar5 + 0x10) + lVar6 * 2) = -sVar2;
                if (*(short *)(lVar5 + 4) == sVar4) {
                  uVar7 = (ulong)(uint)(int)sVar4;
                  do {
                    uVar3 = (int)uVar7 - 1;
                    sVar2 = (short)uVar3;
                    *(short *)(lVar5 + 4) = sVar2;
                    if ((uVar3 >> 0xf & 1) != 0) break;
                    uVar7 = (ulong)(uint)(int)sVar2;
                  } while (*(short *)(*(long *)(lVar5 + 0x10) + (uVar7 & 0xffff) * 2) < 0);
                }
                if ((int)sVar4 < (int)*(short *)(lVar5 + 6)) {
                  *(short *)(lVar5 + 6) = sVar4;
                }
                *(short *)(lVar5 + 8) = *(short *)(lVar5 + 8) + -1;
              }
              *(int *)(param_1 + 7) = (int)param_1[7] + -1;
            }
          }
          if (param_3 != 0) {
            puVar1 = *(uint **)(param_3 + 8);
            if (puVar1 < *(uint **)(param_3 + 0x10)) {
              *puVar1 = local_44;
              *(uint **)(param_3 + 8) = puVar1 + 1;
            }
            else {
              FUN_006c160c(param_3,&local_44);
            }
          }
          lVar5 = *param_1;
          lVar6 = param_1[1];
          iVar9 = iVar9 + 1;
        }
        uVar11 = uVar11 + 1;
        if ((ulong)(lVar6 - lVar5 >> 3) <= uVar11) {
          return iVar9;
        }
      } while( true );
    }
  }
  return 0;
}


// ==== 01699258  FUN_01699258  size=192

void FUN_01699258(undefined8 *param_1)

{
  int *piVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  piVar1 = (int *)param_1[6];
  if (0 < *piVar1) {
    lVar3 = 0;
    lVar4 = 0;
    do {
      lVar5 = lVar3 >> 0x2f;
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 0x1000000000000;
      *(undefined2 *)(*(long *)(piVar1 + 4) + lVar5) = 0xffff;
    } while (lVar4 < *piVar1);
  }
  *(undefined2 *)(piVar1 + 2) = 0;
  piVar1[1] = 0xffff;
  *(undefined4 *)(param_1 + 7) = 0;
  uVar2 = param_1[1] - (long)*param_1;
  if (0 < (long)uVar2) {
    uVar2 = uVar2 >> 3;
    memset((void *)*param_1,0xff,(uVar2 - (uVar2 != 0)) * 8 + 8);
  }
  uVar2 = param_1[4] - (long)param_1[3];
  if (0 < (long)uVar2) {
    uVar2 = uVar2 >> 2;
    memset((void *)param_1[3],0xff,(uVar2 - (uVar2 != 0)) * 4 + 4);
  }
  return;
}


// ==== 01699318  FUN_01699318  size=112

ulong FUN_01699318(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  lVar1 = *(long *)(param_1 + 0x18);
  lVar2 = *(long *)(param_1 + 0x20) - lVar1;
  if (lVar2 != 0) {
    lVar4 = 0;
    uVar3 = 0;
    while (*(int *)(lVar1 + uVar3 * 4) != param_2) {
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 0x1000000000000;
      if ((ulong)(lVar2 >> 2) <= uVar3) {
        return 0xffffffff;
      }
    }
    if (-1 < *(int *)(lVar1 + (uVar3 & 0xffffffff) * 4)) {
      return uVar3 & 0xffff |
             (ulong)*(ushort *)(*(long *)(*(long *)(param_1 + 0x30) + 0x10) + (lVar4 >> 0x2f)) <<
             0x10;
    }
  }
  return 0xffffffff;
}


// ==== 01699388  FUN_01699388  size=16

undefined8 FUN_01699388(long *param_1,ulong param_2)

{
  return *(undefined8 *)
          (*param_1 + (-(param_2 >> 0xf & 1) & 0xfffffffffff80000 | (param_2 & 0xffff) << 3));
}


// ==== 01699398  FUN_01699398  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01699398(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_150 [2];
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 *local_140;
  undefined *puStack_138;
  undefined4 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  local_120 = (undefined1 *)local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_140 = &uStack_144;
  local_130 = &local_148;
  puStack_138 = PTR_FUN_0199a4c8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_128 = PTR_FUN_0199d238;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_0199d238;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 01699430 to 0169945b has its CatchHandler @ 016994a0 */
  local_150[0] = param_7;
  local_148 = param_6;
  uStack_144 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xfff,&local_140,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016995bc  FUN_016995bc  size=420

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016995bc(undefined4 param_1,long param_2,undefined8 param_3,uint param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  
  FUN_016dd3b4(param_2,param_3,param_4 & 1);
  uVar6 = _UNK_0040fbd8;
  uVar5 = _DAT_0040fbd0;
  puVar2 = (undefined8 *)(param_2 + 0x5d8);
  *(undefined4 *)(param_2 + 0x5b8) = param_1;
  *(undefined8 *)(param_2 + 0x5c0) = 0;
  *(undefined8 *)(param_2 + 0x5d0) = 0;
  *(undefined8 *)(param_2 + 0x5c8) = 0;
  uVar7 = 5;
  *(undefined4 *)(param_2 + 0x5e8) = 0x6fcbd068;
  lVar8 = 4;
  *(undefined8 *)(param_2 + 0xb58) = 5;
  *(undefined8 *)(param_2 + 0x5e0) = uVar6;
  *puVar2 = uVar5;
  do {
    uVar4 = *(uint *)((long)puVar2 + lVar8 * 4);
    *(uint *)((long)puVar2 + uVar7 * 4) = (int)uVar7 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965;
    lVar8 = *(long *)(param_2 + 0xb58);
    uVar7 = lVar8 + 1;
    *(ulong *)(param_2 + 0xb58) = uVar7;
  } while (uVar7 < 0x15f);
  uVar3 = *(uint *)(param_2 + 0xb50) ^ *(uint *)(param_2 + 0x890);
  uVar4 = uVar3 << 1;
  if ((int)uVar3 < 0) {
    uVar4 = uVar4 ^ 0x71dcf;
  }
  uVar4 = *(uint *)(param_2 + 0x5d8) & 0xfff80000 | uVar4 & 0x7ffff;
  *(uint *)(param_2 + 0x5d8) = uVar4;
  if (uVar4 == 0) {
    lVar8 = 0;
    do {
      if (lVar8 == 0x578) {
        *(undefined4 *)puVar2 = 0x80000000;
        if ((param_4 & 1) == 0) {
          return;
        }
        goto LAB_01699694;
      }
      piVar1 = (int *)(param_2 + 0x5dc + lVar8);
      lVar8 = lVar8 + 4;
    } while (*piVar1 == 0);
  }
  if ((param_4 & 1) != 0) {
LAB_01699694:
    uVar5 = DAT_00418020;
    uVar7 = 3;
    *(undefined4 *)(param_2 + 0x5e0) = 0x6c078967;
    lVar8 = 2;
    *(undefined8 *)(param_2 + 0xb58) = 3;
    *(undefined8 *)(param_2 + 0x5d8) = uVar5;
    do {
      uVar4 = *(uint *)(param_2 + 0x5d8 + lVar8 * 4);
      *(uint *)(param_2 + 0x5d8 + uVar7 * 4) = (int)uVar7 + (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965;
      lVar8 = *(long *)(param_2 + 0xb58);
      uVar7 = lVar8 + 1;
      *(ulong *)(param_2 + 0xb58) = uVar7;
    } while (uVar7 < 0x15f);
    uVar3 = *(uint *)(param_2 + 0xb50) ^ *(uint *)(param_2 + 0x890);
    uVar4 = uVar3 << 1;
    if ((int)uVar3 < 0) {
      uVar4 = uVar4 ^ 0x71dcf;
    }
    uVar4 = *(uint *)(param_2 + 0x5d8) & 0xfff80000 | uVar4 & 0x7ffff;
    *(uint *)(param_2 + 0x5d8) = uVar4;
    if (uVar4 == 0) {
      lVar8 = 0;
      do {
        if (lVar8 == 0x578) {
          *(undefined4 *)puVar2 = 0x80000000;
          return;
        }
        piVar1 = (int *)(param_2 + 0x5dc + lVar8);
        lVar8 = lVar8 + 4;
      } while (*piVar1 == 0);
    }
  }
  return;
}


// ==== 01699760  FUN_01699760  size=640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01699760(long param_1,ulong param_2,int *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  int *piVar3;
  int *piVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar14;
  undefined8 uVar13;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  
  piVar3 = *(int **)(param_1 + 0x5c8);
  piVar4 = *(int **)(param_1 + 0x5c0);
  uVar6 = (long)piVar3 - (long)piVar4 >> 2;
  if (param_2 < uVar6 || param_2 - uVar6 == 0) {
    if (param_2 < uVar6) {
      piVar3 = piVar4 + param_2;
      *(int **)(param_1 + 0x5c8) = piVar3;
    }
  }
  else {
    FUN_006f596c(param_1 + 0x5c0,param_2 - uVar6);
    piVar4 = *(int **)(param_1 + 0x5c0);
    piVar3 = *(int **)(param_1 + 0x5c8);
  }
  if (piVar4 != piVar3) {
    uVar6 = (long)piVar3 + (-4 - (long)piVar4);
    if (uVar6 < 0x1c) {
      uVar7 = 0;
LAB_0169981c:
      do {
        piVar8 = piVar4 + 1;
        *piVar4 = (int)uVar7;
        uVar7 = (ulong)((int)uVar7 + 1);
        piVar4 = piVar8;
      } while (piVar3 != piVar8);
    }
    else {
      uVar6 = (uVar6 >> 2) + 1;
      uVar7 = uVar6 & 0x7ffffffffffffff8;
      piVar8 = piVar4 + 4;
      piVar4 = piVar4 + uVar7;
      uVar2 = uVar7;
      uVar17 = _DAT_00414930;
      uVar13 = _UNK_00414938;
      do {
        iVar11 = (int)((ulong)uVar17 >> 0x20);
        iVar14 = (int)((ulong)uVar13 >> 0x20);
        *(undefined8 *)(piVar8 + -2) = uVar13;
        *(undefined8 *)(piVar8 + -4) = uVar17;
        *(ulong *)(piVar8 + 2) = CONCAT44(iVar14 + 4,(int)uVar13 + 4);
        *(ulong *)piVar8 = CONCAT44(iVar11 + 4,(int)uVar17 + 4);
        uVar17 = CONCAT44(iVar11 + 8,(int)uVar17 + 8);
        uVar13 = CONCAT44(iVar14 + 8,(int)uVar13 + 8);
        uVar2 = uVar2 - 8;
        piVar8 = piVar8 + 8;
      } while (uVar2 != 0);
      if (uVar6 != uVar7) goto LAB_0169981c;
    }
    puVar9 = *(undefined4 **)(param_1 + 0x5c0);
    puVar10 = *(undefined4 **)(param_1 + 0x5c8);
    if (puVar9 != puVar10) {
      uVar6 = (long)puVar10 - (long)puVar9;
      do {
        uVar2 = FUN_00731d68(param_1 + 0x5d8,0,(int)(uVar6 >> 2) + -1);
        uVar2 = -(uVar2 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar2 & 0xffffffff) << 2;
        uVar1 = *puVar9;
        uVar6 = uVar6 - 4;
        *puVar9 = *(undefined4 *)((long)puVar9 + uVar2);
        *(undefined4 *)((long)puVar9 + uVar2) = uVar1;
        puVar9 = puVar9 + 1;
      } while (puVar10 != puVar9);
    }
  }
  if (*(float *)(param_1 + 0x5b8) * (float)param_2 <= 0.0) {
    iVar11 = 0;
  }
  else {
    lVar5 = 0;
    iVar11 = 0;
    do {
      iVar12 = *(int *)(*(long *)(param_1 + 0x5c0) + lVar5 * 4);
      lVar5 = lVar5 + 1;
      iVar14 = param_3[iVar12];
      param_3[iVar12] = 0x10;
      if (iVar14 == 0) {
        iVar11 = iVar11 + 1;
      }
    } while ((float)(int)lVar5 < *(float *)(param_1 + 0x5b8) * (float)param_2);
  }
  if (param_2 == 0) {
    lVar5 = 0;
    goto LAB_0169998c;
  }
  uVar6 = param_2 * 4 - 4;
  if (uVar6 < 0xc) {
    iVar14 = 0;
    piVar4 = param_3;
LAB_01699970:
    do {
      piVar3 = piVar4 + 1;
      if (*piVar4 == 0) {
        iVar14 = iVar14 + 1;
      }
      piVar4 = piVar3;
    } while (param_3 + param_2 != piVar3);
  }
  else {
    uVar6 = (uVar6 >> 2) + 1;
    uVar7 = uVar6 & 0x7ffffffffffffffc;
    piVar3 = param_3 + 2;
    iVar14 = 0;
    iVar12 = 0;
    piVar4 = param_3 + uVar7;
    iVar15 = 0;
    iVar16 = 0;
    uVar2 = uVar7;
    do {
      piVar8 = piVar3 + -2;
      uVar17 = *(undefined8 *)piVar3;
      uVar2 = uVar2 - 4;
      piVar3 = piVar3 + 4;
      iVar14 = iVar14 + (uint)(-((int)*(undefined8 *)piVar8 == 0) & 1);
      iVar12 = iVar12 + (uint)(-((int)((ulong)*(undefined8 *)piVar8 >> 0x20) == 0) & 1);
      iVar15 = iVar15 + (uint)(-((int)uVar17 == 0) & 1);
      iVar16 = iVar16 + (uint)(-((int)((ulong)uVar17 >> 0x20) == 0) & 1);
    } while (uVar2 != 0);
    iVar14 = iVar15 + iVar14 + iVar16 + iVar12;
    if (uVar6 != uVar7) goto LAB_01699970;
  }
  lVar5 = (long)iVar14;
LAB_0169998c:
  if ((PTR_PTR_019a7840[0x10] & 0xe) == 0) {
    return;
  }
  FUN_006e0b30(PTR_PTR_019a7840,2,
               "Forcing m2f lost tracking, m2f inlier #: dropped = {}, remaining = {}",0x45,iVar11,
               lVar5);
  return;
}


// ==== 016999e0  FUN_016999e0  size=172

ulong FUN_016999e0(uint param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  
  if ((*(byte *)(DAT_01a3f288 + 0x10) & 1) == 0) {
    uVar1 = FUN_016dea8c(param_1,*(undefined4 *)(DAT_01a3f280 + 0x10));
    uVar3 = 0x1000000000000;
    iVar2 = *(int *)(DAT_01a3f280 + 0x10);
  }
  else {
    uVar1 = ((ulong)*(byte *)(DAT_01a3f2a0 + 0x10) & 1) << 1 |
            (ulong)*(byte *)(DAT_01a3f2b0 + 0x10) & 1 |
            ((ulong)*(byte *)(DAT_01a3f2a8 + 0x10) & 1) << 2;
    iVar2 = *(int *)(DAT_01a3f298 + 0x10) * *(int *)(DAT_01a3f290 + 0x10);
    uVar3 = 0x2000000000000;
  }
  return uVar3 | (ulong)(param_1 & 0xffff) << 0x20 | (ulong)(uint)(iVar2 << 0x10) | uVar1 & 0xffff;
}


// ==== 01699a8c  FUN_01699a8c  size=200

ulong FUN_01699a8c(char *param_1)

{
  ushort uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (*param_1 == '\0') {
    uVar3 = 0;
    uVar6 = 0;
    uVar5 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 4);
    if ((*(byte *)(DAT_01a3f288 + 0x10) & 1) == 0) {
      uVar2 = FUN_016dea8c((ulong)uVar1,*(undefined4 *)(DAT_01a3f280 + 0x10));
      iVar4 = *(int *)(DAT_01a3f280 + 0x10);
      uVar3 = 0x1000000000000;
    }
    else {
      uVar2 = ((ulong)*(byte *)(DAT_01a3f2a0 + 0x10) & 1) << 1 |
              (ulong)*(byte *)(DAT_01a3f2b0 + 0x10) & 1 |
              ((ulong)*(byte *)(DAT_01a3f2a8 + 0x10) & 1) << 2;
      iVar4 = *(int *)(DAT_01a3f298 + 0x10) * *(int *)(DAT_01a3f290 + 0x10);
      uVar3 = 0x2000000000000;
    }
    uVar6 = (ulong)uVar1 << 0x20;
    uVar5 = (ulong)(uint)(iVar4 << 0x10);
    uVar2 = uVar2 & 0xffff;
  }
  return uVar6 | uVar3 | uVar5 | uVar2;
}


// ==== 01699b54  FUN_01699b54  size=68

ulong FUN_01699b54(ulong param_1)

{
  ulong uVar1;
  
  uVar1 = FUN_016dea8c(param_1,*(undefined4 *)(DAT_01a3f278 + 0x10));
  return uVar1 & 0xffff | (param_1 & 0xffff) << 0x20 |
         (ulong)(uint)(*(int *)(DAT_01a3f278 + 0x10) << 0x10) | 0x1000000000000;
}


// ==== 01699ff4  FUN_01699ff4  size=1132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_01699ff4(long *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            undefined8 *param_6,undefined8 *param_7)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar17;
  float fVar18;
  undefined1 auVar16 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 local_e0 [2];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 *local_b8 [2];
  undefined8 local_a8;
  float *local_98 [2];
  undefined8 *local_88 [3];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  float local_48;
  
  uVar3 = _UNK_00416a08;
  uVar2 = _DAT_00416a00;
  fVar5 = param_4[3];
  fVar6 = *param_4;
  fVar22 = (float)*(undefined8 *)(param_4 + 1);
  fVar15 = (float)((ulong)*(undefined8 *)(param_4 + 1) >> 0x20);
  fVar11 = param_3[2];
  fVar13 = param_3[3];
  fVar7 = (float)*(undefined8 *)param_3;
  fVar8 = (float)((ulong)*(undefined8 *)param_3 >> 0x20);
  fVar19 = param_3[6];
  dVar23 = (double)CONCAT44(fVar8 * fVar5 + fVar22 * fVar13 + fVar15 * fVar7,
                            fVar7 * fVar5 + fVar6 * fVar13 + fVar22 * fVar11) -
           (double)CONCAT44(fVar6 * fVar11,fVar8 * fVar15);
  fVar10 = (float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20);
  fVar9 = (float)*(undefined8 *)(param_3 + 4);
  fVar14 = fVar6 * fVar10 - fVar22 * fVar9;
  dVar32 = (double)CONCAT44(fVar15 * fVar9,fVar22 * fVar19) -
           (double)CONCAT44(fVar6 * fVar19,fVar15 * fVar10);
  fVar30 = (fVar5 * fVar11 + fVar13 * fVar15 + fVar6 * fVar8) - fVar7 * fVar22;
  fVar27 = ((fVar5 * fVar13 - fVar6 * fVar7) - fVar22 * fVar8) - fVar11 * fVar15;
  fVar14 = fVar14 + fVar14;
  fVar31 = SUB84(dVar32,0);
  fVar33 = (float)((ulong)dVar32 >> 0x20);
  fVar31 = fVar31 + fVar31;
  fVar33 = fVar33 + fVar33;
  fVar8 = SUB84(dVar23,0);
  fVar7 = fVar8 * fVar8;
  fVar13 = (float)((ulong)dVar23 >> 0x20);
  fVar11 = fVar13 * fVar13;
  auVar16._4_4_ = fVar11;
  auVar16._0_4_ = fVar7;
  auVar16._8_4_ = fVar30 * fVar30;
  auVar16._12_4_ = fVar27 * fVar27;
  auVar1._4_4_ = fVar11;
  auVar1._0_4_ = fVar7;
  auVar1._8_4_ = fVar30 * fVar30;
  auVar1._12_4_ = fVar27 * fVar27;
  auVar16 = NEON_ext(auVar16,auVar1,8,1);
  fVar7 = SQRT(fVar7 + fVar11 + auVar16._0_4_ + auVar16._4_4_);
  fVar8 = fVar8 / fVar7;
  fVar13 = fVar13 / fVar7;
  fVar30 = fVar30 / fVar7;
  fVar27 = fVar27 / fVar7;
  dVar23 = (double)CONCAT44(fVar15 * fVar31,fVar22 * fVar14) -
           (double)CONCAT44(fVar6 * fVar14,fVar15 * fVar33);
  fVar17 = fVar13 + fVar13;
  uVar24 = NEON_rev64(CONCAT44(fVar17,fVar8 + fVar8),4);
  fVar20 = fVar30 + fVar30;
  uVar12 = NEON_fmov(0x3f800000,4);
  fVar25 = fVar8 * (fVar8 + fVar8);
  fVar15 = (float)uVar24 * fVar27;
  fVar18 = (float)((ulong)uVar24 >> 0x20) * fVar27;
  fVar34 = fVar8 * fVar20 + fVar15;
  fVar35 = fVar13 * fVar20 + fVar18;
  fVar15 = fVar8 * fVar20 - fVar15;
  fVar18 = fVar13 * fVar20 - fVar18;
  fVar21 = param_2[2];
  fVar7 = *param_2;
  fVar11 = param_2[1];
  fVar26 = 1.0 - (fVar25 + fVar13 * fVar17);
  fVar28 = (float)uVar12 - (fVar13 * fVar17 + fVar20 * fVar30);
  fVar29 = fVar8 * fVar17 - fVar27 * fVar20;
  fVar13 = (float)((ulong)uVar12 >> 0x20) - (fVar25 + fVar20 * fVar30);
  local_48 = param_4[6] + (fVar6 * fVar33 - fVar22 * fVar31) + fVar5 + fVar14 * fVar19 +
             fVar26 * fVar21 + fVar11 * fVar35 + fVar7 * fVar15;
  fVar22 = fVar8 * fVar17 + fVar27 * fVar20;
  fVar6 = (float)*(undefined8 *)(param_4 + 4) + fVar9 + fVar31 * fVar5 + SUB84(dVar23,0) +
          fVar34 * fVar21 + fVar29 * fVar11 + fVar28 * fVar7;
  fVar5 = (float)((ulong)*(undefined8 *)(param_4 + 4) >> 0x20) +
          fVar10 + fVar33 * fVar5 + (float)((ulong)dVar23 >> 0x20) +
          fVar18 * fVar21 + fVar13 * fVar11 + fVar22 * fVar7;
  local_50 = CONCAT44(fVar5,fVar6);
  if (param_1 == (long *)0x0) {
    local_48 = 1.0 / local_48;
    *param_5 = local_48 * fVar6;
    param_5[1] = local_48 * fVar5;
    local_60 = CONCAT44(-fVar5 * local_48 * local_48,-fVar6 * local_48 * local_48);
    uStack_68 = CONCAT44((float)((ulong)uVar3 >> 0x20) * local_48,(float)uVar3 * local_48);
    local_70 = CONCAT44((float)((ulong)uVar2 >> 0x20) * local_48,(float)uVar2 * local_48);
  }
  else {
    local_88[0] = &local_50;
    local_b8[0] = &local_70;
    local_a8 = 2;
    local_e0[0] = 0;
    uStack_c8 = _UNK_00412ae8;
    local_d0 = _DAT_00412ae0;
    local_98[0] = param_5;
    uVar4 = (**(code **)(*param_1 + 0xd0))(param_1,local_88,local_98,local_b8,local_e0);
    if ((uVar4 & 1) == 0) {
      return 0;
    }
  }
  fVar5 = (float)local_70;
  fVar6 = (float)((ulong)local_70 >> 0x20);
  fVar11 = (float)local_60;
  fVar30 = (float)((ulong)local_60 >> 0x20);
  fVar7 = (float)uStack_68;
  fVar8 = (float)((ulong)uStack_68 >> 0x20);
  if (param_6 != (undefined8 *)0x0) {
    param_6[1] = CONCAT44(fVar30 * fVar35 + fVar8 * fVar13 + fVar6 * fVar29,
                          fVar11 * fVar35 + fVar7 * fVar13 + fVar5 * fVar29);
    *param_6 = CONCAT44(fVar30 * fVar15 + fVar8 * fVar22 + fVar6 * fVar28,
                        fVar11 * fVar15 + fVar7 * fVar22 + fVar5 * fVar28);
    param_6[2] = CONCAT44(fVar30 * fVar26 + fVar8 * fVar18 + fVar6 * fVar34,
                          fVar11 * fVar26 + fVar7 * fVar18 + fVar5 * fVar34);
  }
  if (param_7 != (undefined8 *)0x0) {
    fVar22 = *param_4;
    fVar13 = param_4[1];
    fVar9 = param_4[2];
    fVar10 = param_4[3];
    fVar17 = fVar13 + fVar13;
    fVar19 = fVar9 + fVar9;
    fVar27 = (fVar22 + fVar22) * fVar10;
    fVar14 = fVar22 * (fVar22 + fVar22);
    fVar25 = fVar22 * fVar19 + fVar17 * fVar10;
    fVar15 = fVar22 * fVar19 - fVar17 * fVar10;
    fVar21 = fVar22 * fVar17 - fVar19 * fVar10;
    fVar10 = fVar22 * fVar17 + fVar19 * fVar10;
    fVar20 = fVar13 * fVar19 - fVar27;
    fVar27 = fVar13 * fVar19 + fVar27;
    fVar18 = 1.0 - (fVar13 * fVar17 + fVar9 * fVar19);
    fVar9 = 1.0 - (fVar14 + fVar9 * fVar19);
    fVar14 = 1.0 - (fVar14 + fVar13 * fVar17);
    fVar22 = fVar11 * fVar15 + fVar7 * fVar10 + fVar5 * fVar18;
    fVar15 = fVar30 * fVar15 + fVar8 * fVar10 + fVar6 * fVar18;
    fVar13 = fVar11 * fVar27 + fVar7 * fVar9 + fVar5 * fVar21;
    fVar27 = fVar30 * fVar27 + fVar8 * fVar9 + fVar6 * fVar21;
    fVar7 = fVar11 * fVar14 + fVar7 * fVar20 + fVar5 * fVar25;
    fVar6 = fVar30 * fVar14 + fVar8 * fVar20 + fVar6 * fVar25;
    param_7[2] = CONCAT44(fVar6,fVar7);
    param_7[1] = CONCAT44(fVar27,fVar13);
    *param_7 = CONCAT44(fVar15,fVar22);
    fVar8 = *param_3;
    fVar11 = param_3[1];
    fVar30 = param_3[2];
    fVar10 = param_3[3];
    fVar5 = *param_2;
    fVar14 = param_2[1];
    fVar18 = fVar11 + fVar11;
    fVar21 = fVar30 + fVar30;
    fVar25 = (fVar8 + fVar8) * fVar10;
    fVar17 = fVar8 * (fVar8 + fVar8);
    fVar19 = param_2[2];
    fVar20 = (float)((ulong)param_7[1] >> 0x20);
    fVar9 = fVar5 + (fVar8 * fVar18 + fVar21 * fVar10) *
                    (fVar14 + (1.0 - (fVar17 + fVar30 * fVar21)) *
                              fVar19 * (fVar11 * fVar21 - fVar25));
    fVar30 = (1.0 - (fVar11 * fVar18 + fVar30 * fVar21)) +
             fVar5 * ((fVar8 * fVar18 - fVar21 * fVar10) +
                     fVar14 * (fVar8 * fVar21 + fVar18 * fVar10) * fVar19);
    fVar5 = fVar5 + (fVar8 * fVar21 - fVar18 * fVar10) *
                    (fVar14 + (fVar11 * fVar21 + fVar25) *
                              fVar19 * (1.0 - (fVar17 + fVar11 * fVar18)));
    dVar23 = (double)CONCAT44(fVar20 * fVar30,(float)param_7[1] * fVar30) -
             (double)CONCAT44(fVar6 * 0.0,fVar7 * 0.0);
    dVar32 = (double)CONCAT44(-fVar6 * fVar30,-fVar7 * fVar30) -
             (double)CONCAT44(fVar20 * 0.0,fVar13 * 0.0);
    fVar8 = (float)((ulong)*param_7 >> 0x20);
    param_7[4] = CONCAT44((float)((ulong)dVar32 >> 0x20) + fVar8 * fVar5,
                          SUB84(dVar32,0) + fVar22 * fVar5);
    param_7[5] = CONCAT44((float)((ulong)dVar23 >> 0x20) - fVar8 * fVar9,
                          SUB84(dVar23,0) - (float)*param_7 * fVar9);
    param_7[3] = (double)CONCAT44(fVar6 * fVar9 - fVar27 * fVar5,fVar7 * fVar9 - fVar13 * fVar5) -
                 (double)CONCAT44(fVar15 * 0.0,fVar22 * 0.0);
  }
  return 1;
}


// ==== 0169a460  FUN_0169a460  size=1472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0169a460(double *param_1,double *param_2,double *param_3,double *param_4,
                 undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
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
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double *local_2f0;
  double dStack_2e8;
  double *local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  double local_2c0;
  double dStack_2b8;
  double local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  double local_290;
  double dStack_288;
  double local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  double *pdStack_248;
  double dStack_240;
  double local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  double dStack_218;
  double local_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  double dStack_1e8;
  double dStack_1e0;
  double local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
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
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_a8 [8];
  undefined8 *local_a0 [2];
  undefined8 *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  double **local_68;
  
  dVar6 = -param_3[2];
  dVar7 = param_3[3];
  dVar15 = -param_2[2];
  dVar5 = param_3[1];
  dVar18 = *param_3;
  dVar16 = param_2[3];
  dVar8 = param_2[1];
  dVar21 = *param_2;
  dVar3 = param_3[6];
  dVar4 = SQRT(dVar6 * dVar6 + dVar18 * dVar18 + dVar7 * dVar7 + dVar5 * dVar5);
  dVar12 = param_4[2];
  dVar11 = param_4[3];
  dVar17 = SQRT(dVar15 * dVar15 + dVar21 * dVar21 + dVar16 * dVar16 + dVar8 * dVar8);
  dVar9 = *param_4;
  dVar10 = param_4[1];
  dVar18 = -dVar18 / dVar4;
  dVar20 = -dVar5 / dVar4;
  dVar6 = dVar6 / dVar4;
  dVar7 = dVar7 / dVar4;
  dVar4 = -dVar21 / dVar17;
  dVar8 = -dVar8 / dVar17;
  dVar22 = dVar3 * dVar18 - param_3[4] * dVar6;
  dVar21 = param_3[5] * dVar6 - dVar3 * dVar20;
  dVar23 = param_3[4] * dVar20 - param_3[5] * dVar18;
  dVar21 = dVar21 + dVar21;
  dVar22 = dVar22 + dVar22;
  dVar15 = dVar15 / dVar17;
  dVar16 = dVar16 / dVar17;
  dVar23 = dVar23 + dVar23;
  dVar24 = ((dVar11 * dVar7 - dVar9 * dVar18) - dVar10 * dVar20) - dVar12 * dVar6;
  dVar5 = (dVar11 * dVar6 + dVar12 * dVar7 + dVar9 * dVar20) - dVar10 * dVar18;
  dVar17 = (dVar11 * dVar20 + dVar10 * dVar7 + dVar12 * dVar18) - dVar9 * dVar6;
  dVar25 = (dVar11 * dVar18 + dVar9 * dVar7 + dVar10 * dVar6) - dVar12 * dVar20;
  dVar13 = -param_3[4] + dVar21 * dVar7 + (dVar23 * dVar20 - dVar6 * dVar22);
  dVar14 = -param_3[5] + dVar22 * dVar7 + (dVar6 * dVar21 - dVar23 * dVar18);
  dVar6 = SQRT(dVar5 * dVar5 + dVar25 * dVar25 + dVar24 * dVar24 + dVar17 * dVar17);
  dVar18 = (dVar23 * dVar7 - dVar3) + (dVar18 * dVar22 - dVar20 * dVar21);
  dVar25 = dVar25 / dVar6;
  dVar17 = dVar17 / dVar6;
  dVar5 = dVar5 / dVar6;
  dVar24 = dVar24 / dVar6;
  dVar23 = dVar10 * dVar18 - dVar12 * dVar14;
  dVar19 = dVar12 * dVar13 - dVar18 * dVar9;
  dVar7 = dVar9 * dVar14 - dVar10 * dVar13;
  dVar7 = dVar7 + dVar7;
  dVar23 = dVar23 + dVar23;
  dVar19 = dVar19 + dVar19;
  dVar22 = (dVar4 * dVar24 + dVar16 * dVar25 + dVar15 * dVar17) - dVar8 * dVar5;
  dVar6 = param_4[4];
  dVar21 = ((dVar16 * dVar24 - dVar4 * dVar25) - dVar8 * dVar17) - dVar15 * dVar5;
  dVar20 = (dVar15 * dVar24 + dVar16 * dVar5 + dVar8 * dVar25) - dVar4 * dVar17;
  dVar3 = param_2[4];
  dVar4 = (dVar4 * dVar5 + dVar8 * dVar24 + dVar16 * dVar17) - dVar15 * dVar25;
  dVar8 = param_4[6];
  param_1[1] = (param_4[5] + dVar14 + dVar19 * dVar11 + (dVar12 * dVar23 - dVar7 * dVar9)) -
               param_2[5];
  *param_1 = (dVar6 + dVar13 + dVar23 * dVar11 + (dVar10 * dVar7 - dVar12 * dVar19)) - dVar3;
  dVar3 = DAT_004188a8;
  dVar6 = SQRT(dVar20 * dVar20 + dVar22 * dVar22 + dVar21 * dVar21 + dVar4 * dVar4);
  dVar22 = dVar22 / dVar6;
  dVar4 = dVar4 / dVar6;
  dVar20 = dVar20 / dVar6;
  dVar21 = dVar21 / dVar6;
  dVar6 = dVar20 * dVar20 + dVar22 * dVar22 + dVar4 * dVar4;
  param_1[2] = (dVar8 + dVar18 + dVar7 * dVar11 + (dVar9 * dVar19 - dVar10 * dVar23)) - param_2[6];
  if (dVar3 <= dVar6) {
    if (DAT_00418830 <= ABS(dVar21)) {
      dVar3 = atan(SQRT(dVar6) / dVar21);
      dVar3 = dVar3 + dVar3;
    }
    else {
      dVar3 = DAT_00418458;
      if (0.0 < dVar21) {
        dVar3 = DAT_00417e90;
      }
    }
    dVar3 = dVar3 / SQRT(dVar6);
  }
  else {
    dVar3 = 2.0 / dVar21 + (dVar6 * -0.6666666666666666) / (dVar21 * dVar21 * dVar21);
  }
  param_1[4] = dVar4 * dVar3;
  param_1[3] = dVar22 * dVar3;
  param_1[5] = dVar20 * dVar3;
  if (param_5 != (undefined8 *)0x0) {
    memset(param_5,0,0x240);
    uVar2 = _UNK_0040ffd8;
    uVar1 = _DAT_0040ffd0;
    param_5[0x2a] = 0;
    param_5[0x25] = 0;
    param_5[0x26] = 0;
    param_5[0x24] = 0x3ff0000000000000;
    param_5[0x2c] = uVar2;
    param_5[0x2b] = uVar1;
    param_5[0x30] = 0;
    param_5[0x31] = 0;
    param_5[0x32] = 0x3ff0000000000000;
    dVar3 = param_3[6];
    dVar6 = dVar5 * param_3[4] - dVar25 * dVar3;
    dVar4 = dVar17 * dVar3 - dVar5 * param_3[5];
    dVar18 = dVar25 * param_3[5] - dVar17 * param_3[4];
    dVar4 = dVar4 + dVar4;
    dVar6 = dVar6 + dVar6;
    dVar18 = dVar18 + dVar18;
    dVar3 = dVar3 + dVar18 * dVar24 + (dVar25 * dVar6 - dVar17 * dVar4);
    dVar7 = param_3[4] + dVar4 * dVar24 + (dVar17 * dVar18 - dVar5 * dVar6);
    dVar18 = param_3[5] + dVar6 * dVar24 + (dVar5 * dVar4 - dVar18 * dVar25);
    param_5[0x44] = 0;
    param_5[0x37] = dVar3;
    param_5[0x36] = 0;
    param_5[0x3e] = dVar7;
    param_5[0x3d] = 0;
    param_5[0x3c] = -dVar3;
    param_5[0x38] = -dVar18;
    param_5[0x43] = -dVar7;
    param_5[0x42] = dVar18;
    uStack_2d8 = 3;
    uStack_2c8 = 6;
    local_2f0 = param_1 + 3;
    local_2e0 = param_1;
    FUN_0169aa20(&local_1d0,&local_2f0);
    dVar18 = dVar17 + dVar17;
    param_5[0x3a] = uStack_1c8;
    param_5[0x39] = local_1d0;
    dVar4 = dVar5 + dVar5;
    param_5[0x3b] = local_1c0;
    param_5[0x40] = uStack_1b0;
    param_5[0x3f] = local_1b8;
    uStack_80 = _UNK_00416a88;
    local_88 = _DAT_00416a80;
    param_5[0x41] = local_1a8;
    param_5[0x46] = uStack_198;
    param_5[0x45] = local_1a0;
    local_2b0 = dVar24 * (dVar25 + dVar25);
    dVar3 = dVar25 * (dVar25 + dVar25);
    local_2c0 = dVar25 * dVar18 - dVar24 * dVar4;
    dStack_2e8 = dVar25 * dVar18 + dVar24 * dVar4;
    local_290 = dVar25 * dVar4 + dVar24 * dVar18;
    local_2e0 = (double *)(dVar25 * dVar4 - dVar24 * dVar18);
    dStack_288 = dVar17 * dVar4 - local_2b0;
    local_2b0 = dVar17 * dVar4 + local_2b0;
    local_2f0 = (double *)(1.0 - (dVar17 * dVar18 + dVar5 * dVar4));
    dStack_2b8 = 1.0 - (dVar3 + dVar5 * dVar4);
    local_280 = 1.0 - (dVar3 + dVar17 * dVar18);
    param_5[0x47] = local_190;
    local_1f0 = 0;
    uStack_1f8 = 0;
    uStack_200 = 0;
    uStack_228 = 0;
    local_230 = 0;
    uStack_220 = 0;
    local_250 = 0;
    uStack_268 = 0;
    local_270 = 0;
    uStack_258 = 0;
    uStack_260 = 0;
    uStack_298 = 0;
    local_2a0 = 0;
    uStack_2c8 = 0;
    local_2d0 = 0;
    uStack_2d8 = 0;
    uStack_2a8 = 0;
    uStack_278 = 0;
    local_78 = 6;
    pdStack_248 = local_2f0;
    dStack_240 = dStack_2e8;
    local_238 = (double)local_2e0;
    dStack_218 = local_2c0;
    local_210 = dStack_2b8;
    dStack_208 = local_2b0;
    dStack_1e8 = local_290;
    dStack_1e0 = dStack_288;
    local_1d8 = local_280;
    local_a0[0] = param_5 + 0x24;
    local_90 = param_5;
    local_68 = &local_2f0;
    FUN_0169e3c0(&local_1d0,local_a0,auStack_a8);
    param_5[1] = uStack_1c8;
    *param_5 = local_1d0;
    param_5[3] = local_1b8;
    param_5[2] = local_1c0;
    param_5[5] = local_1a8;
    param_5[4] = uStack_1b0;
    param_5[7] = uStack_198;
    param_5[6] = local_1a0;
    param_5[9] = uStack_188;
    param_5[8] = local_190;
    param_5[0xb] = uStack_178;
    param_5[10] = uStack_180;
    param_5[0xd] = uStack_168;
    param_5[0xc] = local_170;
    param_5[0xf] = uStack_158;
    param_5[0xe] = uStack_160;
    param_5[0x11] = uStack_148;
    param_5[0x10] = local_150;
    param_5[0x13] = uStack_138;
    param_5[0x12] = uStack_140;
    param_5[0x15] = uStack_128;
    param_5[0x14] = local_130;
    param_5[0x17] = uStack_118;
    param_5[0x16] = uStack_120;
    param_5[0x19] = uStack_108;
    param_5[0x18] = local_110;
    param_5[0x1b] = uStack_f8;
    param_5[0x1a] = uStack_100;
    param_5[0x1d] = uStack_e8;
    param_5[0x1c] = local_f0;
    param_5[0x1f] = uStack_d8;
    param_5[0x1e] = uStack_e0;
    param_5[0x21] = uStack_c8;
    param_5[0x20] = local_d0;
    param_5[0x23] = uStack_b8;
    param_5[0x22] = uStack_c0;
  }
  return;
}


// ==== 0169aa20  FUN_0169aa20  size=596

void FUN_0169aa20(double *param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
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
  double local_38;
  double local_28;
  
  pdVar1 = (double *)*param_2;
  dVar16 = *pdVar1;
  dVar17 = pdVar1[1];
  dVar18 = pdVar1[2];
  dVar14 = -dVar18;
  dVar15 = -dVar16;
  dVar2 = dVar16 * dVar16 + pdVar1[1] * pdVar1[1] + dVar18 * dVar18;
  dVar12 = -dVar17;
  if (2.220446049250313e-16 <= dVar2) {
    dVar3 = SQRT(dVar2);
    sincos(dVar3,&local_28,&local_38);
    *param_1 = 1.0;
    param_1[1] = 0.0 - dVar18 * 0.5;
    param_1[3] = dVar18 * 0.5 + 0.0;
    param_1[4] = 1.0;
    param_1[6] = 0.0 - dVar17 * 0.5;
    param_1[7] = dVar16 * 0.5 + 0.0;
    dVar2 = 1.0 / dVar2 - (local_38 + 1.0) / ((dVar3 + dVar3) * local_28);
    dVar10 = dVar2 * 0.0;
    dVar11 = dVar18 * dVar2;
    dVar7 = dVar14 * dVar2;
    dVar9 = dVar2 * 0.0;
    dVar3 = dVar10 * 0.0 + dVar7 * dVar18;
    dVar4 = dVar11 * 0.0 + dVar9 * dVar18;
  }
  else {
    param_1[1] = 0.0 - dVar18 * 0.5;
    *param_1 = 1.0;
    param_1[3] = dVar18 * 0.5 + 0.0;
    dVar2 = dVar2 / 720.0 + 0.08333333333333333;
    dVar10 = dVar2 * 0.0;
    dVar11 = dVar18 * dVar2;
    param_1[4] = 1.0;
    param_1[6] = 0.0 - dVar17 * 0.5;
    param_1[7] = dVar16 * 0.5 + 0.0;
    dVar7 = dVar14 * dVar2;
    dVar9 = dVar2 * 0.0;
    dVar3 = dVar10 * 0.0 + dVar7 * dVar18;
    dVar4 = dVar11 * 0.0 + dVar9 * dVar18;
  }
  dVar6 = dVar15 * dVar2;
  dVar5 = dVar17 * dVar2;
  dVar13 = dVar2 * dVar12;
  dVar8 = dVar16 * dVar2;
  dVar2 = dVar2 * 0.0;
  param_1[1] = dVar4 + dVar6 * dVar12 + param_1[1];
  *param_1 = dVar3 + dVar5 * dVar12 + *param_1;
  param_1[2] = dVar17 * 0.5 + 0.0 + (dVar18 * dVar8 - dVar17 * dVar2) + dVar13 * 0.0;
  param_1[4] = dVar11 * dVar14 + dVar9 * 0.0 + dVar6 * dVar16 + param_1[4];
  param_1[3] = dVar10 * dVar14 + dVar7 * 0.0 + dVar5 * dVar16 + param_1[3];
  param_1[5] = (0.0 - dVar16 * 0.5) + ((dVar16 * dVar2 + dVar8 * 0.0) - dVar13 * dVar18);
  param_1[7] = dVar11 * dVar17 + dVar9 * dVar15 + dVar6 * 0.0 + param_1[7];
  param_1[6] = dVar10 * dVar17 + dVar7 * dVar15 + dVar5 * 0.0 + param_1[6];
  param_1[8] = (dVar2 * 0.0 - dVar16 * dVar8) + dVar13 * dVar17 + 1.0;
  return;
}


// ==== 0169ac74  FUN_0169ac74  size=1496

void FUN_0169ac74(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5)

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
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double *local_d0 [2];
  double *local_c0;
  undefined8 uStack_b8;
  undefined8 local_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double local_88;
  double dStack_80;
  double local_78;
  double local_70;
  double dStack_68;
  double local_60;
  
  dVar7 = -param_4[2];
  dVar8 = param_4[3];
  dVar17 = -param_2[2];
  dVar4 = param_4[1];
  dVar3 = *param_4;
  dVar19 = param_2[3];
  dVar6 = param_2[1];
  dVar5 = *param_2;
  dVar1 = param_4[6];
  dVar20 = SQRT(dVar7 * dVar7 + dVar3 * dVar3 + dVar8 * dVar8 + dVar4 * dVar4);
  dVar9 = param_3[6];
  dVar2 = SQRT(dVar17 * dVar17 + dVar5 * dVar5 + dVar19 * dVar19 + dVar6 * dVar6);
  dVar21 = -dVar3 / dVar20;
  dVar22 = -dVar4 / dVar20;
  dVar7 = dVar7 / dVar20;
  dVar8 = dVar8 / dVar20;
  dVar10 = *param_3;
  dVar12 = param_3[1];
  dVar11 = param_3[2];
  dVar13 = param_3[3];
  dVar3 = -dVar5 / dVar2;
  dVar4 = -dVar6 / dVar2;
  dVar17 = dVar17 / dVar2;
  dVar19 = dVar19 / dVar2;
  dVar23 = dVar1 * dVar21 - param_4[4] * dVar7;
  dVar18 = param_4[5] * dVar7 - dVar1 * dVar22;
  dVar25 = param_4[4] * dVar22 - param_4[5] * dVar21;
  dVar24 = dVar9 * dVar22 - param_3[5] * dVar7;
  dVar2 = param_3[4] * dVar7 - dVar9 * dVar21;
  dVar15 = param_3[4];
  dVar14 = param_4[4];
  dVar16 = param_3[5] * dVar21 - param_3[4] * dVar22;
  dVar18 = dVar18 + dVar18;
  dVar23 = dVar23 + dVar23;
  dVar5 = (dVar11 * dVar8 + dVar13 * dVar7 + dVar12 * dVar21) - dVar10 * dVar22;
  dVar24 = dVar24 + dVar24;
  dVar2 = dVar2 + dVar2;
  dVar6 = (dVar10 * dVar8 + dVar13 * dVar21 + dVar11 * dVar22) - dVar12 * dVar7;
  dVar16 = dVar16 + dVar16;
  dVar20 = ((dVar13 * dVar8 - dVar10 * dVar21) - dVar12 * dVar22) - dVar11 * dVar7;
  dVar10 = (dVar12 * dVar8 + dVar13 * dVar22 + dVar10 * dVar7) - dVar11 * dVar21;
  dVar25 = dVar25 + dVar25;
  dVar12 = param_2[4];
  dVar11 = SQRT(dVar5 * dVar5 + dVar6 * dVar6 + dVar20 * dVar20 + dVar10 * dVar10);
  dVar5 = dVar5 / dVar11;
  dVar20 = dVar20 / dVar11;
  dVar6 = dVar6 / dVar11;
  dVar10 = dVar10 / dVar11;
  param_1[1] = (-param_4[5] + dVar23 * dVar8 + (dVar7 * dVar18 - dVar25 * dVar21) +
               param_3[5] + dVar2 * dVar8 + (dVar7 * dVar24 - dVar16 * dVar21)) - param_2[5];
  *param_1 = (-dVar14 + dVar18 * dVar8 + (dVar25 * dVar22 - dVar7 * dVar23) +
             dVar15 + dVar24 * dVar8 + (dVar16 * dVar22 - dVar7 * dVar2)) - dVar12;
  dVar11 = ((dVar20 * dVar19 - dVar6 * dVar3) - dVar10 * dVar4) - dVar5 * dVar17;
  dVar7 = (dVar20 * dVar17 + dVar19 * dVar5 + dVar6 * dVar4) - dVar3 * dVar10;
  dVar12 = (dVar20 * dVar3 + dVar19 * dVar6 + dVar10 * dVar17) - dVar4 * dVar5;
  dVar3 = (dVar3 * dVar5 + dVar20 * dVar4 + dVar19 * dVar10) - dVar6 * dVar17;
  param_1[2] = ((dVar25 * dVar8 - dVar1) + (dVar21 * dVar23 - dVar22 * dVar18) +
               dVar9 + dVar16 * dVar8 + (dVar21 * dVar2 - dVar22 * dVar24)) - param_2[6];
  dVar1 = SQRT(dVar7 * dVar7 + dVar12 * dVar12 + dVar11 * dVar11 + dVar3 * dVar3);
  dVar12 = dVar12 / dVar1;
  dVar3 = dVar3 / dVar1;
  dVar7 = dVar7 / dVar1;
  dVar11 = dVar11 / dVar1;
  dVar1 = dVar7 * dVar7 + dVar12 * dVar12 + dVar3 * dVar3;
  if (DAT_004188a8 <= dVar1) {
    if (DAT_00418830 <= ABS(dVar11)) {
      dVar2 = atan(SQRT(dVar1) / dVar11);
      dVar2 = dVar2 + dVar2;
    }
    else {
      dVar2 = DAT_00418458;
      if (0.0 < dVar11) {
        dVar2 = DAT_00417e90;
      }
    }
    dVar2 = dVar2 / SQRT(dVar1);
  }
  else {
    dVar2 = 2.0 / dVar11 + (dVar1 * -0.6666666666666666) / (dVar11 * dVar11 * dVar11);
  }
  param_1[4] = dVar3 * dVar2;
  param_1[3] = dVar12 * dVar2;
  param_1[5] = dVar7 * dVar2;
  if (param_5 != (double *)0x0) {
    memset(param_5,0,0x240);
    dVar4 = param_4[1];
    dVar1 = *param_4;
    dVar2 = -param_4[2];
    dVar5 = param_4[3];
    dVar3 = SQRT(dVar2 * dVar2 + dVar1 * dVar1 + dVar5 * dVar5 + dVar4 * dVar4);
    dVar20 = -dVar1 / dVar3;
    dVar4 = -dVar4 / dVar3;
    dVar2 = dVar2 / dVar3;
    dVar5 = dVar5 / dVar3;
    dVar6 = dVar2 + dVar2;
    dVar3 = dVar4 + dVar4;
    dVar8 = (dVar20 + dVar20) * dVar5;
    dVar1 = (dVar20 + dVar20) * dVar20;
    dVar25 = dVar6 * dVar4 - dVar8;
    dVar8 = dVar6 * dVar4 + dVar8;
    dVar16 = dVar3 * dVar20 - dVar6 * dVar5;
    dVar13 = dVar6 * dVar20 + dVar3 * dVar5;
    dVar15 = dVar3 * dVar20 + dVar6 * dVar5;
    dVar19 = 1.0 - (dVar1 + dVar6 * dVar2);
    dVar10 = dVar6 * dVar20 - dVar3 * dVar5;
    dVar17 = 1.0 - (dVar3 * dVar4 + dVar6 * dVar2);
    dVar5 = 1.0 - (dVar1 + dVar3 * dVar4);
    param_5[8] = dVar8;
    param_5[2] = dVar10;
    param_5[0xe] = dVar5;
    param_5[7] = dVar19;
    param_5[6] = dVar16;
    param_5[0xd] = dVar25;
    param_5[0xc] = dVar13;
    param_5[1] = dVar15;
    *param_5 = dVar17;
    uStack_b8 = 3;
    local_a8 = 6;
    local_d0[0] = param_1 + 3;
    local_c0 = param_1;
    FUN_0169aa20(&local_a0,local_d0);
    dVar7 = local_60 * dVar5 + dVar25 * local_78 + dVar13 * local_90;
    dVar9 = dVar10 * local_60 + local_78 * dVar15 + local_90 * dVar17;
    dVar11 = local_60 * dVar8 + dVar19 * local_78 + dVar16 * local_90;
    dVar2 = local_a0 * dVar17 + local_88 * dVar15 + local_70 * dVar10;
    dVar4 = dStack_98 * dVar17 + dStack_80 * dVar15 + dStack_68 * dVar10;
    dVar1 = local_a0 * dVar16 + local_88 * dVar19 + local_70 * dVar8;
    dVar3 = dStack_98 * dVar16 + dStack_80 * dVar19 + dStack_68 * dVar8;
    dVar20 = local_a0 * dVar13 + local_88 * dVar25 + local_70 * dVar5;
    dVar6 = dStack_98 * dVar13 + dStack_80 * dVar25 + dStack_68 * dVar5;
    param_5[0x16] = dVar4;
    param_5[0x15] = dVar2;
    param_5[0x17] = dVar9;
    param_5[0x1c] = dVar3;
    param_5[0x1b] = dVar1;
    param_5[0x1d] = dVar11;
    param_5[0x22] = dVar6;
    param_5[0x21] = dVar20;
    param_5[0x25] = -dVar15;
    param_5[0x24] = -dVar17;
    param_5[0x23] = dVar7;
    param_5[0x26] = -dVar10;
    param_5[0x2b] = -dVar19;
    param_5[0x2a] = -dVar16;
    param_5[0x2c] = -dVar8;
    param_5[0x31] = -dVar25;
    param_5[0x30] = -dVar13;
    param_5[0x32] = -dVar5;
    dVar24 = param_3[4] - param_4[4];
    dVar12 = param_3[5] - param_4[5];
    dVar14 = param_3[6] - param_4[6];
    param_5[0x37] = (dVar15 * 0.0 + dVar19 * dVar14) - dVar25 * dVar12;
    param_5[0x36] = (dVar17 * 0.0 + dVar16 * dVar14) - dVar13 * dVar12;
    param_5[0x38] = (dVar14 * dVar8 - dVar5 * dVar12) + dVar10 * 0.0;
    param_5[0x3e] = (dVar5 * dVar24 + dVar8 * 0.0) - dVar10 * dVar14;
    param_5[0x43] = (dVar15 * dVar12 - dVar19 * dVar24) + dVar25 * 0.0;
    param_5[0x42] = (dVar17 * dVar12 - dVar16 * dVar24) + dVar13 * 0.0;
    param_5[0x44] = (dVar5 * 0.0 - dVar8 * dVar24) + dVar10 * dVar12;
    param_5[0x3d] = dVar15 * -dVar14 + dVar19 * 0.0 + dVar25 * dVar24;
    param_5[0x3c] = dVar17 * -dVar14 + dVar16 * 0.0 + dVar13 * dVar24;
    param_5[0x3a] = -dVar4;
    param_5[0x39] = -dVar2;
    param_5[0x3b] = -dVar9;
    param_5[0x40] = -dVar3;
    param_5[0x3f] = -dVar1;
    param_5[0x41] = -dVar11;
    param_5[0x46] = -dVar6;
    param_5[0x45] = -dVar20;
    param_5[0x47] = -dVar7;
  }
  return;
}


// ==== 0169b24c  FUN_0169b24c  size=1388

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0169b24c(undefined8 *param_1,undefined8 param_2,double *param_3,undefined8 param_4,
                 double *param_5,double *param_6,long **param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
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
  long **local_310;
  undefined8 uStack_308;
  long **local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  long ***local_2e0;
  long *plStack_2d8;
  long **local_2d0;
  long **pplStack_2c8;
  long *local_2c0;
  long *plStack_2b8;
  undefined1 auStack_a0 [8];
  long **local_98;
  undefined8 ***local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  long **local_78 [2];
  long ***local_68;
  
  if (param_7 == (long **)0x0) {
    FUN_0169a460(&local_2e0,param_2,param_3,param_4,0);
    param_1[1] = plStack_2d8;
    *param_1 = local_2e0;
    param_1[3] = pplStack_2c8;
    param_1[2] = local_2d0;
    param_1[5] = plStack_2b8;
    param_1[4] = local_2c0;
  }
  else {
    local_2e0 = &local_98;
    local_310 = (long **)0x0;
    param_7[0xb] = (long *)0x0;
    param_7[10] = (long *)0x0;
    param_7[0xd] = (long *)0x0;
    param_7[0xc] = (long *)0x0;
    param_7[7] = (long *)0x0;
    param_7[6] = (long *)0x0;
    param_7[9] = (long *)0x0;
    param_7[8] = (long *)0x0;
    param_7[3] = (long *)0x0;
    param_7[2] = (long *)0x0;
    param_7[5] = (long *)0x0;
    param_7[4] = (long *)0x0;
    param_7[1] = (long *)0x0;
    *param_7 = (long *)0x0;
    plStack_2d8 = (long *)&local_310;
    local_2d0 = (long **)local_78;
    pplStack_2c8 = param_7;
    local_98 = param_7;
    FUN_009c2aec(&local_2e0);
    FUN_0169a460(&local_310,param_2,param_3,param_4,&local_2e0);
    uVar2 = uStack_2e8;
    uVar1 = local_2f0;
    local_90 = &local_68;
    param_1[1] = uStack_308;
    *param_1 = local_310;
    param_1[3] = uStack_2f8;
    param_1[2] = local_300;
    local_2f0 = 0;
    uStack_2e8 = 8;
    local_88 = auStack_a0;
    param_1[5] = uVar2;
    param_1[4] = uVar1;
    uStack_2f8 = 0;
    param_7[1] = plStack_2d8;
    *param_7 = (long *)local_2e0;
    param_7[3] = (long *)pplStack_2c8;
    param_7[2] = (long *)local_2d0;
    param_7[5] = plStack_2b8;
    param_7[4] = local_2c0;
    local_310 = param_7;
    local_300 = param_7;
    local_98 = (long **)local_78;
    local_80 = (undefined1 *)&local_310;
    local_78[0] = param_7;
    local_68 = (long ***)&local_2e0;
    FUN_0169e920(&local_98);
  }
  dVar3 = param_6[2];
  dVar17 = *param_3;
  dVar18 = param_3[1];
  dVar11 = param_3[2];
  dVar20 = param_3[3];
  dVar14 = *param_5;
  dVar15 = param_5[1];
  dVar13 = dVar11 * *param_6 - dVar3 * dVar17;
  dVar8 = param_6[1] * dVar17 - dVar18 * *param_6;
  dVar4 = dVar18 * dVar3 - dVar11 * param_6[1];
  dVar16 = param_5[2];
  dVar8 = dVar8 + dVar8;
  dVar4 = dVar4 + dVar4;
  dVar13 = dVar13 + dVar13;
  dVar5 = ABS(dVar14) + ABS(dVar15) + ABS(dVar16);
  if (dVar5 == 0.0) {
    dVar9 = 0.0;
    dVar10 = 0.0;
    dVar5 = _DAT_0040ffd0;
    dVar19 = _UNK_0040ffd8;
    dVar7 = _DAT_004144f0;
    dVar6 = _UNK_004144f8;
  }
  else {
    dVar19 = -dVar16;
    if (dVar5 * 0.5 <= ABS(dVar14)) {
      dVar6 = dVar14 * dVar14 + 0.0 + dVar16 * dVar16;
      dVar7 = 0.0;
      dVar5 = dVar19;
      dVar9 = dVar14;
      if (0.0 < dVar6) {
        dVar6 = SQRT(dVar6);
        dVar7 = 0.0 / dVar6;
        dVar5 = dVar19 / dVar6;
        dVar9 = dVar14 / dVar6;
      }
    }
    else {
      dVar5 = 0.0;
      dVar6 = dVar16 * dVar16 + dVar15 * dVar15 + 0.0;
      dVar7 = dVar19;
      dVar9 = dVar15;
      if (0.0 < dVar6) {
        dVar6 = SQRT(dVar6);
        dVar7 = dVar19 / dVar6;
        dVar5 = 0.0 / dVar6;
        dVar9 = dVar15 / dVar6;
      }
    }
    dVar6 = dVar16 * dVar5 - dVar14 * dVar9;
    dVar19 = dVar15 * dVar9 - dVar16 * dVar7;
    dVar10 = dVar14 * dVar7 - dVar15 * dVar5;
    dVar12 = dVar6 * dVar6 + dVar10 * dVar10 + dVar19 * dVar19;
    if (0.0 < dVar12) {
      dVar12 = SQRT(dVar12);
      dVar19 = dVar19 / dVar12;
      dVar6 = dVar6 / dVar12;
      dVar10 = dVar10 / dVar12;
    }
  }
  dVar12 = *param_6 + dVar4 * dVar20 + (dVar18 * dVar8 - dVar11 * dVar13);
  dVar11 = param_6[1] + dVar13 * dVar20 + (dVar11 * dVar4 - dVar8 * dVar17);
  dVar3 = dVar3 + dVar8 * dVar20 + (dVar17 * dVar13 - dVar18 * dVar4);
  if (param_7 != (long **)0x0) {
    dVar4 = -dVar5 * -dVar3;
    dVar13 = -dVar19 * -dVar3;
    dVar8 = -dVar5 * dVar11 - dVar7 * -dVar12;
    dVar14 = -dVar19 * dVar11 - dVar6 * -dVar12;
    param_7[0x27] = (long *)((dVar13 - dVar13 * 0.0) - dVar10 * dVar12);
    param_7[0x26] = (long *)((dVar4 - dVar4 * 0.0) - dVar9 * dVar12);
    param_7[0x2f] = (long *)(dVar14 - dVar14 * 0.0);
    param_7[0x2e] = (long *)(dVar8 - dVar8 * 0.0);
    param_7[0x1f] = (long *)((dVar19 * -0.0 - dVar6 * dVar3) - dVar10 * -dVar11);
    param_7[0x1e] = (long *)((dVar5 * -0.0 - dVar7 * dVar3) - dVar9 * -dVar11);
    dVar14 = *param_6;
    dVar13 = param_6[1];
    dVar8 = param_6[2];
    dVar4 = ABS(dVar14) + ABS(dVar13) + ABS(dVar8);
    if (dVar4 == 0.0) {
      plStack_2b8 = (long *)0x0;
      dVar8 = 0.0;
      dVar15 = 1.0;
      dVar17 = 0.0;
      dVar16 = 0.0;
      dVar4 = 1.0;
    }
    else {
      dVar15 = -dVar8;
      if (dVar4 * 0.5 <= ABS(dVar14)) {
        dVar18 = dVar14 * dVar14 + 0.0 + dVar8 * dVar8;
        dVar4 = dVar15;
        dVar16 = 0.0;
        dVar17 = dVar14;
        if (0.0 < dVar18) {
          dVar18 = SQRT(dVar18);
          dVar4 = dVar15 / dVar18;
          dVar16 = 0.0 / dVar18;
          dVar17 = dVar14 / dVar18;
        }
      }
      else {
        dVar4 = 0.0;
        dVar18 = dVar8 * dVar8 + dVar13 * dVar13 + 0.0;
        dVar16 = dVar15;
        dVar17 = dVar13;
        if (0.0 < dVar18) {
          dVar18 = SQRT(dVar18);
          dVar4 = 0.0 / dVar18;
          dVar16 = dVar15 / dVar18;
          dVar17 = dVar13 / dVar18;
        }
      }
      dVar15 = dVar8 * dVar4 - dVar14 * dVar17;
      dVar8 = dVar13 * dVar17 - dVar8 * dVar16;
      plStack_2b8 = (long *)(dVar14 * dVar16 - dVar13 * dVar4);
      dVar13 = dVar15 * dVar15 + (double)plStack_2b8 * (double)plStack_2b8 + dVar8 * dVar8;
      if (0.0 < dVar13) {
        dVar13 = SQRT(dVar13);
        dVar8 = dVar8 / dVar13;
        dVar15 = dVar15 / dVar13;
        plStack_2b8 = (long *)((double)plStack_2b8 / dVar13);
      }
    }
    dVar13 = *param_3;
    dVar14 = param_3[1];
    dVar20 = param_3[2];
    dVar21 = param_3[3];
    dVar24 = dVar14 + dVar14;
    dVar26 = dVar20 + dVar20;
    dVar18 = (dVar13 + dVar13) * dVar21;
    dVar23 = dVar13 * (dVar13 + dVar13);
    dVar29 = dVar13 * dVar24 - dVar26 * dVar21;
    dVar22 = dVar13 * dVar24 + dVar26 * dVar21;
    dVar28 = dVar13 * dVar26 + dVar24 * dVar21;
    dVar13 = dVar13 * dVar26 - dVar24 * dVar21;
    dVar27 = dVar14 * dVar26 - dVar18;
    dVar25 = 1.0 - (dVar14 * dVar24 + dVar20 * dVar26);
    dVar20 = 1.0 - (dVar23 + dVar20 * dVar26);
    dVar21 = 1.0 - (dVar23 + dVar14 * dVar24);
    dVar18 = dVar14 * dVar26 + dVar18;
    dVar23 = dVar5 * dVar28 + dVar7 * dVar27 + dVar9 * dVar21;
    dVar21 = dVar19 * dVar28 + dVar6 * dVar27 + dVar10 * dVar21;
    dVar14 = dVar5 * dVar29 + dVar7 * dVar20 + dVar9 * dVar18;
    dVar18 = dVar19 * dVar29 + dVar6 * dVar20 + dVar10 * dVar18;
    dVar20 = dVar5 * dVar25 + dVar7 * dVar22 + dVar9 * dVar13;
    dVar13 = dVar19 * dVar25 + dVar6 * dVar22 + dVar10 * dVar13;
    param_7[0x66] = (long *)(dVar17 * dVar23 + dVar16 * dVar14 + dVar4 * dVar20);
    param_7[0x67] = (long *)(dVar17 * dVar21 + dVar16 * dVar18 + dVar4 * dVar13);
    param_7[0x6e] = (long *)((double)plStack_2b8 * dVar23 + dVar15 * dVar14 + dVar8 * dVar20);
    param_7[0x6f] = (long *)((double)plStack_2b8 * dVar21 + dVar15 * dVar18 + dVar8 * dVar13);
    dVar14 = *param_5;
    dVar15 = param_5[1];
    dVar16 = param_5[2];
  }
  param_1[7] = dVar19 * (dVar12 - dVar14) + dVar6 * (dVar11 - dVar15) + dVar10 * (dVar3 - dVar16);
  param_1[6] = dVar5 * (dVar12 - dVar14) + dVar7 * (dVar11 - dVar15) + dVar9 * (dVar3 - dVar16);
  return;
}


// ==== 0169b7b8  FUN_0169b7b8  size=1356

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0169b7b8(undefined8 *param_1,undefined8 param_2,double *param_3,undefined8 param_4,
                 double *param_5,double *param_6,long **param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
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
  double dVar34;
  long **local_340;
  undefined8 uStack_338;
  long **local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  long ***local_310;
  long *plStack_308;
  long **local_300;
  long **pplStack_2f8;
  long *local_2f0;
  long *plStack_2e8;
  undefined1 auStack_c8 [8];
  long **local_c0;
  undefined8 ***local_b8;
  undefined1 *local_b0;
  undefined1 *local_a8;
  long **local_a0 [2];
  long ***local_88;
  
  if (param_7 == (long **)0x0) {
    FUN_0169ac74(&local_310,param_2,param_3,param_4,0);
    param_1[1] = plStack_308;
    *param_1 = local_310;
    param_1[3] = pplStack_2f8;
    param_1[2] = local_300;
    param_1[5] = plStack_2e8;
    param_1[4] = local_2f0;
  }
  else {
    local_310 = &local_c0;
    local_340 = (long **)0x0;
    param_7[0xb] = (long *)0x0;
    param_7[10] = (long *)0x0;
    param_7[0xd] = (long *)0x0;
    param_7[0xc] = (long *)0x0;
    param_7[7] = (long *)0x0;
    param_7[6] = (long *)0x0;
    param_7[9] = (long *)0x0;
    param_7[8] = (long *)0x0;
    param_7[3] = (long *)0x0;
    param_7[2] = (long *)0x0;
    param_7[5] = (long *)0x0;
    param_7[4] = (long *)0x0;
    param_7[1] = (long *)0x0;
    *param_7 = (long *)0x0;
    plStack_308 = (long *)&local_340;
    local_300 = (long **)local_a0;
    pplStack_2f8 = param_7;
    local_c0 = param_7;
    FUN_009c2aec(&local_310);
    FUN_0169ac74(&local_340,param_2,param_3,param_4,&local_310);
    uVar2 = uStack_318;
    uVar1 = local_320;
    local_b8 = &local_88;
    param_1[1] = uStack_338;
    *param_1 = local_340;
    param_1[3] = uStack_328;
    param_1[2] = local_330;
    local_320 = 0;
    uStack_318 = 8;
    local_b0 = auStack_c8;
    param_1[5] = uVar2;
    param_1[4] = uVar1;
    uStack_328 = 0;
    param_7[1] = plStack_308;
    *param_7 = (long *)local_310;
    param_7[3] = (long *)pplStack_2f8;
    param_7[2] = (long *)local_300;
    param_7[5] = plStack_2e8;
    param_7[4] = local_2f0;
    local_340 = param_7;
    local_330 = param_7;
    local_c0 = (long **)local_a0;
    local_a8 = (undefined1 *)&local_340;
    local_a0[0] = param_7;
    local_88 = (long ***)&local_310;
    FUN_0169e920(&local_c0);
  }
  dVar18 = *param_5;
  dVar16 = param_5[1];
  dVar17 = param_5[2];
  dVar13 = -param_3[2];
  dVar14 = param_3[3];
  dVar4 = param_3[1];
  dVar3 = *param_3;
  dVar8 = ABS(dVar18) + ABS(dVar16) + ABS(dVar17);
  dVar5 = SQRT(dVar13 * dVar13 + dVar3 * dVar3 + dVar14 * dVar14 + dVar4 * dVar4);
  dVar10 = -dVar3 / dVar5;
  dVar12 = -dVar4 / dVar5;
  dVar13 = dVar13 / dVar5;
  dVar14 = dVar14 / dVar5;
  dVar19 = dVar13 + dVar13;
  dVar20 = dVar12 + dVar12;
  dVar15 = (dVar10 + dVar10) * dVar14;
  dVar33 = (dVar10 + dVar10) * dVar10;
  dVar3 = *param_6;
  dVar5 = param_6[1];
  dVar30 = 1.0 - (dVar20 * dVar12 + dVar19 * dVar13);
  dVar4 = param_6[2];
  dVar28 = dVar20 * dVar10 - dVar19 * dVar14;
  dVar26 = dVar20 * dVar10 + dVar19 * dVar14;
  dVar24 = dVar19 * dVar10 + dVar20 * dVar14;
  dVar21 = 1.0 - (dVar33 + dVar19 * dVar13);
  dVar13 = dVar19 * dVar12 - dVar15;
  if (dVar8 == 0.0) {
    dVar8 = 0.0;
    dVar7 = 0.0;
    dVar9 = _DAT_004144f0;
    dVar34 = _UNK_004144f8;
    dVar11 = _DAT_0040ffd0;
    dVar6 = _UNK_0040ffd8;
  }
  else {
    dVar34 = -dVar17;
    if (dVar8 * 0.5 <= ABS(dVar18)) {
      dVar6 = dVar18 * dVar18 + 0.0 + dVar17 * dVar17;
      dVar8 = dVar18;
      dVar11 = dVar34;
      dVar9 = 0.0;
      if (0.0 < dVar6) {
        dVar6 = SQRT(dVar6);
        dVar8 = dVar18 / dVar6;
        dVar11 = dVar34 / dVar6;
        dVar9 = 0.0 / dVar6;
      }
    }
    else {
      dVar6 = dVar17 * dVar17 + dVar16 * dVar16 + 0.0;
      dVar11 = 0.0;
      dVar8 = dVar16;
      dVar9 = dVar34;
      if (0.0 < dVar6) {
        dVar6 = SQRT(dVar6);
        dVar8 = dVar16 / dVar6;
        dVar11 = 0.0 / dVar6;
        dVar9 = dVar34 / dVar6;
      }
    }
    dVar34 = dVar17 * dVar11 - dVar18 * dVar8;
    dVar6 = dVar16 * dVar8 - dVar17 * dVar9;
    dVar7 = dVar18 * dVar9 - dVar16 * dVar11;
    dVar25 = dVar34 * dVar34 + dVar7 * dVar7 + dVar6 * dVar6;
    if (0.0 < dVar25) {
      dVar25 = SQRT(dVar25);
      dVar6 = dVar6 / dVar25;
      dVar34 = dVar34 / dVar25;
      dVar7 = dVar7 / dVar25;
    }
  }
  dVar14 = dVar19 * dVar10 - dVar20 * dVar14;
  dVar15 = dVar19 * dVar12 + dVar15;
  dVar10 = 1.0 - (dVar33 + dVar20 * dVar12);
  if (param_7 != (long **)0x0) {
    dVar17 = dVar11 * dVar30 + dVar9 * dVar26 + dVar8 * dVar14;
    dVar16 = dVar6 * dVar30 + dVar34 * dVar26 + dVar7 * dVar14;
    dVar12 = dVar11 * dVar28 + dVar9 * dVar21 + dVar8 * dVar15;
    dVar18 = dVar6 * dVar28 + dVar34 * dVar21 + dVar7 * dVar15;
    dVar19 = dVar11 * dVar24 + dVar9 * dVar13 + dVar8 * dVar10;
    dVar20 = dVar6 * dVar24 + dVar34 * dVar13 + dVar7 * dVar10;
    param_7[0x1f] = (long *)((dVar16 * 0.0 + dVar4 * dVar18) - dVar20 * dVar5);
    param_7[0x1e] = (long *)((dVar17 * 0.0 + dVar4 * dVar12) - dVar19 * dVar5);
    param_7[0x27] = (long *)(dVar16 * -dVar4 + dVar18 * 0.0 + dVar3 * dVar20);
    param_7[0x26] = (long *)(dVar17 * -dVar4 + dVar12 * 0.0 + dVar3 * dVar19);
    param_7[0x2f] = (long *)((dVar5 * dVar16 - dVar18 * dVar3) + dVar20 * 0.0);
    param_7[0x2e] = (long *)((dVar5 * dVar17 - dVar12 * dVar3) + dVar19 * 0.0);
    dVar25 = *param_6;
    dVar29 = param_6[1];
    dVar31 = param_6[2];
    dVar33 = ABS(dVar25) + ABS(dVar29) + ABS(dVar31);
    if (dVar33 == 0.0) {
      dVar31 = 1.0;
      dVar25 = 0.0;
      dVar32 = 0.0;
      dVar27 = 0.0;
      dVar22 = 0.0;
      dVar33 = 1.0;
    }
    else {
      dVar32 = -dVar31;
      if (dVar33 * 0.5 <= ABS(dVar25)) {
        dVar23 = dVar25 * dVar25 + 0.0 + dVar31 * dVar31;
        dVar33 = dVar32;
        dVar22 = 0.0;
        dVar27 = dVar25;
        if (0.0 < dVar23) {
          dVar23 = SQRT(dVar23);
          dVar33 = dVar32 / dVar23;
          dVar22 = 0.0 / dVar23;
          dVar27 = dVar25 / dVar23;
        }
      }
      else {
        dVar33 = 0.0;
        dVar23 = dVar31 * dVar31 + dVar29 * dVar29 + 0.0;
        dVar22 = dVar32;
        dVar27 = dVar29;
        if (0.0 < dVar23) {
          dVar23 = SQRT(dVar23);
          dVar33 = 0.0 / dVar23;
          dVar22 = dVar32 / dVar23;
          dVar27 = dVar29 / dVar23;
        }
      }
      dVar32 = dVar29 * dVar27 - dVar31 * dVar22;
      dVar31 = dVar31 * dVar33 - dVar25 * dVar27;
      dVar25 = dVar25 * dVar22 - dVar29 * dVar33;
      dVar29 = dVar31 * dVar31 + dVar25 * dVar25 + dVar32 * dVar32;
      if (0.0 < dVar29) {
        dVar29 = SQRT(dVar29);
        dVar32 = dVar32 / dVar29;
        dVar31 = dVar31 / dVar29;
        dVar25 = dVar25 / dVar29;
      }
    }
    param_7[0x66] = (long *)(dVar27 * dVar19 + dVar22 * dVar12 + dVar33 * dVar17);
    param_7[0x67] = (long *)(dVar27 * dVar20 + dVar22 * dVar18 + dVar33 * dVar16);
    param_7[0x6e] = (long *)(dVar25 * dVar19 + dVar31 * dVar12 + dVar32 * dVar17);
    param_7[0x6f] = (long *)(dVar25 * dVar20 + dVar31 * dVar18 + dVar32 * dVar16);
    dVar18 = *param_5;
    dVar16 = param_5[1];
    dVar17 = param_5[2];
  }
  dVar18 = (dVar30 * dVar3 + dVar28 * dVar5 + dVar24 * dVar4) - dVar18;
  dVar16 = (dVar26 * dVar3 + dVar21 * dVar5 + dVar13 * dVar4) - dVar16;
  dVar17 = (dVar4 * dVar10 + dVar15 * dVar5 + dVar14 * dVar3) - dVar17;
  param_1[7] = dVar6 * dVar18 + dVar34 * dVar16 + dVar7 * dVar17;
  param_1[6] = dVar11 * dVar18 + dVar9 * dVar16 + dVar8 * dVar17;
  return;
}


// ==== 0169bd04  FUN_0169bd04  size=1456

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0169bd04(undefined8 *param_1,undefined8 param_2,float *param_3,undefined8 param_4,
                 float *param_5,float *param_6,undefined8 *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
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
  undefined8 local_190;
  undefined8 uStack_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (param_7 == (undefined8 *)0x0) {
    FUN_0169c2b4(&local_170,param_2,param_3,param_4,0);
    param_1[1] = uStack_168;
    *param_1 = local_170;
    *(undefined4 *)(param_1 + 2) = (undefined4)local_160;
    uStack_17c = local_160._4_4_;
  }
  else {
    param_7[0x35] = 0;
    param_7[0x34] = 0;
    param_7[0x37] = 0;
    param_7[0x36] = 0;
    param_7[0x31] = 0;
    param_7[0x30] = 0;
    param_7[0x33] = 0;
    param_7[0x32] = 0;
    param_7[0x2d] = 0;
    param_7[0x2c] = 0;
    param_7[0x2f] = 0;
    param_7[0x2e] = 0;
    param_7[0x29] = 0;
    param_7[0x28] = 0;
    param_7[0x2b] = 0;
    param_7[0x2a] = 0;
    param_7[0x25] = 0;
    param_7[0x24] = 0;
    param_7[0x27] = 0;
    param_7[0x26] = 0;
    param_7[0x21] = 0;
    param_7[0x20] = 0;
    param_7[0x23] = 0;
    param_7[0x22] = 0;
    param_7[0x1d] = 0;
    param_7[0x1c] = 0;
    param_7[0x1f] = 0;
    param_7[0x1e] = 0;
    param_7[0x19] = 0;
    param_7[0x18] = 0;
    param_7[0x1b] = 0;
    param_7[0x1a] = 0;
    param_7[0x15] = 0;
    param_7[0x14] = 0;
    param_7[0x17] = 0;
    param_7[0x16] = 0;
    param_7[0x11] = 0;
    param_7[0x10] = 0;
    param_7[0x13] = 0;
    param_7[0x12] = 0;
    param_7[0xd] = 0;
    param_7[0xc] = 0;
    param_7[0xf] = 0;
    param_7[0xe] = 0;
    param_7[9] = 0;
    param_7[8] = 0;
    param_7[0xb] = 0;
    param_7[10] = 0;
    param_7[5] = 0;
    param_7[4] = 0;
    param_7[7] = 0;
    param_7[6] = 0;
    param_7[1] = 0;
    *param_7 = 0;
    param_7[3] = 0;
    param_7[2] = 0;
    FUN_0169c2b4(&local_190,param_2,param_3,param_4,&local_170);
    param_1[1] = uStack_188;
    *param_1 = local_190;
    *(undefined4 *)(param_1 + 2) = local_180;
    param_7[1] = uStack_168;
    *param_7 = local_170;
    param_7[2] = local_160;
    param_7[5] = uStack_150;
    param_7[4] = local_158;
    param_7[6] = local_148;
    param_7[9] = uStack_138;
    param_7[8] = local_140;
    param_7[10] = local_130;
    param_7[0xd] = uStack_120;
    param_7[0xc] = local_128;
    param_7[0xe] = local_118;
    param_7[0x11] = uStack_108;
    param_7[0x10] = local_110;
    param_7[0x12] = local_100;
    param_7[0x15] = uStack_f0;
    param_7[0x14] = local_f8;
    param_7[0x16] = local_e8;
    param_7[0x19] = uStack_d8;
    param_7[0x18] = local_e0;
    param_7[0x1a] = local_d0;
    param_7[0x1d] = uStack_c0;
    param_7[0x1c] = local_c8;
    param_7[0x1e] = local_b8;
    param_7[0x21] = uStack_a8;
    param_7[0x20] = local_b0;
    param_7[0x22] = local_a0;
    param_7[0x25] = uStack_90;
    param_7[0x24] = local_98;
    param_7[0x26] = local_88;
    param_7[0x29] = uStack_78;
    param_7[0x28] = local_80;
    param_7[0x2a] = local_70;
    param_7[0x2d] = uStack_60;
    param_7[0x2c] = local_68;
    param_7[0x2e] = local_58;
  }
  *(undefined4 *)((long)param_1 + 0x14) = uStack_17c;
  fVar6 = param_6[1];
  fVar5 = param_6[2];
  fVar18 = param_3[2];
  fVar19 = param_3[3];
  fVar8 = *param_6;
  fVar14 = *param_3;
  fVar10 = param_3[1];
  fVar15 = *param_5;
  fVar16 = param_5[1];
  fVar17 = param_5[2];
  fVar2 = fVar10 * fVar5 - fVar18 * fVar6;
  fVar12 = fVar18 * fVar8 - fVar5 * fVar14;
  fVar13 = fVar6 * fVar14 - fVar10 * fVar8;
  fVar2 = fVar2 + fVar2;
  fVar12 = fVar12 + fVar12;
  fVar13 = fVar13 + fVar13;
  fVar3 = ABS(fVar15) + ABS(fVar16) + ABS(fVar17);
  if (fVar3 == 0.0) {
    fVar7 = 0.0;
    fVar1 = 1.0;
    fVar4 = 0.0;
    fVar9 = 1.0;
    fVar3 = 0.0;
    fVar11 = 0.0;
  }
  else {
    fVar7 = -fVar17;
    if (fVar3 * 0.5 <= ABS(fVar15)) {
      fVar9 = fVar17 + fVar17 * (fVar15 + fVar15 * 0.0);
      fVar3 = fVar15;
      fVar1 = fVar7;
      fVar4 = 0.0;
      if (0.0 < fVar9) {
        fVar9 = SQRT(fVar9);
        fVar3 = fVar15 / fVar9;
        fVar1 = fVar7 / fVar9;
        fVar4 = 0.0 / fVar9;
      }
    }
    else {
      fVar1 = 0.0;
      fVar9 = fVar16 + fVar16 * fVar17 * fVar17 + 0.0;
      fVar3 = fVar16;
      fVar4 = fVar7;
      if (0.0 < fVar9) {
        fVar9 = SQRT(fVar9);
        fVar3 = fVar16 / fVar9;
        fVar1 = 0.0 / fVar9;
        fVar4 = fVar7 / fVar9;
      }
    }
    fVar9 = fVar17 * fVar1 - fVar15 * fVar3;
    fVar11 = fVar15 * fVar4 - fVar16 * fVar1;
    fVar7 = fVar16 * fVar3 - fVar17 * fVar4;
    fVar20 = fVar7 + fVar7 * (fVar11 + fVar11 * fVar9 * fVar9);
    if (0.0 < fVar20) {
      fVar20 = SQRT(fVar20);
      fVar7 = fVar7 / fVar20;
      fVar9 = fVar9 / fVar20;
      fVar11 = fVar11 / fVar20;
    }
  }
  fVar8 = fVar19 + fVar2 * fVar8 + (fVar10 * fVar13 - fVar18 * fVar12);
  fVar6 = fVar19 + fVar12 * fVar6 + (fVar18 * fVar2 - fVar14 * fVar13);
  fVar2 = (fVar14 * fVar12 - fVar10 * fVar2) + fVar19 + fVar13 * fVar5;
  if (param_7 != (undefined8 *)0x0) {
    fVar5 = 0.0;
    *(float *)(param_7 + 0xf) = (fVar6 * fVar3 - fVar2 * fVar4) - fVar1 * 0.0;
    *(float *)((long)param_7 + 0x7c) = (fVar6 * fVar11 - fVar2 * fVar9) - fVar7 * 0.0;
    *(float *)(param_7 + 0x13) = fVar2 + fVar1 * (fVar8 * -fVar3 - fVar4 * 0.0);
    *(float *)((long)param_7 + 0x9c) = fVar2 + fVar7 * (fVar8 * -fVar11 - fVar9 * 0.0);
    *(float *)(param_7 + 0x17) = (fVar8 * fVar4 - fVar3 * 0.0) - fVar1 * fVar6;
    *(float *)((long)param_7 + 0xbc) = (fVar8 * fVar9 - fVar11 * 0.0) - fVar7 * fVar6;
    fVar12 = *param_6;
    fVar13 = param_6[1];
    fVar14 = param_6[2];
    fVar10 = ABS(fVar12) + ABS(fVar13) + ABS(fVar14);
    if (fVar10 == 0.0) {
      local_160._4_4_ = 0.0;
      fVar10 = 1.0;
      fVar15 = 0.0;
      uStack_168._4_4_ = (float)((ulong)_UNK_00416a08 >> 0x20);
      fVar16 = 0.0;
    }
    else {
      fVar5 = -fVar14;
      if (fVar10 * 0.5 <= ABS(fVar12)) {
        fVar17 = fVar14 + fVar14 * (fVar12 + fVar12 * 0.0);
        fVar10 = fVar5;
        fVar15 = fVar12;
        fVar16 = 0.0;
        if (0.0 < fVar17) {
          fVar17 = SQRT(fVar17);
          fVar10 = fVar5 / fVar17;
          fVar16 = 0.0 / fVar17;
          fVar15 = fVar12 / fVar17;
        }
      }
      else {
        fVar10 = 0.0;
        fVar17 = fVar13 + fVar13 * fVar14 * fVar14 + 0.0;
        fVar15 = fVar13;
        fVar16 = fVar5;
        if (0.0 < fVar17) {
          fVar17 = SQRT(fVar17);
          fVar10 = 0.0 / fVar17;
          fVar16 = fVar5 / fVar17;
          fVar15 = fVar13 / fVar17;
        }
      }
      fVar5 = fVar13 * fVar15 - fVar14 * fVar16;
      uStack_168._4_4_ = fVar14 * fVar10 - fVar12 * fVar15;
      local_160._4_4_ = fVar12 * fVar16 - fVar13 * fVar10;
      fVar12 = fVar5 + fVar5 * (local_160._4_4_ +
                               local_160._4_4_ * uStack_168._4_4_ * uStack_168._4_4_);
      if (0.0 < fVar12) {
        fVar12 = SQRT(fVar12);
        fVar5 = fVar5 / fVar12;
        uStack_168._4_4_ = uStack_168._4_4_ / fVar12;
        local_160._4_4_ = local_160._4_4_ / fVar12;
      }
    }
    fVar12 = *param_3;
    fVar17 = param_3[1];
    fVar20 = param_3[2];
    fVar14 = param_3[3];
    fVar23 = fVar17 + fVar17;
    fVar25 = fVar20 + fVar20;
    fVar18 = (fVar12 + fVar12) * fVar14;
    fVar22 = fVar12 * (fVar12 + fVar12);
    fVar19 = fVar12 * fVar23 - fVar25 * fVar14;
    fVar21 = fVar12 * fVar23 + fVar25 * fVar14;
    fVar13 = fVar12 * fVar25 + fVar23 * fVar14;
    fVar14 = fVar12 * fVar25 - fVar23 * fVar14;
    fVar12 = fVar17 * fVar25 - fVar18;
    fVar18 = fVar17 * fVar25 + fVar18;
    fVar24 = 1.0 - (fVar17 * fVar23 + fVar20 * fVar25);
    fVar20 = 1.0 - (fVar22 + fVar20 * fVar25);
    fVar22 = 1.0 - (fVar22 + fVar17 * fVar23);
    fVar17 = fVar13 + fVar7 * (fVar11 + fVar22 * fVar12 * fVar9);
    fVar13 = fVar1 + fVar13 * (fVar4 + fVar12 * fVar3 * fVar22);
    fVar22 = fVar1 + fVar24 * (fVar4 + fVar21 * fVar3 * fVar14);
    fVar12 = fVar7 + fVar24 * (fVar21 + fVar9 * fVar14 * fVar11);
    fVar14 = fVar1 + fVar19 * (fVar4 + fVar20 * fVar3 * fVar18);
    fVar19 = fVar19 + fVar7 * (fVar9 + fVar20 * fVar11 * fVar18);
    *(float *)((long)param_7 + 0x19c) = fVar12 + fVar10 * (fVar19 + fVar16 * fVar17 * fVar15);
    *(float *)((long)param_7 + 0x1bc) =
         fVar12 + fVar5 * (fVar19 + uStack_168._4_4_ * fVar17 * local_160._4_4_);
    *(float *)(param_7 + 0x33) = fVar22 + fVar10 * (fVar14 + fVar16 * fVar13 * fVar15);
    *(float *)(param_7 + 0x37) =
         fVar22 + fVar5 * (fVar14 + uStack_168._4_4_ * fVar13 * local_160._4_4_);
    fVar15 = *param_5;
    fVar16 = param_5[1];
    fVar17 = param_5[2];
  }
  *(float *)(param_1 + 3) =
       fVar1 + (fVar8 - fVar15) * (fVar4 + (fVar6 - fVar16) * fVar3 * (fVar2 - fVar17));
  *(float *)((long)param_1 + 0x1c) =
       (fVar8 - fVar15) + fVar7 * ((fVar6 - fVar16) + fVar9 * (fVar2 - fVar17) * fVar11);
  return;
}


// ==== 0169c2b4  FUN_0169c2b4  size=1544

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0169c2b4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,float *param_4,
                 long *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long lVar7;
  long lVar8;
  long *plVar9;
  double dVar10;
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
  float fVar31;
  undefined1 auVar28 [16];
  float fVar26;
  undefined1 auVar29 [16];
  float fVar27;
  undefined1 auVar30 [16];
  float fVar32;
  undefined1 auVar33 [16];
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar39;
  double dVar40;
  float fVar41;
  undefined8 local_1d0;
  float fStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 local_1bc;
  undefined8 local_1b8;
  ulong local_1b0;
  undefined8 uStack_1a8;
  float local_1a0;
  float fStack_19c;
  ulong local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  long lStack_180;
  float fStack_178;
  float local_174;
  undefined8 local_170;
  long lStack_168;
  float fStack_160;
  float local_15c;
  undefined8 uStack_158;
  long local_150;
  float fStack_148;
  float fStack_144;
  undefined8 *local_140;
  long lStack_138;
  undefined8 *local_130;
  long local_128;
  long lStack_120;
  long local_118;
  long local_110;
  long lStack_108;
  long local_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  undefined1 auStack_a8 [8];
  long *local_a0 [2];
  long *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 *local_68;
  
  fVar16 = -(float)*param_3;
  fVar17 = -(float)((ulong)*param_3 >> 0x20);
  fVar19 = -*(float *)(param_3 + 1);
  fVar18 = *(float *)((long)param_3 + 0xc);
  fVar11 = param_4[3];
  fVar20 = -(float)*param_2;
  fVar22 = -(float)((ulong)*param_2 >> 0x20);
  fVar25 = -*(float *)(param_2 + 1);
  auVar28._0_4_ = fVar16 * fVar16;
  auVar28._4_4_ = fVar17 * fVar17;
  auVar28._8_4_ = fVar19 * fVar19;
  auVar28._12_4_ = fVar18 * fVar18;
  auVar38 = NEON_ext(auVar28,auVar28,8,1);
  fVar12 = *param_4;
  fVar26 = SQRT(auVar28._0_4_ + auVar28._4_4_ + auVar38._0_4_ + auVar38._4_4_);
  fVar24 = *(float *)((long)param_2 + 0xc);
  auVar29._0_4_ = fVar16 / fVar26;
  auVar29._4_4_ = fVar17 / fVar26;
  auVar29._8_4_ = fVar19 / fVar26;
  auVar29._12_4_ = fVar18 / fVar26;
  fVar17 = (float)*(undefined8 *)(param_4 + 1);
  fVar13 = (float)((ulong)*(undefined8 *)(param_4 + 1) >> 0x20);
  auVar38 = NEON_ext(auVar29,auVar29,8,1);
  fVar23 = auVar38._0_4_;
  fVar14 = *(float *)(param_3 + 2);
  dVar40 = (double)CONCAT44(auVar29._4_4_ * fVar11 + fVar17 * auVar29._12_4_ +
                            fVar13 * auVar29._0_4_,
                            auVar29._0_4_ * fVar11 + fVar12 * auVar29._12_4_ + fVar17 * fVar23) -
           (double)CONCAT44(fVar12 * auVar29._8_4_,auVar29._4_4_ * fVar13);
  fVar18 = fVar20 * fVar20;
  fVar26 = fVar22 * fVar22;
  auVar33._4_4_ = fVar26;
  auVar33._0_4_ = fVar18;
  auVar33._8_4_ = fVar25 * fVar25;
  auVar33._12_4_ = fVar24 * fVar24;
  auVar36._4_4_ = fVar26;
  auVar36._0_4_ = fVar18;
  auVar36._8_4_ = fVar25 * fVar25;
  auVar36._12_4_ = fVar24 * fVar24;
  auVar38 = NEON_ext(auVar33,auVar36,8,1);
  fVar19 = (float)((ulong)*(undefined8 *)((long)param_3 + 0x14) >> 0x20);
  fVar16 = (float)*(undefined8 *)((long)param_3 + 0x14);
  fVar18 = SQRT(fVar18 + fVar26 + auVar38._0_4_ + auVar38._4_4_);
  fVar15 = fVar14 * auVar29._4_4_ - fVar16 * auVar29._0_4_;
  fVar15 = fVar15 + fVar15;
  fVar20 = fVar20 / fVar18;
  fVar22 = fVar22 / fVar18;
  fVar25 = fVar25 / fVar18;
  fVar24 = fVar24 / fVar18;
  dVar10 = (double)CONCAT44(fVar19 * auVar29._0_4_,fVar16 * fVar23) -
           (double)CONCAT44(fVar14 * auVar29._8_4_,fVar19 * auVar29._4_4_);
  fVar21 = ((fVar11 * auVar29._12_4_ - fVar12 * auVar29._0_4_) - fVar17 * auVar29._4_4_) -
           fVar13 * auVar29._8_4_;
  fVar18 = SUB84(dVar10,0);
  fVar26 = (float)((ulong)dVar10 >> 0x20);
  fVar18 = fVar18 + fVar18;
  fVar26 = fVar26 + fVar26;
  fVar34 = (auVar29._12_4_ * fVar13 + fVar11 * auVar29._8_4_ + fVar12 * auVar29._4_4_) -
           auVar29._0_4_ * fVar17;
  dVar10 = (double)CONCAT44(auVar29._8_4_ * fVar18,auVar29._4_4_ * fVar15) -
           (double)CONCAT44(auVar29._0_4_ * fVar15,fVar23 * fVar26);
  fVar19 = (auVar29._0_4_ * fVar26 - auVar29._4_4_ * fVar18) + (fVar15 * auVar29._12_4_ - fVar19);
  fVar39 = SUB84(dVar40,0);
  fVar15 = fVar39 * fVar39;
  fVar41 = (float)((ulong)dVar40 >> 0x20);
  fVar23 = fVar41 * fVar41;
  fVar27 = -fVar14 + fVar18 * auVar29._12_4_ + SUB84(dVar10,0);
  fVar31 = -fVar16 + fVar26 * auVar29._12_4_ + (float)((ulong)dVar10 >> 0x20);
  auVar5._4_4_ = fVar23;
  auVar5._0_4_ = fVar15;
  auVar5._8_4_ = fVar34 * fVar34;
  auVar5._12_4_ = fVar21 * fVar21;
  auVar6._4_4_ = fVar23;
  auVar6._0_4_ = fVar15;
  auVar6._8_4_ = fVar34 * fVar34;
  auVar6._12_4_ = fVar21 * fVar21;
  auVar38 = NEON_ext(auVar5,auVar6,8,1);
  fVar35 = fVar12 * fVar31 - fVar17 * fVar27;
  dVar10 = (double)CONCAT44(fVar13 * fVar27,fVar17 * fVar19) -
           (double)CONCAT44(fVar12 * fVar19,fVar13 * fVar31);
  fVar35 = fVar35 + fVar35;
  fVar32 = SUB84(dVar10,0);
  fVar16 = (float)((ulong)dVar10 >> 0x20);
  fVar32 = fVar32 + fVar32;
  fVar16 = fVar16 + fVar16;
  fVar18 = SQRT(fVar15 + fVar23 + auVar38._0_4_ + auVar38._4_4_);
  auVar37._0_4_ = fVar39 / fVar18;
  auVar37._4_4_ = fVar41 / fVar18;
  auVar37._8_4_ = fVar34 / fVar18;
  auVar37._12_4_ = fVar21 / fVar18;
  dVar10 = (double)CONCAT44(fVar13 * fVar32,fVar17 * fVar35) -
           (double)CONCAT44(fVar12 * fVar35,fVar13 * fVar16);
  auVar1._4_4_ = fVar22;
  auVar1._0_4_ = fVar20;
  auVar1._8_4_ = fVar25;
  auVar1._12_4_ = fVar24;
  auVar2._4_4_ = fVar22;
  auVar2._0_4_ = fVar20;
  auVar2._8_4_ = fVar25;
  auVar2._12_4_ = fVar24;
  auVar36 = NEON_ext(auVar1,auVar2,8,1);
  auVar33 = NEON_ext(auVar37,auVar37,4,1);
  auVar30 = NEON_ext(auVar37,auVar37,8,1);
  auVar3._4_4_ = fVar22;
  auVar3._0_4_ = fVar20;
  auVar3._8_4_ = fVar25;
  auVar3._12_4_ = fVar24;
  auVar4._4_4_ = fVar22;
  auVar4._0_4_ = fVar20;
  auVar4._8_4_ = fVar25;
  auVar4._12_4_ = fVar24;
  auVar38 = NEON_ext(auVar3,auVar4,4,1);
  dVar40 = (double)CONCAT44(fVar22 * auVar37._12_4_ + auVar37._4_4_ * fVar24 +
                            auVar33._4_4_ * fVar20,
                            fVar20 * auVar37._12_4_ + auVar37._0_4_ * fVar24 +
                            auVar33._0_4_ * auVar36._0_4_) -
           (double)CONCAT44(auVar37._0_4_ * auVar38._4_4_,auVar30._0_4_ * auVar38._0_4_);
  fVar14 = (auVar37._12_4_ * fVar25 + auVar37._8_4_ * fVar24 + auVar37._0_4_ * fVar22) -
           auVar37._4_4_ * fVar20;
  fVar26 = ((auVar37._12_4_ * fVar24 - auVar37._0_4_ * fVar20) - auVar37._4_4_ * fVar22) -
           auVar37._8_4_ * fVar25;
  fVar22 = param_4[6];
  *param_1 = CONCAT44(((float)((ulong)*(undefined8 *)(param_4 + 4) >> 0x20) +
                      fVar31 + fVar16 * fVar11 + (float)((ulong)dVar10 >> 0x20)) -
                      (float)((ulong)param_2[2] >> 0x20),
                      ((float)*(undefined8 *)(param_4 + 4) +
                      fVar27 + fVar32 * fVar11 + SUB84(dVar10,0)) - (float)param_2[2]);
  fVar15 = SUB84(dVar40,0);
  fVar18 = fVar15 * fVar15;
  fVar20 = (float)((ulong)dVar40 >> 0x20);
  fVar13 = fVar20 * fVar20;
  auVar38._4_4_ = fVar13;
  auVar38._0_4_ = fVar18;
  auVar38._8_4_ = fVar14 * fVar14;
  auVar38._12_4_ = fVar26 * fVar26;
  auVar30._4_4_ = fVar13;
  auVar30._0_4_ = fVar18;
  auVar30._8_4_ = fVar14 * fVar14;
  auVar30._12_4_ = fVar26 * fVar26;
  auVar38 = NEON_ext(auVar38,auVar30,8,1);
  fVar18 = SQRT(fVar18 + fVar13 + auVar38._0_4_ + auVar38._4_4_);
  *(float *)(param_1 + 1) =
       (fVar22 + (fVar12 * fVar16 - fVar17 * fVar32) + fVar11 + fVar35 * fVar19) -
       *(float *)(param_2 + 3);
  fVar15 = fVar15 / fVar18;
  fVar20 = fVar20 / fVar18;
  fVar14 = fVar14 / fVar18;
  fVar26 = fVar26 / fVar18;
  fVar16 = fVar15 * fVar15 + fVar14 * fVar14 + fVar20 * fVar20;
  if (9.9999994e-11 <= fVar16) {
    if (1e-05 <= ABS(fVar26)) {
      fVar17 = atanf(SQRT(fVar16) / fVar26);
      fVar17 = fVar17 + fVar17;
    }
    else if (fVar26 <= 0.0) {
      fVar17 = -3.1415927;
    }
    else {
      fVar17 = 3.1415927;
    }
    fVar17 = fVar17 / SQRT(fVar16);
  }
  else {
    fVar17 = 2.0 / fVar26 + (fVar16 * -0.6666667) / (fVar26 * fVar26 * fVar26);
  }
  local_140 = (undefined8 *)((long)param_1 + 0xc);
  *local_140 = CONCAT44(fVar20 * fVar17,fVar15 * fVar17);
  *(float *)((long)param_1 + 0x14) = fVar14 * fVar17;
  lVar8 = DAT_00418ae8;
  lVar7 = DAT_00418018;
  if (param_5 != (long *)0x0) {
    plVar9 = param_5 + 0x12;
    param_5[0x13] = 0;
    *plVar9 = 0;
    param_5[0x21] = 0;
    param_5[0x20] = 0;
    param_5[0x23] = 0;
    param_5[0x22] = 0;
    param_5[0x1d] = 0;
    param_5[0x1c] = 0;
    param_5[0x1f] = 0;
    param_5[0x1e] = 0;
    param_5[0x19] = 0;
    param_5[0x18] = 0;
    param_5[0x1b] = 0;
    param_5[0x1a] = 0;
    param_5[0x15] = 0;
    param_5[0x14] = 0;
    param_5[0x17] = 0;
    param_5[0x16] = 0;
    param_5[0xf] = 0;
    param_5[0xe] = 0;
    param_5[0x11] = 0;
    param_5[0x10] = 0;
    param_5[0xb] = 0;
    param_5[10] = 0;
    param_5[0xd] = 0;
    param_5[0xc] = 0;
    param_5[7] = 0;
    param_5[6] = 0;
    param_5[9] = 0;
    param_5[8] = 0;
    param_5[3] = 0;
    param_5[2] = 0;
    param_5[5] = 0;
    param_5[4] = 0;
    param_5[1] = 0;
    *param_5 = 0;
    *plVar9 = lVar7;
    *(undefined4 *)(param_5 + 0x19) = 0x3f800000;
    *(undefined4 *)(param_5 + 0x13) = 0;
    param_5[0x15] = lVar8;
    *(undefined4 *)(param_5 + 0x16) = 0;
    param_5[0x18] = 0;
    fVar17 = *(float *)((long)param_3 + 0x14);
    fVar16 = *(float *)(param_3 + 3);
    fVar18 = *(float *)(param_3 + 2);
    fVar19 = auVar37._4_4_ * fVar16 - auVar37._8_4_ * fVar17;
    fVar26 = auVar37._8_4_ * fVar18 - auVar37._0_4_ * fVar16;
    fVar11 = auVar37._0_4_ * fVar17 - auVar37._4_4_ * fVar18;
    fVar19 = fVar19 + fVar19;
    fVar26 = fVar26 + fVar26;
    fVar11 = fVar11 + fVar11;
    fVar18 = auVar37._12_4_ + fVar19 * fVar18 + (auVar37._4_4_ * fVar11 - auVar37._8_4_ * fVar26);
    fVar17 = auVar37._12_4_ + fVar26 * fVar17 + (auVar37._8_4_ * fVar19 - auVar37._0_4_ * fVar11);
    fVar16 = (auVar37._0_4_ * fVar26 - auVar37._4_4_ * fVar19) + auVar37._12_4_ + fVar11 * fVar16;
    *(undefined4 *)(param_5 + 0x1b) = 0;
    *(undefined4 *)((long)param_5 + 0xf4) = 0;
    *(undefined4 *)(param_5 + 0x22) = 0;
    *(float *)(param_5 + 0x1f) = fVar18;
    *(float *)(param_5 + 0x21) = fVar17;
    *(float *)((long)param_5 + 0xdc) = fVar16;
    *(float *)(param_5 + 0x1c) = -fVar17;
    *(float *)(param_5 + 0x1e) = -fVar16;
    *(float *)((long)param_5 + 0x10c) = -fVar18;
    local_128 = 3;
    local_118 = 6;
    local_130 = param_1;
    FUN_0169ebb8(&local_1d0,&local_140);
    uStack_80 = _UNK_00416a88;
    local_88 = _DAT_00416a80;
    *(undefined8 *)((long)param_5 + 0xe4) = local_1d0;
    fVar17 = auVar37._4_4_ + auVar37._4_4_;
    *(float *)((long)param_5 + 0xec) = fStack_1c8;
    fVar18 = auVar37._8_4_ + auVar37._8_4_;
    fVar19 = auVar37._12_4_ * (auVar37._0_4_ + auVar37._0_4_);
    *(ulong *)((long)param_5 + 0xfc) = CONCAT44(uStack_1c0,uStack_1c4);
    fVar16 = auVar37._0_4_ * (auVar37._0_4_ + auVar37._0_4_);
    *(undefined4 *)((long)param_5 + 0x104) = local_1bc;
    *(undefined8 *)((long)param_5 + 0x114) = local_1b8;
    fVar14 = auVar37._0_4_ * fVar17 - auVar37._12_4_ * fVar18;
    fVar26 = auVar37._0_4_ * fVar17 + auVar37._12_4_ * fVar18;
    fVar11 = auVar37._0_4_ * fVar18 + auVar37._12_4_ * fVar17;
    fStack_1c8 = auVar37._0_4_ * fVar18 - auVar37._12_4_ * fVar17;
    fVar12 = auVar37._4_4_ * fVar18 - fVar19;
    fVar19 = auVar37._4_4_ * fVar18 + fVar19;
    fVar13 = 1.0 - (auVar37._4_4_ * fVar17 + auVar37._8_4_ * fVar18);
    fVar18 = 1.0 - (fVar16 + auVar37._8_4_ * fVar18);
    fVar16 = 1.0 - (fVar16 + auVar37._4_4_ * fVar17);
    *(undefined4 *)((long)param_5 + 0x11c) = (undefined4)local_1b0;
    uStack_1c4 = 0;
    uStack_1c0 = 0;
    local_1bc = 0;
    uStack_1a8 = 0;
    local_170 = 0;
    uStack_158 = 0;
    uStack_188 = 0;
    local_190 = 0;
    local_1d0 = CONCAT44(fVar26,fVar13);
    local_1b8 = CONCAT44(fVar18,fVar14);
    local_1b0 = (ulong)(uint)fVar19;
    _local_1a0 = CONCAT44(fVar12,fVar11);
    local_198 = (ulong)(uint)fVar16;
    lStack_180 = (ulong)(uint)fVar13 << 0x20;
    _fStack_178 = CONCAT44(fStack_1c8,fVar26);
    lStack_168 = (ulong)(uint)fVar14 << 0x20;
    _fStack_160 = CONCAT44(fVar19,fVar18);
    local_150 = (ulong)(uint)fVar11 << 0x20;
    _fStack_148 = CONCAT44(fVar16,fVar12);
    local_78 = 6;
    local_a0[0] = plVar9;
    local_90 = param_5;
    local_68 = &local_1d0;
    FUN_0169ef50(&local_140,local_a0,auStack_a8);
    param_5[1] = lStack_138;
    *param_5 = (long)local_140;
    param_5[2] = (long)local_130;
    param_5[4] = lStack_120;
    param_5[3] = local_128;
    param_5[5] = local_118;
    param_5[7] = lStack_108;
    param_5[6] = local_110;
    param_5[8] = local_100;
    param_5[10] = lStack_f0;
    param_5[9] = local_f8;
    param_5[0xb] = local_e8;
    param_5[0xd] = lStack_d8;
    param_5[0xc] = local_e0;
    param_5[0xe] = local_d0;
    param_5[0x10] = lStack_c0;
    param_5[0xf] = local_c8;
    param_5[0x11] = local_b8;
  }
  return;
}


// ==== 0169c8bc  FUN_0169c8bc  size=1588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0169c8bc(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 float *param_5,float *param_6,undefined8 *param_7)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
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
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined4 local_220;
  float local_21c;
  float local_218;
  float fStack_214;
  undefined4 local_210;
  undefined8 local_200;
  undefined8 uStack_1f8;
  float local_1f0;
  float fStack_1ec;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float local_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined1 auStack_a0 [8];
  undefined8 *local_98;
  float *pfStack_90;
  undefined4 *local_88;
  
  if (param_7 == (undefined8 *)0x0) {
    FUN_0169cef0(&local_1e0,param_2,param_3,param_4,0);
    param_1[1] = CONCAT44(fStack_1d4,fStack_1d8);
    *param_1 = CONCAT44(fStack_1dc,local_1e0);
    *(float *)(param_1 + 2) = local_1d0;
    local_21c = fStack_1cc;
  }
  else {
    param_7[0x35] = 0;
    param_7[0x34] = 0;
    param_7[0x37] = 0;
    param_7[0x36] = 0;
    param_7[0x31] = 0;
    param_7[0x30] = 0;
    param_7[0x33] = 0;
    param_7[0x32] = 0;
    param_7[0x2d] = 0;
    param_7[0x2c] = 0;
    param_7[0x2f] = 0;
    param_7[0x2e] = 0;
    param_7[0x29] = 0;
    param_7[0x28] = 0;
    param_7[0x2b] = 0;
    param_7[0x2a] = 0;
    param_7[0x25] = 0;
    param_7[0x24] = 0;
    param_7[0x27] = 0;
    param_7[0x26] = 0;
    param_7[0x21] = 0;
    param_7[0x20] = 0;
    param_7[0x23] = 0;
    param_7[0x22] = 0;
    param_7[0x1d] = 0;
    param_7[0x1c] = 0;
    param_7[0x1f] = 0;
    param_7[0x1e] = 0;
    param_7[0x19] = 0;
    param_7[0x18] = 0;
    param_7[0x1b] = 0;
    param_7[0x1a] = 0;
    param_7[0x15] = 0;
    param_7[0x14] = 0;
    param_7[0x17] = 0;
    param_7[0x16] = 0;
    param_7[0x11] = 0;
    param_7[0x10] = 0;
    param_7[0x13] = 0;
    param_7[0x12] = 0;
    param_7[0xd] = 0;
    param_7[0xc] = 0;
    param_7[0xf] = 0;
    param_7[0xe] = 0;
    param_7[9] = 0;
    param_7[8] = 0;
    param_7[0xb] = 0;
    param_7[10] = 0;
    param_7[5] = 0;
    param_7[4] = 0;
    param_7[7] = 0;
    param_7[6] = 0;
    param_7[1] = 0;
    *param_7 = 0;
    param_7[3] = 0;
    param_7[2] = 0;
    FUN_0169cef0(&local_230,param_2,param_3,param_4,&local_1e0);
    param_1[1] = uStack_228;
    *param_1 = CONCAT44(uStack_22c,local_230);
    *(undefined4 *)(param_1 + 2) = local_220;
    param_7[1] = CONCAT44(fStack_1d4,fStack_1d8);
    *param_7 = CONCAT44(fStack_1dc,local_1e0);
    param_7[2] = CONCAT44(fStack_1cc,local_1d0);
    param_7[5] = CONCAT44(uStack_1bc,fStack_1c0);
    param_7[4] = CONCAT44(fStack_1c4,local_1c8);
    param_7[6] = local_1b8;
    param_7[9] = uStack_1a8;
    param_7[8] = local_1b0;
    param_7[10] = local_1a0;
    param_7[0xd] = uStack_190;
    param_7[0xc] = local_198;
    param_7[0xe] = local_188;
    param_7[0x11] = uStack_178;
    param_7[0x10] = local_180;
    param_7[0x12] = local_170;
    param_7[0x15] = uStack_160;
    param_7[0x14] = local_168;
    param_7[0x16] = local_158;
    param_7[0x19] = uStack_148;
    param_7[0x18] = local_150;
    param_7[0x1a] = local_140;
    param_7[0x1d] = uStack_130;
    param_7[0x1c] = local_138;
    param_7[0x1e] = local_128;
    param_7[0x21] = uStack_118;
    param_7[0x20] = local_120;
    param_7[0x22] = local_110;
    param_7[0x25] = uStack_100;
    param_7[0x24] = local_108;
    param_7[0x26] = local_f8;
    param_7[0x29] = uStack_e8;
    param_7[0x28] = local_f0;
    param_7[0x2a] = local_e0;
    param_7[0x2d] = uStack_d0;
    param_7[0x2c] = local_d8;
    param_7[0x2e] = local_c8;
  }
  *(float *)((long)param_1 + 0x14) = local_21c;
  fVar6 = -(float)*param_3;
  fVar7 = -(float)((ulong)*param_3 >> 0x20);
  fVar2 = -*(float *)(param_3 + 1);
  fVar8 = *(float *)((long)param_3 + 0xc);
  fVar3 = 1.0;
  fVar4 = fVar6 * fVar6;
  fVar5 = fVar7 * fVar7;
  auVar9._4_4_ = fVar5;
  auVar9._0_4_ = fVar4;
  auVar9._8_4_ = fVar2 * fVar2;
  auVar9._12_4_ = fVar8 * fVar8;
  auVar1._4_4_ = fVar5;
  auVar1._0_4_ = fVar4;
  auVar1._8_4_ = fVar2 * fVar2;
  auVar1._12_4_ = fVar8 * fVar8;
  auVar9 = NEON_ext(auVar9,auVar1,8,1);
  fVar4 = SQRT(fVar4 + fVar5 + auVar9._0_4_ + auVar9._4_4_);
  fVar6 = fVar6 / fVar4;
  fVar7 = fVar7 / fVar4;
  fVar2 = fVar2 / fVar4;
  fVar8 = fVar8 / fVar4;
  fVar5 = fVar7 + fVar7;
  fVar10 = fVar2 + fVar2;
  fVar12 = (fVar6 + fVar6) * fVar8;
  fVar4 = (fVar6 + fVar6) * fVar6;
  fVar19 = fVar5 * fVar6 - fVar10 * fVar8;
  fVar15 = fVar10 * fVar6 + fVar5 * fVar8;
  fVar21 = fVar5 * fVar6 + fVar10 * fVar8;
  fVar17 = fVar10 * fVar7 - fVar12;
  fVar8 = fVar10 * fVar6 - fVar5 * fVar8;
  fVar12 = fVar10 * fVar7 + fVar12;
  fVar16 = 1.0 - (fVar5 * fVar7 + fVar10 * fVar2);
  fVar10 = 1.0 - (fVar4 + fVar10 * fVar2);
  fVar7 = 1.0 - (fVar4 + fVar5 * fVar7);
  fVar2 = *param_5;
  fVar4 = param_5[1];
  fVar6 = param_5[2];
  fVar5 = ABS(fVar2) + ABS(fVar4) + ABS(fVar6);
  if (fVar5 == 0.0) {
    local_1f0 = 0.0;
    fStack_1ec = 0.0;
    fVar13 = 0.0;
    fVar5 = 0.0;
    uStack_1f8 = _UNK_00416a08;
    local_200 = _DAT_00416a00;
    fVar11 = 1.0;
  }
  else {
    if (fVar5 * 0.5 <= ABS(fVar2)) {
      fVar5 = 0.0;
      fVar3 = fVar6 + fVar6 * (fVar2 + fVar2 * 0.0);
      fVar11 = -fVar6;
      local_1f0 = fVar2;
      if (0.0 < fVar3) {
        fVar3 = SQRT(fVar3);
        fVar11 = fVar11 / fVar3;
        fVar5 = 0.0 / fVar3;
        local_1f0 = fVar2 / fVar3;
      }
    }
    else {
      fVar11 = 0.0;
      fVar3 = fVar4 + fVar4 * fVar6 * fVar6 + 0.0;
      fVar5 = -fVar6;
      local_1f0 = fVar4;
      if (0.0 < fVar3) {
        fVar3 = SQRT(fVar3);
        fVar11 = 0.0 / fVar3;
        fVar5 = fVar5 / fVar3;
        local_1f0 = fVar4 / fVar3;
      }
    }
    fVar13 = fVar4 * local_1f0 - fVar6 * fVar5;
    fVar3 = fVar6 * fVar11 - fVar2 * local_1f0;
    fStack_1ec = fVar2 * fVar5 - fVar4 * fVar11;
    fVar14 = fVar13 + fVar13 * (fStack_1ec + fStack_1ec * fVar3 * fVar3);
    local_200 = CONCAT44(fVar13,fVar11);
    uStack_1f8 = CONCAT44(fVar3,fVar5);
    if (0.0 < fVar14) {
      fVar14 = SQRT(fVar14);
      fVar13 = fVar13 / fVar14;
      fVar3 = fVar3 / fVar14;
      fStack_1ec = fStack_1ec / fVar14;
      local_200 = CONCAT44(fVar13,fVar11);
      uStack_1f8 = CONCAT44(fVar3,fVar5);
    }
  }
  fVar14 = *param_6;
  fVar22 = (float)*(undefined8 *)(param_6 + 1);
  fVar23 = (float)((ulong)*(undefined8 *)(param_6 + 1) >> 0x20);
  if (param_7 != (undefined8 *)0x0) {
    local_88 = &local_230;
    uStack_228 = CONCAT44(-fVar23,-fVar22);
    local_230 = 0;
    *(float *)((ulong)local_88 | 4) = fVar23;
    fStack_214 = -fVar14;
    local_98 = &local_200;
    pfStack_90 = &local_1e0;
    local_220 = 0;
    local_210 = 0;
    local_21c = fVar14;
    local_218 = fVar22;
    local_1e0 = fVar16;
    fStack_1dc = fVar21;
    fStack_1d8 = fVar8;
    fStack_1d4 = fVar19;
    local_1d0 = fVar10;
    fStack_1cc = fVar12;
    local_1c8 = fVar15;
    fStack_1c4 = fVar17;
    fStack_1c0 = fVar7;
    FUN_00a01d54(&local_b8,&local_98,auStack_a0);
    param_7[0xf] = local_b8;
    param_7[0x13] = local_b0;
    param_7[0x17] = local_a8;
    fVar3 = *param_6;
    fVar4 = param_6[1];
    fVar6 = param_6[2];
    fVar2 = ABS(fVar3) + ABS(fVar4) + ABS(fVar6);
    if (fVar2 == 0.0) {
      fVar6 = 1.0;
      fVar4 = 0.0;
      fVar5 = 0.0;
      fVar11 = 0.0;
      fVar13 = 0.0;
      fVar2 = 1.0;
    }
    else {
      fVar5 = -fVar6;
      if (fVar2 * 0.5 <= ABS(fVar3)) {
        fVar18 = fVar6 + fVar6 * (fVar3 + fVar3 * 0.0);
        fVar2 = fVar5;
        fVar13 = 0.0;
        fVar11 = fVar3;
        if (0.0 < fVar18) {
          fVar18 = SQRT(fVar18);
          fVar2 = fVar5 / fVar18;
          fVar13 = 0.0 / fVar18;
          fVar11 = fVar3 / fVar18;
        }
      }
      else {
        fVar2 = 0.0;
        fVar18 = fVar4 + fVar4 * fVar6 * fVar6 + 0.0;
        fVar13 = fVar5;
        fVar11 = fVar4;
        if (0.0 < fVar18) {
          fVar18 = SQRT(fVar18);
          fVar2 = 0.0 / fVar18;
          fVar13 = fVar5 / fVar18;
          fVar11 = fVar4 / fVar18;
        }
      }
      fVar5 = fVar4 * fVar11 - fVar6 * fVar13;
      fVar6 = fVar6 * fVar2 - fVar3 * fVar11;
      fVar4 = fVar3 * fVar13 - fVar4 * fVar2;
      fVar3 = fVar5 + fVar5 * (fVar4 + fVar4 * fVar6 * fVar6);
      if (0.0 < fVar3) {
        fVar3 = SQRT(fVar3);
        fVar5 = fVar5 / fVar3;
        fVar6 = fVar6 / fVar3;
        fVar4 = fVar4 / fVar3;
      }
    }
    fVar24 = (float)local_200 +
             local_1e0 * ((float)uStack_1f8 + fStack_1dc * local_1f0 * fStack_1d8);
    fVar3 = local_200._4_4_ + local_1e0 * (fStack_1dc + uStack_1f8._4_4_ * fStack_1d8 * fStack_1ec);
    fVar20 = (float)local_200 +
             fStack_1d4 * ((float)uStack_1f8 + local_1d0 * local_1f0 * fStack_1cc);
    fVar18 = (float)local_200 +
             local_1c8 * ((float)uStack_1f8 + fStack_1c4 * local_1f0 * fStack_1c0);
    local_1c8 = local_1c8 +
                local_200._4_4_ * (fStack_1ec + fStack_1c0 * fStack_1c4 * uStack_1f8._4_4_);
    fStack_1d4 = fStack_1d4 +
                 local_200._4_4_ * (uStack_1f8._4_4_ + local_1d0 * fStack_1ec * fStack_1cc);
    *(float *)(param_7 + 0x33) = fVar24 + fVar2 * (fVar20 + fVar13 * fVar18 * fVar11);
    *(float *)((long)param_7 + 0x19c) = fVar3 + fVar2 * (fStack_1d4 + fVar13 * local_1c8 * fVar11);
    *(float *)(param_7 + 0x37) = fVar24 + fVar5 * (fVar20 + fVar6 * fVar18 * fVar4);
    *(float *)((long)param_7 + 0x1bc) = fVar3 + fVar5 * (fStack_1d4 + fVar6 * local_1c8 * fVar4);
    fVar2 = *param_5;
    fVar4 = param_5[1];
    fVar6 = param_5[2];
    fVar5 = (float)uStack_1f8;
    fVar13 = local_200._4_4_;
    fVar3 = uStack_1f8._4_4_;
    fVar11 = (float)local_200;
  }
  fVar6 = (fVar14 + fVar8 * (fVar7 * fVar23 + fVar12 * fVar22)) - fVar6;
  fVar4 = (fVar14 + fVar21 * (fVar17 * fVar23 + fVar10 * fVar22)) - fVar4;
  fVar2 = (fVar16 + fVar14 * (fVar15 * fVar23 + fVar19 * fVar22)) - fVar2;
  *(float *)(param_1 + 3) = fVar11 + fVar2 * (fVar5 + fVar4 * local_1f0 * fVar6);
  *(float *)((long)param_1 + 0x1c) = fVar2 + fVar13 * (fVar4 + fVar3 * fVar6 * fStack_1ec);
  return;
}


// ==== 0169cef0  FUN_0169cef0  size=1604

void FUN_0169cef0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 float *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar28;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar29;
  undefined1 auVar30 [16];
  float fVar31;
  double dVar32;
  float fVar33;
  float fVar34;
  double dVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar40;
  undefined1 auVar39 [16];
  float fVar41;
  undefined8 *local_98 [2];
  undefined8 *local_88;
  undefined8 uStack_80;
  undefined8 local_70;
  undefined1 local_68 [8];
  float local_60;
  undefined8 local_5c;
  float local_54;
  undefined8 local_50;
  float local_48;
  
  fVar12 = -(float)*param_4;
  fVar13 = -(float)((ulong)*param_4 >> 0x20);
  fVar15 = -*(float *)(param_4 + 1);
  fVar14 = *(float *)((long)param_4 + 0xc);
  fVar21 = *(float *)(param_3 + 3);
  fVar37 = -(float)*param_2;
  fVar38 = -(float)((ulong)*param_2 >> 0x20);
  fVar16 = -*(float *)(param_2 + 1);
  auVar19._0_4_ = fVar12 * fVar12;
  auVar19._4_4_ = fVar13 * fVar13;
  auVar19._8_4_ = fVar15 * fVar15;
  auVar19._12_4_ = fVar14 * fVar14;
  auVar25 = NEON_ext(auVar19,auVar19,8,1);
  fVar18 = (float)param_3[2];
  fVar20 = (float)((ulong)param_3[2] >> 0x20);
  fVar9 = (float)*(undefined8 *)((long)param_4 + 0x14);
  fVar7 = (float)((ulong)*(undefined8 *)((long)param_4 + 0x14) >> 0x20);
  fVar17 = SQRT(auVar19._0_4_ + auVar19._4_4_ + auVar25._0_4_ + auVar25._4_4_);
  fVar8 = *(float *)(param_4 + 2);
  fVar22 = *(float *)(param_3 + 1);
  fVar23 = *(float *)((long)param_3 + 0xc);
  auVar26._0_4_ = fVar12 / fVar17;
  auVar26._4_4_ = fVar13 / fVar17;
  auVar26._8_4_ = fVar15 / fVar17;
  auVar26._12_4_ = fVar14 / fVar17;
  auVar25 = NEON_ext(auVar26,auVar26,8,1);
  auVar39 = NEON_ext(auVar26,auVar26,4,1);
  fVar13 = (float)((ulong)*param_3 >> 0x20);
  fVar15 = auVar25._0_4_;
  fVar17 = auVar39._0_4_;
  fVar40 = auVar39._4_4_;
  dVar32 = (double)CONCAT44(fVar40 * fVar18,fVar17 * fVar21) -
           (double)CONCAT44(auVar26._0_4_ * fVar21,fVar15 * fVar20);
  fVar12 = (float)*param_3;
  dVar35 = (double)CONCAT44(fVar7 * auVar26._0_4_,fVar9 * fVar15) -
           (double)CONCAT44(fVar8 * fVar40,fVar7 * fVar17);
  fVar29 = auVar26._0_4_ * fVar20 - auVar26._4_4_ * fVar18;
  fVar29 = fVar29 + fVar29;
  fVar14 = ((fVar23 * auVar26._12_4_ - fVar12 * auVar26._0_4_) - auVar26._4_4_ * fVar13) -
           fVar22 * auVar26._8_4_;
  fVar31 = SUB84(dVar32,0);
  fVar33 = (float)((ulong)dVar32 >> 0x20);
  fVar31 = fVar31 + fVar31;
  fVar33 = fVar33 + fVar33;
  dVar32 = (double)CONCAT44(fVar22 * auVar26._12_4_ + fVar40 * fVar23 + fVar13 * auVar26._0_4_,
                            fVar13 * auVar26._12_4_ + fVar17 * fVar23 + fVar12 * fVar15) -
           (double)CONCAT44(fVar12 * auVar26._4_4_,auVar26._0_4_ * fVar22);
  fVar41 = fVar8 * auVar26._4_4_ - fVar9 * auVar26._0_4_;
  fVar41 = fVar41 + fVar41;
  fVar34 = SUB84(dVar35,0);
  fVar36 = (float)((ulong)dVar35 >> 0x20);
  fVar34 = fVar34 + fVar34;
  fVar36 = fVar36 + fVar36;
  fVar12 = (fVar12 * auVar26._12_4_ + fVar23 * auVar26._0_4_ + fVar22 * auVar26._4_4_) -
           fVar13 * auVar26._8_4_;
  fVar23 = *(float *)((long)param_2 + 0xc);
  dVar35 = (double)CONCAT44(fVar40 * fVar31,fVar17 * fVar29) -
           (double)CONCAT44(auVar26._0_4_ * fVar29,fVar15 * fVar33);
  fVar24 = SUB84(dVar32,0);
  fVar28 = (float)((ulong)dVar32 >> 0x20);
  dVar32 = (double)CONCAT44(fVar40 * fVar34,fVar17 * fVar41) -
           (double)CONCAT44(auVar26._0_4_ * fVar41,fVar15 * fVar36);
  fVar13 = fVar12 * fVar12;
  fVar15 = fVar24 * fVar24;
  fVar17 = fVar37 * fVar37;
  fVar22 = fVar38 * fVar38;
  auVar27._4_4_ = fVar15;
  auVar27._0_4_ = fVar13;
  auVar27._8_4_ = fVar28 * fVar28;
  auVar27._12_4_ = fVar14 * fVar14;
  auVar30._4_4_ = fVar15;
  auVar30._0_4_ = fVar13;
  auVar30._8_4_ = fVar28 * fVar28;
  auVar30._12_4_ = fVar14 * fVar14;
  auVar25 = NEON_ext(auVar27,auVar30,8,1);
  auVar1._4_4_ = fVar22;
  auVar1._0_4_ = fVar17;
  auVar1._8_4_ = fVar16 * fVar16;
  auVar1._12_4_ = fVar23 * fVar23;
  auVar2._4_4_ = fVar22;
  auVar2._0_4_ = fVar17;
  auVar2._8_4_ = fVar16 * fVar16;
  auVar2._12_4_ = fVar23 * fVar23;
  auVar39 = NEON_ext(auVar1,auVar2,8,1);
  *param_1 = CONCAT44((-fVar9 + fVar36 * auVar26._12_4_ + (float)((ulong)dVar32 >> 0x20) +
                      fVar20 + fVar33 * auVar26._12_4_ + (float)((ulong)dVar35 >> 0x20)) -
                      (float)((ulong)param_2[2] >> 0x20),
                      (-fVar8 + fVar34 * auVar26._12_4_ + SUB84(dVar32,0) +
                      fVar18 + fVar31 * auVar26._12_4_ + SUB84(dVar35,0)) - (float)param_2[2]);
  fVar9 = SQRT(fVar13 + fVar15 + auVar25._0_4_ + auVar25._4_4_);
  fVar8 = SQRT(fVar17 + fVar22 + auVar39._0_4_ + auVar39._4_4_);
  auVar10._0_4_ = fVar12 / fVar9;
  auVar10._4_4_ = fVar24 / fVar9;
  auVar10._8_4_ = fVar28 / fVar9;
  auVar10._12_4_ = fVar14 / fVar9;
  fVar37 = fVar37 / fVar8;
  fVar38 = fVar38 / fVar8;
  fVar16 = fVar16 / fVar8;
  fVar23 = fVar23 / fVar8;
  auVar3._4_4_ = fVar38;
  auVar3._0_4_ = fVar37;
  auVar3._8_4_ = fVar16;
  auVar3._12_4_ = fVar23;
  auVar4._4_4_ = fVar38;
  auVar4._0_4_ = fVar37;
  auVar4._8_4_ = fVar16;
  auVar4._12_4_ = fVar23;
  auVar39 = NEON_ext(auVar3,auVar4,8,1);
  auVar27 = NEON_ext(auVar10,auVar10,8,1);
  auVar25 = NEON_ext(auVar10,auVar10,4,1);
  auVar5._4_4_ = fVar38;
  auVar5._0_4_ = fVar37;
  auVar5._8_4_ = fVar16;
  auVar5._12_4_ = fVar23;
  auVar6._4_4_ = fVar38;
  auVar6._0_4_ = fVar37;
  auVar6._8_4_ = fVar16;
  auVar6._12_4_ = fVar23;
  auVar30 = NEON_ext(auVar5,auVar6,4,1);
  dVar32 = (double)CONCAT44(fVar38 * auVar10._12_4_ + auVar10._4_4_ * fVar23 +
                            auVar25._4_4_ * fVar37,
                            fVar37 * auVar10._12_4_ + auVar10._0_4_ * fVar23 +
                            auVar25._0_4_ * auVar39._0_4_) -
           (double)CONCAT44(auVar10._0_4_ * auVar30._4_4_,auVar27._0_4_ * auVar30._0_4_);
  fVar12 = (auVar10._12_4_ * fVar16 + auVar10._8_4_ * fVar23 + auVar10._0_4_ * fVar38) -
           auVar10._4_4_ * fVar37;
  fVar8 = ((auVar10._12_4_ * fVar23 - auVar10._0_4_ * fVar37) - auVar10._4_4_ * fVar38) -
          auVar10._8_4_ * fVar16;
  *(float *)(param_1 + 1) =
       ((auVar26._0_4_ * fVar36 - auVar26._4_4_ * fVar34) + (fVar41 * auVar26._12_4_ - fVar7) +
       (auVar26._0_4_ * fVar33 - auVar26._4_4_ * fVar31) + fVar21 + fVar29 * auVar26._12_4_) -
       *(float *)(param_2 + 3);
  fVar13 = SUB84(dVar32,0);
  fVar9 = fVar13 * fVar13;
  fVar14 = (float)((ulong)dVar32 >> 0x20);
  fVar7 = fVar14 * fVar14;
  auVar25._4_4_ = fVar7;
  auVar25._0_4_ = fVar9;
  auVar25._8_4_ = fVar12 * fVar12;
  auVar25._12_4_ = fVar8 * fVar8;
  auVar39._4_4_ = fVar7;
  auVar39._0_4_ = fVar9;
  auVar39._8_4_ = fVar12 * fVar12;
  auVar39._12_4_ = fVar8 * fVar8;
  auVar25 = NEON_ext(auVar25,auVar39,8,1);
  fVar9 = SQRT(fVar9 + fVar7 + auVar25._0_4_ + auVar25._4_4_);
  fVar13 = fVar13 / fVar9;
  fVar14 = fVar14 / fVar9;
  fVar12 = fVar12 / fVar9;
  fVar8 = fVar8 / fVar9;
  fVar9 = fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14;
  if (9.9999994e-11 <= fVar9) {
    if (1e-05 <= ABS(fVar8)) {
      fVar7 = atanf(SQRT(fVar9) / fVar8);
      fVar7 = fVar7 + fVar7;
    }
    else if (fVar8 <= 0.0) {
      fVar7 = -3.1415927;
    }
    else {
      fVar7 = 3.1415927;
    }
    fVar7 = fVar7 / SQRT(fVar9);
  }
  else {
    fVar7 = 2.0 / fVar8 + (fVar9 * -0.6666667) / (fVar8 * fVar8 * fVar8);
  }
  local_98[0] = (undefined8 *)((long)param_1 + 0xc);
  *local_98[0] = CONCAT44(fVar14 * fVar7,fVar13 * fVar7);
  *(float *)((long)param_1 + 0x14) = fVar12 * fVar7;
  if (param_5 != (float *)0x0) {
    param_5[0x42] = 0.0;
    param_5[0x43] = 0.0;
    param_5[0x40] = 0.0;
    param_5[0x41] = 0.0;
    param_5[0x46] = 0.0;
    param_5[0x47] = 0.0;
    param_5[0x44] = 0.0;
    param_5[0x45] = 0.0;
    param_5[0x3a] = 0.0;
    param_5[0x3b] = 0.0;
    param_5[0x38] = 0.0;
    param_5[0x39] = 0.0;
    param_5[0x3e] = 0.0;
    param_5[0x3f] = 0.0;
    param_5[0x3c] = 0.0;
    param_5[0x3d] = 0.0;
    param_5[0x32] = 0.0;
    param_5[0x33] = 0.0;
    param_5[0x30] = 0.0;
    param_5[0x31] = 0.0;
    param_5[0x36] = 0.0;
    param_5[0x37] = 0.0;
    param_5[0x34] = 0.0;
    param_5[0x35] = 0.0;
    param_5[0x2a] = 0.0;
    param_5[0x2b] = 0.0;
    param_5[0x28] = 0.0;
    param_5[0x29] = 0.0;
    param_5[0x2e] = 0.0;
    param_5[0x2f] = 0.0;
    param_5[0x2c] = 0.0;
    param_5[0x2d] = 0.0;
    param_5[0x22] = 0.0;
    param_5[0x23] = 0.0;
    param_5[0x20] = 0.0;
    param_5[0x21] = 0.0;
    param_5[0x26] = 0.0;
    param_5[0x27] = 0.0;
    param_5[0x24] = 0.0;
    param_5[0x25] = 0.0;
    param_5[0x1a] = 0.0;
    param_5[0x1b] = 0.0;
    param_5[0x18] = 0.0;
    param_5[0x19] = 0.0;
    param_5[0x1e] = 0.0;
    param_5[0x1f] = 0.0;
    param_5[0x1c] = 0.0;
    param_5[0x1d] = 0.0;
    param_5[0x12] = 0.0;
    param_5[0x13] = 0.0;
    param_5[0x10] = 0.0;
    param_5[0x11] = 0.0;
    param_5[0x16] = 0.0;
    param_5[0x17] = 0.0;
    param_5[0x14] = 0.0;
    param_5[0x15] = 0.0;
    param_5[10] = 0.0;
    param_5[0xb] = 0.0;
    param_5[8] = 0.0;
    param_5[9] = 0.0;
    param_5[0xe] = 0.0;
    param_5[0xf] = 0.0;
    param_5[0xc] = 0.0;
    param_5[0xd] = 0.0;
    param_5[2] = 0.0;
    param_5[3] = 0.0;
    param_5[0] = 0.0;
    param_5[1] = 0.0;
    param_5[6] = 0.0;
    param_5[7] = 0.0;
    param_5[4] = 0.0;
    param_5[5] = 0.0;
    fVar9 = -(float)*param_4;
    fVar7 = -(float)((ulong)*param_4 >> 0x20);
    fVar8 = -*(float *)(param_4 + 1);
    fVar12 = *(float *)((long)param_4 + 0xc);
    auVar11._0_4_ = fVar9 * fVar9;
    auVar11._4_4_ = fVar7 * fVar7;
    auVar11._8_4_ = fVar8 * fVar8;
    auVar11._12_4_ = fVar12 * fVar12;
    auVar25 = NEON_ext(auVar11,auVar11,8,1);
    fVar13 = SQRT(auVar11._0_4_ + auVar11._4_4_ + auVar25._0_4_ + auVar25._4_4_);
    fVar9 = fVar9 / fVar13;
    fVar7 = fVar7 / fVar13;
    fVar8 = fVar8 / fVar13;
    fVar12 = fVar12 / fVar13;
    fVar14 = fVar7 + fVar7;
    fVar15 = fVar8 + fVar8;
    fVar20 = (fVar9 + fVar9) * fVar12;
    fVar13 = (fVar9 + fVar9) * fVar9;
    fVar36 = fVar14 * fVar9 - fVar15 * fVar12;
    fVar33 = fVar15 * fVar9 + fVar14 * fVar12;
    fVar37 = fVar14 * fVar9 + fVar15 * fVar12;
    fVar29 = fVar15 * fVar7 - fVar20;
    fVar22 = fVar15 * fVar9 - fVar14 * fVar12;
    fVar20 = fVar15 * fVar7 + fVar20;
    fVar17 = 1.0 - (fVar14 * fVar7 + fVar15 * fVar8);
    fVar9 = 1.0 - (fVar13 + fVar15 * fVar8);
    fVar12 = 1.0 - (fVar13 + fVar14 * fVar7);
    param_5[1] = fVar37;
    param_5[2] = fVar22;
    param_5[7] = fVar9;
    param_5[8] = fVar20;
    param_5[0xc] = fVar33;
    param_5[0xd] = fVar29;
    *param_5 = fVar17;
    param_5[6] = fVar36;
    param_5[0xe] = fVar12;
    uStack_80 = 3;
    local_70 = 6;
    local_88 = param_1;
    FUN_0169ebb8(local_68,local_98);
    fVar7 = local_68._0_4_;
    fVar8 = local_68._4_4_;
    param_5[0x2c] = -fVar20;
    param_5[0x2a] = -fVar36;
    param_5[0x2b] = -fVar9;
    param_5[0x25] = -fVar37;
    param_5[0x26] = -fVar22;
    param_5[0x30] = -fVar33;
    param_5[0x31] = -fVar29;
    fVar15 = (float)local_50;
    fVar16 = (float)((ulong)local_50 >> 0x20);
    fVar13 = (float)local_5c;
    fVar14 = (float)((ulong)local_5c >> 0x20);
    fVar18 = fVar17 + local_60 * (fVar37 + local_54 * fVar22 * local_48);
    fVar38 = fVar15 * fVar22 + fVar13 * fVar37 + fVar7 * fVar17;
    fVar23 = fVar16 * fVar22 + fVar14 * fVar37 + fVar8 * fVar17;
    fVar24 = fVar15 * fVar20 + fVar13 * fVar9 + fVar7 * fVar36;
    fVar28 = fVar16 * fVar20 + fVar14 * fVar9 + fVar8 * fVar36;
    fVar21 = local_60 + fVar36 * (local_54 + fVar9 * local_48 * fVar20);
    fVar13 = fVar15 * fVar12 + fVar13 * fVar29 + fVar7 * fVar33;
    fVar8 = fVar16 * fVar12 + fVar14 * fVar29 + fVar8 * fVar33;
    local_60 = local_60 + fVar33 * (local_54 + fVar29 * local_48 * fVar12);
    param_5[0x32] = -fVar12;
    *(ulong *)(param_5 + 0x15) = CONCAT44(fVar23,fVar38);
    param_5[0x17] = fVar18;
    *(ulong *)(param_5 + 0x1b) = CONCAT44(fVar28,fVar24);
    param_5[0x1d] = fVar21;
    *(ulong *)(param_5 + 0x21) = CONCAT44(fVar8,fVar13);
    param_5[0x23] = local_60;
    param_5[0x24] = -fVar17;
    fVar7 = *(float *)(param_3 + 2);
    fVar14 = *(float *)((long)param_3 + 0x14);
    fVar15 = *(float *)(param_3 + 3);
    fVar16 = *(float *)(param_4 + 2);
    fVar31 = *(float *)((long)param_4 + 0x14);
    fVar34 = *(float *)(param_4 + 3);
    param_5[0x41] = -fVar21;
    fVar7 = fVar7 - fVar16;
    fVar14 = fVar14 - fVar31;
    fVar15 = fVar15 - fVar34;
    *(ulong *)(param_5 + 0x39) = CONCAT44(-fVar23,-fVar38);
    *(ulong *)(param_5 + 0x3f) = CONCAT44(-fVar28,-fVar24);
    param_5[0x36] = fVar17 + (fVar36 * fVar15 - fVar14 * fVar33) * 0.0;
    param_5[0x37] = fVar37 + (fVar15 * fVar9 - fVar14 * fVar29) * 0.0;
    param_5[0x38] = fVar22 + (fVar15 * fVar20 - fVar14 * fVar12) * 0.0;
    param_5[0x3d] = (fVar9 + fVar29 * fVar7 * 0.0) - fVar37 * fVar15;
    param_5[0x3e] = (fVar20 + fVar12 * fVar7 * 0.0) - fVar22 * fVar15;
    param_5[0x42] = fVar17 + fVar14 * (fVar33 * 0.0 - fVar7 * fVar36);
    param_5[0x43] = fVar37 + fVar14 * (fVar29 * 0.0 - fVar7 * fVar9);
    param_5[0x44] = fVar22 + fVar14 * (fVar12 * 0.0 - fVar7 * fVar20);
    param_5[0x3b] = -fVar18;
    param_5[0x3c] = (fVar36 + fVar33 * fVar7 * 0.0) - fVar17 * fVar15;
    *(ulong *)(param_5 + 0x45) = CONCAT44(-fVar8,-fVar13);
    param_5[0x47] = -local_60;
  }
  return;
}


// ==== 0169d534  FUN_0169d534  size=632

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0169d534(undefined8 *param_1,double *param_2)

{
  long lVar1;
  undefined8 local_b18;
  undefined1 auStack_b10 [520];
  double *local_908;
  undefined1 *local_900;
  double *local_8f8;
  undefined8 local_8f0;
  undefined8 uStack_8e8;
  undefined8 uStack_8e0;
  undefined8 uStack_8d8;
  undefined8 local_8d0;
  undefined8 uStack_8c8;
  undefined8 uStack_8c0;
  undefined8 uStack_8b8;
  undefined8 local_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 local_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined8 local_850;
  undefined8 uStack_848;
  undefined8 uStack_840;
  undefined8 uStack_838;
  undefined8 local_830;
  undefined8 uStack_828;
  undefined8 uStack_820;
  undefined8 uStack_818;
  undefined8 local_810;
  undefined8 uStack_808;
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  undefined8 local_7f0;
  undefined8 uStack_7e8;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 local_7d0;
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined8 local_7b0;
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined8 local_790;
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined8 uStack_778;
  undefined8 local_770;
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 local_750;
  undefined8 uStack_748;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined8 local_710;
  undefined8 uStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined2 local_590;
  undefined6 uStack_58e;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  double *local_4e0;
  undefined1 auStack_4d0 [512];
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  double *local_c0;
  double *local_b0;
  double local_a0 [8];
  double *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_590 = 0;
  uStack_8e8 = param_1[1];
  local_8f0 = *param_1;
  uStack_8d8 = param_1[3];
  uStack_8e0 = param_1[2];
  uStack_8c8 = param_1[5];
  local_8d0 = param_1[4];
  uStack_8b8 = param_1[7];
  uStack_8c0 = param_1[6];
  uStack_8a8 = param_1[9];
  local_8b0 = param_1[8];
  uStack_898 = param_1[0xb];
  uStack_8a0 = param_1[10];
  uStack_888 = param_1[0xd];
  local_890 = param_1[0xc];
  uStack_878 = param_1[0xf];
  uStack_880 = param_1[0xe];
  uStack_868 = param_1[0x11];
  local_870 = param_1[0x10];
  uStack_858 = param_1[0x13];
  uStack_860 = param_1[0x12];
  uStack_848 = param_1[0x15];
  local_850 = param_1[0x14];
  uStack_838 = param_1[0x17];
  uStack_840 = param_1[0x16];
  uStack_828 = param_1[0x19];
  local_830 = param_1[0x18];
  uStack_818 = param_1[0x1b];
  uStack_820 = param_1[0x1a];
  uStack_808 = param_1[0x1d];
  local_810 = param_1[0x1c];
  uStack_7f8 = param_1[0x1f];
  uStack_800 = param_1[0x1e];
  uStack_7e8 = param_1[0x21];
  local_7f0 = param_1[0x20];
  uStack_7d8 = param_1[0x23];
  uStack_7e0 = param_1[0x22];
  uStack_7c8 = param_1[0x25];
  local_7d0 = param_1[0x24];
  uStack_7b8 = param_1[0x27];
  uStack_7c0 = param_1[0x26];
  uStack_7a8 = param_1[0x29];
  local_7b0 = param_1[0x28];
  uStack_798 = param_1[0x2b];
  uStack_7a0 = param_1[0x2a];
  uStack_788 = param_1[0x2d];
  local_790 = param_1[0x2c];
  uStack_778 = param_1[0x2f];
  uStack_780 = param_1[0x2e];
  uStack_768 = param_1[0x31];
  local_770 = param_1[0x30];
  uStack_758 = param_1[0x33];
  uStack_760 = param_1[0x32];
  uStack_748 = param_1[0x35];
  local_750 = param_1[0x34];
  uStack_738 = param_1[0x37];
  uStack_740 = param_1[0x36];
  uStack_728 = param_1[0x39];
  local_730 = param_1[0x38];
  uStack_718 = param_1[0x3b];
  uStack_720 = param_1[0x3a];
  uStack_708 = param_1[0x3d];
  local_710 = param_1[0x3c];
  uStack_6f8 = param_1[0x3f];
  uStack_700 = param_1[0x3e];
  FUN_0169f78c(&local_8f0);
  FUN_0169f0d8(&local_8f0);
  uStack_2c8 = uStack_6e8;
  local_2d0 = local_6f0;
  uStack_2b8 = uStack_6d8;
  local_2c0 = uStack_6e0;
  uStack_2a8 = uStack_6c8;
  local_2b0 = local_6d0;
  uStack_298 = uStack_6b8;
  local_2a0 = uStack_6c0;
  uStack_288 = uStack_6a8;
  local_290 = local_6b0;
  uStack_278 = uStack_698;
  local_280 = uStack_6a0;
  uStack_238 = uStack_658;
  local_240 = uStack_660;
  uStack_248 = uStack_668;
  local_250 = local_670;
  uStack_258 = uStack_678;
  local_260 = uStack_680;
  uStack_268 = uStack_688;
  local_270 = local_690;
  uStack_1f8 = uStack_618;
  local_200 = uStack_620;
  uStack_208 = uStack_628;
  local_210 = local_630;
  uStack_218 = uStack_638;
  local_220 = uStack_640;
  uStack_228 = uStack_648;
  local_230 = local_650;
  uStack_1b8 = uStack_5d8;
  local_1c0 = uStack_5e0;
  uStack_1c8 = uStack_5e8;
  local_1d0 = local_5f0;
  uStack_1d8 = uStack_5f8;
  local_1e0 = uStack_600;
  uStack_1e8 = uStack_608;
  local_1f0 = local_610;
  uStack_198 = uStack_5b8;
  local_1a0 = uStack_5c0;
  uStack_178 = uStack_598;
  local_180 = uStack_5a0;
  uStack_188 = uStack_5a8;
  local_190 = local_5b0;
  local_170 = CONCAT62(uStack_58e,local_590);
  uStack_1a8 = uStack_5c8;
  local_1b0 = local_5d0;
  uStack_158 = uStack_578;
  local_160 = uStack_580;
  uStack_168 = uStack_588;
  local_150 = local_570;
  uStack_c8 = uStack_4e8;
  local_d0 = uStack_4f0;
  uStack_d8 = uStack_4f8;
  local_e0 = local_500;
  uStack_e8 = uStack_508;
  local_f0 = uStack_510;
  uStack_f8 = uStack_518;
  local_100 = local_520;
  local_4e0 = param_2;
  memcpy(auStack_4d0,&local_8f0,0x200);
  local_a0[1] = 0.0;
  local_a0[0] = 0.0;
  local_a0[3] = 0.0;
  local_a0[2] = 0.0;
  local_a0[5] = 0.0;
  local_a0[4] = 0.0;
  local_a0[7] = 0.0;
  local_a0[6] = 0.0;
  uStack_138 = uStack_558;
  local_140 = local_560;
  uStack_128 = uStack_548;
  local_130 = uStack_550;
  uStack_118 = uStack_538;
  local_120 = local_540;
  uStack_108 = uStack_528;
  local_110 = uStack_530;
  local_b18 = 0x3ff0000000000000;
  local_c0 = param_2;
  local_b0 = local_a0;
  FUN_016a104c(auStack_4d0,&local_8f8,auStack_b10);
  local_908 = param_2;
  local_900 = auStack_b10;
  local_8f8 = local_a0;
  FUN_016a4014(&local_900,&local_908,&local_8f8,&local_b18);
  local_60 = local_c0;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_b0[2] * local_c0[2] + *local_b0 * *local_c0 +
                   local_b0[6] * local_c0[6] + local_b0[4] * local_c0[4] +
                   local_b0[3] * local_c0[3] + local_b0[1] * local_c0[1] +
                   local_b0[7] * local_c0[7] + local_b0[5] * local_c0[5]);
}


// ==== 0169d7ac  FUN_0169d7ac  size=732

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0169d7ac(undefined8 *param_1,double *param_2)

{
  long lVar1;
  double dVar2;
  double dVar3;
  undefined1 auStack_788 [8];
  undefined8 local_780;
  undefined8 uStack_778;
  undefined8 uStack_770;
  undefined8 uStack_768;
  undefined8 local_760;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 local_710;
  undefined8 uStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined2 local_550;
  undefined6 uStack_54e;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  double *local_4c0;
  double local_4b0;
  double dStack_4a8;
  double local_4a0;
  double local_498;
  double local_490;
  double dStack_488;
  double *local_480;
  double *local_470;
  undefined1 auStack_460 [288];
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  double *local_1a0;
  double local_190;
  double dStack_188;
  double local_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double *local_70;
  double *local_68;
  undefined8 local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_550 = 0;
  uStack_778 = param_1[1];
  local_780 = *param_1;
  uStack_768 = param_1[3];
  uStack_770 = param_1[2];
  uStack_758 = param_1[5];
  local_760 = param_1[4];
  uStack_748 = param_1[7];
  uStack_750 = param_1[6];
  uStack_738 = param_1[9];
  local_740 = param_1[8];
  uStack_728 = param_1[0xb];
  uStack_730 = param_1[10];
  uStack_718 = param_1[0xd];
  local_720 = param_1[0xc];
  uStack_708 = param_1[0xf];
  local_710 = param_1[0xe];
  uStack_6f8 = param_1[0x11];
  uStack_700 = param_1[0x10];
  uStack_6e8 = param_1[0x13];
  local_6f0 = param_1[0x12];
  uStack_6d8 = param_1[0x15];
  uStack_6e0 = param_1[0x14];
  uStack_6c8 = param_1[0x17];
  local_6d0 = param_1[0x16];
  uStack_6b8 = param_1[0x19];
  uStack_6c0 = param_1[0x18];
  uStack_6a8 = param_1[0x1b];
  local_6b0 = param_1[0x1a];
  uStack_698 = param_1[0x1d];
  uStack_6a0 = param_1[0x1c];
  uStack_688 = param_1[0x1f];
  local_690 = param_1[0x1e];
  uStack_678 = param_1[0x21];
  uStack_680 = param_1[0x20];
  uStack_668 = param_1[0x23];
  local_670 = param_1[0x22];
  FUN_016a47d4(&local_780);
  FUN_016a4098(&local_780);
  local_4c0 = &local_4b0;
  local_470 = param_2;
  memcpy(auStack_460,&local_780,0x120);
  uStack_338 = uStack_658;
  local_340 = local_660;
  uStack_328 = uStack_648;
  local_330 = uStack_650;
  uStack_318 = uStack_638;
  local_320 = local_640;
  local_300 = local_620;
  uStack_308 = uStack_628;
  local_310 = uStack_630;
  uStack_2e8 = uStack_608;
  local_2f0 = local_610;
  uStack_2d8 = uStack_5f8;
  local_2e0 = uStack_600;
  uStack_2a8 = uStack_5c8;
  local_2b0 = local_5d0;
  uStack_298 = uStack_5b8;
  local_2a0 = uStack_5c0;
  uStack_2c8 = uStack_5e8;
  local_2d0 = local_5f0;
  uStack_2b8 = uStack_5d8;
  local_2c0 = uStack_5e0;
  uStack_268 = uStack_588;
  local_270 = uStack_590;
  uStack_278 = uStack_598;
  local_280 = local_5a0;
  uStack_288 = uStack_5a8;
  local_290 = local_5b0;
  uStack_238 = uStack_558;
  local_240 = local_560;
  local_230 = CONCAT62(uStack_54e,local_550);
  uStack_248 = uStack_568;
  local_250 = uStack_570;
  uStack_258 = uStack_578;
  local_260 = local_580;
  uStack_218 = uStack_538;
  local_220 = uStack_540;
  uStack_228 = uStack_548;
  local_210 = local_530;
  uStack_1e8 = uStack_508;
  local_1f0 = uStack_510;
  uStack_1f8 = uStack_518;
  local_200 = local_520;
  uStack_1d8 = uStack_4f8;
  local_1e0 = local_500;
  uStack_1a8 = uStack_4c8;
  local_1b0 = uStack_4d0;
  uStack_1b8 = uStack_4d8;
  local_1c0 = local_4e0;
  uStack_1c8 = uStack_4e8;
  local_1d0 = uStack_4f0;
  local_1a0 = param_2;
  FUN_016a5e78(auStack_460,auStack_788,&local_190);
  local_60 = 6;
  local_70 = local_1a0;
  dVar3 = local_1a0[5];
  dVar2 = local_1a0[4];
  local_4b0 = dVar2 * local_170 + local_1a0[2] * local_180 + *local_1a0 * local_190 +
              dVar3 * dStack_168 + local_1a0[3] * dStack_178 + local_1a0[1] * dStack_188;
  dStack_4a8 = dVar2 * local_140 + local_1a0[2] * local_150 + *local_1a0 * local_160 +
               dVar3 * dStack_138 + local_1a0[3] * dStack_148 + local_1a0[1] * dStack_158;
  local_4a0 = dVar2 * local_110 + local_1a0[2] * local_120 + *local_1a0 * local_130 +
              dVar3 * dStack_108 + local_1a0[3] * dStack_118 + local_1a0[1] * dStack_128;
  local_498 = local_1a0[4] * local_e0 + local_1a0[2] * local_f0 + *local_1a0 * local_100 +
              local_1a0[5] * dStack_d8 + local_1a0[3] * dStack_e8 + local_1a0[1] * dStack_f8;
  local_490 = local_1a0[4] * local_b0 + local_1a0[2] * local_c0 + *local_1a0 * local_d0 +
              local_1a0[5] * dStack_a8 + local_1a0[3] * dStack_b8 + local_1a0[1] * dStack_c8;
  dStack_488 = local_1a0[4] * local_80 + local_1a0[2] * local_90 + *local_1a0 * local_a0 +
               local_1a0[5] * dStack_78 + local_1a0[3] * dStack_88 + local_1a0[1] * dStack_98;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
  local_480 = param_2;
  local_68 = &local_190;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_4c0[4] * param_2[4] + local_4c0[2] * param_2[2] + *local_4c0 * *param_2 +
                   local_4c0[5] * param_2[5] + local_4c0[3] * param_2[3] + local_4c0[1] * param_2[1]
                  );
}


// ==== 0169da88  FUN_0169da88  size=516

void FUN_0169da88(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined2 local_480;
  undefined6 uStack_47e;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  float *local_418;
  float local_410 [3];
  undefined4 local_404;
  undefined1 auStack_400 [264];
  undefined8 *local_2f8;
  undefined1 *local_2f0;
  float *local_2e8;
  undefined8 *local_2e0;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  float *local_80;
  float local_70 [8];
  undefined8 *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_480 = 0;
  uStack_658 = param_1[1];
  local_660 = *param_1;
  uStack_650 = param_1[2];
  uStack_648 = param_1[3];
  uStack_638 = param_1[5];
  local_640 = param_1[4];
  uStack_630 = param_1[6];
  uStack_628 = param_1[7];
  uStack_618 = param_1[9];
  local_620 = param_1[8];
  uStack_610 = param_1[10];
  uStack_608 = param_1[0xb];
  uStack_5f8 = param_1[0xd];
  local_600 = param_1[0xc];
  uStack_5f0 = param_1[0xe];
  uStack_5e8 = param_1[0xf];
  uStack_5d8 = param_1[0x11];
  local_5e0 = param_1[0x10];
  uStack_5d0 = param_1[0x12];
  uStack_5c8 = param_1[0x13];
  uStack_5b8 = param_1[0x15];
  local_5c0 = param_1[0x14];
  uStack_5b0 = param_1[0x16];
  uStack_5a8 = param_1[0x17];
  uStack_598 = param_1[0x19];
  local_5a0 = param_1[0x18];
  uStack_590 = param_1[0x1a];
  uStack_588 = param_1[0x1b];
  uStack_578 = param_1[0x1d];
  local_580 = param_1[0x1c];
  uStack_568 = SUB168(*(undefined1 (*) [16])(param_1 + 0x1e),8);
  uStack_570 = SUB168(*(undefined1 (*) [16])(param_1 + 0x1e),0);
  FUN_016a9bc0(&local_660);
  FUN_016a94cc(&local_660);
  local_70[2] = 0.0;
  local_70[3] = 0.0;
  local_70[0] = 0.0;
  local_70[1] = 0.0;
  local_70[6] = 0.0;
  local_70[7] = 0.0;
  local_70[4] = 0.0;
  local_70[5] = 0.0;
  uStack_1c8 = uStack_558;
  local_1d0 = local_560;
  uStack_1b8 = uStack_548;
  local_1c0 = uStack_550;
  uStack_1a8 = uStack_538;
  local_1b0 = local_540;
  uStack_198 = uStack_528;
  local_1a0 = uStack_530;
  uStack_188 = uStack_518;
  local_190 = local_520;
  uStack_178 = uStack_508;
  local_180 = uStack_510;
  uStack_168 = uStack_4f8;
  local_170 = local_500;
  uStack_158 = uStack_4e8;
  local_160 = uStack_4f0;
  uStack_138 = uStack_4c8;
  local_140 = uStack_4d0;
  uStack_148 = uStack_4d8;
  local_150 = local_4e0;
  uStack_118 = uStack_4a8;
  local_120 = uStack_4b0;
  uStack_128 = uStack_4b8;
  local_130 = local_4c0;
  local_f0 = CONCAT62(uStack_47e,local_480);
  uStack_f8 = uStack_488;
  local_100 = uStack_490;
  uStack_108 = uStack_498;
  local_110 = local_4a0;
  uStack_d8 = uStack_468;
  local_e0 = uStack_470;
  uStack_e8 = uStack_478;
  uStack_b8 = uStack_448;
  local_c0 = uStack_450;
  uStack_c8 = uStack_458;
  local_d0 = local_460;
  uStack_98 = uStack_428;
  local_a0 = uStack_430;
  uStack_a8 = uStack_438;
  local_b0 = local_440;
  uStack_2a8 = uStack_638;
  local_2b0 = local_640;
  uStack_298 = uStack_628;
  uStack_2a0 = uStack_630;
  uStack_2c8 = uStack_658;
  local_2d0 = local_660;
  uStack_2b8 = uStack_648;
  uStack_2c0 = uStack_650;
  uStack_268 = uStack_5f8;
  local_270 = local_600;
  uStack_258 = uStack_5e8;
  uStack_260 = uStack_5f0;
  uStack_288 = uStack_618;
  local_290 = local_620;
  uStack_278 = uStack_608;
  uStack_280 = uStack_610;
  uStack_218 = uStack_5a8;
  local_220 = uStack_5b0;
  uStack_228 = uStack_5b8;
  local_230 = local_5c0;
  uStack_238 = uStack_5c8;
  local_240 = uStack_5d0;
  uStack_248 = uStack_5d8;
  local_250 = local_5e0;
  local_418 = local_410;
  uStack_1d8 = uStack_568;
  local_1e0 = uStack_570;
  uStack_1e8 = uStack_578;
  local_1f0 = local_580;
  uStack_1f8 = uStack_588;
  local_200 = uStack_590;
  uStack_208 = uStack_598;
  local_210 = local_5a0;
  local_404 = 0x3f800000;
  local_2e0 = param_2;
  local_90 = param_2;
  local_80 = local_70;
  FUN_016ab4bc(&local_2d0,&local_2e8,auStack_400);
  local_2f8 = param_2;
  local_2f0 = auStack_400;
  local_2e8 = local_70;
  FUN_016ae8d0(&local_2f0,&local_2f8,&local_2e8,&local_404);
  local_50 = local_90;
  fVar4 = (float)*(undefined8 *)(local_80 + 4) * (float)local_90[2] + *local_80 * (float)*local_90;
  fVar5 = (float)((ulong)*(undefined8 *)(local_80 + 4) >> 0x20) *
          (float)((ulong)local_90[2] >> 0x20) + local_80[1] * (float)((ulong)*local_90 >> 0x20);
  fVar6 = (float)*(undefined8 *)(local_80 + 6) * (float)local_90[3] +
          local_80[2] * (float)local_90[1];
  fVar7 = (float)((ulong)*(undefined8 *)(local_80 + 6) >> 0x20) *
          (float)((ulong)local_90[3] >> 0x20) + local_80[3] * (float)((ulong)local_90[1] >> 0x20);
  auVar3._4_4_ = fVar5;
  auVar3._0_4_ = fVar4;
  auVar3._8_4_ = fVar6;
  auVar3._12_4_ = fVar7;
  auVar2._4_4_ = fVar5;
  auVar2._0_4_ = fVar4;
  auVar2._8_4_ = fVar6;
  auVar2._12_4_ = fVar7;
  auVar3 = NEON_ext(auVar3,auVar2,8,1);
  local_410[0] = fVar4 + fVar5 + auVar3._0_4_ + auVar3._4_4_;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


