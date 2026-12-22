// module-slam part 231 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01677114  FUN_01677114  [none]
//   01677290  FUN_01677290  [none]
//   0167732c  FUN_0167732c  [none]
//   016777a4  FUN_016777a4  [none]
//   01677898  FUN_01677898  [none]
//   01677af0  FUN_01677af0  [none]
//   01677fb8  FUN_01677fb8  [none]
//   01678544  FUN_01678544  [none]
//   0167902c  FUN_0167902c  [none]
//   01679298  FUN_01679298  [none]
//   0167977c  FUN_0167977c  [none]
//   016798c8  FUN_016798c8  [none]
//   01679ae8  FUN_01679ae8  [none]
//   01679bd0  FUN_01679bd0  [none]
//   01679d1c  FUN_01679d1c  [none]
//   01679e08  FUN_01679e08  [none]
//   01679ee0  FUN_01679ee0  [none]
//   01679fc8  FUN_01679fc8  [none]
//   0167a104  FUN_0167a104  [none]
//   0167a158  FUN_0167a158  [none]
//   0167a314  FUN_0167a314  [none]
//   0167a4f8  FUN_0167a4f8  [none]
//   0167a6b8  FUN_0167a6b8  [none]
//   0167a900  FUN_0167a900  [none]
//   0167a924  FUN_0167a924  [none]
//   0167a9e8  FUN_0167a9e8  [none]
//   0167ac54  FUN_0167ac54  [none]
//   0167ae1c  FUN_0167ae1c  [none]
//   0167ae80  FUN_0167ae80  [none]
//   0167af40  FUN_0167af40  [none]
//   0167af68  FUN_0167af68  [none]
//   0167b01c  FUN_0167b01c  [none]
//   0167b03c  FUN_0167b03c  [none]
//   0167b0f8  FUN_0167b0f8  [none]
//   0167b3c0  FUN_0167b3c0  [none]
//   0167b410  FUN_0167b410  [none]
//   0167b4ac  FUN_0167b4ac  [none]
//   0167b504  FUN_0167b504  [none]
//   0167b6d4  FUN_0167b6d4  [none]
//   0167b778  FUN_0167b778  [none]
//   0167b81c  FUN_0167b81c  [none]
//   0167bb0c  FUN_0167bb0c  [none]
//   0167bcb8  FUN_0167bcb8  [none]
//   0167bed0  FUN_0167bed0  [none]
//   0167c314  FUN_0167c314  [none]
//   0167c4dc  FUN_0167c4dc  [none]
//   0167c900  FUN_0167c900  [none]
//   0167c984  FUN_0167c984  [none]
//   0167cb20  FUN_0167cb20  [none]
//   0167cc58  FUN_0167cc58  [none]
//   0167d100  FUN_0167d100  [none]
//   0167d2a0  FUN_0167d2a0  [none]
//   0167d5fc  FUN_0167d5fc  [none]
//   0167d8a0  FUN_0167d8a0  [none]
//   0167d96c  FUN_0167d96c  [none]
//   0167da8c  FUN_0167da8c  [none]
//   0167dd60  FUN_0167dd60  [none]
//   0167df74  FUN_0167df74  [none]
//   0167e054  FUN_0167e054  [none]
//   0167f44c  FUN_0167f44c  [none]
//   0167fc5c  FUN_0167fc5c  [none]
//   0167fcc8  FUN_0167fcc8  [none]
//   0167fefc  FUN_0167fefc  [none]
//   016800e8  FUN_016800e8  [none]
//   0168036c  FUN_0168036c  [none]
//   01680ff8  FUN_01680ff8  [none]
//   01681628  FUN_01681628  [none]
//   01681840  FUN_01681840  [none]
//   01681964  FUN_01681964  [none]
//   01681ae4  FUN_01681ae4  [none]
//   01681f30  FUN_01681f30  [none]
//   01682048  FUN_01682048  [none]
//   016820b4  FUN_016820b4  [none]

// ==== 01677114  FUN_01677114  size=380

void FUN_01677114(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  
  lVar3 = param_1[2];
  puVar1 = (undefined8 *)*param_1;
  uVar10 = ((long)param_3 - (long)param_2 >> 2) * -0x5555555555555555;
  lVar6 = lVar3 - (long)puVar1 >> 2;
  if (uVar10 < (ulong)(lVar6 * -0x5555555555555555) || uVar10 + lVar6 * 0x5555555555555555 == 0) {
    lVar3 = param_1[1] - (long)puVar1 >> 2;
    puVar4 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar1));
    puVar8 = puVar4;
    if (uVar10 < (ulong)(lVar3 * -0x5555555555555555) || uVar10 + lVar3 * 0x5555555555555555 == 0) {
      puVar8 = param_3;
    }
    puVar2 = puVar1;
    if (puVar8 != param_2) {
      do {
        puVar9 = (undefined8 *)((long)param_2 + 0xc);
        uVar5 = *param_2;
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_2 + 1);
        puVar1 = (undefined8 *)((long)puVar2 + 0xc);
        *puVar2 = uVar5;
        puVar2 = puVar1;
        param_2 = puVar9;
      } while (puVar8 != puVar9);
    }
    if ((ulong)(lVar3 * -0x5555555555555555) <= uVar10 && uVar10 + lVar3 * 0x5555555555555555 != 0)
    {
      puVar1 = (undefined8 *)param_1[1];
      while (puVar8 != param_3) {
        uVar5 = *puVar4;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar4 + 1);
        *puVar1 = uVar5;
        puVar4 = (undefined8 *)((long)puVar4 + 0xc);
        puVar1 = (undefined8 *)((long)puVar1 + 0xc);
        puVar8 = puVar4;
      }
      param_1[1] = puVar1;
      return;
    }
LAB_01677274:
    param_1[1] = puVar1;
    return;
  }
  if (puVar1 != (undefined8 *)0x0) {
    param_1[1] = puVar1;
    free(puVar1);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar10 < 0x1555555555555556) {
    uVar7 = (lVar3 >> 2) * 0x5555555555555556;
    if (uVar10 <= uVar7) {
      uVar10 = uVar7;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)((lVar3 >> 2) * -0x5555555555555555)) {
      uVar10 = 0x1555555555555555;
    }
    if (uVar10 < 0x1555555555555556) {
      puVar1 = (undefined8 *)FUN_0068b3fc(uVar10 * 0xc);
      *param_1 = puVar1;
      param_1[1] = puVar1;
      param_1[2] = (void *)((long)puVar1 + uVar10 * 0xc);
      puVar4 = puVar1;
      if (param_2 != param_3) {
        do {
          puVar8 = (undefined8 *)((long)param_2 + 0xc);
          uVar5 = *param_2;
          *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
          puVar1 = (undefined8 *)((long)puVar4 + 0xc);
          *puVar4 = uVar5;
          puVar4 = puVar1;
          param_2 = puVar8;
        } while (param_3 != puVar8);
      }
      goto LAB_01677274;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 01677290  FUN_01677290  size=92

void FUN_01677290(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 016772b0 to 016772bf has its CatchHandler @ 016772ec */
  FUN_0167732c(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 0167732c  FUN_0167732c  size=1144

void FUN_0167732c(undefined8 param_1,long *param_2,int *param_3,int *param_4,ulong param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  int *piVar18;
  ulong unaff_x21;
  ulong uVar19;
  undefined8 local_78;
  undefined8 local_70;
  long *local_68;
  int *local_60;
  ulong uStack_58;
  
  lVar8 = (long)param_4 - (long)param_3;
  if (0x17 < lVar8) {
    if (lVar8 < 0x180) {
      piVar6 = param_3 + 3;
      if (piVar6 != param_4) {
        iVar9 = param_3[3];
        if (iVar9 < *param_3) {
          lVar8 = 0;
          do {
            lVar12 = lVar8;
            piVar7 = (int *)((long)param_3 + lVar12 + 0x18);
            if (param_4 <= piVar7) break;
            iVar3 = *(int *)((long)param_3 + lVar12 + 0x18);
            bVar4 = iVar3 < iVar9;
            lVar8 = lVar12 + 0xc;
            iVar9 = iVar3;
          } while (bVar4);
          piVar11 = (int *)((long)param_3 + lVar12 + 0xc);
          if ((param_3 < piVar11) && (lVar12 != -0x18)) {
            do {
              iVar9 = piVar6[-1];
              uVar13 = *(undefined8 *)(piVar6 + -3);
              uVar14 = *(undefined8 *)piVar11;
              piVar6[-1] = piVar11[2];
              *(undefined8 *)(piVar6 + -3) = uVar14;
              piVar11[2] = iVar9;
              *(undefined8 *)piVar11 = uVar13;
              bVar4 = piVar6 < piVar11 + -3;
              piVar6 = piVar6 + 3;
              piVar11 = piVar11 + -3;
            } while (bVar4);
          }
        }
        else {
          piVar6 = param_3 + 6;
          do {
            piVar7 = piVar6;
            if (param_4 <= piVar7) break;
            bVar4 = iVar9 <= *piVar7;
            piVar6 = piVar7 + 3;
            iVar9 = *piVar7;
          } while (bVar4);
        }
        piVar6 = piVar7 + 3;
        if (piVar7 != param_3) {
          piVar6 = piVar7;
        }
      }
      for (; piVar6 < param_4; piVar6 = piVar6 + 3) {
        iVar9 = *piVar6;
        uVar13 = *(undefined8 *)(piVar6 + 1);
        piVar7 = param_3;
        if ((long)piVar6 - (long)param_3 == 0) {
          piVar11 = piVar6;
          if (param_3 < piVar6) goto LAB_01677764;
        }
        else {
          uVar15 = ((long)piVar6 - (long)param_3 >> 2) * -0x5555555555555555;
          do {
            uVar17 = uVar15 >> 1;
            uVar19 = uVar15 + ~uVar17;
            uVar15 = uVar17;
            if (piVar7[uVar17 * 3] <= iVar9) {
              piVar7 = piVar7 + uVar17 * 3 + 3;
              uVar15 = uVar19;
            }
          } while (uVar15 != 0);
          piVar11 = piVar6;
          if (piVar7 < piVar6) {
LAB_01677764:
            do {
              piVar18 = piVar11 + -3;
              *(undefined8 *)piVar11 = *(undefined8 *)piVar18;
              piVar11[2] = piVar11[-1];
              piVar11 = piVar18;
            } while (piVar7 < piVar18);
          }
        }
        *piVar7 = iVar9;
        *(undefined8 *)(piVar7 + 1) = uVar13;
      }
    }
    else {
      uVar19 = (lVar8 >> 2) * -0x5555555555555555;
      uVar15 = 0;
      local_78 = CONCAT44(local_78._4_4_,7);
      uVar17 = uVar19;
      do {
        uVar10 = uVar17 >> 1;
        uVar15 = uVar17 & 1 | uVar15;
        bVar4 = 0x3f < uVar17;
        uVar17 = uVar10;
      } while (bVar4);
      uVar15 = uVar15 + uVar10;
      local_70 = param_1;
      local_68 = param_2;
      do {
        piVar6 = param_3 + 3;
        if (piVar6 == param_4) {
          uVar17 = 1;
          uVar10 = uVar17;
          if (1 < (long)uVar15) goto LAB_0167755c;
        }
        else {
          iVar9 = param_3[3];
          if (iVar9 < *param_3) {
            lVar8 = 0;
            do {
              lVar12 = lVar8;
              piVar7 = (int *)((long)param_3 + lVar12 + 0x18);
              if (param_4 <= piVar7) break;
              iVar3 = *(int *)((long)param_3 + lVar12 + 0x18);
              bVar4 = iVar3 < iVar9;
              lVar8 = lVar12 + 0xc;
              iVar9 = iVar3;
            } while (bVar4);
            piVar11 = (int *)((long)param_3 + lVar12 + 0xc);
            if ((param_3 < piVar11) && (lVar12 != -0x18)) {
              do {
                iVar9 = piVar6[-1];
                uVar13 = *(undefined8 *)(piVar6 + -3);
                uVar14 = *(undefined8 *)piVar11;
                piVar6[-1] = piVar11[2];
                *(undefined8 *)(piVar6 + -3) = uVar14;
                piVar11[2] = iVar9;
                *(undefined8 *)piVar11 = uVar13;
                bVar4 = piVar6 < piVar11 + -3;
                piVar6 = piVar6 + 3;
                piVar11 = piVar11 + -3;
              } while (bVar4);
            }
          }
          else {
            piVar6 = param_3 + 6;
            do {
              piVar7 = piVar6;
              if (param_4 <= piVar7) break;
              bVar4 = iVar9 <= *piVar7;
              piVar6 = piVar7 + 3;
              iVar9 = *piVar7;
            } while (bVar4);
          }
          uVar17 = ((long)piVar7 - (long)param_3 >> 2) * -0x5555555555555555;
          uVar10 = uVar17;
          if ((long)uVar17 < (long)uVar15) {
LAB_0167755c:
            uVar17 = uVar15;
            if ((long)uVar19 <= (long)uVar15) {
              uVar17 = uVar19;
            }
            piVar6 = param_3 + uVar10 * 3 + 3;
            if (uVar10 != 0) {
              piVar6 = param_3 + uVar10 * 3;
            }
            for (; piVar6 < param_3 + uVar17 * 3; piVar6 = piVar6 + 3) {
              iVar9 = *piVar6;
              uVar13 = *(undefined8 *)(piVar6 + 1);
              piVar11 = piVar6;
              piVar7 = param_3;
              if ((long)piVar6 - (long)param_3 != 0) {
                uVar10 = ((long)piVar6 - (long)param_3 >> 2) * -0x5555555555555555;
                do {
                  uVar16 = uVar10 >> 1;
                  uVar1 = uVar10 + ~uVar16;
                  uVar10 = uVar16;
                  if (piVar7[uVar16 * 3] <= iVar9) {
                    piVar7 = piVar7 + uVar16 * 3 + 3;
                    uVar10 = uVar1;
                  }
                } while (uVar10 != 0);
              }
              while (piVar7 < piVar11) {
                *(undefined8 *)piVar11 = *(undefined8 *)(piVar11 + -3);
                piVar11[2] = piVar11[-1];
                piVar11 = piVar11 + -3;
              }
              *piVar7 = iVar9;
              *(undefined8 *)(piVar7 + 1) = uVar13;
            }
          }
        }
        puVar2 = (undefined8 *)local_68[1];
        local_60 = param_3;
        uStack_58 = uVar17;
        if (puVar2 < (undefined8 *)local_68[2]) {
          puVar2[1] = uVar17;
          *puVar2 = param_3;
          local_68[1] = (long)(puVar2 + 2);
        }
        else {
          FUN_00732258(local_68,&local_60);
        }
        unaff_x21 = unaff_x21 & 0xffffffffffff0000 | param_5 & 0xffff;
        FUN_016777a4(&local_78,unaff_x21);
        uVar19 = uVar19 - uVar17;
        param_3 = param_3 + uVar17 * 3;
      } while (uVar19 != 0);
      lVar8 = *local_68;
      lVar12 = local_68[1] - lVar8;
      while (uVar15 = lVar12 >> 4, 1 < uVar15) {
        lVar5 = uVar15 - 2;
        if ((0x20 < lVar12) &&
           (lVar5 = uVar15 - 3,
           *(long *)(lVar8 + uVar15 * 0x10 + -8) <= *(long *)(lVar8 + (uVar15 - 3) * 0x10 + 8))) {
          lVar5 = uVar15 - 2;
        }
        param_4 = (int *)((ulong)param_4 & 0xffffffffffff0000 | param_5 & 0xffff);
        FUN_01677898(&local_78,lVar5,param_4);
        lVar8 = *local_68;
        lVar12 = local_68[1] - lVar8;
      }
    }
  }
  return;
}


// ==== 016777a4  FUN_016777a4  size=244

void FUN_016777a4(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong unaff_x20;
  ulong uVar8;
  ulong unaff_x21;
  
  lVar1 = **(long **)(param_1 + 0x10);
  lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
  uVar3 = lVar4 >> 4;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x21) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
LAB_0167786c:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x10 + 8);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x31 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x10 + -0x38)))))
        goto LAB_0167786c;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_01677898(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 4;
    } while (1 < uVar3);
  }
  return;
}


// ==== 01677898  FUN_01677898  size=600

void FUN_01677898(long param_1,long param_2,undefined2 param_3)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  
  lVar7 = **(long **)(param_1 + 0x10);
  lVar8 = (*(long **)(param_1 + 0x10))[1];
  plVar1 = (long *)(lVar7 + param_2 * 0x10);
  plVar2 = (long *)(lVar7 + (param_2 + 1) * 0x10);
  piVar10 = (int *)*plVar1;
  uVar12 = plVar1[1];
  piVar3 = (int *)*plVar2;
  uVar14 = plVar2[1];
  plVar1[1] = uVar14 + uVar12;
  if ((lVar8 - lVar7 >> 4) + -3 == param_2) {
    lVar7 = **(long **)(param_1 + 0x10) + param_2 * 0x10;
    uVar16 = *(undefined8 *)(lVar7 + 0x20);
    puVar5 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x10);
    puVar5[1] = *(undefined8 *)(lVar7 + 0x28);
    *puVar5 = uVar16;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x10;
  iVar4 = *piVar3;
  if (iVar4 < *piVar10) {
    uVar11 = 0xffffffffffffffff;
    uVar15 = 0;
  }
  else {
    if (((long)uVar12 < 2) || (iVar4 < piVar10[3])) {
      uVar11 = 0;
      uVar13 = 1;
    }
    else {
      uVar13 = 1;
      do {
        uVar11 = uVar13;
        uVar15 = uVar11 << 1 | 1;
        uVar13 = uVar12;
        if (0 < (long)uVar15) {
          uVar13 = uVar15;
        }
      } while (((long)uVar13 < (long)uVar12) && (piVar10[uVar13 * 3] <= iVar4));
    }
    uVar15 = uVar12;
    if ((long)uVar13 <= (long)uVar12) {
      uVar15 = uVar13;
    }
  }
  piVar6 = piVar10 + uVar11 * 3 + 3;
  lVar7 = (long)piVar10 + (uVar15 * 0xc - (long)piVar6);
  if (lVar7 != 0) {
    uVar13 = (lVar7 >> 2) * -0x5555555555555555;
    do {
      uVar15 = uVar13 >> 1;
      uVar11 = uVar13 + ~uVar15;
      uVar13 = uVar15;
      if (piVar6[uVar15 * 3] <= iVar4) {
        piVar6 = piVar6 + uVar15 * 3 + 3;
        uVar13 = uVar11;
      }
    } while (uVar13 != 0);
  }
  lVar7 = uVar12 + ((long)piVar6 - (long)piVar10 >> 2) * 0x5555555555555555;
  if (lVar7 != 0) {
    lVar8 = uVar14 - 1;
    iVar4 = piVar6[lVar7 * 3 + -3];
    if (iVar4 <= piVar3[lVar8 * 3]) {
      if (((long)uVar14 < 2) || (piVar3[uVar14 * 3 + -6] < iVar4)) {
        uVar13 = 0;
        uVar12 = 1;
      }
      else {
        uVar12 = 1;
        do {
          uVar13 = uVar12;
          uVar11 = uVar13 << 1 | 1;
          uVar12 = uVar14;
          if (0 < (long)uVar11) {
            uVar12 = uVar11;
          }
        } while (((long)uVar12 < (long)uVar14) && (iVar4 <= piVar3[(lVar8 - uVar12) * 3]));
      }
      uVar11 = uVar14;
      if ((long)uVar12 <= (long)uVar14) {
        uVar11 = uVar12;
      }
      uVar14 = lVar8 - uVar13;
      lVar8 = lVar8 - uVar11;
    }
    piVar10 = piVar3 + lVar8 * 3 + 3;
    lVar8 = (long)piVar3 + (uVar14 * 0xc - (long)piVar10);
    if (lVar8 != 0) {
      uVar12 = (lVar8 >> 2) * -0x5555555555555555;
      piVar9 = piVar10;
      do {
        uVar14 = uVar12 >> 1;
        piVar10 = piVar9 + uVar14 * 3 + 3;
        uVar12 = uVar12 + ~uVar14;
        if (iVar4 <= piVar9[uVar14 * 3]) {
          piVar10 = piVar9;
          uVar12 = uVar14;
        }
        piVar9 = piVar10;
      } while (uVar12 != 0);
    }
    if ((long)piVar10 - (long)piVar3 != 0) {
      lVar8 = ((long)piVar10 - (long)piVar3 >> 2) * -0x5555555555555555;
      if (lVar8 < lVar7) {
        FUN_01677fb8();
        return;
      }
      FUN_01677af0(param_1,piVar6,lVar7,piVar3,lVar8,param_3);
      return;
    }
  }
  return;
}


// ==== 01677af0  FUN_01677af0  size=1224

void FUN_01677af0(int *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,long param_5)

{
  int *__src;
  ulong uVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t __n;
  int *__src_00;
  int iVar4;
  int iVar5;
  ulong uVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  undefined8 *__dest;
  undefined8 *puVar14;
  undefined8 *__dest_00;
  ulong uVar15;
  
  if (param_3 == 1) {
    uVar9 = *param_2;
    iVar5 = *(int *)(param_2 + 1);
    sVar3 = (long)param_4 + (param_5 * 0xc - ((long)param_2 + 0xc));
    if (sVar3 != 0) {
      memmove(param_2,(void *)((long)param_2 + 0xc),sVar3);
    }
    param_2 = (undefined8 *)((long)param_2 + sVar3);
    goto LAB_01677f60;
  }
  uVar11 = param_5 - 1;
  if (uVar11 == 0) {
    uVar2 = *(undefined4 *)(param_4 + 1);
    uVar9 = *param_4;
    sVar3 = (long)param_4 - (long)param_2;
    if (sVar3 != 0) {
      memmove((void *)((long)param_4 + (0xc - sVar3)),param_2,sVar3);
    }
    *(undefined4 *)(param_2 + 1) = uVar2;
    *param_2 = uVar9;
    return;
  }
  FUN_01677114(*(undefined8 *)(param_1 + 2),param_2,(void *)((long)param_2 + param_3 * 0xc));
  uVar9 = *param_4;
  piVar8 = (int *)((long)param_4 + 0xc);
  __src_00 = (int *)**(long **)(param_1 + 2);
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_4 + 1);
  __dest = (undefined8 *)((long)param_2 + 0xc);
  *param_2 = uVar9;
  iVar5 = *param_1;
LAB_01677bdc:
  iVar4 = iVar5;
  lVar10 = 0;
  uVar15 = 0;
  piVar7 = piVar8;
  do {
    while (puVar14 = __dest, *__src_00 <= *piVar7) {
      uVar9 = *(undefined8 *)__src_00;
      piVar8 = __src_00 + 2;
      param_3 = param_3 - 1;
      __src_00 = __src_00 + 3;
      *(int *)(puVar14 + 1) = *piVar8;
      __dest = (undefined8 *)((long)puVar14 + 0xc);
      *puVar14 = uVar9;
      piVar8 = piVar7;
      if (param_3 == 1) goto LAB_01677eec;
      lVar10 = 0;
      uVar15 = uVar15 + 1;
      if ((long)iVar4 <= (long)uVar15) goto LAB_01677c5c;
    }
    piVar8 = piVar7 + 3;
    uVar9 = *(undefined8 *)piVar7;
    uVar15 = 0;
    uVar11 = uVar11 - 1;
    *(int *)(puVar14 + 1) = piVar7[2];
    __dest_00 = (undefined8 *)((long)puVar14 + 0xc);
    *puVar14 = uVar9;
    piVar7 = __src_00;
    if (uVar11 == 0) goto LAB_01677f1c;
    lVar10 = lVar10 + 1;
    __dest = __dest_00;
    piVar7 = piVar8;
  } while (lVar10 < iVar4);
LAB_01677c5c:
  __dest = (undefined8 *)((long)puVar14 + 0xc);
  uVar15 = uVar11;
  iVar5 = iVar4;
LAB_01677c68:
  iVar4 = iVar5;
  iVar5 = *piVar8;
  if (iVar5 < *__src_00) {
    uVar6 = 0xffffffffffffffff;
    uVar13 = 0;
  }
  else {
    if (((long)param_3 < 2) || (iVar5 < __src_00[3])) {
      uVar6 = 0;
      uVar11 = 1;
    }
    else {
      uVar11 = 1;
      do {
        uVar6 = uVar11;
        uVar13 = uVar6 << 1 | 1;
        uVar11 = param_3;
        if (0 < (long)uVar13) {
          uVar11 = uVar13;
        }
      } while (((long)uVar11 < (long)param_3) && (__src_00[uVar11 * 3] <= iVar5));
    }
    uVar13 = param_3;
    if ((long)uVar11 <= (long)param_3) {
      uVar13 = uVar11;
    }
  }
  piVar7 = __src_00 + uVar6 * 3 + 3;
  lVar10 = (long)__src_00 + (uVar13 * 0xc - (long)piVar7);
  if (lVar10 != 0) {
    uVar11 = (lVar10 >> 2) * -0x5555555555555555;
    do {
      uVar13 = uVar11 >> 1;
      uVar6 = uVar11 + ~uVar13;
      uVar11 = uVar13;
      if (piVar7[uVar13 * 3] <= iVar5) {
        piVar7 = piVar7 + uVar13 * 3 + 3;
        uVar11 = uVar6;
      }
    } while (uVar11 != 0);
  }
  sVar3 = (long)piVar7 - (long)__src_00;
  if (sVar3 != 0) {
    lVar10 = (long)sVar3 >> 2;
    __dest_00 = (undefined8 *)((long)__dest + lVar10 * 4);
    piVar7 = __src_00 + lVar10;
    memmove((void *)((long)__dest_00 - sVar3),__src_00,sVar3);
    param_3 = param_3 + lVar10 * 0x5555555555555555;
    __dest = __dest_00;
    __src_00 = piVar7;
    if ((long)param_3 < 2) goto LAB_01677f1c;
  }
  uVar9 = *(undefined8 *)piVar8;
  __src = piVar8 + 3;
  uVar11 = uVar15 - 1;
  *(int *)(__dest + 1) = piVar8[2];
  __dest_00 = (undefined8 *)((long)__dest + 0xc);
  *__dest = uVar9;
  piVar7 = __src_00;
  if (uVar11 != 0) {
    iVar5 = *__src_00;
    if (*__src < iVar5) {
      if (((long)uVar15 < 3) || (iVar5 <= piVar8[6])) {
        uVar13 = 0;
        uVar6 = 1;
      }
      else {
        uVar6 = 1;
        do {
          uVar13 = uVar6;
          uVar1 = uVar13 << 1 | 1;
          uVar6 = uVar11;
          if (0 < (long)uVar1) {
            uVar6 = uVar1;
          }
        } while (((long)uVar6 < (long)uVar11) && (__src[uVar6 * 3] < iVar5));
      }
      if ((long)uVar15 <= (long)uVar6) {
        uVar6 = uVar11;
      }
    }
    else {
      uVar13 = 0xffffffffffffffff;
      uVar6 = 0;
    }
    piVar8 = __src + uVar13 * 3 + 3;
    lVar10 = (long)__src + (uVar6 * 0xc - (long)piVar8);
    if (lVar10 != 0) {
      uVar15 = (lVar10 >> 2) * -0x5555555555555555;
      piVar12 = piVar8;
      do {
        uVar6 = uVar15 >> 1;
        piVar8 = piVar12 + uVar6 * 3 + 3;
        uVar15 = uVar15 + ~uVar6;
        if (iVar5 <= piVar12[uVar6 * 3]) {
          piVar8 = piVar12;
          uVar15 = uVar6;
        }
        piVar12 = piVar8;
      } while (uVar15 != 0);
    }
    __n = (long)piVar8 - (long)__src;
    piVar8 = __src;
    if (__n != 0) {
      lVar10 = (long)__n >> 2;
      piVar8 = __src + lVar10;
      memmove(__dest_00,__src,__n);
      uVar11 = uVar11 + lVar10 * 0x5555555555555555;
      __dest_00 = (undefined8 *)((long)__dest_00 + lVar10 * 4);
      if (uVar11 == 0) {
        uVar15 = 0;
        goto LAB_01677f1c;
      }
    }
    uVar9 = *(undefined8 *)__src_00;
    piVar7 = __src_00 + 2;
    param_3 = param_3 - 1;
    __src_00 = __src_00 + 3;
    *(int *)(__dest_00 + 1) = *piVar7;
    __dest = (undefined8 *)((long)__dest_00 + 0xc);
    *__dest_00 = uVar9;
    if (param_3 == 1) goto LAB_01677eec;
    uVar15 = uVar11;
    iVar5 = iVar4 + -1;
    if ((0x48 < (long)sVar3) || (0x48 < (long)__n)) goto LAB_01677c68;
    iVar5 = 2;
    if (0 < iVar4) {
      iVar5 = iVar4 + 1;
    }
    goto LAB_01677bdc;
  }
  uVar15 = 0;
  piVar8 = __src;
LAB_01677f1c:
  if (0 < iVar4) {
    iVar4 = 1;
  }
  *param_1 = iVar4;
  if (param_3 == 0) {
    return;
  }
  __dest = __dest_00;
  __src_00 = piVar7;
  if (param_3 != 1) {
    memmove(__dest_00,piVar7,param_3 * 0xc);
    return;
  }
  goto LAB_01677f38;
LAB_01677eec:
  uVar15 = uVar11;
  if (0 < iVar4) {
    iVar4 = 1;
  }
  *param_1 = iVar4;
LAB_01677f38:
  if (uVar15 != 0) {
    memmove(__dest,piVar8,uVar15 * 0xc);
  }
  iVar5 = __src_00[2];
  uVar9 = *(undefined8 *)__src_00;
  param_2 = (undefined8 *)((long)__dest + uVar15 * 0xc);
LAB_01677f60:
  *(int *)(param_2 + 1) = iVar5;
  *param_2 = uVar9;
  return;
}


// ==== 01677fb8  FUN_01677fb8  size=1420

void FUN_01677fb8(int *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,ulong param_5)

{
  ulong uVar1;
  undefined4 uVar2;
  int iVar3;
  size_t sVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  int *piVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  int *piVar20;
  ulong uVar21;
  
  uVar21 = param_3 - 1;
  if (uVar21 == 0) {
    uVar9 = *param_2;
    uVar2 = *(undefined4 *)(param_2 + 1);
    sVar4 = (long)param_4 + (param_5 * 0xc - ((long)param_2 + 0xc));
    if (sVar4 != 0) {
      memmove(param_2,(void *)((long)param_2 + 0xc),sVar4);
    }
    *(undefined4 *)((undefined8 *)((long)param_2 + sVar4) + 1) = uVar2;
    *(undefined8 *)((long)param_2 + sVar4) = uVar9;
    return;
  }
  if (param_5 == 1) {
    uVar2 = *(undefined4 *)(param_4 + 1);
    uVar9 = *param_4;
    sVar4 = (long)param_4 - (long)param_2;
    if (sVar4 != 0) {
      memmove((void *)((long)param_4 + (0xc - sVar4)),param_2,sVar4);
    }
    *(undefined4 *)(param_2 + 1) = uVar2;
    *param_2 = uVar9;
    return;
  }
  FUN_01677114(*(undefined8 *)(param_1 + 2),param_4,(long)param_4 + param_5 * 0xc);
  piVar17 = (int *)((long)param_2 + param_3 * 0xc);
  uVar9 = *(undefined8 *)(piVar17 + -3);
  lVar10 = param_5 * 0xc + -0xc;
  param_4 = (undefined8 *)((long)param_4 + lVar10);
  lVar16 = **(long **)(param_1 + 2);
  *(int *)(param_4 + 1) = piVar17[-1];
  *param_4 = uVar9;
  piVar20 = (int *)(lVar16 + lVar10);
  param_4 = (undefined8 *)((long)param_4 + -0xc);
  iVar3 = *param_1;
LAB_016780d0:
  iVar6 = iVar3;
  lVar10 = 0;
  lVar16 = 0;
  piVar7 = piVar17 + -6;
  do {
    while (puVar18 = param_4, *piVar7 <= *piVar20) {
      uVar9 = *(undefined8 *)piVar20;
      piVar17 = piVar20 + 2;
      param_5 = param_5 - 1;
      piVar20 = piVar20 + -3;
      *(int *)(puVar18 + 1) = *piVar17;
      puVar19 = (undefined8 *)((long)puVar18 + -0xc);
      *puVar18 = uVar9;
      if (param_5 == 1) {
        piVar17 = piVar7 + 3;
        goto LAB_0167845c;
      }
      lVar16 = 0;
      lVar10 = lVar10 + 1;
      param_4 = puVar19;
      if (iVar6 <= lVar10) goto LAB_0167815c;
    }
    uVar9 = *(undefined8 *)piVar7;
    uVar21 = uVar21 - 1;
    *(int *)(puVar18 + 1) = piVar7[2];
    param_4 = (undefined8 *)((long)puVar18 + -0xc);
    *puVar18 = uVar9;
    if (uVar21 == 0) goto LAB_0167848c;
    lVar10 = 0;
    lVar16 = lVar16 + 1;
    piVar7 = piVar7 + -3;
  } while (lVar16 < iVar6);
LAB_0167815c:
  param_4 = (undefined8 *)((long)puVar18 + -0xc);
  piVar5 = piVar7 + 3;
  iVar3 = iVar6;
LAB_01678160:
  iVar6 = iVar3;
  lVar16 = uVar21 - 1;
  iVar3 = *piVar20;
  lVar10 = lVar16;
  uVar13 = uVar21;
  if (iVar3 < *(int *)((long)param_2 + lVar16 * 0xc)) {
    if (((long)uVar21 < 2) || (*(int *)((long)param_2 + uVar21 * 0xc + -0x18) <= iVar3)) {
      uVar13 = 0;
      uVar15 = 1;
    }
    else {
      uVar15 = 1;
      do {
        uVar13 = uVar15;
        uVar14 = uVar13 << 1 | 1;
        uVar15 = uVar21;
        if (0 < (long)uVar14) {
          uVar15 = uVar14;
        }
      } while (((long)uVar15 < (long)uVar21) &&
              (iVar3 < *(int *)((long)param_2 + (lVar16 - uVar15) * 0xc)));
    }
    uVar14 = uVar21;
    if ((long)uVar15 <= (long)uVar21) {
      uVar14 = uVar15;
    }
    lVar10 = lVar16 - uVar14;
    uVar13 = lVar16 - uVar13;
  }
  piVar7 = (int *)((long)param_2 + lVar10 * 0xc + 0xc);
  lVar10 = (long)param_2 + (uVar13 * 0xc - (long)piVar7);
  if (lVar10 != 0) {
    uVar13 = (lVar10 >> 2) * -0x5555555555555555;
    do {
      uVar14 = uVar13 >> 1;
      uVar15 = uVar13 + ~uVar14;
      uVar13 = uVar14;
      if (piVar7[uVar14 * 3] <= iVar3) {
        piVar7 = piVar7 + uVar14 * 3 + 3;
        uVar13 = uVar15;
      }
    } while (uVar13 != 0);
  }
  lVar16 = (long)piVar7 - (long)param_2 >> 2;
  lVar10 = uVar21 + lVar16 * 0x5555555555555555;
  piVar17 = piVar5;
  if (lVar10 != 0) {
    piVar17 = piVar5 + lVar10 * -3;
    if (lVar10 * 0xc != 0) {
      memmove((void *)((long)param_4 + lVar10 * -0xc + 0xc),piVar17,lVar10 * 0xc);
    }
    param_4 = (undefined8 *)((long)param_4 + lVar10 * -0xc);
    uVar21 = lVar16 * -0x5555555555555555;
    if ((long)piVar7 - (long)param_2 == 0) {
      uVar21 = 0;
      piVar7 = piVar17;
LAB_0167848c:
      if (0 < iVar6) {
        iVar6 = 1;
      }
      *param_1 = iVar6;
      if (param_5 == 0) {
        return;
      }
      piVar17 = piVar7;
      puVar19 = param_4;
      if (param_5 != 1) {
        memmove((void *)((long)param_4 + (1 - param_5) * 0xc),(void *)**(undefined8 **)(param_1 + 2)
                ,param_5 * 0xc);
        return;
      }
LAB_016784a4:
      puVar18 = (undefined8 *)((long)puVar19 + uVar21 * -0xc);
      if (uVar21 * 0xc != 0) {
        memmove((void *)((long)puVar19 + uVar21 * -0xc + 0xc),piVar17 + uVar21 * -3,uVar21 * 0xc);
      }
      uVar9 = *(undefined8 *)piVar20;
      *(int *)(puVar18 + 1) = piVar20[2];
      *puVar18 = uVar9;
      return;
    }
  }
  uVar9 = *(undefined8 *)piVar20;
  piVar7 = piVar20 + 2;
  uVar13 = param_5 - 1;
  piVar20 = piVar20 + -3;
  *(int *)(param_4 + 1) = *piVar7;
  puVar19 = (undefined8 *)((long)param_4 + -0xc);
  *param_4 = uVar9;
  if (uVar13 == 1) goto LAB_0167845c;
  piVar5 = piVar17 + -3;
  iVar3 = *piVar5;
  lVar11 = param_5 - 2;
  lVar8 = **(long **)(param_1 + 2);
  uVar15 = uVar13;
  lVar16 = lVar11;
  if (iVar3 <= *(int *)(lVar8 + lVar11 * 0xc)) {
    if (((long)param_5 < 3) || (*(int *)(lVar8 + param_5 * 0xc + -0x24) < iVar3)) {
      uVar15 = 0;
      uVar14 = 1;
    }
    else {
      uVar14 = 1;
      do {
        uVar15 = uVar14;
        uVar1 = uVar15 << 1 | 1;
        uVar14 = uVar13;
        if (0 < (long)uVar1) {
          uVar14 = uVar1;
        }
      } while (((long)uVar14 <= lVar11) && (iVar3 <= *(int *)(lVar8 + (lVar11 - uVar14) * 0xc)));
    }
    if ((long)param_5 <= (long)uVar14) {
      uVar14 = uVar13;
    }
    lVar16 = lVar11 - uVar14;
    uVar15 = lVar11 - uVar15;
  }
  piVar12 = (int *)(lVar8 + lVar16 * 0xc + 0xc);
  lVar16 = (lVar8 + uVar15 * 0xc) - (long)piVar12;
  if (lVar16 != 0) {
    uVar15 = (lVar16 >> 2) * -0x5555555555555555;
    piVar7 = piVar12;
    do {
      uVar14 = uVar15 >> 1;
      piVar12 = piVar7 + uVar14 * 3 + 3;
      uVar15 = uVar15 + ~uVar14;
      if (iVar3 <= piVar7[uVar14 * 3]) {
        piVar12 = piVar7;
        uVar15 = uVar14;
      }
      piVar7 = piVar12;
    } while (uVar15 != 0);
  }
  lVar16 = (long)piVar12 - lVar8 >> 2;
  uVar15 = lVar16 * -0x5555555555555555;
  lVar16 = uVar13 + lVar16 * 0x5555555555555555;
  param_5 = uVar13;
  if (lVar16 != 0) {
    param_4 = (undefined8 *)((long)puVar19 + lVar16 * -0xc);
    piVar20 = piVar20 + lVar16 * -3;
    if (lVar16 * 0xc != 0) {
      memmove((void *)((long)param_4 + 0xc),piVar20 + 3,lVar16 * 0xc);
    }
    piVar7 = piVar17;
    param_5 = uVar15;
    puVar19 = param_4;
    if ((long)piVar12 - lVar8 < 0x18) goto LAB_0167848c;
  }
  uVar9 = *(undefined8 *)piVar5;
  uVar21 = uVar21 - 1;
  *(int *)(puVar19 + 1) = piVar17[-1];
  param_4 = (undefined8 *)((long)puVar19 + -0xc);
  *puVar19 = uVar9;
  piVar7 = piVar5;
  if (uVar21 == 0) goto LAB_0167848c;
  iVar3 = iVar6 + -1;
  if ((6 < lVar10) || (6 < lVar16)) goto LAB_01678160;
  iVar3 = 2;
  if (0 < iVar6) {
    iVar3 = iVar6 + 1;
  }
  goto LAB_016780d0;
LAB_0167845c:
  if (0 < iVar6) {
    iVar6 = 1;
  }
  *param_1 = iVar6;
  goto LAB_016784a4;
}


// ==== 01678544  FUN_01678544  size=2116

void FUN_01678544(int *param_1,int *param_2,undefined8 param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int *piVar14;
  long lVar15;
  int iVar16;
  int *piVar17;
  long lVar18;
  int *piVar19;
  int *piVar20;
  undefined8 local_70;
  int local_68;
  
LAB_0167857c:
  piVar17 = param_2 + -3;
  piVar20 = param_2 + -6;
  piVar10 = param_1;
LAB_01678588:
  while( true ) {
    param_1 = piVar10;
    uVar6 = (long)param_2 - (long)param_1;
    if ((ulong)(((long)uVar6 >> 2) * -0x5555555555555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x01678bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_01678bb8 +
                (ulong)*(ushort *)(&DAT_004c8338 + ((long)uVar6 >> 2) * 0x5555555555555556) * 4))();
      return;
    }
    if ((long)uVar6 < 0x174) break;
    piVar10 = piVar20;
    if (0x2ed4 < (long)uVar6) {
      piVar9 = param_1 + (uVar6 / 0x18) * 3;
      piVar7 = param_1 + (uVar6 / 0x30) * 3;
      piVar19 = piVar9 + (uVar6 / 0x30) * 3;
      iVar3 = FUN_0167902c(param_1,piVar7,piVar9,piVar19,param_3);
      if (*piVar19 <= *piVar17) {
LAB_016788e8:
        iVar11 = *param_1;
        iVar16 = *piVar9;
        iVar4 = iVar3;
        if (iVar11 < iVar16) goto LAB_016788f8;
        goto LAB_0167892c;
      }
      iVar4 = piVar19[2];
      uVar12 = *(undefined8 *)piVar19;
      uVar13 = *(undefined8 *)piVar17;
      piVar19[2] = param_2[-1];
      *(undefined8 *)piVar19 = uVar13;
      param_2[-1] = iVar4;
      *(undefined8 *)piVar17 = uVar12;
      if (*piVar9 <= *piVar19) {
        iVar3 = iVar3 + 1;
        iVar11 = *param_1;
        iVar16 = *piVar9;
        iVar4 = iVar3;
        if (iVar11 < iVar16) goto LAB_016788f8;
        goto LAB_0167892c;
      }
      iVar4 = piVar9[2];
      uVar12 = *(undefined8 *)piVar9;
      uVar13 = *(undefined8 *)piVar19;
      piVar9[2] = piVar19[2];
      *(undefined8 *)piVar9 = uVar13;
      piVar19[2] = iVar4;
      *(undefined8 *)piVar19 = uVar12;
      if (*piVar7 <= *piVar9) {
        iVar3 = iVar3 + 2;
        iVar11 = *param_1;
        iVar16 = *piVar9;
        iVar4 = iVar3;
        if (iVar11 < iVar16) goto LAB_016788f8;
        goto LAB_0167892c;
      }
      iVar4 = piVar7[2];
      uVar12 = *(undefined8 *)piVar7;
      uVar13 = *(undefined8 *)piVar9;
      piVar7[2] = piVar9[2];
      *(undefined8 *)piVar7 = uVar13;
      piVar9[2] = iVar4;
      *(undefined8 *)piVar9 = uVar12;
      if (*param_1 <= *piVar7) {
        iVar3 = iVar3 + 3;
        iVar11 = *param_1;
        iVar16 = *piVar9;
        iVar4 = iVar3;
        if (iVar11 < iVar16) goto LAB_016788f8;
        goto LAB_0167892c;
      }
      iVar4 = param_1[2];
      uVar12 = *(undefined8 *)param_1;
      iVar3 = iVar3 + 4;
      uVar13 = *(undefined8 *)piVar7;
      param_1[2] = piVar7[2];
      *(undefined8 *)param_1 = uVar13;
      piVar7[2] = iVar4;
      *(undefined8 *)piVar7 = uVar12;
      iVar11 = *param_1;
      iVar16 = *piVar9;
      iVar4 = iVar3;
      if (iVar16 <= iVar11) goto LAB_0167892c;
LAB_016788f8:
      piVar10 = param_1 + 3;
      piVar7 = piVar17;
      if (piVar17 <= piVar10) goto LAB_01678908;
      goto LAB_01678980;
    }
    piVar9 = param_1 + ((ulong)((uint)uVar6 & 0xffff) / 0x18) * 3;
    iVar3 = *piVar9;
    if (iVar3 < *param_1) {
      if (*piVar17 < iVar3) {
        iVar11 = param_1[2];
        uVar12 = *(undefined8 *)param_1;
        iVar4 = 1;
        iVar3 = 1;
        uVar13 = *(undefined8 *)piVar17;
        param_1[2] = param_2[-1];
        *(undefined8 *)param_1 = uVar13;
        param_2[-1] = iVar11;
        *(undefined8 *)piVar17 = uVar12;
        iVar11 = *param_1;
        iVar16 = *piVar9;
        if (iVar11 < iVar16) goto LAB_016788f8;
      }
      else {
        iVar3 = param_1[2];
        uVar12 = *(undefined8 *)param_1;
        uVar13 = *(undefined8 *)piVar9;
        param_1[2] = piVar9[2];
        *(undefined8 *)param_1 = uVar13;
        piVar9[2] = iVar3;
        *(undefined8 *)piVar9 = uVar12;
        if ((int)uVar12 <= *piVar17) {
          iVar3 = 1;
          goto LAB_016788e8;
        }
        iVar3 = piVar9[2];
        uVar12 = *(undefined8 *)piVar9;
        uVar13 = *(undefined8 *)piVar17;
        piVar9[2] = param_2[-1];
        *(undefined8 *)piVar9 = uVar13;
        param_2[-1] = iVar3;
        *(undefined8 *)piVar17 = uVar12;
LAB_01678884:
        iVar4 = 2;
        iVar3 = 2;
        iVar11 = *param_1;
        iVar16 = *piVar9;
        if (iVar11 < iVar16) goto LAB_016788f8;
      }
    }
    else if (*piVar17 < iVar3) {
      iVar3 = piVar9[2];
      uVar12 = *(undefined8 *)piVar9;
      uVar13 = *(undefined8 *)piVar17;
      piVar9[2] = param_2[-1];
      *(undefined8 *)piVar9 = uVar13;
      param_2[-1] = iVar3;
      *(undefined8 *)piVar17 = uVar12;
      if (*piVar9 < *param_1) {
        iVar3 = param_1[2];
        uVar12 = *(undefined8 *)param_1;
        uVar13 = *(undefined8 *)piVar9;
        param_1[2] = piVar9[2];
        *(undefined8 *)param_1 = uVar13;
        piVar9[2] = iVar3;
        *(undefined8 *)piVar9 = uVar12;
        goto LAB_01678884;
      }
      iVar4 = 1;
      iVar3 = 1;
      iVar11 = *param_1;
      iVar16 = *piVar9;
      if (iVar11 < iVar16) goto LAB_016788f8;
    }
    else {
      iVar4 = 0;
      iVar3 = 0;
      iVar11 = *param_1;
      iVar16 = *piVar9;
      if (iVar11 < iVar16) goto LAB_016788f8;
    }
LAB_0167892c:
    while (piVar7 = piVar10, param_1 != piVar7) {
      piVar10 = piVar7 + -3;
      if (*piVar7 < iVar16) goto code_r0x01678940;
    }
    piVar9 = param_1 + 3;
    if (*piVar17 <= iVar11) {
      if (piVar9 == piVar17) {
        return;
      }
      piVar9 = param_1 + 6;
      while (piVar9[-3] <= iVar11) {
        piVar9 = piVar9 + 3;
        if (param_2 == piVar9) {
          return;
        }
      }
      iVar3 = piVar9[-1];
      uVar12 = *(undefined8 *)(piVar9 + -3);
      uVar13 = *(undefined8 *)piVar17;
      piVar9[-1] = param_2[-1];
      *(undefined8 *)(piVar9 + -3) = uVar13;
      param_2[-1] = iVar3;
      *(undefined8 *)piVar17 = uVar12;
    }
    piVar7 = piVar17;
    if (piVar9 == piVar17) {
      return;
    }
    while( true ) {
      piVar10 = piVar9 + -3;
      do {
        piVar19 = piVar10;
        piVar10 = piVar19 + 3;
      } while (*piVar10 <= *param_1);
      piVar9 = piVar19 + 6;
      do {
        piVar14 = piVar7;
        piVar7 = piVar14 + -3;
      } while (*param_1 < *piVar7);
      if (piVar7 <= piVar10) break;
      iVar3 = piVar19[5];
      uVar12 = *(undefined8 *)piVar10;
      uVar13 = *(undefined8 *)piVar7;
      piVar19[5] = piVar14[-1];
      *(undefined8 *)piVar10 = uVar13;
      piVar14[-1] = iVar3;
      *(undefined8 *)piVar7 = uVar12;
    }
  }
  piVar10 = param_1 + 6;
  iVar3 = *piVar10;
  piVar17 = param_1 + 3;
  iVar4 = *piVar17;
  if (iVar4 < *param_1) {
    if (iVar3 < iVar4) {
      local_68 = param_1[2];
      local_70 = *(undefined8 *)param_1;
      param_1[2] = param_1[8];
      *(undefined8 *)param_1 = *(undefined8 *)piVar10;
    }
    else {
      iVar4 = param_1[2];
      uVar12 = *(undefined8 *)param_1;
      param_1[2] = param_1[5];
      *(undefined8 *)param_1 = *(undefined8 *)piVar17;
      param_1[5] = iVar4;
      *(undefined8 *)piVar17 = uVar12;
      if (param_1[3] <= iVar3) goto LAB_01678f88;
      local_68 = param_1[5];
      local_70 = *(undefined8 *)piVar17;
      param_1[5] = param_1[8];
      *(undefined8 *)piVar17 = *(undefined8 *)piVar10;
    }
    param_1[8] = local_68;
    *(undefined8 *)piVar10 = local_70;
  }
  else if (iVar3 < iVar4) {
    iVar3 = param_1[5];
    uVar12 = *(undefined8 *)piVar17;
    param_1[5] = param_1[8];
    *(undefined8 *)piVar17 = *(undefined8 *)piVar10;
    param_1[8] = iVar3;
    *(undefined8 *)piVar10 = uVar12;
    if (*piVar17 < *param_1) {
      iVar3 = param_1[2];
      uVar12 = *(undefined8 *)param_1;
      param_1[2] = param_1[5];
      *(undefined8 *)param_1 = *(undefined8 *)piVar17;
      param_1[5] = iVar3;
      *(undefined8 *)piVar17 = uVar12;
    }
  }
LAB_01678f88:
  if (param_1 + 9 == param_2) {
    return;
  }
  lVar15 = 0;
  piVar17 = param_1 + 9;
LAB_01678fb8:
  iVar3 = *piVar17;
  if (iVar3 < *piVar10) {
    uVar12 = *(undefined8 *)(piVar17 + 1);
    lVar2 = lVar15;
    do {
      lVar18 = lVar2;
      *(undefined8 *)((long)param_1 + lVar18 + 0x24) =
           *(undefined8 *)((long)param_1 + lVar18 + 0x18);
      *(undefined4 *)((long)param_1 + lVar18 + 0x2c) =
           *(undefined4 *)((long)param_1 + lVar18 + 0x20);
      piVar10 = param_1;
      if (lVar18 == -0x18) goto LAB_01678fa0;
      lVar2 = lVar18 + -0xc;
    } while (iVar3 < *(int *)((long)param_1 + lVar18 + 0xc));
    piVar10 = (int *)((long)param_1 + lVar18 + 0x18);
LAB_01678fa0:
    *piVar10 = iVar3;
    *(undefined8 *)(piVar10 + 1) = uVar12;
  }
  piVar20 = piVar17 + 3;
  lVar15 = lVar15 + 0xc;
  piVar10 = piVar17;
  piVar17 = piVar20;
  if (piVar20 == param_2) {
    return;
  }
  goto LAB_01678fb8;
code_r0x01678940:
  iVar11 = param_1[2];
  uVar12 = *(undefined8 *)param_1;
  iVar4 = iVar3 + 1;
  iVar3 = piVar7[2];
  *(undefined8 *)param_1 = *(undefined8 *)piVar7;
  param_1[2] = iVar3;
  piVar7[2] = iVar11;
  *(undefined8 *)piVar7 = uVar12;
  piVar10 = param_1 + 3;
  if (piVar10 < piVar7) {
LAB_01678980:
    while( true ) {
      piVar19 = piVar10 + -3;
      do {
        piVar14 = piVar19;
        piVar19 = piVar14 + 3;
      } while (*piVar19 < *piVar9);
      piVar10 = piVar14 + 6;
      do {
        piVar8 = piVar7;
        piVar7 = piVar8 + -3;
      } while (*piVar9 <= *piVar7);
      if (piVar7 < piVar19) break;
      iVar3 = piVar14[5];
      uVar12 = *(undefined8 *)piVar19;
      iVar4 = iVar4 + 1;
      uVar13 = *(undefined8 *)piVar7;
      piVar1 = piVar7;
      if (piVar9 != piVar19) {
        piVar1 = piVar9;
      }
      piVar14[5] = piVar8[-1];
      *(undefined8 *)piVar19 = uVar13;
      piVar8[-1] = iVar3;
      *(undefined8 *)piVar7 = uVar12;
      piVar9 = piVar1;
    }
    if (piVar19 == piVar9) goto LAB_01678a3c;
  }
  else {
LAB_01678908:
    piVar19 = param_1 + 3;
    if (piVar19 == piVar9) goto LAB_01678a3c;
  }
  if (*piVar9 < *piVar19) {
    iVar3 = piVar19[2];
    uVar12 = *(undefined8 *)piVar19;
    iVar4 = iVar4 + 1;
    uVar13 = *(undefined8 *)piVar9;
    piVar19[2] = piVar9[2];
    *(undefined8 *)piVar19 = uVar13;
    piVar9[2] = iVar3;
    *(undefined8 *)piVar9 = uVar12;
  }
LAB_01678a3c:
  if (iVar4 == 0) {
    uVar6 = FUN_01679298(param_1,piVar19,param_3);
    uVar5 = FUN_01679298(piVar19 + 3,param_2,param_3);
    if ((uVar5 & 1) != 0) goto LAB_01678b94;
    piVar10 = piVar19 + 3;
    if ((uVar6 & 1) != 0) goto LAB_01678588;
  }
  if (((long)param_2 - (long)piVar19 >> 2) * -0x5555555555555555 <=
      ((long)piVar19 - (long)param_1 >> 2) * -0x5555555555555555) {
    FUN_01678544(piVar19 + 3,param_2,param_3);
    param_2 = piVar19;
    goto LAB_0167857c;
  }
  FUN_01678544(param_1,piVar19,param_3);
  piVar10 = piVar19 + 3;
  goto LAB_01678588;
LAB_01678b94:
  param_2 = piVar19;
  if ((uVar6 & 1) != 0) {
    return;
  }
  goto LAB_0167857c;
}


// ==== 0167902c  FUN_0167902c  size=620

int FUN_0167902c(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar2 = *param_2;
  if (iVar2 < *param_1) {
    if (*param_3 < iVar2) {
      iVar2 = param_1[2];
      uVar3 = *(undefined8 *)param_1;
      uVar4 = *(undefined8 *)param_3;
      param_1[2] = param_3[2];
      *(undefined8 *)param_1 = uVar4;
      param_3[2] = iVar2;
      *(undefined8 *)param_3 = uVar3;
    }
    else {
      iVar2 = param_1[2];
      uVar3 = *(undefined8 *)param_1;
      uVar4 = *(undefined8 *)param_2;
      param_1[2] = param_2[2];
      *(undefined8 *)param_1 = uVar4;
      param_2[2] = iVar2;
      *(undefined8 *)param_2 = uVar3;
      if (*param_3 < (int)uVar3) {
        iVar2 = param_2[2];
        uVar3 = *(undefined8 *)param_2;
        uVar4 = *(undefined8 *)param_3;
        param_2[2] = param_3[2];
        *(undefined8 *)param_2 = uVar4;
        param_3[2] = iVar2;
        *(undefined8 *)param_3 = uVar3;
LAB_0167916c:
        iVar2 = 2;
        if (*param_3 <= *param_4) {
          return 2;
        }
        goto LAB_01679198;
      }
    }
  }
  else {
    if (iVar2 <= *param_3) {
      iVar2 = 0;
      if (*param_3 <= *param_4) {
        return 0;
      }
      goto LAB_01679198;
    }
    iVar2 = param_2[2];
    uVar3 = *(undefined8 *)param_2;
    uVar4 = *(undefined8 *)param_3;
    param_2[2] = param_3[2];
    *(undefined8 *)param_2 = uVar4;
    param_3[2] = iVar2;
    *(undefined8 *)param_3 = uVar3;
    if (*param_2 < *param_1) {
      iVar2 = param_1[2];
      uVar3 = *(undefined8 *)param_1;
      uVar4 = *(undefined8 *)param_2;
      param_1[2] = param_2[2];
      *(undefined8 *)param_1 = uVar4;
      param_2[2] = iVar2;
      *(undefined8 *)param_2 = uVar3;
      goto LAB_0167916c;
    }
  }
  iVar2 = 1;
  if (*param_3 <= *param_4) {
    return 1;
  }
LAB_01679198:
  iVar1 = param_3[2];
  uVar3 = *(undefined8 *)param_3;
  uVar4 = *(undefined8 *)param_4;
  param_3[2] = param_4[2];
  *(undefined8 *)param_3 = uVar4;
  param_4[2] = iVar1;
  *(undefined8 *)param_4 = uVar3;
  if (*param_2 <= *param_3) {
    return iVar2 + 1;
  }
  iVar1 = param_2[2];
  uVar3 = *(undefined8 *)param_2;
  uVar4 = *(undefined8 *)param_3;
  param_2[2] = param_3[2];
  *(undefined8 *)param_2 = uVar4;
  param_3[2] = iVar1;
  *(undefined8 *)param_3 = uVar3;
  if (*param_2 < *param_1) {
    iVar1 = param_1[2];
    uVar3 = *(undefined8 *)param_1;
    uVar4 = *(undefined8 *)param_2;
    param_1[2] = param_2[2];
    *(undefined8 *)param_1 = uVar4;
    param_2[2] = iVar1;
    *(undefined8 *)param_2 = uVar3;
    return iVar2 + 3;
  }
  return iVar2 + 2;
}


// ==== 01679298  FUN_01679298  size=584

ulong FUN_01679298(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  int *piVar7;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 local_40;
  int local_38;
  int *piVar8;
  
  lVar6 = (long)param_2 - (long)param_1 >> 2;
  if ((ulong)(lVar6 * -0x5555555555555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x016792e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&UNK_016792ec +
                      (ulong)*(ushort *)(&DAT_004c8344 + lVar6 * 0x5555555555555556) * 4))(1);
    return uVar4;
  }
  piVar8 = param_1 + 6;
  iVar10 = *piVar8;
  piVar7 = param_1 + 3;
  iVar1 = *piVar7;
  if (iVar1 < *param_1) {
    if (iVar10 < iVar1) {
      local_38 = param_1[2];
      local_40 = *(undefined8 *)param_1;
      param_1[2] = param_1[8];
      *(undefined8 *)param_1 = *(undefined8 *)piVar8;
    }
    else {
      iVar1 = param_1[2];
      uVar11 = *(undefined8 *)param_1;
      param_1[2] = param_1[5];
      *(undefined8 *)param_1 = *(undefined8 *)piVar7;
      param_1[5] = iVar1;
      *(undefined8 *)piVar7 = uVar11;
      if (param_1[3] <= iVar10) goto LAB_016796b4;
      local_38 = param_1[5];
      local_40 = *(undefined8 *)piVar7;
      param_1[5] = param_1[8];
      *(undefined8 *)piVar7 = *(undefined8 *)piVar8;
    }
    param_1[8] = local_38;
    *(undefined8 *)piVar8 = local_40;
  }
  else if (iVar10 < iVar1) {
    iVar10 = param_1[5];
    uVar11 = *(undefined8 *)piVar7;
    param_1[5] = param_1[8];
    *(undefined8 *)piVar7 = *(undefined8 *)piVar8;
    param_1[8] = iVar10;
    *(undefined8 *)piVar8 = uVar11;
    if (*piVar7 < *param_1) {
      iVar10 = param_1[2];
      uVar11 = *(undefined8 *)param_1;
      param_1[2] = param_1[5];
      *(undefined8 *)param_1 = *(undefined8 *)piVar7;
      param_1[5] = iVar10;
      *(undefined8 *)piVar7 = uVar11;
    }
  }
LAB_016796b4:
  if (param_1 + 9 != param_2) {
    lVar6 = 0;
    iVar10 = 0;
    piVar7 = piVar8;
    piVar2 = param_1 + 9;
    do {
      piVar8 = piVar2;
      iVar1 = *piVar8;
      if (iVar1 < *piVar7) {
        uVar11 = *(undefined8 *)(piVar8 + 1);
        lVar3 = lVar6;
        do {
          lVar12 = lVar3;
          *(undefined8 *)((long)param_1 + lVar12 + 0x24) =
               *(undefined8 *)((long)param_1 + lVar12 + 0x18);
          *(undefined4 *)((long)param_1 + lVar12 + 0x2c) =
               *(undefined4 *)((long)param_1 + lVar12 + 0x20);
          piVar7 = param_1;
          if (lVar12 == -0x18) goto LAB_016796d0;
          lVar3 = lVar12 + -0xc;
        } while (iVar1 < *(int *)((long)param_1 + lVar12 + 0xc));
        piVar7 = (int *)((long)param_1 + lVar12 + 0x18);
LAB_016796d0:
        iVar10 = iVar10 + 1;
        *piVar7 = iVar1;
        *(undefined8 *)(piVar7 + 1) = uVar11;
        if (iVar10 == 8) {
          uVar9 = 0;
          uVar5 = (uint)(piVar8 + 3 == param_2);
          goto LAB_01679760;
        }
      }
      lVar6 = lVar6 + 0xc;
      piVar7 = piVar8;
      piVar2 = piVar8 + 3;
    } while (piVar8 + 3 != param_2);
  }
  uVar5 = (uint)piVar8;
  uVar9 = 1;
LAB_01679760:
  return (ulong)(uVar9 | uVar5 & 1);
}


// ==== 0167977c  FUN_0167977c  size=304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0167977c(undefined4 *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 local_50 [2];
  double local_40;
  double dStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1 = 0xffffffff;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[0x10] = 1;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0x3ff921fb54442d18;
  *(undefined8 *)(param_1 + 0x24) = 0x3ff921fb54442d18;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 2) = 2;
                    /* try { // try from 016797f0 to 0167981f has its CatchHandler @ 016798b4 */
  FUN_01912490(param_1 + 10,"Tricities");
  *(undefined8 *)(param_1 + 0x2c) = 0x3f689374bc6a7efa;
  FUN_01912490(param_1 + 4,&DAT_0040e0d9);
  auVar2 = _DAT_0040e920;
  *(undefined8 *)(param_1 + 0x14) = 0x28000000280;
  *(long *)(param_1 + 0x2a) = auVar2._8_8_;
  *(long *)(param_1 + 0x28) = auVar2._0_8_;
                    /* try { // try from 0167983c to 01679843 has its CatchHandler @ 016798b0 */
  FUN_00f52b34(param_1 + 0x10,local_50);
  auVar3 = NEON_fmov(0x3fe0000000000000,8);
  auVar2._0_8_ = (long)(int)*(undefined8 *)(param_1 + 0x14);
  auVar2._8_8_ = (long)(int)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20);
  auVar4 = NEON_fmov(0xbfe0000000000000,8);
  auVar2 = NEON_scvtf(auVar2,8);
  local_40 = auVar4._0_8_ + auVar2._0_8_ * auVar3._0_8_;
  dStack_38 = auVar4._8_8_ + auVar2._8_8_ * auVar3._8_8_;
  *(undefined8 *)(param_1 + 0x2e) = 0x406ee00000000000;
  *(undefined8 *)(param_1 + 0x30) = 8;
  local_50[0] = 0x4074a00000000000;
                    /* try { // try from 01679880 to 01679887 has its CatchHandler @ 016798ac */
  FUN_01679fc8(param_1 + 0x18,local_50);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016798c8  FUN_016798c8  size=508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016798c8(undefined4 *param_1,byte *param_2)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 local_60 [2];
  double local_50;
  double dStack_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  *param_1 = 0xffffffff;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  param_1[0x10] = 1;
  *(undefined8 *)(param_1 + 0x14) = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0x3ff921fb54442d18;
  *(undefined8 *)(param_1 + 0x24) = 0x3ff921fb54442d18;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 2) = 2;
  bVar2 = *param_2;
  uVar5 = *(ulong *)(param_2 + 8);
  uVar6 = (ulong)(bVar2 >> 1);
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 7) {
                    /* try { // try from 0167995c to 01679977 has its CatchHandler @ 01679ac8 */
    iVar4 = FUN_01912414(param_2,0,0xffffffffffffffff,"Blakely",7);
    if (iVar4 == 0) {
      FUN_01912490(param_1 + 10,"BRGP300");
      FUN_01912490(param_1 + 4,"P0125117-01");
      goto LAB_01679a24;
    }
    bVar2 = *param_2;
    uVar5 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar6 = uVar5;
  }
                    /* try { // try from 0167999c to 016799b7 has its CatchHandler @ 01679ac4 */
  if ((uVar6 == 9) && (iVar4 = FUN_01912414(param_2,0,0xffffffffffffffff,"BlackRock",9), iVar4 == 0)
     ) {
    FUN_01912490(param_1 + 10,"BRGP301");
    FUN_01912490(param_1 + 4,"BlackRock");
  }
  else {
                    /* try { // try from 016799c0 to 01679a23 has its CatchHandler @ 01679ad4 */
    FUN_01912490(param_1 + 10,&DAT_0040e0d9);
    FUN_01912490(param_1 + 4,&DAT_0040e0d9);
  }
LAB_01679a24:
  auVar7 = _DAT_00415f00;
  *(undefined8 *)(param_1 + 0x2c) = 0x3f689374bc6a7efa;
  *(undefined8 *)(param_1 + 0x14) = 0x20000000200;
  *(long *)(param_1 + 0x2a) = auVar7._8_8_;
  *(long *)(param_1 + 0x28) = auVar7._0_8_;
                    /* try { // try from 01679a50 to 01679a57 has its CatchHandler @ 01679ad0 */
  FUN_00f52b34(param_1 + 0x10,local_60);
  auVar8 = NEON_fmov(0x3fe0000000000000,8);
  auVar7._0_8_ = (long)(int)*(undefined8 *)(param_1 + 0x14);
  auVar7._8_8_ = (long)(int)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20);
  auVar9 = NEON_fmov(0xbfe0000000000000,8);
  auVar7 = NEON_scvtf(auVar7,8);
  local_50 = auVar9._0_8_ + auVar7._0_8_ * auVar8._0_8_;
  dStack_48 = auVar9._8_8_ + auVar7._8_8_ * auVar8._8_8_;
  *(undefined8 *)(param_1 + 0x2e) = 0x406ea00000000000;
  *(undefined8 *)(param_1 + 0x30) = 10;
  local_60[0] = 0x4072c00000000000;
                    /* try { // try from 01679a94 to 01679a9b has its CatchHandler @ 01679acc */
  FUN_01679fc8(param_1 + 0x18,local_60);
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01679ae8  FUN_01679ae8  size=208

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01679ae8(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_18;
  
  *param_1 = 0xffffffff;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[0x10] = 1;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 2) = 0x20;
  *(undefined8 *)(param_1 + 0x26) = 0x3ff921fb54442d18;
  *(undefined8 *)(param_1 + 0x24) = 0x3ff921fb54442d18;
                    /* try { // try from 01679b4c to 01679b67 has its CatchHandler @ 01679bbc */
  FUN_01912490(param_1 + 10,"OV08A10");
  FUN_01912490(param_1 + 4,"DelphiPOV");
  uVar4 = _UNK_004101e8;
  uVar3 = _DAT_004101e0;
  uVar2 = _UNK_0040e928;
  uVar1 = _DAT_0040e920;
  local_18 = 0x3f8604189374bc6a;
  *(undefined8 *)(param_1 + 0x14) = DAT_004184c8;
  *(undefined8 *)(param_1 + 0x2a) = uVar2;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  *(undefined8 *)(param_1 + 0x2e) = uVar4;
  *(undefined8 *)(param_1 + 0x2c) = uVar3;
                    /* try { // try from 01679ba0 to 01679ba7 has its CatchHandler @ 01679bb8 */
  FUN_00fcae18(param_1 + 0x10,&local_18);
  *(undefined8 *)(param_1 + 0x30) = 0;
  return;
}


// ==== 01679bd0  FUN_01679bd0  size=304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01679bd0(undefined4 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 local_50 [2];
  double local_40;
  double dStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1 = 0xffffffff;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[0x10] = 1;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0x3ff921fb54442d18;
  *(undefined8 *)(param_1 + 0x24) = 0x3ff921fb54442d18;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 2) = 2;
                    /* try { // try from 01679c40 to 01679c5f has its CatchHandler @ 01679d08 */
  FUN_01912490(param_1 + 4,"Canyon");
  FUN_01912490(param_1 + 10,"OV7251");
  uVar2 = DAT_00418580;
  auVar3 = _DAT_0040e920;
  *(undefined8 *)(param_1 + 0x2c) = 0x3f689374bc6a7efa;
  *(undefined8 *)(param_1 + 0x14) = uVar2;
  *(long *)(param_1 + 0x2a) = auVar3._8_8_;
  *(long *)(param_1 + 0x28) = auVar3._0_8_;
                    /* try { // try from 01679c90 to 01679c97 has its CatchHandler @ 01679d04 */
  FUN_00f52b34(param_1 + 0x10,local_50);
  auVar4 = NEON_fmov(0x3fe0000000000000,8);
  auVar3._0_8_ = (long)(int)*(undefined8 *)(param_1 + 0x14);
  auVar3._8_8_ = (long)(int)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20);
  auVar5 = NEON_fmov(0xbfe0000000000000,8);
  auVar3 = NEON_scvtf(auVar3,8);
  local_40 = auVar5._0_8_ + auVar3._0_8_ * auVar4._0_8_;
  dStack_38 = auVar5._8_8_ + auVar3._8_8_ * auVar4._8_8_;
  *(undefined8 *)(param_1 + 0x2e) = 0x406ee00000000000;
  *(undefined8 *)(param_1 + 0x30) = 8;
  local_50[0] = 0x4074a00000000000;
                    /* try { // try from 01679cd4 to 01679cdb has its CatchHandler @ 01679d00 */
  FUN_01679fc8(param_1 + 0x18,local_50);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01679d1c  FUN_01679d1c  size=212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01679d1c(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_18 [8];
  
  *param_1 = 0xffffffff;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[0x10] = 1;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0x3ff921fb54442d18;
  *(undefined8 *)(param_1 + 0x24) = 0x3ff921fb54442d18;
  *(undefined8 *)(param_1 + 2) = 2;
                    /* try { // try from 01679d7c to 01679d9b has its CatchHandler @ 01679df4 */
  FUN_01912490(param_1 + 4,"Volcano");
  FUN_01912490(param_1 + 10,"OV7251");
  uVar3 = DAT_00418580;
  uVar2 = _UNK_0040e928;
  uVar1 = _DAT_0040e920;
  *(undefined8 *)(param_1 + 0x2c) = 0x3f689374bc6a7efa;
  *(undefined8 *)(param_1 + 0x14) = uVar3;
  *(undefined8 *)(param_1 + 0x2a) = uVar2;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
                    /* try { // try from 01679dcc to 01679dd3 has its CatchHandler @ 01679df0 */
  FUN_00f52b34(param_1 + 0x10,auStack_18);
  *(undefined8 *)(param_1 + 0x2e) = 0x4072c00000000000;
  *(undefined8 *)(param_1 + 0x30) = 8;
  return;
}


// ==== 01679e08  FUN_01679e08  size=192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01679e08(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_18 [8];
  
  *param_1 = 0xffffffff;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[0x10] = 1;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0x3ff921fb54442d18;
  *(undefined8 *)(param_1 + 0x24) = 0x3ff921fb54442d18;
  *(undefined8 *)(param_1 + 2) = 2;
                    /* try { // try from 01679e68 to 01679e87 has its CatchHandler @ 01679ecc */
  FUN_01912490(param_1 + 4,"Glacier");
  FUN_01912490(param_1 + 10,"OG01A");
  uVar4 = _UNK_004163c8;
  uVar3 = _DAT_004163c0;
  uVar2 = _UNK_0040e928;
  uVar1 = _DAT_0040e920;
  *(undefined8 *)(param_1 + 0x14) = DAT_004181b8;
  *(undefined8 *)(param_1 + 0x2a) = uVar2;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  *(undefined8 *)(param_1 + 0x2e) = uVar4;
  *(undefined8 *)(param_1 + 0x2c) = uVar3;
                    /* try { // try from 01679eac to 01679eb3 has its CatchHandler @ 01679ec8 */
  FUN_00f52b34(param_1 + 0x10,auStack_18);
  *(undefined8 *)(param_1 + 0x30) = 8;
  return;
}


// ==== 01679ee0  FUN_01679ee0  size=208

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01679ee0(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_18;
  
  *param_1 = 0xffffffff;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[0x10] = 1;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0x3ff921fb54442d18;
  *(undefined8 *)(param_1 + 0x24) = 0x3ff921fb54442d18;
  *(undefined8 *)(param_1 + 2) = 0x20;
                    /* try { // try from 01679f40 to 01679f5f has its CatchHandler @ 01679fb4 */
  FUN_01912490(param_1 + 4,"Teton");
  FUN_01912490(param_1 + 10,"IMX471");
  uVar4 = _UNK_004101e8;
  uVar3 = _DAT_004101e0;
  uVar2 = _UNK_0040e928;
  uVar1 = _DAT_0040e920;
  local_18 = 0x3f8604189374bc6a;
  *(undefined8 *)(param_1 + 0x14) = DAT_00417f38;
  *(undefined8 *)(param_1 + 0x2a) = uVar2;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  *(undefined8 *)(param_1 + 0x2e) = uVar4;
  *(undefined8 *)(param_1 + 0x2c) = uVar3;
                    /* try { // try from 01679f98 to 01679f9f has its CatchHandler @ 01679fb0 */
  FUN_00fcae18(param_1 + 0x10,&local_18);
  *(undefined8 *)(param_1 + 0x30) = 0;
  return;
}


// ==== 01679fc8  FUN_01679fc8  size=268

void FUN_01679fc8(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_90 [2];
  uint *local_80;
  undefined4 local_78;
  undefined1 *local_70 [2];
  undefined8 local_60 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  local_70[0] = (undefined1 *)local_90;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  local_90[0] = param_2;
  uVar3 = FUN_0167a104(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,local_70,param_1 + 4,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    local_60[0] = *param_2;
    uStack_48 = param_2[3];
    local_50 = param_2[2];
    local_70[0] = (undefined1 *)CONCAT44(local_70[0]._4_4_,1);
    if (*param_1 == 1) {
                    /* try { // try from 0167a04c to 0167a08f has its CatchHandler @ 0167a0d8 */
      local_80 = (uint *)local_60;
      FUN_00f51920(1,1,&local_80,param_1 + 4,param_5,param_6,0,0);
    }
    else {
      local_78 = 1;
      local_80 = param_1;
      FUN_00f51970(1,1,&local_80,local_60,param_5,param_6,0,0);
    }
                    /* try { // try from 0167a098 to 0167a0ab has its CatchHandler @ 0167a0d4 */
    FUN_00f50ce0((ulong)local_70[0] & 0xffffffff,(uint)local_70[0] ^ (int)(uint)local_70[0] >> 0x1f,
                 &local_80,local_60,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0167a104  FUN_0167a104  size=84

undefined8
FUN_0167a104(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar1 = 0;
  switch(param_2) {
  case 0:
    goto switchD_0167a12c_caseD_0;
  case 1:
    uVar1 = 1;
    puVar2 = *(undefined8 **)*param_3;
    *param_4 = *puVar2;
    uVar3 = puVar2[2];
    param_4[3] = puVar2[3];
    param_4[2] = uVar3;
switchD_0167a12c_caseD_0:
    return uVar1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888(0);
  }
}


// ==== 0167a158  FUN_0167a158  size=444

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0167a158(long param_1,undefined1 (*param_2) [16])

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  double dVar11;
  undefined1 auVar10 [16];
  float fVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double local_2a0 [3];
  undefined8 local_288;
  double local_280;
  undefined8 local_278;
  undefined1 auStack_270 [80];
  double local_220;
  double dStack_218;
  double local_210;
  undefined4 local_1f0;
  undefined3 uStack_1ec;
  undefined4 local_1e8;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined2 local_100;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar10 = *param_2;
  dVar14 = *(double *)param_2[1];
  dVar9 = auVar10._0_8_;
  dVar11 = auVar10._8_8_;
  dVar16 = dVar9 * dVar9 + dVar11 * dVar11 + dVar14 * dVar14;
  if (0.0 < dVar16) {
    dVar16 = SQRT(dVar16);
    auVar10._0_8_ = dVar9 / dVar16;
    auVar10._8_8_ = dVar11 / dVar16;
    dVar14 = dVar14 / dVar16;
    dVar16 = auVar10._0_8_ * auVar10._0_8_ + auVar10._8_8_ * auVar10._8_8_ + dVar14 * dVar14;
  }
  if (0.0 < dVar16) {
    dVar16 = SQRT(dVar16);
    dVar9 = auVar10._8_8_;
    auVar10._0_8_ = auVar10._0_8_ / dVar16;
    auVar10._8_8_ = dVar9 / dVar16;
    dVar14 = dVar14 / dVar16;
  }
  dVar9 = auVar10._0_8_;
  dVar11 = auVar10._8_8_;
  dVar16 = dVar14 * 0.0 + dVar9 * _DAT_004144f0 + dVar11 * _UNK_004144f8;
  if (-0.999999999999 <= dVar16) {
    dVar16 = SQRT(dVar16 + 1.0 + dVar16 + 1.0);
    dVar15 = 1.0 / dVar16;
    local_220 = (dVar11 * 0.0 - dVar14) * dVar15;
    dStack_218 = (dVar14 * 0.0 - dVar9 * 0.0) * dVar15;
    dVar15 = (dVar9 - dVar11 * 0.0) * dVar15;
    dVar16 = dVar16 * 0.5;
  }
  else {
    local_1d8 = 0xffffffffffffffff;
    uStack_1d0 = 0xffffffffffffffff;
    local_1e8 = 0;
    local_1f0 = 0;
    uStack_1ec = 0;
    local_1c8 = 0;
    if (dVar16 <= -1.0) {
      dVar16 = -1.0;
    }
    local_2a0[1] = 0.0;
    local_288 = 0x3ff0000000000000;
    local_278 = 0;
    local_100 = 0;
    local_2a0[0] = dVar9;
    local_2a0[2] = dVar11;
    local_280 = dVar14;
    FUN_007553d8(auStack_270,local_2a0,0x10);
    dVar14 = (dVar16 + 1.0) * 0.5;
    dVar16 = SQRT(dVar14);
    dVar15 = SQRT(1.0 - dVar14);
    local_220 = local_220 * dVar15;
    dStack_218 = dStack_218 * dVar15;
    dVar15 = dVar15 * local_210;
  }
  auVar4._8_4_ = SUB84(dStack_218,0);
  auVar4._0_8_ = local_220;
  auVar4._12_4_ = (int)((ulong)dStack_218 >> 0x20);
  fVar12 = (float)local_220;
  fVar13 = (float)auVar4._8_8_;
  fVar8 = (float)dVar15;
  fVar5 = (float)dVar16;
  fVar6 = fVar12 * fVar12;
  fVar7 = fVar13 * fVar13;
  auVar2._4_4_ = fVar7;
  auVar2._0_4_ = fVar6;
  auVar2._8_4_ = fVar8 * fVar8;
  auVar2._12_4_ = fVar5 * fVar5;
  auVar3._4_4_ = fVar7;
  auVar3._0_4_ = fVar6;
  auVar3._8_4_ = fVar8 * fVar8;
  auVar3._12_4_ = fVar5 * fVar5;
  auVar10 = NEON_ext(auVar2,auVar3,8,1);
  fVar6 = SQRT(fVar6 + fVar7 + auVar10._0_4_ + auVar10._4_4_);
  *(ulong *)(param_1 + 0x88) = CONCAT44(fVar5 / fVar6,fVar8 / fVar6);
  *(ulong *)(param_1 + 0x80) = CONCAT44(fVar13 / fVar6,fVar12 / fVar6);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0167a314  FUN_0167a314  size=484

void FUN_0167a314(double *param_1,float *param_2,double *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  float fVar4;
  float fVar6;
  double dVar5;
  float fVar7;
  float fVar9;
  double dVar8;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  float fVar18;
  double dVar17;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined1 local_15;
  undefined3 uStack_14;
  
  fVar12 = *param_2;
  fVar9 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20);
  fVar6 = (float)((ulong)param_1[0x12] >> 0x20);
  fVar4 = SUB84(param_1[0x12],0);
  fVar7 = (float)*(undefined8 *)(param_2 + 1);
  fVar13 = fVar12 * fVar6 - fVar7 * fVar4;
  fVar10 = param_2[3];
  uVar11 = *(undefined8 *)(param_2 + 4);
  dVar15 = (double)CONCAT44(fVar9 * fVar4,fVar7 * *(float *)(param_1 + 0x13)) -
           (double)CONCAT44(fVar12 * *(float *)(param_1 + 0x13),fVar9 * fVar6);
  fVar16 = SUB84(dVar15,0);
  fVar16 = fVar16 + fVar16;
  fVar18 = (float)((ulong)dVar15 >> 0x20);
  fVar18 = fVar18 + fVar18;
  fVar13 = fVar13 + fVar13;
  if (*(char *)(param_1 + 4) == '\0') {
    uVar1 = *(undefined4 *)((long)param_3 + 0x19);
    dVar19 = *param_3;
    dVar15 = param_3[1];
    uVar2 = *(undefined1 *)(param_3 + 3);
    uStack_14 = (undefined3)((uint)*(undefined4 *)((long)param_3 + 0x1c) >> 8);
    uVar3 = *(undefined1 *)(param_3 + 4);
    *param_1 = dVar19;
    param_1[1] = dVar15;
    *(undefined1 *)(param_1 + 2) = uVar2;
    local_15 = (undefined1)((uint)uVar1 >> 0x18);
    *(undefined1 *)(param_1 + 3) = uVar3;
    *(uint *)((long)param_1 + 0x14) = CONCAT31(uStack_14,local_15);
    *(undefined4 *)((long)param_1 + 0x11) = uVar1;
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    dVar19 = *param_1;
    dVar15 = param_1[1];
  }
  dVar14 = param_3[1];
  dVar8 = (double)CONCAT44(fVar9 * fVar16,fVar7 * fVar13) -
          (double)CONCAT44(fVar12 * fVar13,fVar9 * fVar18);
  dVar5 = cos((dVar19 / 180.0) * DAT_00417e90);
  dVar17 = (double)((float)uVar11 + fVar4 + fVar16 * fVar10 + SUB84(dVar8,0));
  dVar8 = (double)((float)((ulong)uVar11 >> 0x20) +
                  fVar6 + fVar18 * fVar10 + (float)((ulong)dVar8 >> 0x20));
  dVar15 = (double)(float)(dVar5 * (dVar14 - dVar15) * 111200.0);
  dVar24 = dVar15 - param_1[5];
  dVar25 = dVar17 - param_1[7];
  dVar26 = dVar8 - param_1[8];
  dVar20 = 1.0 / (param_1[9] + 1.0);
  dVar21 = param_1[5] + dVar24 * dVar20;
  dVar22 = param_1[7] + dVar25 * dVar20;
  dVar23 = param_1[8] + dVar26 * dVar20;
  dVar5 = (double)(float)((*param_3 - dVar19) * 111200.0);
  dVar17 = dVar17 - dVar22;
  dVar8 = dVar8 - dVar23;
  dVar14 = dVar5 - param_1[6];
  param_1[8] = dVar23;
  param_1[7] = dVar22;
  dVar22 = param_1[6] + dVar14 * dVar20;
  dVar20 = param_1[0xd] + dVar25 * dVar17 + dVar26 * dVar8;
  dVar19 = param_1[10] + (dVar14 * dVar17 - dVar24 * dVar8);
  dVar17 = param_1[0xb] + dVar14 * dVar8 + dVar24 * dVar17;
  dVar5 = param_1[0xc] + dVar14 * (dVar5 - dVar22) + (dVar15 - dVar21) * dVar24;
  param_1[5] = dVar21;
  param_1[6] = dVar22;
  param_1[9] = param_1[9] + 1.0;
  param_1[10] = dVar19;
  param_1[0xc] = dVar5;
  param_1[0xd] = dVar20;
  param_1[0xb] = dVar17;
  dVar15 = atan2(dVar19,dVar17);
  param_1[0xe] = dVar15;
  param_1[0xf] = SQRT(dVar5 / dVar20);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}


// ==== 0167a4f8  FUN_0167a4f8  size=448

void FUN_0167a4f8(undefined8 *param_1,long param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float fStack_28;
  
  FUN_0167a6b8(&local_40,param_2 + 0x28);
  fVar4 = *(float *)(param_2 + 0x80);
  fVar5 = *(float *)(param_2 + 0x84);
  fVar11 = *(float *)(param_2 + 0x88);
  fVar8 = *(float *)(param_2 + 0x8c);
  fVar15 = ((fVar8 * fStack_34 - fVar4 * local_40) - fStack_3c * fVar5) - local_38 * fVar11;
  fVar14 = (local_40 + fVar11 * (fStack_34 + fVar5 * fVar8 * fStack_3c)) - local_38 * fVar4;
  fVar7 = (fVar5 + local_38 * (fStack_34 + fVar4 * fVar8 * local_40)) - fVar11 * fStack_3c;
  fVar17 = fVar4 * local_2c - fVar5 * local_30;
  fVar18 = fVar5 * fStack_28 - fVar11 * local_2c;
  fVar16 = fVar11 * local_30 - fVar4 * fStack_28;
  fVar17 = fVar17 + fVar17;
  fVar18 = fVar18 + fVar18;
  fVar16 = fVar16 + fVar16;
  fVar6 = (fVar4 + fStack_3c * (fStack_34 + fVar11 * fVar8 * local_38)) - fVar5 * local_40;
  fVar9 = fVar7 * fVar7;
  fVar10 = fVar14 * fVar14;
  auVar2._4_4_ = fVar10;
  auVar2._0_4_ = fVar9;
  auVar2._8_4_ = fVar6 * fVar6;
  auVar2._12_4_ = fVar15 * fVar15;
  auVar3._4_4_ = fVar10;
  auVar3._0_4_ = fVar9;
  auVar3._8_4_ = fVar6 * fVar6;
  auVar3._12_4_ = fVar15 * fVar15;
  auVar12 = NEON_ext(auVar2,auVar3,8,1);
  fVar9 = SQRT(fVar9 + fVar10 + auVar12._0_4_ + auVar12._4_4_);
  fVar15 = fVar15 / fVar9;
  fVar10 = -(fVar7 / fVar9);
  fVar14 = -(fVar14 / fVar9);
  fVar13 = -(fVar6 / fVar9);
  fVar6 = fVar10 * fVar10;
  fVar7 = fVar14 * fVar14;
  auVar12._4_4_ = fVar7;
  auVar12._0_4_ = fVar6;
  auVar12._8_4_ = fVar13 * fVar13;
  auVar12._12_4_ = fVar15 * fVar15;
  auVar1._4_4_ = fVar7;
  auVar1._0_4_ = fVar6;
  auVar1._8_4_ = fVar13 * fVar13;
  auVar1._12_4_ = fVar15 * fVar15;
  auVar12 = NEON_ext(auVar12,auVar1,8,1);
  fVar9 = SQRT(fVar6 + fVar7 + auVar12._0_4_ + auVar12._4_4_);
  fVar6 = *(float *)(param_2 + 0x90) +
          fVar8 + fVar18 * local_30 + (fVar5 * fVar17 - fVar11 * fVar16);
  fVar7 = *(float *)(param_2 + 0x94) +
          fVar8 + fVar16 * local_2c + (fVar11 * fVar18 - fVar4 * fVar17);
  fVar4 = *(float *)(param_2 + 0x98) +
          (fVar4 * fVar16 - fVar5 * fVar18) + fVar8 + fVar17 * fStack_28;
  fVar10 = fVar10 / fVar9;
  fVar14 = fVar14 / fVar9;
  fVar13 = fVar13 / fVar9;
  fVar15 = fVar15 / fVar9;
  fVar5 = fVar7 * fVar13 - fVar4 * fVar14;
  fVar9 = fVar4 * fVar10 - fVar6 * fVar13;
  fVar8 = fVar6 * fVar14 - fVar7 * fVar10;
  fVar5 = fVar5 + fVar5;
  fVar9 = fVar9 + fVar9;
  fVar8 = fVar8 + fVar8;
  param_1[1] = CONCAT44(fVar15,fVar13);
  *param_1 = CONCAT44(fVar14,fVar10);
  *(float *)(param_1 + 2) = (fVar5 * fVar15 - fVar6) + (fVar8 * fVar14 - fVar9 * fVar13);
  *(float *)((long)param_1 + 0x14) = (fVar5 * fVar13 - fVar8 * fVar10) + (fVar9 * fVar15 - fVar7);
  *(float *)(param_1 + 3) = (fVar9 * fVar10 - fVar5 * fVar14) + (fVar8 * fVar15 - fVar4);
  return;
}


// ==== 0167a6b8  FUN_0167a6b8  size=584

void FUN_0167a6b8(undefined8 *param_1,undefined1 (*param_2) [12])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  double dVar14;
  float fVar15;
  float fVar17;
  undefined8 uVar16;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_18;
  float fStack_14;
  
  fVar18 = (float)*(double *)param_2[6];
  fVar8 = fVar18 + fVar18 * 0.0;
  auVar13._12_4_ = (int)((ulong)*(undefined8 *)param_2[2] >> 0x20);
  auVar13._0_12_ = *(undefined1 (*) [12])(param_2[1] + 4);
  fVar24 = (float)SUB128(*(undefined1 (*) [12])(param_2[1] + 4),0);
  fVar25 = (float)auVar13._8_8_;
  if (9.9999994e-11 <= fVar8) {
    sincosf(SQRT(fVar8) * 0.5,&fStack_14,&local_18);
    fStack_14 = fStack_14 / SQRT(fVar8);
  }
  else {
    fStack_14 = fVar8 * fVar8 + (fVar8 + -0.010416667) * 0.00026041668;
    local_18 = fVar8 * fVar8 + (fVar8 + -0.125) * 0.0026041667;
  }
  fVar8 = fStack_14 * fVar18 * 0.0;
  fVar11 = fStack_14 * 0.0 * 0.0;
  fVar9 = local_18 * 0.0 + fStack_14 * 0.0;
  fVar20 = (fVar9 + fVar8) - fVar11;
  fVar10 = (fVar9 + fVar11) - fVar8;
  fVar12 = (fVar11 + local_18 * 0.0 + fStack_14 * fVar18) - fVar11;
  fVar8 = ((local_18 - fVar11) - fVar11) - fVar8;
  fVar18 = fVar20 * fVar20;
  fVar9 = fVar10 * fVar10;
  auVar1._4_4_ = fVar9;
  auVar1._0_4_ = fVar18;
  auVar1._8_4_ = fVar12 * fVar12;
  auVar1._12_4_ = fVar8 * fVar8;
  auVar2._4_4_ = fVar9;
  auVar2._0_4_ = fVar18;
  auVar2._8_4_ = fVar12 * fVar12;
  auVar2._12_4_ = fVar8 * fVar8;
  auVar13 = NEON_ext(auVar1,auVar2,8,1);
  fVar18 = SQRT(fVar18 + fVar9 + auVar13._0_4_ + auVar13._4_4_);
  fVar20 = fVar20 / fVar18;
  fVar10 = fVar10 / fVar18;
  fVar12 = fVar12 / fVar18;
  fVar8 = fVar8 / fVar18;
  auVar7._12_4_ = (int)((ulong)*(undefined8 *)(*param_2 + 8) >> 0x20);
  auVar7._0_12_ = *param_2;
  auVar3._4_4_ = fVar10;
  auVar3._0_4_ = fVar20;
  auVar3._8_4_ = fVar12;
  auVar3._12_4_ = fVar8;
  auVar4._4_4_ = fVar10;
  auVar4._0_4_ = fVar20;
  auVar4._8_4_ = fVar12;
  auVar4._12_4_ = fVar8;
  auVar13 = NEON_ext(auVar3,auVar4,8,1);
  fVar18 = fVar10 * 0.0;
  fVar15 = fVar20 * 0.0;
  fVar21 = fVar8 * 0.0;
  fVar11 = fVar12 * 0.0;
  fVar22 = auVar13._0_4_ * fVar25 + fVar18;
  fVar17 = fVar12 * -fVar24 - fVar15;
  uVar16 = NEON_rev64(CONCAT44(fVar15,fVar18),4);
  fVar23 = (fVar18 + fVar20 + fVar21) - fVar11;
  fVar9 = ((fVar8 - fVar15) - fVar18) - fVar11;
  fVar19 = fVar10 * fVar24 - fVar20 * fVar25;
  fVar19 = fVar19 + fVar19;
  fVar22 = fVar22 + fVar22;
  fVar17 = fVar17 + fVar17;
  fVar11 = (fVar11 + fVar10 + fVar21) - (float)uVar16;
  fVar15 = (fVar15 + fVar12 + fVar21) - (float)((ulong)uVar16 >> 0x20);
  dVar14 = (double)CONCAT44(fVar12 * fVar22,fVar10 * fVar19) -
           (double)CONCAT44(fVar20 * fVar19,auVar13._0_4_ * fVar17);
  param_1[2] = CONCAT44((float)auVar7._8_8_ + 0.0 +
                        -fVar25 + fVar17 * fVar8 + (float)((ulong)dVar14 >> 0x20),
                        (float)SUB128(*param_2,0) + 0.0 + -fVar24 + fVar22 * fVar8 + SUB84(dVar14,0)
                       );
  fVar18 = fVar23 * fVar23;
  fVar24 = fVar11 * fVar11;
  auVar5._4_4_ = fVar24;
  auVar5._0_4_ = fVar18;
  auVar5._8_4_ = fVar15 * fVar15;
  auVar5._12_4_ = fVar9 * fVar9;
  auVar6._4_4_ = fVar24;
  auVar6._0_4_ = fVar18;
  auVar6._8_4_ = fVar15 * fVar15;
  auVar6._12_4_ = fVar9 * fVar9;
  auVar13 = NEON_ext(auVar5,auVar6,8,1);
  fVar18 = SQRT(fVar18 + fVar24 + auVar13._0_4_ + auVar13._4_4_);
  param_1[1] = CONCAT44(fVar9 / fVar18,fVar15 / fVar18);
  *param_1 = CONCAT44(fVar11 / fVar18,fVar23 / fVar18);
  *(float *)(param_1 + 3) = (fVar20 * fVar17 - fVar10 * fVar22) + fVar19 * fVar8 + 0.0 + 0.0;
  return;
}


// ==== 0167a900  FUN_0167a900  size=36

void FUN_0167a900(long param_1)

{
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}


// ==== 0167a924  FUN_0167a924  size=196

void FUN_0167a924(double *param_1,double *param_2)

{
  char cVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined4 local_28 [2];
  
  cVar1 = *(char *)(param_2 + 7);
  if (cVar1 == '\0') {
    *(undefined1 *)param_1 = 0;
  }
  else {
    FUN_016d3d5c(local_28,0,0);
    dVar2 = (double)FUN_0185a2a8(0);
    dVar4 = param_2[5];
    dVar3 = param_2[6];
    dVar5 = param_2[4];
    dVar8 = param_2[1];
    dVar7 = *param_2;
    dVar9 = param_2[2];
    dVar6 = param_2[3];
    *(undefined1 *)(param_1 + 7) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 9) = 0;
    *(undefined1 *)(param_1 + 10) = 0;
    *(undefined1 *)(param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0xe) = 0;
    *(undefined1 *)(param_1 + 0xf) = 0;
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x11) = local_28[0];
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined1 *)(param_1 + 6) = 1;
    param_1[2] = dVar9 / dVar6;
    param_1[3] = dVar4 / dVar3;
    param_1[5] = dVar5 / dVar3;
    param_1[1] = dVar8 / dVar6;
    *param_1 = dVar7 / dVar6;
    param_1[0x12] = dVar2;
  }
  *(bool *)(param_1 + 0x13) = cVar1 != '\0';
  return;
}


// ==== 0167a9e8  FUN_0167a9e8  size=248

double * FUN_0167a9e8(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  
  *(undefined1 *)(param_1 + 7) = 1;
  dVar1 = param_2[2];
  if (1.1920928955078125e-07 <= ABS(dVar1)) {
    dVar1 = 1.0 / (dVar1 * dVar1);
  }
  else {
    dVar1 = 1000000.0;
  }
  *param_1 = *param_1 + *param_2 * dVar1;
  param_1[1] = param_1[1] + param_2[1] * dVar1;
  dVar2 = param_2[2];
  param_1[3] = param_1[3] + dVar1;
  param_1[2] = param_1[2] + dVar1 * dVar2;
  if ((*(char *)(param_2 + 4) != '\0') && (*(char *)(param_2 + 6) != '\0')) {
    dVar1 = param_2[5];
    if (1.1920928955078125e-07 <= ABS(dVar1)) {
      dVar1 = 1.0 / (dVar1 * dVar1);
    }
    else {
      dVar1 = 1000000.0;
    }
    param_1[5] = param_1[5] + param_2[3] * dVar1;
    if (*(char *)(param_2 + 6) == '\0') {
      FUN_006dc984();
      return (double *)&stack0xffffffffffffff40;
    }
    param_1[4] = param_1[4] + param_2[5] * dVar1;
    param_1[6] = dVar1 + param_1[6];
  }
  return param_1;
}


// ==== 0167ac54  FUN_0167ac54  size=428

undefined8 FUN_0167ac54(long param_1,long param_2,byte *param_3,uint param_4)

{
  ulong uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined8 uVar4;
  byte *pbVar5;
  ulong uVar6;
  byte local_48;
  char local_47 [8];
  undefined7 uStack_3f;
  char cStack_38;
  undefined4 uStack_37;
  undefined1 uStack_33;
  undefined2 uStack_32;
  
  local_48 = 0x28;
  uStack_37 = 0x61676556;
  uStack_3f = (undefined7)s_enableDescriptorVega_003ad302._8_8_;
  cStack_38 = SUB81(s_enableDescriptorVega_003ad302._8_8_,7);
  local_47 = (char  [8])s_enableDescriptorVega_003ad302._0_8_;
  uStack_33 = 0;
                    /* try { // try from 0167ac9c to 0167aca3 has its CatchHandler @ 0167ae00 */
  uVar3 = FUN_0167ab90(&local_48,param_2 + 2,*(undefined1 *)(param_1 + 1));
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT26(uStack_32,CONCAT15(uStack_33,CONCAT41(uStack_37,cStack_38))));
  }
  if (((uVar3 | param_4) & 1) == 0) {
    uVar1 = *(ulong *)(param_3 + 8);
    pbVar2 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar2 = param_3 + 1;
      uVar1 = (ulong)(*param_3 >> 1);
    }
    if (7 < (long)uVar1) {
      pbVar5 = pbVar2;
      uVar6 = uVar1;
      while (pbVar5 = (byte *)memchr(pbVar5,0x48,uVar6 - 7), pbVar5 != (byte *)0x0) {
        if (*(long *)pbVar5 == 0x69526f4361446948) {
          if ((pbVar5 != pbVar2 + uVar1) && ((long)pbVar5 - (long)pbVar2 != -1)) {
            if (2 < (*(uint *)(PTR_PTR_019a7608 + 0x10) & 0xf)) {
              FUN_0069cf20(PTR_PTR_019a7608,3,
                           "DescriptorVega based device type detected ({}). Forcing use of DescriptorVega."
                           ,0x4e,pbVar2,uVar1);
            }
            goto LAB_0167acc0;
          }
          break;
        }
        pbVar5 = pbVar5 + 1;
        uVar6 = (long)(pbVar2 + uVar1) - (long)pbVar5;
        if ((long)uVar6 < 8) break;
      }
    }
    if (2 < (*(uint *)(PTR_PTR_019a7608 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a7608,*(undefined8 *)(PTR_PTR_019a7608 + 8),
                         "Enabling SuperVega + VegaLocalizer + ViT!",0x29);
    }
    uVar4 = 0;
  }
  else {
LAB_0167acc0:
    if (2 < (*(uint *)(PTR_PTR_019a7608 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a7608,*(undefined8 *)(PTR_PTR_019a7608 + 8),
                         "Enabling DescriptorVega + VegaLocalizer + ViT!",0x2e);
    }
    uVar4 = 1;
  }
  return uVar4;
}


// ==== 0167ae1c  FUN_0167ae1c  size=100

void FUN_0167ae1c(float *param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  
  fVar5 = *param_1;
  lVar1 = 4;
  if (fVar5 <= 0.0) {
    lVar1 = 0x18;
  }
  lVar2 = 8;
  if (fVar5 <= 0.0) {
    lVar2 = 0x1c;
  }
  lVar3 = 0;
  if (fVar5 <= 0.0) {
    lVar3 = 0x14;
  }
  lVar4 = 0xc;
  if (fVar5 <= 0.0) {
    lVar4 = 0x20;
  }
  FUN_006e8ef4((double)*(float *)((long)param_1 + lVar3),param_2,0xffffffffffffffff,(long)param_3,
               "BundleAdjustmentLogSample: Dur: %.3f, Param: %d, Resid: %d, Iter: %d",
               *(undefined4 *)((long)param_1 + lVar1),*(undefined4 *)((long)param_1 + lVar2),
               *(undefined4 *)((long)param_1 + lVar4));
  return;
}


// ==== 0167ae80  FUN_0167ae80  size=192

void FUN_0167ae80(float *param_1,undefined8 param_2,int param_3)

{
  if (0.0 <= *param_1) {
    FUN_006e8ef4((double)*param_1,param_2,0xffffffffffffffff,(long)param_3,
                 "SlamTimingLogSample: Deserialization %.2f s");
    return;
  }
  if (0.0 <= param_1[1]) {
    FUN_006e8ef4((double)param_1[1],param_2,0xffffffffffffffff,(long)param_3,
                 "SlamTimingLogSample: Serialization %.2f s");
    return;
  }
  if (0.0 <= param_1[2]) {
    FUN_006e8ef4((double)param_1[2],param_2,0xffffffffffffffff,(long)param_3,
                 "SlamTimingLogSample: Submap Generation %.2f s");
    return;
  }
  if (param_1[3] < 0.0) {
    FUN_006e8ef4((double)param_1[4],param_2,0xffffffffffffffff,(long)param_3,
                 "SlamTimingLogSample: Map Culling %.2f s");
    return;
  }
  FUN_006e8ef4((double)param_1[3],param_2,0xffffffffffffffff,(long)param_3,
               "SlamTimingLogSample: Localization Map Generation %.2f s");
  return;
}


// ==== 0167af40  FUN_0167af40  size=40

void FUN_0167af40(undefined4 *param_1,undefined8 param_2,int param_3)

{
  FUN_006e8ef4(param_2,0xffffffffffffffff,(long)param_3,
               "SubmapLogSample: T2MQueue: %d MapAssoc: %d Submaps: %d PointsSubmap: %d",*param_1,
               param_1[2],param_1[3],param_1[4]);
  return;
}


// ==== 0167af68  FUN_0167af68  size=180

void FUN_0167af68(long param_1,undefined8 param_2,int param_3)

{
  FUN_006e8ef4((double)*(float *)(param_1 + 0x4c),(double)*(float *)(param_1 + 0x54),param_2,
               0xffffffffffffffff,(long)param_3,
               "MapTelemetryLogSample: Rev: %d, Keyframes: %d, Points: %d, Keyrigs: %d, Anchors: %d, Fixed %d, MB: %.2f, P50 Reproj: %f, P50 PointObs: %d, P50 KeyframeObs: %d, numSets: %d, L1: %d, L2: %d, Desc: %d, GNodes: %d, GEdges: %d, GeoInfo: %d, WifiAps: %d, WifiMeasurements: %d, Imu: %d, Marg: %d"
               ,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x48),
               *(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x6c),
               *(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x78),
               *(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),
               *(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90),
               *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),
               *(undefined4 *)(param_1 + 0x9c));
  return;
}


// ==== 0167b01c  FUN_0167b01c  size=32

void FUN_0167b01c(undefined8 *param_1,undefined8 param_2,int param_3)

{
  FUN_006e8ef4(*param_1,param_2,0xffffffffffffffff,(long)param_3,
               "TrackerToSlamProcessingLogSample: processingDelay: %f");
  return;
}


// ==== 0167b03c  FUN_0167b03c  size=168

void FUN_0167b03c(undefined4 *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = param_2 + 4;
  FUN_01910b30(lVar1);
  if (*(long *)(param_2 + 0x30) != *(long *)(param_2 + 0x38)) {
                    /* try { // try from 0167b068 to 0167b06f has its CatchHandler @ 0167b0e4 */
    FUN_0167b0f8(param_1,*(long *)(param_2 + 0x38) + -0xd0);
    FUN_01910b6c(lVar1);
    return;
  }
  *param_1 = 0xffffffff;
  *(undefined8 *)(param_1 + 6) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0x1c) = 0x7ff8000000000000;
  *(undefined1 *)(param_1 + 0x32) = 0;
  FUN_01910b6c(lVar1);
  return;
}


// ==== 0167b0f8  FUN_0167b0f8  size=488

void FUN_0167b0f8(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar9 = param_2[1];
  uVar8 = *param_2;
  uVar7 = param_2[3];
  uVar6 = param_2[2];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  param_1[1] = uVar9;
  *param_1 = uVar8;
  param_1[3] = uVar7;
  param_1[2] = uVar6;
  FUN_0167b504(param_1 + 5,param_2 + 5);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  if (param_2[9] - param_2[8] != 0) {
    lVar4 = (long)(param_2[9] - param_2[8]) >> 3;
    if (0x2e8ba2e8ba2e8ba < (ulong)(lVar4 * 0x2e8ba2e8ba2e8ba3)) {
                    /* try { // try from 0167b2d0 to 0167b2d7 has its CatchHandler @ 0167b354 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 8);
    }
                    /* try { // try from 0167b178 to 0167b17b has its CatchHandler @ 0167b354 */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    param_1[8] = puVar2;
    param_1[9] = puVar2;
    param_1[10] = puVar2 + lVar4;
    puVar3 = (undefined8 *)param_2[9];
    for (puVar5 = (undefined8 *)param_2[8]; puVar5 != puVar3; puVar5 = puVar5 + 0xb) {
      uVar7 = puVar5[1];
      uVar6 = *puVar5;
      puVar2[2] = puVar5[2];
      puVar2[1] = uVar7;
      *puVar2 = uVar6;
      uVar6 = puVar5[3];
      *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar5 + 4);
      puVar2[3] = uVar6;
      uVar6 = *(undefined8 *)((long)puVar5 + 0x24);
      *(undefined4 *)((long)puVar2 + 0x2c) = *(undefined4 *)((long)puVar5 + 0x2c);
      *(undefined8 *)((long)puVar2 + 0x24) = uVar6;
      uVar7 = puVar5[7];
      uVar6 = puVar5[6];
      uVar9 = puVar5[9];
      uVar8 = puVar5[8];
      *(undefined4 *)(puVar2 + 10) = *(undefined4 *)(puVar5 + 10);
      puVar2[7] = uVar7;
      puVar2[6] = uVar6;
      puVar2[9] = uVar9;
      puVar2[8] = uVar8;
      puVar2 = puVar2 + 0xb;
    }
    param_1[9] = puVar2;
  }
                    /* try { // try from 0167b1f4 to 0167b1fb has its CatchHandler @ 0167b2e4 */
  FUN_0167b6d4(param_1 + 0xb,param_2 + 0xb);
  uVar6 = param_2[0x10];
  uVar8 = param_2[0xf];
  uVar7 = param_2[0xe];
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x10] = uVar6;
  param_1[0xf] = uVar8;
  param_1[0xe] = uVar7;
  if (*(char *)(param_2 + 0x11) != '\0') {
    uVar1 = *(undefined4 *)((long)param_2 + 0x94);
    uVar6 = *(undefined8 *)((long)param_2 + 0x8c);
    *(undefined1 *)(param_1 + 0x11) = 1;
    *(undefined4 *)((long)param_1 + 0x94) = uVar1;
    *(undefined8 *)((long)param_1 + 0x8c) = uVar6;
  }
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  if (param_2[0x14] - param_2[0x13] != 0) {
    lVar4 = (long)(param_2[0x14] - param_2[0x13]) >> 2;
    if (0x1555555555555555 < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* try { // try from 0167b2d8 to 0167b2df has its CatchHandler @ 0167b2f4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x13);
    }
                    /* try { // try from 0167b26c to 0167b26f has its CatchHandler @ 0167b2f4 */
    puVar3 = (undefined8 *)FUN_0068b3fc();
    param_1[0x13] = puVar3;
    param_1[0x14] = puVar3;
    param_1[0x15] = (long)puVar3 + lVar4 * 4;
    puVar2 = (undefined8 *)param_2[0x14];
    for (puVar5 = (undefined8 *)param_2[0x13]; puVar5 != puVar2;
        puVar5 = (undefined8 *)((long)puVar5 + 0xc)) {
      uVar6 = *puVar5;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar5 + 1);
      *puVar3 = uVar6;
      puVar3 = (undefined8 *)((long)puVar3 + 0xc);
    }
    param_1[0x14] = puVar3;
  }
                    /* try { // try from 0167b2b0 to 0167b2b3 has its CatchHandler @ 0167b2e0 */
  FUN_0167b778(param_1 + 0x16,param_2 + 0x16);
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  return;
}


// ==== 0167b3c0  FUN_0167b3c0  size=80

long FUN_0167b3c0(long param_1)

{
  long lVar1;
  long lVar2;
  
  FUN_01910b30(param_1 + 4);
  lVar1 = *(long *)(param_1 + 0x30);
  lVar2 = *(long *)(param_1 + 0x38);
  FUN_01910b6c(param_1 + 4);
  return (lVar2 - lVar1 >> 4) * 0x4ec4ec4ec4ec4ec5;
}


// ==== 0167b410  FUN_0167b410  size=124

void FUN_0167b410(char *param_1,undefined8 param_2)

{
  ulong uVar1;
  
  if (*param_1 != '\0') {
    FUN_01910b30(param_1 + 4);
    uVar1 = *(ulong *)(param_1 + 0x38);
    if (uVar1 < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 0167b444 to 0167b44f has its CatchHandler @ 0167b494 */
      FUN_0167b0f8(uVar1,param_2);
      *(ulong *)(param_1 + 0x38) = uVar1 + 0xd0;
    }
    else {
                    /* try { // try from 0167b470 to 0167b477 has its CatchHandler @ 0167b48c */
      FUN_0167b81c(param_1 + 0x30,param_2);
    }
    FUN_01910b6c(param_1 + 4);
    return;
  }
  return;
}


// ==== 0167b4ac  FUN_0167b4ac  size=88

void FUN_0167b4ac(long param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)(param_1 + 0x30);
  if (pvVar2 != (void *)0x0) {
    pvVar1 = *(void **)(param_1 + 0x38);
    __ptr = pvVar2;
    if (pvVar1 != pvVar2) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0xd0);
        FUN_0097ea38(pvVar1);
      } while (pvVar2 != pvVar1);
      __ptr = *(void **)(param_1 + 0x30);
    }
    *(void **)(param_1 + 0x38) = pvVar2;
    free(__ptr);
  }
  FUN_01910d74(param_1 + 4);
  return;
}


// ==== 0167b504  FUN_0167b504  size=344

void FUN_0167b504(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar7 = param_2[1] - *param_2 >> 4;
    if (0x1c71c71c71c71c7 < (ulong)(lVar7 * -0x71c71c71c71c71c7)) {
                    /* try { // try from 0167b654 to 0167b65b has its CatchHandler @ 0167b65c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0167b560 to 0167b563 has its CatchHandler @ 0167b65c */
    puVar5 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar5;
    param_1[2] = (long)(puVar5 + lVar7 * 2);
    puVar3 = (undefined8 *)param_2[1];
    for (puVar1 = (undefined8 *)*param_2; puVar1 != puVar3; puVar1 = puVar1 + 0x12) {
      uVar8 = *puVar1;
      puVar5[1] = puVar1[1];
      *puVar5 = uVar8;
      uVar10 = puVar1[2];
      uVar9 = puVar1[5];
      uVar8 = puVar1[4];
      puVar5[3] = puVar1[3];
      puVar5[2] = uVar10;
      puVar5[5] = uVar9;
      puVar5[4] = uVar8;
      uVar10 = puVar1[7];
      uVar9 = puVar1[6];
      uVar8 = puVar1[8];
      puVar5[10] = 0;
      puVar5[0xb] = 0;
      puVar5[0xc] = 0;
      puVar5[7] = uVar10;
      puVar5[6] = uVar9;
      puVar5[8] = uVar8;
      lVar7 = puVar1[0xb] - puVar1[10];
      if (lVar7 != 0) {
        if (lVar7 < 0) {
                    /* try { // try from 0167b64c to 0167b653 has its CatchHandler @ 0167b668 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar5 + 10);
        }
                    /* try { // try from 0167b5fc to 0167b603 has its CatchHandler @ 0167b664 */
        puVar6 = (undefined8 *)FUN_0068b3fc(lVar7);
        puVar5[10] = puVar6;
        puVar5[0xb] = puVar6;
        puVar5[0xc] = puVar6 + (lVar7 >> 6) * 8;
        puVar4 = (undefined8 *)puVar1[0xb];
        for (puVar2 = (undefined8 *)puVar1[10]; puVar2 != puVar4; puVar2 = puVar2 + 8) {
          uVar10 = *puVar2;
          uVar9 = puVar2[3];
          uVar8 = puVar2[2];
          puVar6[1] = puVar2[1];
          *puVar6 = uVar10;
          puVar6[3] = uVar9;
          puVar6[2] = uVar8;
          uVar9 = puVar2[5];
          uVar8 = puVar2[4];
          puVar6[6] = puVar2[6];
          puVar6[5] = uVar9;
          puVar6[4] = uVar8;
          puVar6 = puVar6 + 8;
        }
        puVar5[0xb] = puVar6;
      }
      uVar8 = *(undefined8 *)((long)puVar1 + 0x74);
      uVar10 = puVar1[0xe];
      uVar9 = puVar1[0xd];
      *(undefined8 *)((long)puVar5 + 0x7c) = *(undefined8 *)((long)puVar1 + 0x7c);
      *(undefined8 *)((long)puVar5 + 0x74) = uVar8;
      puVar5[0xe] = uVar10;
      puVar5[0xd] = uVar9;
      puVar5 = puVar5 + 0x12;
    }
    param_1[1] = (long)puVar5;
  }
  return;
}


// ==== 0167b6d4  FUN_0167b6d4  size=132

void FUN_0167b6d4(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 0167b750 to 0167b757 has its CatchHandler @ 0167b758 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0167b700 to 0167b707 has its CatchHandler @ 0167b758 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 3) * 8);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 0167b778  FUN_0167b778  size=132

void FUN_0167b778(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 0167b7f4 to 0167b7fb has its CatchHandler @ 0167b7fc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0167b7a4 to 0167b7ab has its CatchHandler @ 0167b7fc */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 3) * 8);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 0167b81c  FUN_0167b81c  size=664

void FUN_0167b81c(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  void *__ptr;
  undefined4 uVar3;
  undefined1 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar7 * 0x4ec4ec4ec4ec4ec5 + 1;
  if (0x13b13b13b13b13b < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1 >> 4;
  uVar6 = lVar5 * -0x6276276276276276;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x9d89d89d89d89c < (ulong)(lVar5 * 0x4ec4ec4ec4ec4ec5)) {
    uVar1 = 0x13b13b13b13b13b;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (0x13b13b13b13b13b < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 * 0xd0);
  }
  lVar7 = lVar5 + lVar7 * 0x10;
                    /* try { // try from 0167b8d0 to 0167b8db has its CatchHandler @ 0167bab4 */
  FUN_0167b0f8(lVar7,param_2);
  __ptr = (void *)*param_1;
  pvVar11 = (void *)param_1[1];
  lVar5 = lVar5 + uVar1 * 0xd0;
  if (pvVar11 == __ptr) {
    *param_1 = lVar7;
    param_1[1] = lVar7 + 0xd0;
    param_1[2] = lVar5;
  }
  else {
    lVar9 = 0;
    do {
      uVar12 = *(undefined8 *)((long)pvVar11 + lVar9 + -200);
      uVar10 = *(undefined8 *)((long)pvVar11 + lVar9 + -0xd0);
      uVar14 = *(undefined8 *)((long)pvVar11 + lVar9 + -0xb8);
      uVar13 = *(undefined8 *)((long)pvVar11 + lVar9 + -0xc0);
      uVar4 = *(undefined1 *)((long)pvVar11 + lVar9 + -0xb0);
      lVar2 = lVar7 + lVar9;
      *(undefined8 *)(lVar2 + -0xa0) = 0;
      *(undefined8 *)(lVar2 + -0x98) = 0;
      *(undefined8 *)(lVar2 + -0xa8) = 0;
      *(undefined1 *)(lVar2 + -0xb0) = uVar4;
      *(undefined8 *)(lVar2 + -200) = uVar12;
      *(undefined8 *)(lVar2 + -0xd0) = uVar10;
      *(undefined8 *)(lVar2 + -0xb8) = uVar14;
      *(undefined8 *)(lVar2 + -0xc0) = uVar13;
      *(undefined8 *)(lVar2 + -0xa8) = *(undefined8 *)((long)pvVar11 + lVar9 + -0xa8);
      *(undefined8 *)(lVar2 + -0xa0) = *(undefined8 *)((long)pvVar11 + lVar9 + -0xa0);
      *(undefined8 *)(lVar2 + -0x98) = *(undefined8 *)((long)pvVar11 + lVar9 + -0x98);
      *(undefined8 *)((long)pvVar11 + lVar9 + -0xa8) = 0;
      *(undefined8 *)((long)pvVar11 + lVar9 + -0xa0) = 0;
      *(undefined8 *)((long)pvVar11 + lVar9 + -0x98) = 0;
      *(undefined8 *)(lVar2 + -0x90) = 0;
      *(undefined8 *)(lVar2 + -0x88) = 0;
      *(undefined8 *)(lVar2 + -0x80) = 0;
      *(undefined8 *)(lVar2 + -0x90) = *(undefined8 *)((long)pvVar11 + lVar9 + -0x90);
      *(undefined8 *)(lVar2 + -0x88) = *(undefined8 *)((long)pvVar11 + lVar9 + -0x88);
      *(undefined8 *)(lVar2 + -0x80) = *(undefined8 *)((long)pvVar11 + lVar9 + -0x80);
      *(undefined8 *)((long)pvVar11 + lVar9 + -0x90) = 0;
      *(undefined8 *)((long)pvVar11 + lVar9 + -0x88) = 0;
      *(undefined8 *)((long)pvVar11 + lVar9 + -0x80) = 0;
      *(undefined8 *)(lVar2 + -0x78) = 0;
      *(undefined8 *)(lVar2 + -0x70) = 0;
      *(undefined8 *)(lVar2 + -0x68) = 0;
      *(undefined8 *)(lVar2 + -0x78) = *(undefined8 *)((long)pvVar11 + lVar9 + -0x78);
      *(undefined8 *)(lVar2 + -0x70) = *(undefined8 *)((long)pvVar11 + lVar9 + -0x70);
      *(undefined8 *)(lVar2 + -0x68) = *(undefined8 *)((long)pvVar11 + lVar9 + -0x68);
      uVar12 = *(undefined8 *)((long)pvVar11 + lVar9 + -0x60);
      uVar10 = *(undefined8 *)((long)pvVar11 + lVar9 + -0x50);
      *(undefined8 *)((long)pvVar11 + lVar9 + -0x78) = 0;
      *(undefined8 *)((long)pvVar11 + lVar9 + -0x70) = 0;
      *(undefined8 *)((long)pvVar11 + lVar9 + -0x68) = 0;
      *(undefined8 *)(lVar2 + -0x58) = *(undefined8 *)((long)pvVar11 + lVar9 + -0x58);
      *(undefined8 *)(lVar2 + -0x60) = uVar12;
      *(undefined8 *)(lVar2 + -0x50) = uVar10;
      *(undefined1 *)(lVar2 + -0x48) = 0;
      if (*(char *)((long)pvVar11 + lVar9 + -0x48) != '\0') {
        uVar3 = *(undefined4 *)((long)pvVar11 + lVar9 + -0x3c);
        uVar10 = *(undefined8 *)((long)pvVar11 + lVar9 + -0x44);
        *(undefined1 *)(lVar2 + -0x48) = 1;
        *(undefined4 *)(lVar2 + -0x3c) = uVar3;
        *(undefined8 *)(lVar2 + -0x44) = uVar10;
        if (*(char *)((long)pvVar11 + lVar9 + -0x48) != '\0') {
          *(undefined1 *)((long)pvVar11 + lVar9 + -0x48) = 0;
        }
      }
      *(undefined8 *)(lVar2 + -0x38) = 0;
      *(undefined8 *)(lVar2 + -0x30) = 0;
      *(undefined8 *)(lVar2 + -0x28) = 0;
      lVar8 = lVar9 + -0xd0;
      *(undefined8 *)(lVar2 + -0x38) = *(undefined8 *)((long)pvVar11 + lVar9 + -0x38);
      *(undefined8 *)(lVar2 + -0x30) = *(undefined8 *)((long)pvVar11 + lVar9 + -0x30);
      *(undefined8 *)(lVar2 + -0x28) = *(undefined8 *)((long)pvVar11 + lVar9 + -0x28);
      *(undefined8 *)((long)pvVar11 + lVar9 + -0x38) = 0;
      *(undefined8 *)((long)pvVar11 + lVar9 + -0x30) = 0;
      *(undefined8 *)((long)pvVar11 + lVar9 + -0x28) = 0;
      *(undefined8 *)(lVar2 + -0x20) = 0;
      *(undefined8 *)(lVar2 + -0x18) = 0;
      *(undefined8 *)(lVar2 + -0x10) = 0;
      *(undefined8 *)(lVar2 + -0x20) = *(undefined8 *)((long)pvVar11 + lVar9 + -0x20);
      *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)((long)pvVar11 + lVar9 + -0x18);
      *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)((long)pvVar11 + lVar9 + -0x10);
      *(undefined8 *)((long)pvVar11 + lVar9 + -0x20) = 0;
      *(undefined8 *)((long)pvVar11 + lVar9 + -0x18) = 0;
      *(undefined8 *)((long)pvVar11 + lVar9 + -0x10) = 0;
      *(undefined1 *)(lVar2 + -8) = *(undefined1 *)((long)pvVar11 + lVar9 + -8);
      lVar9 = lVar8;
    } while ((long)__ptr - (long)pvVar11 != lVar8);
    __ptr = (void *)*param_1;
    pvVar11 = (void *)param_1[1];
    *param_1 = lVar7 + lVar8;
    param_1[1] = lVar7 + 0xd0;
    param_1[2] = lVar5;
    while (pvVar11 != __ptr) {
      pvVar11 = (void *)((long)pvVar11 + -0xd0);
      FUN_0097ea38(pvVar11);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 0167bb0c  FUN_0167bb0c  size=428

void FUN_0167bb0c(double *param_1,double *param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double local_c0;
  double dStack_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  undefined2 local_84;
  double *local_78;
  undefined8 *puStack_70;
  undefined1 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 local_38;
  
  local_84 = 0;
  local_90 = 1.0;
  local_b0 = 0.0;
  local_38 = 0x3ff0000000000000;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = ABS(param_2[3]);
  auVar5._8_8_ = ABS(param_2[1]);
  auVar5._0_8_ = ABS(*param_2);
  auVar5 = NEON_fmax(auVar5,auVar1 << 0x40,8);
  auVar5 = NEON_fmaxp(auVar5,auVar5,8);
  dVar3 = 1.0;
  if (auVar5._0_8_ != 0.0) {
    dVar3 = auVar5._0_8_;
  }
  local_c0 = *param_2 / dVar3;
  dStack_b8 = param_2[1] / dVar3;
  local_a8 = param_2[3] / dVar3;
  FUN_00709018(&local_c0,&local_38);
  local_68 = 0;
  local_a0 = local_c0;
  dStack_98 = local_a8;
  local_90 = dStack_b8;
  uStack_58 = 1;
  local_60 = 1;
  local_78 = &local_c0;
  puStack_70 = &local_38;
  FUN_00709b14(&local_78,&local_c0,auStack_50);
  iVar2 = FUN_00708b94(&local_a0,&local_90,0x1e,1,&local_c0);
  if (iVar2 == 0) {
    local_a0 = local_a0 * dVar3;
    dStack_98 = dStack_98 * dVar3;
    if ((((!NAN(local_a0 - local_a0) && !NAN(dStack_98 - dStack_98)) && (0.0 <= dStack_98)) &&
        (dStack_98 * local_a0 <= 1000.0)) && (*param_2 * param_2[3] <= 1000000.0)) {
      auVar5 = NEON_fmov(0x3ff0000000000000,8);
      local_a0 = auVar5._0_8_ / local_a0;
      dStack_98 = auVar5._8_8_ / dStack_98;
      dVar4 = local_c0 * local_a0;
      local_a0 = dStack_b8 * local_a0;
      dVar3 = local_b0 * dStack_98;
      dStack_98 = local_a8 * dStack_98;
      param_1[1] = local_a0 * local_c0 + dStack_98 * local_b0;
      *param_1 = dVar4 * local_c0 + dVar3 * local_b0;
      param_1[3] = local_a0 * dStack_b8 + dStack_98 * local_a8;
      param_1[2] = dVar4 * dStack_b8 + dVar3 * local_a8;
      *(undefined1 *)(param_1 + 4) = 1;
      return;
    }
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0.0;
  *param_1 = 0.0;
  param_1[3] = 0.0;
  param_1[2] = 0.0;
  return;
}


// ==== 0167bcb8  FUN_0167bcb8  size=536

void FUN_0167bcb8(double *param_1,undefined8 *param_2,double *param_3,double *param_4)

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
  double *local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined2 local_e7;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double local_c8;
  double dStack_c0;
  double local_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double local_98;
  double dStack_90;
  double local_88;
  double dStack_80;
  double local_78;
  double dStack_70;
  double local_68;
  double dStack_60;
  double local_58;
  double local_50;
  double dStack_48;
  double dStack_40;
  double local_38;
  double local_30;
  double dStack_28;
  
  dVar4 = param_3[2];
  dVar2 = *param_4;
  dVar1 = param_4[1];
  dVar3 = param_4[2];
  dVar5 = param_4[3];
  dVar10 = dVar1 + dVar1;
  dVar11 = dVar3 + dVar3;
  dVar8 = dVar1 * dVar4 - dVar3 * param_3[1];
  dVar7 = dVar3 * *param_3 - dVar4 * dVar2;
  dVar6 = param_3[1] * dVar2 - dVar1 * *param_3;
  dStack_70 = (dVar2 + dVar2) * dVar5;
  dVar9 = dVar2 * (dVar2 + dVar2);
  dStack_80 = dVar2 * dVar10 - dVar11 * dVar5;
  dStack_90 = dVar2 * dVar10 + dVar11 * dVar5;
  local_68 = dVar2 * dVar11 + dVar10 * dVar5;
  local_88 = dVar2 * dVar11 - dVar10 * dVar5;
  dStack_60 = dVar1 * dVar11 - dStack_70;
  dStack_70 = dVar1 * dVar11 + dStack_70;
  dVar6 = dVar6 + dVar6;
  dVar8 = dVar8 + dVar8;
  dVar7 = dVar7 + dVar7;
  local_98 = 1.0 - (dVar1 * dVar10 + dVar3 * dVar11);
  local_78 = 1.0 - (dVar9 + dVar3 * dVar11);
  local_50 = 1.0 / (param_4[6] + dVar4 + dVar6 * dVar5 + (dVar2 * dVar7 - dVar1 * dVar8));
  local_58 = 1.0 - (dVar9 + dVar1 * dVar10);
  local_30 = (param_4[4] + *param_3 + dVar8 * dVar5 + (dVar1 * dVar6 - dVar3 * dVar7)) * -local_50;
  dStack_28 = (param_4[5] + param_3[1] + dVar7 * dVar5 + (dVar3 * dVar8 - dVar6 * dVar2)) *
              -local_50;
  dStack_48 = 0.0;
  dStack_40 = 0.0;
  uStack_178 = param_2[1];
  local_180 = *param_2;
  uStack_168 = param_2[3];
  uStack_170 = param_2[2];
  uStack_158 = param_2[5];
  local_160 = param_2[4];
  uStack_148 = param_2[7];
  uStack_150 = param_2[6];
  local_140 = param_2[8];
  local_e7 = 0;
  local_38 = local_50;
  FUN_0167bed0(&local_180);
  local_188 = &local_98;
  FUN_0167c4dc(&local_180,&local_188,&local_e0);
  dVar5 = local_e0 * local_e0 + dStack_d8 * dStack_d8 + local_d0 * local_d0;
  dVar7 = local_c8 * local_e0 + dStack_c0 * dStack_d8 + local_b8 * local_d0;
  dVar1 = local_b0 * local_e0 + dStack_a8 * dStack_d8 + local_d0 * local_a0;
  dVar3 = local_c8 * local_c8 + dStack_c0 * dStack_c0 + local_b8 * local_b8;
  dVar2 = local_b0 * local_c8 + dStack_a8 * dStack_c0 + local_b8 * local_a0;
  dVar4 = local_b0 * local_b0 + dStack_a8 * dStack_a8 + local_a0 * local_a0;
  dVar6 = local_50 * dVar5 + dStack_40 * dVar7 + local_30 * dVar1;
  dVar5 = dStack_48 * dVar5 + local_38 * dVar7 + dStack_28 * dVar1;
  dVar8 = local_50 * dVar7 + dStack_40 * dVar3 + local_30 * dVar2;
  dVar7 = dStack_48 * dVar7 + local_38 * dVar3 + dStack_28 * dVar2;
  dVar3 = local_50 * dVar1 + dStack_40 * dVar2 + local_30 * dVar4;
  dVar1 = dStack_48 * dVar1 + local_38 * dVar2 + dStack_28 * dVar4;
  param_1[1] = dVar5 * local_50 + dVar7 * dStack_40 + dVar1 * local_30;
  *param_1 = dVar6 * local_50 + dVar8 * dStack_40 + dVar3 * local_30;
  param_1[3] = dVar5 * dStack_48 + dVar7 * local_38 + dVar1 * dStack_28;
  param_1[2] = dVar6 * dStack_48 + dVar8 * local_38 + dVar3 * dStack_28;
  return;
}


// ==== 0167bed0  FUN_0167bed0  size=1092

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0167bed0(double *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  double *pdVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  double *pdVar15;
  undefined8 *puVar16;
  byte bVar17;
  double dVar18;
  double *pdVar19;
  double *pdVar20;
  double *pdVar21;
  long lVar22;
  ulong uVar23;
  undefined1 auVar24 [16];
  double dVar25;
  double dVar26;
  double dVar27;
  double *local_1b8;
  long lStack_1b0;
  long local_1a8;
  double *pdStack_1a0;
  long local_198;
  long local_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [8];
  double **local_178;
  double **local_170;
  undefined1 *local_168;
  double **local_160;
  double *apdStack_158 [2];
  double *local_148;
  long lStack_140;
  double *local_130;
  double *local_120;
  undefined8 uStack_118;
  double local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f0;
  double *pdStack_e8;
  long local_d8;
  double *pdStack_d0;
  double *local_c0;
  double dStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_98;
  undefined8 uStack_90;
  double *local_88;
  double *local_78;
  undefined8 local_68;
  
  uVar4 = _UNK_0040fbe8;
  uVar3 = _DAT_0040fbe0;
  pdVar19 = param_1 + 3;
  pdVar20 = param_1 + 6;
  auVar24._0_8_ = ABS(*param_1) + ABS(*pdVar19) + ABS(*pdVar20);
  auVar24._8_8_ = ABS(param_1[1]) + ABS(param_1[4]) + ABS(param_1[7]);
  auVar24 = NEON_fmaxp(auVar24,auVar24,8);
  bVar17 = 0;
  dVar25 = ABS(param_1[2]) + ABS(param_1[5]) + ABS(param_1[8]);
  dVar18 = 0.0;
  pdVar21 = param_1 + 1;
  lVar22 = -0x30;
  if (dVar25 <= auVar24._0_8_) {
    dVar25 = auVar24._0_8_;
  }
  uVar23 = 2;
  param_1[0xf] = 1.48219693752374e-323;
  param_1[0x11] = 0.0;
  param_1[0x10] = dVar25;
  while (lVar7 = 3 - (long)dVar18, lVar7 * lVar7 != 0) {
    local_130 = param_1 + (long)dVar18;
    lVar6 = 0;
    dVar25 = ABS(local_130[(long)dVar18 * 3]);
    if ((ulong)dVar18 < 2) {
      lVar11 = 1;
      lVar13 = lVar6;
      pdVar9 = pdVar19;
      dVar27 = dVar25;
      do {
        dVar26 = ABS(*pdVar9);
        lVar6 = lVar11;
        if (dVar26 <= dVar27) {
          lVar6 = lVar13;
        }
        lVar11 = lVar11 + 1;
        dVar5 = dVar26;
        if (dVar26 <= dVar27) {
          dVar26 = dVar27;
          dVar5 = dVar25;
        }
        dVar25 = dVar5;
        lVar13 = lVar6;
        pdVar9 = pdVar9 + 3;
        dVar27 = dVar26;
      } while ((long)dVar18 + lVar11 != 3);
      lVar11 = 0;
      lVar13 = 1;
      pdVar9 = pdVar21;
      do {
        lVar14 = 0;
        pdVar15 = pdVar9;
        do {
          dVar27 = ABS(*pdVar15);
          if (dVar26 < dVar27) {
            lVar6 = lVar14;
            lVar11 = lVar13;
            dVar26 = dVar27;
            dVar25 = dVar27;
          }
          lVar14 = lVar14 + 1;
          pdVar15 = pdVar15 + 3;
        } while ((long)dVar18 + lVar14 != 3);
        lVar13 = lVar13 + 1;
        pdVar9 = pdVar9 + 1;
      } while (lVar13 != lVar7);
    }
    else {
      lVar11 = 0;
    }
    if (dVar25 == 0.0) break;
    if (param_1[0x11] < dVar25) {
      param_1[0x11] = dVar25;
    }
    *(int *)((long)param_1 + (long)dVar18 * 4 + 0x60) = (int)(lVar6 + (long)dVar18);
    *(int *)((long)param_1 + (long)dVar18 * 4 + 0x6c) = (int)(lVar11 + (long)dVar18);
    if (lVar6 != 0) {
      pdVar9 = param_1 + (long)dVar18 * 3;
      pdVar15 = param_1 + (lVar6 + (long)dVar18) * 3;
      dVar25 = *pdVar9;
      dVar26 = pdVar15[1];
      dVar27 = *pdVar15;
      bVar17 = bVar17 + 1;
      pdVar15[1] = pdVar9[1];
      *pdVar15 = dVar25;
      pdVar9[1] = dVar26;
      *pdVar9 = dVar27;
      dVar25 = pdVar9[2];
      pdVar9[2] = pdVar15[2];
      pdVar15[2] = dVar25;
    }
    if (lVar11 != 0) {
      pdVar9 = param_1 + lVar11 + (long)dVar18;
      dVar25 = *local_130;
      bVar17 = bVar17 + 1;
      *local_130 = *pdVar9;
      *pdVar9 = dVar25;
      dVar25 = local_130[3];
      local_130[3] = pdVar9[3];
      pdVar9[3] = dVar25;
      dVar25 = local_130[6];
      local_130[6] = pdVar9[6];
      pdVar9[6] = dVar25;
    }
    if ((ulong)dVar18 < 2) {
      dVar25 = param_1[(long)dVar18 * 4];
      uVar10 = 2 - (long)dVar18;
      lStack_1b0 = 2 - (long)dVar18;
      if (uVar10 < 3) {
        uVar8 = 0;
LAB_0167c1f4:
        lVar7 = uVar8 * 0x18;
        do {
          *(double *)((long)pdVar19 + lVar7) = *(double *)((long)pdVar19 + lVar7) / dVar25;
          lVar7 = lVar7 + 0x18;
        } while (lVar22 + lVar7 != 0);
      }
      else {
        uVar12 = uVar23 & 0xfffffffffffffffe;
        uVar8 = uVar10 & 0xfffffffffffffffe;
        pdVar9 = pdVar20;
        do {
          uVar12 = uVar12 - 2;
          pdVar9[-3] = pdVar9[-3] / dVar25;
          *pdVar9 = *pdVar9 / dVar25;
          pdVar9 = pdVar9 + 6;
        } while (uVar12 != 0);
        if (uVar10 != uVar8) goto LAB_0167c1f4;
      }
      uStack_118 = 0;
      uStack_108 = 1;
      uStack_a8 = uVar4;
      local_b0 = uVar3;
      local_178 = apdStack_158;
      local_198 = (long)dVar18 + 1;
      local_170 = &local_148;
      uStack_188 = 3;
      uStack_90 = 3;
      local_148 = local_130 + local_198 * 3;
      pdStack_d0 = param_1 + (long)dVar18 * 3;
      local_1b8 = param_1 + local_198 * 4;
      local_168 = auStack_180;
      pdStack_e8 = pdStack_d0 + local_198;
      local_160 = &local_1b8;
      local_68 = 1;
      local_f0 = 1;
      local_1a8 = lStack_1b0;
      pdStack_1a0 = param_1;
      local_190 = local_198;
      apdStack_158[0] = local_1b8;
      lStack_140 = lStack_1b0;
      local_120 = param_1;
      local_110 = dVar18;
      local_100 = local_198;
      local_d8 = lStack_1b0;
      local_c0 = param_1;
      dStack_b8 = dVar18;
      local_98 = local_198;
      local_88 = local_148;
      local_78 = pdStack_e8;
      FUN_0167c314(&local_178);
    }
    dVar18 = (double)((long)dVar18 + 1);
    pdVar19 = pdVar19 + 4;
    pdVar21 = pdVar21 + 4;
    pdVar20 = pdVar20 + 4;
    uVar23 = uVar23 - 1;
    lVar22 = lVar22 + 0x18;
    if (dVar18 == 1.48219693752374e-323) goto LAB_0167c234;
  }
  param_1[0xf] = dVar18;
  do {
    *(int *)((long)param_1 + (long)dVar18 * 4 + 0x60) = SUB84(dVar18,0);
    *(int *)((long)param_1 + (long)dVar18 * 4 + 0x6c) = SUB84(dVar18,0);
    dVar18 = (double)((long)dVar18 + 1);
  } while (dVar18 != 1.48219693752374e-323);
LAB_0167c234:
  pdVar21 = param_1 + 9;
  *pdVar21 = DAT_00418020;
  *(undefined4 *)(param_1 + 10) = 2;
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)((long)pdVar21 + (long)*(int *)(param_1 + 0xd) * 4)
  ;
  *(undefined4 *)((long)pdVar21 + (long)*(int *)(param_1 + 0xd) * 4) = 2;
  uVar2 = *(undefined4 *)((long)param_1 + 0x4c);
  lVar22 = (long)*(int *)((long)param_1 + 100) * 4;
  *(undefined4 *)((long)param_1 + 0x4c) = *(undefined4 *)((long)pdVar21 + lVar22);
  *(undefined4 *)((long)pdVar21 + lVar22) = uVar2;
  uVar2 = *(undefined4 *)pdVar21;
  *(undefined4 *)pdVar21 = *(undefined4 *)((long)pdVar21 + (long)*(int *)(param_1 + 0xc) * 4);
  *(undefined4 *)((long)pdVar21 + (long)*(int *)(param_1 + 0xc) * 4) = uVar2;
  puVar16 = (undefined8 *)((long)param_1 + 0x54);
  *puVar16 = 0x100000000;
  *(undefined4 *)((long)param_1 + 0x5c) = 2;
  uVar1 = 0xff;
  if (!(bool)(bVar17 & 1)) {
    uVar1 = 1;
  }
  lVar22 = (long)*(int *)((long)param_1 + 0x6c) * 4;
  *(undefined4 *)puVar16 = *(undefined4 *)((long)puVar16 + lVar22);
  *(undefined4 *)((long)puVar16 + lVar22) = 0;
  uVar2 = *(undefined4 *)(param_1 + 0xb);
  *(undefined4 *)(param_1 + 0xb) =
       *(undefined4 *)((long)puVar16 + (long)*(int *)(param_1 + 0xe) * 4);
  *(undefined4 *)((long)puVar16 + (long)*(int *)(param_1 + 0xe) * 4) = uVar2;
  uVar2 = *(undefined4 *)((long)param_1 + 0x5c);
  lVar22 = (long)*(int *)((long)param_1 + 0x74) * 4;
  *(undefined4 *)((long)param_1 + 0x5c) = *(undefined4 *)((long)puVar16 + lVar22);
  *(undefined4 *)((long)puVar16 + lVar22) = uVar2;
  *(undefined1 *)(param_1 + 0x13) = uVar1;
  *(undefined1 *)((long)param_1 + 0x99) = 1;
  return;
}


// ==== 0167c314  FUN_0167c314  size=456

void FUN_0167c314(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 7) == 0) {
    uVar5 = puVar9[1];
    if (0 < (long)uVar5) {
      uVar11 = puVar9[6];
      uVar10 = puVar9[2];
      uVar12 = *puVar9 >> 3 & 1;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar12) {
        uVar12 = uVar10;
      }
      do {
        if (0 < (long)uVar12) {
          lVar4 = uVar8 * 0x18;
          *(double *)(*(long *)*param_1 + lVar4) =
               *(double *)(*(long *)*param_1 + lVar4) -
               *(double *)((long *)param_1[1])[0xc] * *(double *)(*(long *)param_1[1] + lVar4);
        }
        uVar13 = uVar10 - uVar12 & 0xfffffffffffffffe;
        lVar4 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar7 = uVar12 << 3;
          uVar13 = uVar12;
          do {
            uVar13 = uVar13 + 2;
            dVar15 = *(double *)(*(long *)(param_1[1] + 0xc0) + uVar8 * 0x18);
            pdVar1 = (double *)(*(long *)(param_1[1] + 0xd0) + lVar7);
            dVar16 = *pdVar1;
            pdVar2 = (double *)(*(long *)*param_1 + lVar6 + lVar7);
            dVar17 = *pdVar2;
            pdVar3 = (double *)(*(long *)*param_1 + lVar6 + lVar7);
            pdVar3[1] = pdVar2[1] - pdVar1[1] * dVar15;
            *pdVar3 = dVar17 - dVar16 * dVar15;
            lVar7 = lVar7 + 0x10;
          } while ((long)uVar13 < lVar4);
        }
        for (; lVar4 < (long)uVar10; lVar4 = lVar4 + 1) {
          lVar7 = lVar4 * 8;
          *(double *)(*(long *)*param_1 + lVar6 + lVar7) =
               *(double *)(*(long *)*param_1 + lVar6 + lVar7) -
               *(double *)(((long *)param_1[1])[0xc] + lVar7) *
               *(double *)(*(long *)param_1[1] + uVar8 * 0x18);
        }
        uVar13 = (long)(uVar12 + (uVar11 & 1)) % 2;
        uVar8 = uVar8 + 1;
        uVar12 = uVar10;
        if ((long)uVar13 <= (long)uVar10) {
          uVar12 = uVar13;
        }
        lVar6 = lVar6 + 0x18;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[1]) {
    lVar4 = 0;
    lVar6 = 0;
    do {
      if (0 < (long)puVar9[2]) {
        lVar7 = 0;
        do {
          lVar14 = lVar7 * 8;
          lVar7 = lVar7 + 1;
          *(double *)(*(long *)*param_1 + lVar4 + lVar14) =
               *(double *)(*(long *)*param_1 + lVar4 + lVar14) -
               *(double *)(((long *)param_1[1])[0xc] + lVar14) *
               *(double *)(*(long *)param_1[1] + lVar6 * 0x18);
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[2]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x18;
    } while (lVar6 < (long)puVar9[1]);
  }
  return;
}


// ==== 0167c4dc  FUN_0167c4dc  size=824

void FUN_0167c4dc(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  undefined8 *puVar4;
  undefined8 in_x7;
  ulong uVar5;
  long lVar6;
  long lVar7;
  double *pdVar8;
  undefined8 *puVar9;
  double *pdVar10;
  long lVar11;
  ulong uVar12;
  double dVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  double dVar22;
  undefined8 local_178 [9];
  undefined1 *local_130;
  undefined1 *puStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined1 auStack_100 [80];
  undefined1 auStack_b0 [88];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0x9a) == '\0') {
    dVar13 = 6.661338147750939e-16;
    uVar5 = *(ulong *)(param_1 + 0x78);
  }
  else {
    dVar13 = *(double *)(param_1 + 0x90);
    uVar5 = *(ulong *)(param_1 + 0x78);
  }
  if (0 < (long)uVar5) {
    dVar13 = ABS(*(double *)(param_1 + 0x88)) * dVar13;
    if (uVar5 < 5) {
      lVar7 = 0;
      uVar12 = 0;
    }
    else {
      uVar12 = 4;
      if ((uVar5 & 3) != 0) {
        uVar12 = uVar5 & 3;
      }
      lVar7 = uVar5 - uVar12;
      pdVar8 = (double *)(param_1 + 0x40);
      lVar11 = 0;
      lVar18 = 0;
      lVar20 = 0;
      lVar21 = 0;
      lVar6 = lVar7;
      do {
        pdVar10 = pdVar8 + -8;
        dVar22 = *pdVar8;
        pdVar2 = pdVar8 + 4;
        pdVar3 = pdVar8 + -4;
        lVar6 = lVar6 + -4;
        pdVar8 = pdVar8 + 0x10;
        lVar20 = lVar20 + (ulong)(dVar13 < ABS(dVar22));
        lVar21 = lVar21 + (ulong)(dVar13 < ABS(*pdVar2));
        lVar11 = lVar11 + (ulong)(dVar13 < ABS(*pdVar10));
        lVar18 = lVar18 + (ulong)(dVar13 < ABS(*pdVar3));
      } while (lVar6 != 0);
      uVar12 = lVar20 + lVar11 + lVar21 + lVar18;
    }
    lVar6 = uVar5 - lVar7;
    pdVar8 = (double *)(param_1 + lVar7 * 0x20);
    do {
      lVar6 = lVar6 + -1;
      uVar12 = uVar12 + (dVar13 < ABS(*pdVar8));
      pdVar8 = pdVar8 + 4;
    } while (lVar6 != 0);
    if (uVar12 != 0) {
      param_2 = (undefined8 *)*param_2;
      if (local_178 == param_2) {
        lVar6 = 0;
        local_130 = (undefined1 *)((ulong)local_130 & 0xffffffffff000000);
        while (lVar6 < 3) {
          puVar9 = local_178 + lVar6 * 3 + 2;
          lVar7 = lVar6;
          while (lVar6 = lVar7 + 1, *(char *)((long)&local_130 + lVar7) != '\0') {
            puVar9 = puVar9 + 3;
            lVar7 = lVar6;
            if (lVar6 == 3) goto LAB_0167c648;
          }
          *(undefined1 *)((long)&local_130 + lVar7) = 1;
          lVar11 = (long)*(int *)(param_1 + 0x48 + lVar7 * 4);
          if (lVar11 != lVar7) {
            uVar14 = *puVar9;
            do {
              puVar4 = local_178 + lVar11 * 3;
              uVar16 = local_178[lVar11 * 3 + 1];
              uVar15 = *puVar4;
              uVar19 = puVar9[-1];
              uVar17 = puVar9[-2];
              *(undefined1 *)((long)&local_130 + lVar11) = 1;
              puVar9[-1] = uVar16;
              puVar9[-2] = uVar15;
              uVar15 = local_178[lVar11 * 3 + 2];
              local_178[lVar11 * 3 + 1] = uVar19;
              *puVar4 = uVar17;
              local_178[lVar11 * 3 + 2] = uVar14;
              *puVar9 = uVar15;
              lVar11 = (long)*(int *)(param_1 + lVar11 * 4 + 0x48);
              uVar14 = uVar15;
            } while (lVar11 != lVar7);
          }
          if (1 < lVar7) break;
        }
      }
      else {
        lVar6 = (long)*(int *)(param_1 + 0x48);
        uVar14 = *param_2;
        local_178[lVar6 * 3 + 1] = param_2[1];
        local_178[lVar6 * 3] = uVar14;
        local_178[lVar6 * 3 + 2] = param_2[2];
        lVar6 = (long)*(int *)(param_1 + 0x4c);
        uVar14 = param_2[3];
        local_178[lVar6 * 3 + 1] = param_2[4];
        local_178[lVar6 * 3] = uVar14;
        local_178[lVar6 * 3 + 2] = param_2[5];
        lVar6 = (long)*(int *)(param_1 + 0x50);
        uVar14 = param_2[6];
        local_178[lVar6 * 3 + 1] = param_2[7];
        local_178[lVar6 * 3] = uVar14;
        local_178[lVar6 * 3 + 2] = param_2[8];
      }
LAB_0167c648:
      uVar15 = 3;
      uVar14 = 3;
      local_110 = 3;
      uStack_118 = 3;
      local_120 = 3;
      local_130 = auStack_100;
      puStack_128 = auStack_b0;
      FUN_0079ec0c(3,3,param_1,3,local_178,3,&local_130,in_x7,3,3);
      local_110 = 3;
      local_130 = auStack_100;
      puStack_128 = auStack_b0;
      local_120 = uVar14;
      uStack_118 = uVar15;
      FUN_0079fbc0(uVar12,3,param_1,3,local_178,3,&local_130);
      uVar5 = 0;
      puVar9 = local_178 + 2;
      do {
        lVar6 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        puVar4 = param_3 + *(int *)(param_1 + 0x54 + lVar6);
        *puVar4 = puVar9[-2];
        puVar4[3] = puVar9[-1];
        puVar4[6] = *puVar9;
        puVar9 = puVar9 + 3;
      } while (uVar5 < uVar12);
      if (uVar12 < 3) {
        do {
          lVar6 = uVar12 * 4;
          uVar12 = uVar12 + 1;
          puVar9 = param_3 + *(int *)(param_1 + 0x54 + lVar6);
          *puVar9 = 0;
          puVar9[3] = 0;
          puVar9[6] = 0;
        } while (uVar12 != 3);
      }
      goto LAB_0167c738;
    }
  }
  param_3[8] = 0;
  param_3[5] = 0;
  param_3[4] = 0;
  param_3[7] = 0;
  param_3[6] = 0;
  param_3[1] = 0;
  *param_3 = 0;
  param_3[3] = 0;
  param_3[2] = 0;
LAB_0167c738:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0167c900  FUN_0167c900  size=132

void FUN_0167c900(long *param_1,long param_2,uint param_3)

{
  long lVar1;
  
  if ((char)param_1[0x11] != '\0') {
    FUN_0167c984(param_1,param_2,param_3 & 1);
    return;
  }
  lVar1 = *param_1;
  if (lVar1 < 0) {
    *param_1 = param_2;
    lVar1 = param_2;
  }
  if ((param_1[2] < 0 && (param_3 & 1) == 0) &&
     (param_1[2] = param_2 - lVar1, 2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf))) {
    FUN_0167cc58(PTR_PTR_019971a8,3,"initializationTime: {} = {} - {}",0x20);
    return;
  }
  return;
}


// ==== 0167c984  FUN_0167c984  size=412

void FUN_0167c984(double param_1,long *param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  if (0.0 < param_1) {
    uVar4 = param_2[7];
    uVar1 = param_2[8];
    if (uVar4 == uVar1) {
      uVar7 = param_2[9];
      dVar8 = (double)param_2[0x10];
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = uVar7 / uVar4;
      }
      dVar10 = *(double *)(param_2[6] + (uVar7 - uVar5 * uVar4) * 8);
      param_2[0x10] = (long)(dVar8 + -1.0);
      dVar8 = 1.0 / (dVar8 + -1.0);
      dVar10 = dVar10 - (double)param_2[0xc];
      dVar9 = dVar8 * dVar10;
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = (uVar7 + 1) / uVar4;
      }
      lVar6 = (uVar7 + 1) - uVar5 * uVar4;
      param_2[0xc] = (long)((double)param_2[0xc] - dVar9);
      param_2[0xe] = (long)((dVar8 + 1.0) * ((double)param_2[0xe] - dVar9 * dVar10));
      param_2[9] = lVar6;
    }
    else {
      lVar6 = param_2[9];
      uVar4 = uVar4 + 1;
      param_2[7] = uVar4;
    }
    uVar5 = (uVar4 + lVar6) - 1;
    uVar4 = 0;
    if (uVar1 != 0) {
      uVar4 = uVar5 / uVar1;
    }
    *(double *)(param_2[6] + (uVar5 - uVar4 * uVar1) * 8) = param_1;
    plVar3 = param_2 + 1;
    lVar6 = *plVar3;
    param_1 = param_1 - (double)param_2[0xc];
    dVar8 = 1.0 / ((double)param_2[0x10] + 1.0);
    param_2[0x10] = (long)((double)param_2[0x10] + 1.0);
    dVar10 = dVar8 * param_1;
    dVar9 = (double)param_2[0xc] + dVar10;
    param_2[0xc] = (long)dVar9;
    param_2[0xe] = (long)((1.0 - dVar8) * ((double)param_2[0xe] + dVar10 * param_1));
    if ((lVar6 < 0) && (*(double *)(PTR_DAT_019a7628 + 0x10) < dVar9)) {
      *plVar3 = param_3;
      lVar6 = param_3;
    }
    lVar2 = *param_2;
    if (*param_2 < 0) {
      *param_2 = param_3;
      lVar2 = param_3;
    }
    if (-1 < lVar6) {
      if (lVar6 <= lVar2) {
        plVar3 = param_2;
      }
      lVar2 = *plVar3;
    }
    if (((param_2[2] < 0) && ((param_4 & 1) == 0)) &&
       (param_2[2] = param_3 - lVar2, 2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf))) {
      FUN_0167cb20(PTR_PTR_019971a8,3,
                   "initializationTime [Static Phase Removed]: {} = {} - {} (# angular velocity samples: {} / {})"
                   ,0x5d);
    }
  }
  return;
}


// ==== 0167cb20  FUN_0167cb20  size=280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0167cb20(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined *puStack_158;
  undefined8 *local_150;
  undefined *puStack_148;
  undefined8 *local_140;
  undefined *puStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  ulong local_120;
  undefined8 uStack_118;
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_120 = (ulong)param_9;
  local_f0 = &local_e8;
  local_160 = &uStack_168;
  local_150 = &local_170;
  local_140 = &local_178;
  puStack_158 = PTR_FUN_01999640;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_148 = PTR_FUN_01997390;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_138 = PTR_FUN_01997390;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0167cbc4 to 0167cbf3 has its CatchHandler @ 0167cc38 */
  local_178 = param_7;
  local_170 = param_6;
  uStack_168 = param_5;
  local_130 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x14fff,&local_160,0);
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


// ==== 0167cc58  FUN_0167cc58  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0167cc58(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 *local_140;
  undefined *puStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined8 *local_120;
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_140 = &uStack_148;
  local_130 = &local_150;
  local_120 = &local_158;
  puStack_138 = PTR_FUN_01999640;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_128 = PTR_FUN_01997390;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01997390;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0167ccf0 to 0167cd1b has its CatchHandler @ 0167cd60 */
  local_158 = param_7;
  local_150 = param_6;
  uStack_148 = param_5;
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


// ==== 0167d100  FUN_0167d100  size=332

uint FUN_0167d100(undefined8 param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  ulong *puVar5;
  long *__ptr;
  byte local_68;
  undefined7 uStack_67;
  long *local_60;
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  
  uVar3 = FUN_0172f91c();
  FUN_007bf09c(&local_68,param_1,0x5f);
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 0167d14c to 0167d153 has its CatchHandler @ 0167d25c */
  puVar5 = (ulong *)FUN_01911f28(&local_68,pbVar2,uVar1);
  local_40 = (void *)puVar5[2];
  uStack_48 = puVar5[1];
  local_50 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
                    /* try { // try from 0167d17c to 0167d183 has its CatchHandler @ 0167d254 */
  uVar4 = FUN_0172f91c(&local_50);
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
                    /* try { // try from 0167d1a4 to 0167d1b3 has its CatchHandler @ 0167d24c */
  FUN_016e9fec(&local_68,pbVar2,pbVar2 + uVar1,0x5f,1);
  __ptr = (long *)CONCAT71(uStack_67,local_68);
  uVar3 = uVar3 | uVar4;
  if (__ptr != local_60) {
    do {
      if (__ptr[1] != *__ptr) {
                    /* try { // try from 0167d214 to 0167d21f has its CatchHandler @ 0167d274 */
        FUN_01912134(&local_50,0x5f);
                    /* try { // try from 0167d228 to 0167d22f has its CatchHandler @ 0167d270 */
        FUN_01911f28(&local_50,*__ptr,__ptr[1] - *__ptr);
                    /* try { // try from 0167d230 to 0167d237 has its CatchHandler @ 0167d274 */
        uVar4 = FUN_0172f91c(&local_50);
        uVar3 = uVar3 | uVar4;
      }
      __ptr = __ptr + 2;
    } while (local_60 != __ptr);
    __ptr = (long *)CONCAT71(uStack_67,local_68);
  }
  if (__ptr != (long *)0x0) {
    free(__ptr);
  }
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  return uVar3 & 1;
}


// ==== 0167d2a0  FUN_0167d2a0  size=396

uint FUN_0167d2a0(undefined8 param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte local_48;
  undefined4 local_47;
  char cStack_43;
  char cStack_42;
  char cStack_41;
  char cStack_40;
  undefined2 local_3f;
  undefined4 uStack_3d;
  undefined1 local_39;
  void *local_38;
  
  local_48 = 8;
  local_47 = 0x61676556;
  cStack_43 = 0;
                    /* try { // try from 0167d2d4 to 0167d2e3 has its CatchHandler @ 0167d43c */
  uVar3 = FUN_0167d100(&local_48,param_1,param_2);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  cVar2 = cStack_40;
  iVar1 = *param_3;
  cStack_43 = SUB81(s_SuperVega_003ad317._0_8_,4);
  cStack_42 = SUB81(s_SuperVega_003ad317._0_8_,5);
  cStack_41 = SUB81(s_SuperVega_003ad317._0_8_,6);
  cStack_40 = SUB81(s_SuperVega_003ad317._0_8_,7);
  local_47 = (undefined4)s_SuperVega_003ad317._0_8_;
  if (iVar1 == 0) {
    local_48 = 0x12;
    local_3f = 0x61;
                    /* try { // try from 0167d3f0 to 0167d3ff has its CatchHandler @ 0167d42c */
    uVar4 = FUN_0167d100(&local_48,param_1,param_2);
LAB_0167d400:
    uVar3 = uVar3 & uVar4;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) goto LAB_0167d414;
      local_48 = 0xc;
      local_47 = 0x65565241;
      cStack_43 = 'g';
      cStack_42 = 'a';
      cStack_41 = '\0';
                    /* try { // try from 0167d330 to 0167d33f has its CatchHandler @ 0167d438 */
      cStack_40 = cVar2;
      uVar4 = FUN_0167d100(&local_48,param_1,param_2);
      goto LAB_0167d400;
    }
    local_48 = 0x12;
    local_3f = 0x61;
                    /* try { // try from 0167d364 to 0167d373 has its CatchHandler @ 0167d434 */
    uVar4 = FUN_0167d100(&local_48,param_1,param_2);
    if ((local_48 & 1) != 0) {
      free(local_38);
    }
    local_48 = 0x1c;
    local_47 = (undefined4)s_enableDescriptorVega_003ad302._6_6_;
    cStack_43 = SUB61(s_enableDescriptorVega_003ad302._6_6_,4);
    cStack_42 = SUB61(s_enableDescriptorVega_003ad302._6_6_,5);
    cStack_41 = (char)s_enableDescriptorVega_003ad302._12_2_;
    cStack_40 = SUB21(s_enableDescriptorVega_003ad302._12_2_,1);
    local_3f = (undefined2)s_enableDescriptorVega_003ad302._14_6_;
    uStack_3d = SUB64(s_enableDescriptorVega_003ad302._14_6_,2);
    local_39 = 0;
                    /* try { // try from 0167d3ac to 0167d3bb has its CatchHandler @ 0167d430 */
    uVar5 = FUN_0167d100(&local_48,param_1,param_2);
    uVar3 = uVar3 & uVar4 & uVar5;
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
LAB_0167d414:
  return uVar3 & 1;
}


// ==== 0167d5fc  FUN_0167d5fc  size=108

void FUN_0167d5fc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = *param_2;
  uVar2 = param_2[3];
  uVar1 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar3;
  param_1[3] = uVar2;
  param_1[2] = uVar1;
  uVar3 = param_2[5];
  uVar2 = param_2[4];
  uVar1 = param_2[6];
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[6] = uVar1;
  param_1[5] = uVar3;
  param_1[4] = uVar2;
                    /* try { // try from 0167d648 to 0167d64b has its CatchHandler @ 0167d668 */
  FUN_006c9c08(param_1 + 0xd,(long)*(int *)(PTR_DAT_019a7640 + 0x10));
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  return;
}


// ==== 0167d8a0  FUN_0167d8a0  size=204

void FUN_0167d8a0(undefined8 *param_1,double *param_2)

{
  long lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 local_60 [2];
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_0167d96c(local_60);
  dVar2 = *param_2;
  dVar3 = param_2[1];
  dVar7 = param_2[2];
  dVar6 = param_2[3];
  dVar8 = ((dVar6 * dStack_38 - dVar2 * local_50) - dStack_48 * dVar3) - local_40 * dVar7;
  dVar4 = (dVar6 * local_40 + dVar7 * dStack_38 + dStack_48 * dVar2) - dVar3 * local_50;
  dVar5 = (dVar6 * local_50 + dVar2 * dStack_38 + local_40 * dVar3) - dVar7 * dStack_48;
  dVar2 = (dVar6 * dStack_48 + dVar3 * dStack_38 + dVar7 * local_50) - local_40 * dVar2;
  dVar3 = SQRT(dVar4 * dVar4 + dVar5 * dVar5 + dVar8 * dVar8 + dVar2 * dVar2);
  *param_1 = local_60[0];
  param_1[3] = dVar2 / dVar3;
  param_1[2] = dVar5 / dVar3;
  param_1[5] = dVar8 / dVar3;
  param_1[4] = dVar4 / dVar3;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0167d96c  FUN_0167d96c  size=268

void FUN_0167d96c(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  undefined8 local_38;
  undefined8 local_28;
  
  FUN_01910b30(param_2 + 0x40);
  local_60 = 0;
  lStack_58 = 0;
  local_50 = 0;
  lStack_48 = 0x3ff0000000000000;
  local_28 = 0xffffffffffffffff;
  local_38 = 0xffffffffffffffff;
                    /* try { // try from 0167d9b0 to 0167da4f has its CatchHandler @ 0167da78 */
  lVar1 = FUN_0167da8c(param_2 + 0x68,param_3,&local_60,&local_28,&local_38);
  lVar2 = param_3 - lVar1;
  if (lVar2 == -0xb || lVar2 + 0xb < 0 != SCARRY8(lVar2,0xb)) {
    if ((PTR_PTR_019971a8[0x10] & 0xe) != 0) {
      FUN_0069c210(PTR_PTR_019971a8,2,
                   "Requested Attitude (at {}) older than buffer size - returning oldest (at {}).",
                   0x4d,param_3,lVar1);
    }
  }
  else if ((10 < lVar2) && ((PTR_PTR_019971a8[0x10] & 0xe) != 0)) {
    FUN_0069c210(PTR_PTR_019971a8,2,
                 "Requested Attitude (at {}) newer than latest in buffer - returning latest (at {})."
                 ,0x52,param_3,lVar1);
  }
  *param_1 = lVar1;
  param_1[3] = lStack_58;
  param_1[2] = local_60;
  param_1[5] = lStack_48;
  param_1[4] = local_50;
  FUN_01910b6c(param_2 + 0x40);
  return;
}


// ==== 0167da8c  FUN_0167da8c  size=568

long FUN_0167da8c(long *param_1,long param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  *param_4 = -1;
  *param_5 = -1;
  if (param_1[7] == 0) {
    lVar9 = -1;
  }
  else {
    uVar3 = param_1[8];
    uVar8 = (param_1[7] + param_1[9]) - 1;
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = uVar8 / uVar3;
    }
    lVar9 = *(long *)(param_1[6] + (uVar8 - uVar4 * uVar3) * 8);
    if (param_2 < lVar9) {
      auVar14 = FUN_006b1fc4(param_1 + 6,param_2);
      plVar7 = auVar14._8_8_;
      lVar9 = auVar14._0_8_;
      if (lVar9 == param_1[7]) {
        uVar3 = param_1[8];
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = (ulong)param_1[9] / uVar3;
        }
        *param_4 = *(long *)(param_1[6] + (param_1[9] - uVar4 * uVar3) * 8);
        uVar3 = param_1[8];
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = (ulong)param_1[9] / uVar3;
        }
        *param_5 = *(long *)(param_1[6] + (param_1[9] - uVar4 * uVar3) * 8);
        uVar3 = param_1[8];
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = (ulong)param_1[9] / uVar3;
        }
        puVar2 = (undefined8 *)(*param_1 + (param_1[9] - uVar4 * uVar3) * 0x20);
        uVar13 = *puVar2;
        param_3[1] = puVar2[1];
        *param_3 = uVar13;
        uVar13 = puVar2[2];
        param_3[3] = puVar2[3];
        param_3[2] = uVar13;
        uVar3 = param_1[8];
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = (ulong)param_1[9] / uVar3;
        }
        lVar9 = *(long *)(param_1[6] + (param_1[9] - uVar4 * uVar3) * 8);
      }
      else {
        lVar1 = lVar9 + 1;
        if (lVar1 == param_1[7]) {
          uVar3 = plVar7[2];
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = (ulong)(plVar7[3] + lVar9) / uVar3;
          }
          puVar2 = (undefined8 *)(*param_1 + ((plVar7[3] + lVar9) - uVar4 * uVar3) * 0x20);
          uVar13 = *puVar2;
          param_3[1] = puVar2[1];
          *param_3 = uVar13;
          uStack_58 = puVar2[3];
          local_60 = puVar2[2];
        }
        else {
          uVar8 = plVar7[2];
          uVar3 = plVar7[3] + lVar9;
          uVar4 = plVar7[3] + lVar1;
          uVar5 = 0;
          if (uVar8 != 0) {
            uVar5 = uVar3 / uVar8;
          }
          uVar6 = 0;
          if (uVar8 != 0) {
            uVar6 = uVar4 / uVar8;
          }
          lVar12 = uVar3 - uVar5 * uVar8;
          lVar10 = uVar4 - uVar6 * uVar8;
          lVar11 = *(long *)(*plVar7 + lVar12 * 8);
          FUN_006cb410(&local_70,
                       ((double)(param_2 - lVar11) / 1000000000.0) /
                       ((double)(*(long *)(*plVar7 + lVar10 * 8) - lVar11) / 1000000000.0),
                       *param_1 + lVar12 * 0x20,*param_1 + lVar10 * 0x20);
          param_3[1] = uStack_68;
          *param_3 = local_70;
        }
        param_3[3] = uStack_58;
        param_3[2] = local_60;
        uVar3 = plVar7[2];
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = (ulong)(plVar7[3] + lVar9) / uVar3;
        }
        *param_4 = *(long *)(*plVar7 + ((plVar7[3] + lVar9) - uVar4 * uVar3) * 8);
        uVar3 = plVar7[2];
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = (ulong)(plVar7[3] + lVar1) / uVar3;
        }
        *param_5 = *(long *)(*plVar7 + ((plVar7[3] + lVar1) - uVar4 * uVar3) * 8);
        lVar9 = param_2;
      }
    }
    else {
      *param_4 = lVar9;
      *param_5 = lVar9;
      uVar3 = param_1[8];
      uVar8 = (param_1[7] + param_1[9]) - 1;
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = uVar8 / uVar3;
      }
      puVar2 = (undefined8 *)(*param_1 + (uVar8 - uVar4 * uVar3) * 0x20);
      uVar13 = *puVar2;
      param_3[1] = puVar2[1];
      *param_3 = uVar13;
      uVar13 = puVar2[2];
      param_3[3] = puVar2[3];
      param_3[2] = uVar13;
    }
  }
  return lVar9;
}


// ==== 0167dd60  FUN_0167dd60  size=508

undefined8 FUN_0167dd60(byte *param_1)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  
  bVar2 = *param_1;
  uVar5 = *(ulong *)(param_1 + 8);
  uVar6 = (ulong)(bVar2 >> 1);
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 3) {
                    /* try { // try from 0167dd84 to 0167dd9f has its CatchHandler @ 0167df70 */
    uVar4 = FUN_01912414(param_1,0,0xffffffffffffffff,"orb",3);
    if ((int)uVar4 == 0) {
      return uVar4;
    }
    bVar2 = *param_1;
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 5) {
                    /* try { // try from 0167ddc4 to 0167dddf has its CatchHandler @ 0167df6c */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"freak",5);
    if (iVar3 == 0) {
      return 1;
    }
    bVar2 = *param_1;
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 4) {
                    /* try { // try from 0167de04 to 0167de1f has its CatchHandler @ 0167df68 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,&DAT_0038d492,4);
    if (iVar3 == 0) {
      return 2;
    }
    bVar2 = *param_1;
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 5) {
                    /* try { // try from 0167de44 to 0167de5f has its CatchHandler @ 0167df60 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"udeep",5);
    if (iVar3 == 0) {
      return 3;
    }
    bVar2 = *param_1;
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 6) {
                    /* try { // try from 0167de84 to 0167de9f has its CatchHandler @ 0167df5c */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"boltcv",6);
    if (iVar3 == 0) {
      return 4;
    }
    bVar2 = *param_1;
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 4) {
                    /* try { // try from 0167dec4 to 0167dedf has its CatchHandler @ 0167df64 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"dual",4);
    if (iVar3 == 0) {
      return 5;
    }
    bVar2 = *param_1;
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  pbVar7 = *(byte **)(param_1 + 0x10);
  if ((bVar2 & 1) == 0) {
    pbVar7 = param_1 + 1;
    uVar5 = uVar6;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error",
               "\'{}\' is not a valid descriptor type, current supporting descriptor types are orb, freak and deep."
               ,0x61,pbVar7,uVar5);
}


// ==== 0167df74  FUN_0167df74  size=224

void FUN_0167df74(undefined2 *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    *(undefined1 *)param_1 = 6;
    *(undefined4 *)((long)param_1 + 1) = 0x62726f;
    return;
  case 1:
    *(undefined1 *)param_1 = 10;
    *(undefined4 *)((long)param_1 + 1) = 0x61657266;
    *(undefined2 *)((long)param_1 + 5) = 0x6b;
    return;
  case 2:
    *(undefined1 *)param_1 = 8;
    *(undefined4 *)((long)param_1 + 1) = 0x70656564;
    *(undefined1 *)((long)param_1 + 5) = 0;
    return;
  case 3:
    *(undefined1 *)param_1 = 10;
    *(undefined4 *)((long)param_1 + 1) = 0x65656475;
    *(undefined2 *)((long)param_1 + 5) = 0x70;
    return;
  case 4:
    *(undefined1 *)param_1 = 0xc;
    *(undefined4 *)((long)param_1 + 1) = 0x746c6f62;
    *(undefined2 *)((long)param_1 + 5) = 0x7663;
    *(undefined1 *)((long)param_1 + 7) = 0;
    return;
  case 5:
    *(undefined1 *)param_1 = 8;
    *(undefined4 *)((long)param_1 + 1) = 0x6c617564;
    *(undefined1 *)((long)param_1 + 5) = 0;
    return;
  default:
    *param_1 = 0;
    return;
  }
}


// ==== 0167e054  FUN_0167e054  size=88

undefined4 FUN_0167e054(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 1;
  if (((uVar1 & 0xffff) < 9) && ((0x19bU >> (ulong)(uVar1 & 0x1f) & 1) != 0)) {
    return *(undefined4 *)(&DAT_004c8368 + (long)(short)uVar1 * 4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0078cff8(0,"Fatal error",
               "\'{}\' is not a valid descriptor type, current supporting descriptor types are orb, freak and deep."
               ,0x61,param_1);
}


// ==== 0167f44c  FUN_0167f44c  size=616

/* WARNING: Type propagation algorithm not settling */

void FUN_0167f44c(undefined8 param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *__ptr;
  undefined **ppuVar3;
  void *__s;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined1 auStack_248 [24];
  void *local_230 [4];
  undefined4 local_210;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined4 local_1c8;
  undefined *local_1c0;
  undefined8 uStack_1a8;
  undefined4 auStack_1a0 [30];
  long local_128 [2];
  long *local_118;
  byte local_110;
  int aiStack_108 [2];
  void *local_100 [3];
  undefined1 auStack_e8 [152];
  
  __s = (void *)FUN_0068b3fc(0x100000);
  memset(__s,0,0x100000);
                    /* try { // try from 0167f488 to 0167f49b has its CatchHandler @ 0167f82c */
  FUN_016d517c(local_128,param_2,8);
  puVar2 = PTR_DAT_01997f60;
  if (*(int *)((long)aiStack_108 + *(long *)(local_128[0] + -0x18)) != 0) {
    ppuVar3 = (undefined **)(local_230 + 1);
    puVar1 = PTR_DAT_01997f60 + 0x40;
    local_230[0] = *(void **)(PTR_PTR_01997f68 + 8);
    local_1c0 = puVar1;
    *(undefined8 *)((long)local_230 + *(long *)((long)local_230[0] + -0x18)) =
         *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
    lVar5 = *(long *)((long)local_230[0] + -0x18);
                    /* try { // try from 0167f5f4 to 0167f5ff has its CatchHandler @ 0167f73c */
    FUN_018f68dc((long)local_230 + lVar5,ppuVar3);
    local_230[0] = puVar2 + 0x18;
    *(undefined8 *)((long)&uStack_1a8 + lVar5) = 0;
    *(undefined4 *)((long)auStack_1a0 + lVar5) = 0xffffffff;
    local_1c0 = puVar1;
                    /* try { // try from 0167f618 to 0167f61f has its CatchHandler @ 0167f728 */
    FUN_018f6ed4(ppuVar3);
    uStack_1e0 = 0;
    local_1e8 = 0;
    local_230[1] = PTR_DAT_01997938 + 0x10;
    uStack_1d0 = 0;
    local_1d8 = 0;
    local_1c8 = 0x10;
                    /* try { // try from 0167f644 to 0167f66f has its CatchHandler @ 0167f6e8 */
    uVar6 = FUN_01910e40(local_230,"Unable to open file \'",0x15);
    uVar6 = FUN_016d4c98(uVar6,param_2);
    FUN_01910e40(uVar6,"\' for reading.",0xe);
    uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 0167f67c to 0167f687 has its CatchHandler @ 0167f6d8 */
    FUN_018fa158(auStack_248,ppuVar3);
                    /* try { // try from 0167f68c to 0167f6b3 has its CatchHandler @ 0167f6b4 */
    FUN_01911438(uVar6,auStack_248);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar4 = *(long **)((long)local_100 + *(long *)(local_128[0] + -0x18));
                    /* try { // try from 0167f4bc to 0167f4c7 has its CatchHandler @ 0167f7b4 */
  (**(code **)(*plVar4 + 0x18))(plVar4,__s,0x100000);
  local_230[1] = (void *)0x0;
  local_230[0] = (undefined *)0x0;
  local_230[3] = (void *)0x0;
  local_230[2] = (void *)0x0;
  local_210 = 0x3f800000;
                    /* try { // try from 0167f4d8 to 0167f4eb has its CatchHandler @ 0167f74c */
  FUN_01680ff8(param_1,local_128,param_3 & 1,local_230);
  puVar2 = (undefined *)local_230[0];
  __ptr = (undefined8 *)local_230[2];
  while (__ptr != (undefined8 *)0x0) {
    plVar4 = (long *)__ptr[4];
    pvVar7 = (void *)*__ptr;
    local_230[0] = puVar2;
    if ((plVar4 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    free(__ptr);
    puVar2 = (undefined *)local_230[0];
    __ptr = (undefined8 *)pvVar7;
  }
  local_230[0] = (undefined *)0x0;
  if (puVar2 != (undefined *)0x0) {
    free(puVar2);
  }
  FUN_0068f824(local_128,PTR_PTR_0199a160 + 8);
  thunk_FUN_018f67a0(auStack_e8);
  if ((local_110 & 1) != 0) {
    free(local_100[0]);
  }
  plVar4 = local_118;
  local_118 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  free(__s);
  return;
}


// ==== 0167fc5c  FUN_0167fc5c  size=88

long FUN_0167fc5c(long param_1)

{
  undefined8 uVar1;
  
  if (*(long *)(param_1 + 0x40) != 0) {
    return *(long *)(*(long *)(param_1 + 0x40) + 8) + *(long *)(param_1 + 0x50) * 8;
  }
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 0167fc90 to 0167fc9b has its CatchHandler @ 0167fcb4 */
  FUN_019114c0(uVar1,"data() called on tensor with nil storage.");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0167fcc8  FUN_0167fcc8  size=380

void FUN_0167fcc8(undefined8 param_1,undefined8 param_2,uint param_3)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  byte local_90 [8];
  ulong local_88;
  ulong uStack_80;
  undefined1 auStack_78 [24];
  long *local_60;
  long *local_58;
  ulong local_50;
  ulong uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  FUN_0167f44c(&local_60,param_2,param_3 & 1);
  if ((local_60 != (long *)0x0) &&
     (lVar2 = FUN_019224f4(local_60,PTR_PTR_019a7400,PTR_DAT_019a7408,0), plVar1 = local_58,
     lVar2 != 0)) {
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
                    /* try { // try from 0167fd2c to 0167fd37 has its CatchHandler @ 0167fe84 */
    FUN_0167fefc(param_1,lVar2);
    if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    if ((local_58 != (long *)0x0) &&
       (lVar2 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar2 == 0)) {
      (**(code **)(*local_58 + 0x10))(local_58);
      FUN_01910a4c(local_58);
    }
    return;
  }
  uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 0167fdb8 to 0167fdc3 has its CatchHandler @ 0167feb8 */
  FUN_016d4c78(local_90,param_2);
                    /* try { // try from 0167fdcc to 0167fe17 has its CatchHandler @ 0167fe5c */
  local_40 = (**(code **)(*local_60 + 0x20))(local_60);
  uStack_48 = (ulong)(local_90[0] >> 1);
  local_50 = (ulong)local_90 | 1;
  if ((local_90[0] & 1) != 0) {
    uStack_48 = local_88;
    local_50 = uStack_80;
  }
  uStack_38 = 0;
  FUN_018808a0(auStack_78,"Error reading from file {}; expected tensor but found {}.",0x39,0xcd,
               &local_50);
                    /* try { // try from 0167fe1c to 0167fe43 has its CatchHandler @ 0167fe44 */
  FUN_01911438(uVar3,auStack_78);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0167fefc  FUN_0167fefc  size=392

void FUN_0167fefc(long *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long local_48 [3];
  long local_30 [2];
  
  plVar2 = *(long **)(param_2 + 0x10);
  if (2 < *(long *)(param_2 + 8)) {
    lVar4 = 2;
    do {
      if (plVar2[lVar4] != 1) {
        uVar8 = FUN_01920e78(0x10);
        local_30[0] = *(long *)(param_2 + 8);
        local_30[1] = 0;
                    /* try { // try from 0168000c to 01680027 has its CatchHandler @ 016800d4 */
        FUN_018808a0(local_48,"Can\'t convert from tensor with dim = {} to matrix.",0x32,3,local_30)
        ;
                    /* try { // try from 0168002c to 01680053 has its CatchHandler @ 016800ac */
        FUN_01911438(uVar8,local_48);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(long *)(param_2 + 8));
  }
  local_48[0] = *plVar2;
  local_30[0] = plVar2[1];
  FUN_01681f30(param_1,local_48,local_30);
  if (*(long *)(param_2 + 0x40) == 0) {
    uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 01680060 to 0168006b has its CatchHandler @ 0168008c */
    FUN_019114c0(uVar8,"data() called on tensor with nil storage.");
                    /* try { // try from 0168006c to 01680083 has its CatchHandler @ 01680084 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if ((0 < local_48[0]) && (0 < local_30[0])) {
    lVar4 = 0;
    lVar1 = **(long **)(param_2 + 0x28);
    lVar3 = (*(long **)(param_2 + 0x28))[1];
    puVar5 = (undefined8 *)
             (*(long *)(*(long *)(param_2 + 0x40) + 8) + *(long *)(param_2 + 0x50) * 8);
    do {
      if (0 < local_30[0]) {
        lVar6 = 0;
        puVar7 = puVar5;
        do {
          uVar8 = *puVar7;
          puVar7 = puVar7 + lVar3;
          *(undefined8 *)(*param_1 + (lVar4 + param_1[1] * lVar6) * 8) = uVar8;
          lVar6 = lVar6 + 1;
        } while (lVar6 < local_30[0]);
      }
      lVar4 = lVar4 + 1;
      puVar5 = puVar5 + lVar1;
    } while (lVar4 < local_48[0]);
  }
  return;
}


// ==== 016800e8  FUN_016800e8  size=168

void FUN_016800e8(long *param_1,long *param_2,long *param_3,long *param_4,long param_5)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_019a7650;
  plVar3 = param_1 + 2;
  param_1[3] = 0;
  *plVar3 = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[8] = *param_4;
  lVar2 = param_4[1];
  param_1[9] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  param_1[10] = param_5;
  param_1[1] = param_2[1] - *param_2 >> 3;
  if (plVar3 != param_2) {
                    /* try { // try from 01680164 to 0168017f has its CatchHandler @ 01680190 */
    FUN_006e1e38(plVar3,*param_2,param_2[1]);
  }
  if (param_1 + 5 != param_3) {
    FUN_006e1e38(param_1 + 5,*param_3,param_3[1]);
  }
  return;
}


// ==== 0168036c  FUN_0168036c  size=2376

/* WARNING: Type propagation algorithm not settling */

void FUN_0168036c(long *param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  undefined *puVar1;
  char *pcVar2;
  long *plVar3;
  long *plVar4;
  char **ppcVar5;
  undefined *puVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  size_t sVar13;
  long lVar14;
  undefined1 auVar15 [16];
  long local_1e8;
  long *local_1e0;
  long *local_1d8;
  long *local_1d0;
  long *local_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  long *local_1a0;
  long *local_198;
  long *local_190;
  char *local_180 [2];
  long local_170;
  undefined8 uStack_168;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110;
  undefined8 uStack_f8;
  undefined4 auStack_f0 [32];
  long *local_70;
  long *local_68;
  long *local_60;
  uint local_54;
  
  local_54 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f77a8(param_2,&local_54);
  }
  else {
    FUN_018f82d0(param_2,&local_54,4);
  }
  uVar9 = local_54;
  lVar14 = (long)(int)local_54;
  if (6 < (int)local_54) {
    uVar7 = FUN_01920e78(0x10);
    local_70 = (long *)(ulong)local_54;
    local_68 = (long *)0x0;
                    /* try { // try from 016809dc to 016809f7 has its CatchHandler @ 01680e18 */
    FUN_018808a0(local_180,"Invalid dimension count: {}",0x1b,1,&local_70);
                    /* try { // try from 016809fc to 01680a23 has its CatchHandler @ 01680df4 */
    FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_70 = (long *)0x0;
  local_68 = (long *)0x0;
  local_60 = (long *)0x0;
  if (local_54 == 0) {
LAB_01680494:
    uVar8 = 0;
    uVar9 = 0;
    plVar11 = local_70;
    plVar3 = local_70;
    if (local_70 != local_68) {
joined_r0x016804b0:
      while (plVar4 = plVar11, puVar6 = PTR_DAT_01997f60, plVar3 = plVar3 + 1, plVar3 != local_68) {
        plVar11 = plVar3;
        if (*plVar3 <= *plVar4) {
          plVar11 = plVar4;
        }
      }
      uVar9 = uVar8;
      if (0x7fffffff < *plVar4) {
        ppcVar5 = local_180 + 1;
        puVar1 = PTR_DAT_01997f60 + 0x40;
        local_180[0] = *(char **)(PTR_PTR_01997f68 + 8);
        local_110 = puVar1;
        *(undefined8 *)((long)local_180 + *(long *)(local_180[0] + -0x18)) =
             *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
        lVar14 = *(long *)(local_180[0] + -0x18);
                    /* try { // try from 01680bb8 to 01680bc3 has its CatchHandler @ 01680d5c */
        FUN_018f68dc((long)local_180 + lVar14,ppcVar5);
        local_180[0] = puVar6 + 0x18;
        *(undefined8 *)((long)&uStack_f8 + lVar14) = 0;
        *(undefined4 *)((long)auStack_f0 + lVar14) = 0xffffffff;
        local_110 = puVar1;
                    /* try { // try from 01680bdc to 01680be3 has its CatchHandler @ 01680d48 */
        FUN_018f6ed4(ppcVar5);
        local_180[1] = PTR_DAT_01997938 + 0x10;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        local_118 = 0x10;
                    /* try { // try from 01680c08 to 01680c1b has its CatchHandler @ 01680d08 */
        FUN_01910e40(local_180,"Found too-large tensor size; got: [",0x23);
        if (0 < (int)local_54) {
          lVar14 = 0;
          do {
            pcVar2 = "";
            if (lVar14 != 0) {
              pcVar2 = ", ";
            }
                    /* try { // try from 01680c4c to 01680c5f has its CatchHandler @ 01680d04 */
            uVar7 = FUN_01910e40(local_180,pcVar2,(ulong)(lVar14 != 0) << 1);
            FUN_018f91a8(uVar7,local_70[lVar14]);
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)local_54);
        }
                    /* try { // try from 01680c70 to 01680c83 has its CatchHandler @ 01680d08 */
        FUN_01910e40(local_180,"]",1);
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01680c90 to 01680c9b has its CatchHandler @ 01680cf4 */
        FUN_018fa158(&local_1a0,ppcVar5);
                    /* try { // try from 01680ca0 to 01680cc7 has its CatchHandler @ 01680cd0 */
        FUN_01911438(uVar7,&local_1a0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
  }
  else {
    if ((int)local_54 < 0) {
                    /* try { // try from 01680b74 to 01680b7b has its CatchHandler @ 01680ee0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_70);
    }
    sVar13 = lVar14 << 3;
                    /* try { // try from 016803dc to 016803e3 has its CatchHandler @ 01680ee0 */
    local_70 = (long *)FUN_0068b3fc(sVar13);
    plVar3 = local_70 + lVar14;
    local_60 = plVar3;
    memset(local_70,0,sVar13);
    local_68 = plVar3;
    if ((int)uVar9 < 1) goto LAB_01680494;
    lVar14 = 0;
    if ((param_3 & 1) == 0) {
      do {
        local_1c0 = (long *)0x0;
                    /* try { // try from 01680450 to 0168045b has its CatchHandler @ 01680f4c */
        thunk_FUN_018f7914(param_2,&local_1c0);
        if ((long)local_1c0 < 1) goto LAB_01680968;
        local_70[lVar14] = (long)local_1c0;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    else {
      do {
        local_1c0 = (long *)0x0;
                    /* try { // try from 01680414 to 01680423 has its CatchHandler @ 01680f54 */
        FUN_018f82d0(param_2,&local_1c0,8);
        if ((long)local_1c0 < 1) {
LAB_01680968:
          uVar7 = FUN_01920e78(0x10);
          local_1a0 = local_1c0;
          local_198 = (long *)0x0;
                    /* try { // try from 0168097c to 01680997 has its CatchHandler @ 01680f80 */
          FUN_018808a0(local_180,"Tensor sizes should be positive; got {}.",0x28,3,&local_1a0);
                    /* try { // try from 0168099c to 016809c3 has its CatchHandler @ 01680f5c */
          FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_70[lVar14] = (long)local_1c0;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    uVar9 = local_54;
    plVar11 = local_70;
    plVar3 = local_70;
    uVar8 = local_54;
    if (local_70 != local_68) goto joined_r0x016804b0;
  }
  local_1a0 = (long *)0x0;
  local_198 = (long *)0x0;
  local_190 = (long *)0x0;
  if (uVar9 != 0) {
    if ((int)uVar9 < 0) {
                    /* try { // try from 01680cc8 to 01680ccf has its CatchHandler @ 01680ec8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_1a0);
    }
    sVar13 = (long)(int)uVar9 << 3;
                    /* try { // try from 016804fc to 01680503 has its CatchHandler @ 01680ec8 */
    local_1a0 = (long *)FUN_0068b3fc(sVar13);
    plVar3 = local_1a0 + (int)uVar9;
    local_190 = plVar3;
    memset(local_1a0,0,sVar13);
    lVar14 = 0;
    local_198 = plVar3;
    if ((param_3 & 1) == 0) {
      do {
        local_1d8 = (long *)0x0;
                    /* try { // try from 01680564 to 0168056f has its CatchHandler @ 01680fa0 */
        thunk_FUN_018f7914(param_2,&local_1d8);
        if ((long)local_1d8 < 0) goto LAB_01680908;
        local_1a0[lVar14] = (long)local_1d8;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    else {
      do {
        local_1d8 = (long *)0x0;
                    /* try { // try from 0168052c to 0168053b has its CatchHandler @ 01680fa8 */
        FUN_018f82d0(param_2,&local_1d8,8);
        if ((long)local_1d8 < 0) {
LAB_01680908:
          uVar7 = FUN_01920e78(0x10);
          local_1c0 = local_1d8;
          uStack_1b8 = 0;
                    /* try { // try from 0168091c to 01680937 has its CatchHandler @ 01680fc4 */
          FUN_018808a0(local_180,"Tensor strides should be non-negative; got {}.",0x2e,3,&local_1c0)
          ;
                    /* try { // try from 0168093c to 01680963 has its CatchHandler @ 01680fb0 */
          FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_1a0[lVar14] = (long)local_1d8;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
  }
  puVar6 = PTR_DAT_01997f60;
  plVar3 = local_1a0;
  if (local_1a0 != local_198) {
    while (plVar11 = plVar3 + 1, local_198 != plVar11) {
      lVar14 = *plVar3;
      plVar3 = plVar11;
      if (lVar14 < *plVar11) {
        ppcVar5 = local_180 + 1;
        puVar1 = PTR_DAT_01997f60 + 0x40;
        local_180[0] = *(char **)(PTR_PTR_01997f68 + 8);
        local_110 = puVar1;
        *(undefined8 *)((long)local_180 + *(long *)(local_180[0] + -0x18)) =
             *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
        lVar14 = *(long *)(local_180[0] + -0x18);
                    /* try { // try from 016805f4 to 016805ff has its CatchHandler @ 01680f90 */
        FUN_018f68dc((long)local_180 + lVar14,ppcVar5);
        local_180[0] = puVar6 + 0x18;
        *(undefined8 *)((long)&uStack_f8 + lVar14) = 0;
        *(undefined4 *)((long)auStack_f0 + lVar14) = 0xffffffff;
        local_110 = puVar1;
                    /* try { // try from 01680618 to 0168061f has its CatchHandler @ 01680f38 */
        FUN_018f6ed4(ppcVar5);
        local_180[1] = PTR_DAT_01997938 + 0x10;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        local_118 = 0x10;
                    /* try { // try from 01680644 to 01680657 has its CatchHandler @ 01680ef8 */
        FUN_01910e40(local_180,"Expected strides to be nonincreasing; got: [",0x2c);
        if (0 < (int)local_54) {
          lVar14 = 0;
          do {
            pcVar2 = "";
            if (lVar14 != 0) {
              pcVar2 = ", ";
            }
                    /* try { // try from 01680688 to 0168069b has its CatchHandler @ 01680e2c */
            uVar7 = FUN_01910e40(local_180,pcVar2,(ulong)(lVar14 != 0) << 1);
            FUN_018f91a8(uVar7,local_1a0[lVar14]);
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)local_54);
        }
                    /* try { // try from 016806ac to 016806bf has its CatchHandler @ 01680ef8 */
        FUN_01910e40(local_180,"]",1);
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 016806cc to 016806d7 has its CatchHandler @ 01680dac */
        FUN_018fa158(&local_1c0,ppcVar5);
                    /* try { // try from 016806dc to 01680703 has its CatchHandler @ 01680d88 */
        FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
  }
  local_1c8 = (long *)0x0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f7914(param_2,&local_1c8);
  }
  else {
                    /* try { // try from 01680710 to 0168072f has its CatchHandler @ 01680e50 */
    FUN_018f82d0(param_2,&local_1c8,8);
  }
  if ((long)local_1c8 < 1) {
    uVar7 = FUN_01920e78(0x10);
    local_1c0 = local_1c8;
    uStack_1b8 = 0;
                    /* try { // try from 01680a3c to 01680a57 has its CatchHandler @ 01680df0 */
    FUN_018808a0(local_180,"Expected positive storage offset; got {}",0x28,3,&local_1c0);
                    /* try { // try from 01680a5c to 01680a83 has its CatchHandler @ 01680dd4 */
    FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_1c8 = (long *)((long)local_1c8 + -1);
                    /* try { // try from 01680744 to 01680757 has its CatchHandler @ 01680e48 */
  FUN_01680ff8(&local_1d8,param_2,param_3 & 1,param_4);
  plVar3 = local_1d8;
  if (local_1d8 == (long *)0x0) {
    local_1e8 = 0;
    local_1e0 = (long *)0x0;
LAB_01680a8c:
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01680aa0 to 01680ad3 has its CatchHandler @ 01680e58 */
    local_170 = (**(code **)(*plVar3 + 0x20))(plVar3);
    local_180[0] = "torch.FloatStorage";
    local_180[1] = (char *)0x0;
    uStack_168 = 0;
    FUN_018808a0(&local_1c0,"Incorrect object type for storage; expected {} but got {}",0x39,0xcc,
                 local_180);
                    /* try { // try from 01680ad8 to 01680aff has its CatchHandler @ 01680d6c */
    FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  lVar14 = FUN_019224f4(local_1d8,PTR_PTR_019a7400,PTR_DAT_019a7660,0);
  if (lVar14 == 0) {
    local_1e8 = 0;
    local_1e0 = (long *)0x0;
    lVar14 = FUN_019224f4(plVar3,PTR_PTR_019a7400,PTR_DAT_019a7668,0);
    plVar11 = local_1d0;
    if (lVar14 == 0) goto LAB_01680a8c;
    lVar14 = local_1e8;
    if (local_1d0 != (long *)0x0) {
      plVar3 = local_1d0 + 1;
      FUN_0192a820(1,plVar3);
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar3);
      lVar14 = local_1e8;
      if (lVar10 == 0) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
        lVar14 = local_1e8;
      }
    }
    local_1e8 = lVar14;
    if (lVar14 == 0) goto LAB_01680820;
  }
  else {
    local_1e0 = local_1d0;
    local_1e8 = lVar14;
    if (local_1d0 != (long *)0x0) {
      FUN_0192a820(1,local_1d0 + 1);
    }
  }
  lVar10 = *local_1a0;
  lVar12 = *local_70;
  if ((char *)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 2) <
      (char *)(lVar12 * lVar10) + (long)local_1c8) {
    uVar7 = FUN_01920e78(0x10);
    local_180[1] = (char *)0x0;
    local_170 = *(long *)(local_1e8 + 0x10) - *(long *)(local_1e8 + 8) >> 2;
    uStack_168 = 0;
                    /* try { // try from 01680b28 to 01680b43 has its CatchHandler @ 01680dd0 */
    local_180[0] = (char *)(lVar12 * lVar10);
    FUN_018808a0(&local_1c0,
                 "Storage class is not large enough for the actual number of elements; expected at least {} but got {}."
                 ,0x65,0x43,local_180);
                    /* try { // try from 01680b48 to 01680b6f has its CatchHandler @ 01680dbc */
    FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
LAB_01680820:
                    /* try { // try from 01680820 to 01680827 has its CatchHandler @ 01680e40 */
  auVar15 = FUN_0068b3fc(0x70);
  lVar14 = auVar15._0_8_;
                    /* try { // try from 0168082c to 0168083f has its CatchHandler @ 01680e30 */
  FUN_0168be40(lVar14,auVar15._8_8_,&local_70,&local_1a0,&local_1e8,&local_1c8);
  plVar3 = local_1e0;
  *param_1 = lVar14 + 0x18;
  param_1[1] = lVar14;
  if ((local_1e0 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_1e0 + 1), lVar14 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if ((local_1d0 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_1d0 + 1), lVar14 == 0)) {
    (**(code **)(*local_1d0 + 0x10))(local_1d0);
    FUN_01910a4c(local_1d0);
  }
  if (local_1a0 != (long *)0x0) {
    local_198 = local_1a0;
    free(local_1a0);
  }
  if (local_70 != (long *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  return;
}


// ==== 01680ff8  FUN_01680ff8  size=848

/* WARNING: Type propagation algorithm not settling */

void FUN_01680ff8(long *param_1,undefined8 param_2,uint param_3,long *param_4)

{
  ulong uVar1;
  undefined *puVar2;
  long **pplVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  undefined2 uVar13;
  int local_170 [6];
  long *local_158 [9];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined *local_e8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [30];
  uint local_44;
  
  local_44 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f77a8(param_2,&local_44);
    puVar2 = PTR_DAT_01997f60;
  }
  else {
    FUN_018f82d0(param_2,&local_44,4);
    puVar2 = PTR_DAT_01997f60;
  }
  PTR_DAT_01997f60 = puVar2;
  if (local_44 < 9) {
                    /* WARNING: Could not recover jumptable at 0x01681074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_01681078 + (ulong)(byte)(&DAT_004c838c)[local_44] * 4))();
    return;
  }
  if (1 < local_44 - 3) {
    local_158[0] = *(long **)(PTR_PTR_01997f68 + 8);
    pplVar3 = local_158 + 1;
    local_e8 = puVar2 + 0x40;
    *(undefined8 *)((long)local_158 + local_158[0][-3]) = *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
    lVar6 = local_158[0][-3];
                    /* try { // try from 01681394 to 0168139f has its CatchHandler @ 016814d0 */
    FUN_018f68dc((long)local_158 + lVar6,pplVar3);
    local_158[0] = (long *)(puVar2 + 0x18);
    *(undefined8 *)((long)&uStack_d0 + lVar6) = 0;
    *(undefined4 *)((long)auStack_c8 + lVar6) = 0xffffffff;
    local_e8 = puVar2 + 0x40;
                    /* try { // try from 016813b8 to 016813bf has its CatchHandler @ 016814b4 */
    FUN_018f6ed4(pplVar3);
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    local_158[1] = (long *)(PTR_DAT_01997938 + 0x10);
    local_f0 = 0x10;
                    /* try { // try from 016813e0 to 016813fb has its CatchHandler @ 01681474 */
    uVar7 = FUN_01910e40(local_158,"Unknown Torch type: ",0x14);
    FUN_018f8e88(uVar7,local_44);
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01681408 to 01681413 has its CatchHandler @ 01681464 */
    FUN_018fa158(local_170,pplVar3);
                    /* try { // try from 01681418 to 0168143f has its CatchHandler @ 01681440 */
    FUN_01911438(uVar7,local_170);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_170[0] = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f77a8(param_2,local_170);
    uVar10 = param_4[1];
  }
  else {
    FUN_018f82d0(param_2,local_170,4);
    uVar10 = param_4[1];
  }
  if (uVar10 != 0) {
    uVar8 = (ulong)local_170[0];
    uVar7 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar10 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar10))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar7,1);
    uVar12 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar13) & 0xffffffff;
    if (uVar12 < 2) {
      uVar9 = uVar10 - 1 & uVar8;
    }
    else {
      uVar9 = uVar8;
      if (uVar10 <= uVar8) {
        uVar9 = 0;
        if (uVar10 != 0) {
          uVar9 = uVar8 / uVar10;
        }
        uVar9 = uVar8 - uVar9 * uVar10;
      }
    }
    plVar11 = *(long **)(*param_4 + uVar9 * 8);
    if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
      if (uVar12 < 2) {
        do {
          if (plVar11[1] == uVar8) {
            if ((int)plVar11[2] == local_170[0]) {
LAB_01681300:
              *param_1 = plVar11[3];
              lVar6 = plVar11[4];
              param_1[1] = lVar6;
              if (lVar6 == 0) {
                return;
              }
              FUN_0192a820(1,lVar6 + 8);
              return;
            }
          }
          else if ((plVar11[1] & uVar10 - 1) != uVar9) break;
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      else {
        do {
          uVar12 = plVar11[1];
          if (uVar12 == uVar8) {
            if ((int)plVar11[2] == local_170[0]) goto LAB_01681300;
          }
          else {
            if (uVar10 <= uVar12) {
              uVar1 = 0;
              if (uVar10 != 0) {
                uVar1 = uVar12 / uVar10;
              }
              uVar12 = uVar12 - uVar1 * uVar10;
            }
            if (uVar12 != uVar9) break;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
  if (local_44 == 3) {
                    /* try { // try from 01681254 to 01681267 has its CatchHandler @ 016814cc */
    FUN_0168803c(local_158,param_2,param_3 & 1,param_4);
  }
  else {
                    /* try { // try from 0168126c to 0168127f has its CatchHandler @ 016814c8 */
    FUN_01688448(local_158,param_2,param_3 & 1,param_4);
  }
  plVar4 = local_158[1];
  plVar11 = local_158[0];
  local_158[1] = local_158[0];
  local_158[2] = plVar4;
  local_158[0] = (long *)CONCAT44(local_158[0]._4_4_,local_170[0]);
  if (plVar4 != (long *)0x0) {
    FUN_0192a820(1,plVar4 + 1);
  }
                    /* try { // try from 016812a0 to 016812af has its CatchHandler @ 016814e4 */
  FUN_0168bba4(param_4,local_158,local_158);
  plVar5 = local_158[2];
  if ((local_158[2] != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_158[2] + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  *param_1 = (long)plVar11;
  param_1[1] = (long)plVar4;
  return;
}


// ==== 01681628  FUN_01681628  size=428

/* WARNING: Type propagation algorithm not settling */

void FUN_01681628(undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  undefined *local_168 [9];
  ulong local_120;
  undefined8 uStack_118;
  void *local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined *local_f8 [3];
  undefined8 uStack_e0;
  undefined4 auStack_d8 [30];
  
  puVar5 = PTR_PTR_01997f68;
  puVar2 = PTR_DAT_01997f60;
  puVar1 = PTR_DAT_01997f60 + 0x40;
  local_168[0] = *(undefined **)(PTR_PTR_01997f68 + 8);
  ppuVar4 = local_168 + 1;
  local_f8[0] = puVar1;
  *(undefined8 *)((long)local_168 + *(long *)(local_168[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
  lVar6 = *(long *)(local_168[0] + -0x18);
                    /* try { // try from 0168168c to 01681697 has its CatchHandler @ 016817dc */
  FUN_018f68dc((long)local_168 + lVar6,ppuVar4);
  local_168[0] = puVar2 + 0x18;
  *(undefined8 *)((long)&uStack_e0 + lVar6) = 0;
  *(undefined4 *)((long)auStack_d8 + lVar6) = 0xffffffff;
  local_f8[0] = puVar1;
                    /* try { // try from 016816b0 to 016816b7 has its CatchHandler @ 016817d4 */
  FUN_018f6ed4(ppuVar4);
  puVar1 = PTR_DAT_01997938;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = (void *)0x0;
  local_168[1] = PTR_DAT_01997938 + 0x10;
  local_100 = 0x10;
                    /* try { // try from 016816d8 to 016816eb has its CatchHandler @ 016817e4 */
  FUN_01910e40(local_168,&DAT_003b0482,1);
  if (param_2[1] != *param_2) {
    uVar7 = 0;
    do {
      puVar2 = &DAT_0040e0d9;
      if (uVar7 != 0) {
        puVar2 = &DAT_004083af;
      }
      uVar3 = 0;
      if (uVar7 != 0) {
        uVar3 = 3;
      }
                    /* try { // try from 0168171c to 01681733 has its CatchHandler @ 016817e8 */
      FUN_01910e40(local_168,puVar2,uVar3);
      FUN_018f91a8(local_168,*(undefined8 *)(*param_2 + uVar7 * 8));
      uVar7 = uVar7 + 1;
    } while (uVar7 < (ulong)(param_2[1] - *param_2 >> 3));
  }
                    /* try { // try from 01681748 to 01681767 has its CatchHandler @ 016817e4 */
  FUN_01910e40(local_168,"]",1);
  FUN_018fa158(param_1,ppuVar4);
  local_168[0] = *(undefined **)puVar5;
  *(undefined8 *)((long)local_168 + *(long *)(local_168[0] + -0x18)) =
       *(undefined8 *)(puVar5 + 0x18);
  local_168[1] = puVar1 + 0x10;
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  FUN_018f6ec0(ppuVar4);
  FUN_0068f824(local_168,puVar5 + 8);
  thunk_FUN_018f67a0(local_f8);
  return;
}


// ==== 01681840  FUN_01681840  size=168

void FUN_01681840(long *param_1,long *param_2,long *param_3,long *param_4,long param_5)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_019a7690;
  plVar3 = param_1 + 2;
  param_1[3] = 0;
  *plVar3 = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[8] = *param_4;
  lVar2 = param_4[1];
  param_1[9] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  param_1[10] = param_5;
  param_1[1] = param_2[1] - *param_2 >> 3;
  if (plVar3 != param_2) {
                    /* try { // try from 016818bc to 016818d7 has its CatchHandler @ 016818e8 */
    FUN_006e1e38(plVar3,*param_2,param_2[1]);
  }
  if (param_1 + 5 != param_3) {
    FUN_006e1e38(param_1 + 5,*param_3,param_3[1]);
  }
  return;
}


// ==== 01681964  FUN_01681964  size=232

void FUN_01681964(long *param_1,long *param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_019a7690;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[1] = param_2[1];
  if (param_1 != param_2) {
                    /* try { // try from 016819ac to 016819bb has its CatchHandler @ 01681a68 */
    FUN_006e1e38(param_1 + 2,param_2[2],param_2[3]);
    FUN_006e1e38(param_1 + 5,param_2[5],param_2[6]);
  }
  lVar3 = param_2[8];
                    /* try { // try from 016819c0 to 016819c7 has its CatchHandler @ 01681a64 */
  plVar2 = (long *)FUN_0068b3fc(0x38);
  plVar2[2] = 0;
  puVar1 = PTR_DAT_019a76a0 + 0x10;
  *plVar2 = (long)(PTR_DAT_019a7698 + 0x10);
  plVar2[1] = 0;
  plVar2[3] = (long)puVar1;
                    /* try { // try from 016819fc to 016819ff has its CatchHandler @ 01681a4c */
  FUN_00768108(plVar2 + 4,lVar3 + 8);
  plVar4 = (long *)param_1[9];
  param_1[8] = (long)(plVar2 + 3);
  param_1[9] = (long)plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  param_1[10] = param_2[10];
  return;
}


// ==== 01681ae4  FUN_01681ae4  size=640

void FUN_01681ae4(long *param_1,ulong *param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  long *plVar4;
  void *__s;
  ulong uVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  ulong *puVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  long *plVar17;
  undefined8 uVar18;
  long *plVar19;
  size_t __n;
  undefined8 local_38;
  
  puVar1 = PTR_DAT_019a7690;
  puVar3 = (ulong *)(param_1 + 2);
  param_1[3] = 0;
  *puVar3 = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[8] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  uVar5 = (long)(param_2[1] - *param_2) >> 3;
  param_1[1] = uVar5;
  if (puVar3 == param_2) {
    lVar16 = 0;
    lVar13 = 0;
  }
  else {
                    /* try { // try from 01681b3c to 01681b6f has its CatchHandler @ 01681d6c */
    FUN_006e1e38(puVar3,*param_2,param_2[1]);
    uVar5 = param_1[1];
    lVar16 = param_1[5];
    lVar13 = param_1[6];
  }
  uVar14 = lVar13 - lVar16 >> 3;
  plVar4 = param_1 + 5;
  if (uVar5 < uVar14 || uVar5 - uVar14 == 0) {
    if (uVar5 < uVar14) {
      param_1[6] = lVar16 + uVar5 * 8;
    }
  }
  else {
    FUN_0069f664(plVar4,uVar5 - uVar14);
  }
  plVar19 = (long *)*param_2;
  plVar9 = (long *)param_2[1];
  if ((plVar19 != plVar9) && (plVar17 = plVar9 + -1, plVar19 < plVar17)) {
    do {
      plVar9 = plVar19 + 1;
      lVar16 = *plVar19;
      *plVar19 = *plVar17;
      plVar15 = plVar17 + -1;
      *plVar17 = lVar16;
      plVar17 = plVar15;
      plVar19 = plVar9;
    } while (plVar9 < plVar15);
    plVar19 = (long *)*param_2;
    plVar9 = (long *)param_2[1];
  }
  if (plVar19 != plVar9) {
    plVar17 = (long *)*plVar4;
    lVar16 = *plVar19;
    *plVar17 = lVar16;
    while (plVar19 = plVar19 + 1, plVar19 != plVar9) {
      plVar17 = plVar17 + 1;
      lVar16 = *plVar19 * lVar16;
      *plVar17 = lVar16;
    }
  }
  puVar3 = (ulong *)param_1[5];
  lVar16 = param_1[6];
  puVar6 = (ulong *)(lVar16 + -8);
  uVar5 = *puVar6;
  param_1[6] = (long)puVar6;
  if ((puVar3 != puVar6) && (puVar10 = (ulong *)(lVar16 + -0x10), puVar3 < puVar10)) {
    do {
      puVar6 = puVar3 + 1;
      uVar14 = *puVar3;
      *puVar3 = *puVar10;
      puVar11 = puVar10 + -1;
      *puVar10 = uVar14;
      puVar10 = puVar11;
      puVar3 = puVar6;
    } while (puVar6 < puVar11);
    puVar6 = (ulong *)param_1[6];
  }
  local_38 = 1;
  if (puVar6 < (ulong *)param_1[7]) {
    *puVar6 = 1;
    param_1[6] = (long)(puVar6 + 1);
  }
  else {
                    /* try { // try from 01681c58 to 01681c63 has its CatchHandler @ 01681d64 */
    FUN_0069c6e4(plVar4,&local_38);
  }
  puVar2 = (undefined8 *)*param_2;
  if ((puVar2 != (undefined8 *)param_2[1]) &&
     (puVar7 = (undefined8 *)param_2[1] + -1, puVar2 < puVar7)) {
    do {
      puVar12 = puVar2 + 1;
      uVar18 = *puVar2;
      *puVar2 = *puVar7;
      puVar8 = puVar7 + -1;
      *puVar7 = uVar18;
      puVar7 = puVar8;
      puVar2 = puVar12;
    } while (puVar12 < puVar8);
  }
                    /* try { // try from 01681c9c to 01681ca3 has its CatchHandler @ 01681d68 */
  plVar4 = (long *)FUN_0068b3fc(0x38);
  plVar4[2] = 0;
  puVar1 = PTR_DAT_019a76a0 + 0x10;
  *plVar4 = (long)(PTR_DAT_019a7698 + 0x10);
  plVar4[1] = 0;
  plVar4[3] = (long)puVar1;
  plVar4[4] = 0;
  plVar4[5] = 0;
  plVar4[6] = 0;
  if (uVar5 != 0) {
    if (uVar5 >> 0x3d != 0) {
                    /* try { // try from 01681d5c to 01681d63 has its CatchHandler @ 01681d74 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar4 + 4);
    }
    __n = uVar5 * 8;
                    /* try { // try from 01681cec to 01681cf3 has its CatchHandler @ 01681d74 */
    __s = (void *)FUN_0068b3fc(__n);
    plVar4[4] = (long)__s;
    plVar4[6] = (long)((long)__s + uVar5 * 8);
    memset(__s,0,__n);
    plVar4[5] = (long)(__n + (long)__s);
  }
  plVar19 = (long *)param_1[9];
  param_1[8] = (long)(plVar4 + 3);
  param_1[9] = (long)plVar4;
  if ((plVar19 != (long *)0x0) &&
     (lVar16 = FUN_0192a880(0xffffffffffffffff,plVar19 + 1), lVar16 == 0)) {
    (**(code **)(*plVar19 + 0x10))(plVar19);
    FUN_01910a4c(plVar19);
  }
  return;
}


// ==== 01681f30  FUN_01681f30  size=252

void FUN_01681f30(ulong *param_1,ulong *param_2,ulong *param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar6 = *param_2;
  uVar5 = *param_3;
  if ((uVar6 != 0) && (uVar5 != 0)) {
    lVar1 = 0;
    if (uVar5 != 0) {
      lVar1 = 0x7fffffffffffffff / (long)uVar5;
    }
    if (lVar1 < (long)uVar6) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 01681fec to 01682003 has its CatchHandler @ 0168202c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar4 = uVar5 * uVar6;
  if (uVar4 != 0) {
    if ((long)uVar4 < 1) {
      uVar4 = 0;
    }
    else {
      if (uVar4 >> 0x3d != 0) {
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 01682014 to 0168202b has its CatchHandler @ 0168202c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      pvVar2 = malloc(uVar4 * 8 + 0x10);
      if (pvVar2 == (void *)0x0) {
LAB_01681f9c:
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 01681fac to 01681fc3 has its CatchHandler @ 0168202c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 == 0) goto LAB_01681f9c;
    }
    *param_1 = uVar4;
  }
  param_1[1] = uVar6;
  param_1[2] = uVar5;
  return;
}


// ==== 01682048  FUN_01682048  size=88

long FUN_01682048(long param_1)

{
  undefined8 uVar1;
  
  if (*(long *)(param_1 + 0x40) != 0) {
    return *(long *)(*(long *)(param_1 + 0x40) + 8) + *(long *)(param_1 + 0x50) * 8;
  }
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 0168207c to 01682087 has its CatchHandler @ 016820a0 */
  FUN_019114c0(uVar1,"data() called on tensor with nil storage.");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 016820b4  FUN_016820b4  size=568

void FUN_016820b4(ulong *param_1,long param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_48 [24];
  undefined8 local_30;
  undefined8 uStack_28;
  
  if (1 < *(long *)(param_2 + 8)) {
    lVar4 = 1;
    do {
      if ((*(ulong **)(param_2 + 0x10))[lVar4] != 1) {
        uVar3 = FUN_01920e78(0x10);
        local_30 = *(undefined8 *)(param_2 + 8);
        uStack_28 = 0;
                    /* try { // try from 01682248 to 01682263 has its CatchHandler @ 0168234c */
        FUN_018808a0(auStack_48,"Can\'t convert from tensor with dim = {} to matrix.",0x32,3,
                     &local_30);
                    /* try { // try from 01682268 to 0168228f has its CatchHandler @ 01682324 */
        FUN_01911438(uVar3,auStack_48);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(long *)(param_2 + 8));
  }
  uVar13 = **(ulong **)(param_2 + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  if (uVar13 == 0) {
    uVar5 = 0;
  }
  else {
    if ((long)uVar13 < 1) {
      uVar5 = 0;
    }
    else {
      if (uVar13 >> 0x3d != 0) {
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 016822d4 to 016822eb has its CatchHandler @ 0168230c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      pvVar2 = malloc(uVar13 * 8 + 0x10);
      if (pvVar2 == (void *)0x0) {
LAB_0168212c:
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 0168213c to 01682153 has its CatchHandler @ 0168230c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar5 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar5 - 8) = pvVar2;
      if (uVar5 == 0) goto LAB_0168212c;
    }
    *param_1 = uVar5;
  }
  param_1[1] = uVar13;
  if (*(long *)(param_2 + 0x40) == 0) {
    uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 016822a0 to 016822ab has its CatchHandler @ 016822f4 */
    FUN_019114c0(uVar3,"data() called on tensor with nil storage.");
                    /* try { // try from 016822ac to 016822c3 has its CatchHandler @ 016822ec */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (0 < (long)uVar13) {
    lVar4 = *(long *)(*(long *)(param_2 + 0x40) + 8);
    lVar9 = *(long *)(param_2 + 0x50);
    lVar8 = **(long **)(param_2 + 0x28);
    uVar10 = 0;
    if ((3 < uVar13) && (lVar8 == 1)) {
      if ((uVar5 < lVar4 + (uVar13 + lVar9) * 8) &&
         ((ulong)(lVar4 + lVar9 * 8) < uVar5 + uVar13 * 8)) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar13 & 0xfffffffffffffffc;
        puVar7 = (undefined8 *)(lVar4 + lVar9 * 8 + 0x10);
        puVar6 = (undefined8 *)(uVar5 + 0x10);
        uVar12 = uVar10;
        do {
          puVar1 = puVar7 + -1;
          uVar3 = puVar7[-2];
          uVar15 = puVar7[1];
          uVar14 = *puVar7;
          puVar7 = puVar7 + 4;
          uVar12 = uVar12 - 4;
          puVar6[-1] = *puVar1;
          puVar6[-2] = uVar3;
          puVar6[1] = uVar15;
          *puVar6 = uVar14;
          puVar6 = puVar6 + 4;
        } while (uVar12 != 0);
        if (uVar13 == uVar10) {
          return;
        }
      }
    }
    lVar11 = uVar13 - uVar10;
    puVar7 = (undefined8 *)(lVar4 + (lVar9 + uVar10 * lVar8) * 8);
    puVar6 = (undefined8 *)(uVar5 + uVar10 * 8);
    do {
      uVar3 = *puVar7;
      lVar11 = lVar11 + -1;
      puVar7 = puVar7 + lVar8;
      *puVar6 = uVar3;
      puVar6 = puVar6 + 1;
    } while (lVar11 != 0);
  }
  return;
}


