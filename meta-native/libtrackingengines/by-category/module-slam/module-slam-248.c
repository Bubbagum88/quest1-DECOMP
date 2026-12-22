// module-slam part 248 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01736c34  FUN_01736c34  [none]
//   01736da4  FUN_01736da4  [none]
//   01736f38  FUN_01736f38  [none]
//   017370b8  FUN_017370b8  [none]
//   01737194  FUN_01737194  [none]
//   017371b4  FUN_017371b4  [none]
//   0173722c  FUN_0173722c  [none]
//   017372e4  FUN_017372e4  [none]
//   01737550  FUN_01737550  [none]
//   017381b8  FUN_017381b8  [none]
//   0173856c  FUN_0173856c  [none]
//   017386f0  FUN_017386f0  [none]
//   0173936c  FUN_0173936c  [none]
//   01739440  FUN_01739440  [none]
//   01739668  FUN_01739668  [none]
//   01739780  FUN_01739780  [none]
//   0173996c  FUN_0173996c  [none]
//   01739a0c  FUN_01739a0c  [none]
//   0173b198  FUN_0173b198  [none]
//   0173b360  FUN_0173b360  [none]
//   0173b3b0  FUN_0173b3b0  [none]
//   0173b5ec  FUN_0173b5ec  [none]
//   0173c5b4  FUN_0173c5b4  [none]
//   0173cb54  FUN_0173cb54  [none]
//   0173ce04  FUN_0173ce04  [none]
//   0173ceb4  FUN_0173ceb4  [none]
//   0173d6f4  FUN_0173d6f4  [none]
//   0173d77c  FUN_0173d77c  [none]
//   0173d83c  FUN_0173d83c  [none]
//   0173d858  FUN_0173d858  [none]
//   0173d900  FUN_0173d900  [none]
//   0173d930  FUN_0173d930  [none]
//   0173d9a0  FUN_0173d9a0  [none]
//   0173d9ec  FUN_0173d9ec  [none]
//   0173da20  FUN_0173da20  [none]
//   0173dbfc  FUN_0173dbfc  [none]
//   0173dc44  FUN_0173dc44  [none]
//   0173dc8c  FUN_0173dc8c  [none]
//   0173dcdc  FUN_0173dcdc  [none]
//   0173dcf8  FUN_0173dcf8  [none]
//   0173e0b4  FUN_0173e0b4  [none]
//   0173e0dc  FUN_0173e0dc  [none]
//   0173e164  FUN_0173e164  [none]
//   0173e1f4  FUN_0173e1f4  [none]
//   0173e208  FUN_0173e208  [none]
//   0173e21c  FUN_0173e21c  [none]
//   0173e2b0  FUN_0173e2b0  [none]
//   0173e2c4  FUN_0173e2c4  [none]
//   0173e2e8  FUN_0173e2e8  [none]
//   0173e318  FUN_0173e318  [none]
//   0173e33c  FUN_0173e33c  [none]
//   0173e350  FUN_0173e350  [none]
//   0173e3f4  FUN_0173e3f4  [none]
//   0173e498  FUN_0173e498  [none]
//   0173e53c  FUN_0173e53c  [none]
//   0173e734  FUN_0173e734  [none]
//   0173e92c  FUN_0173e92c  [none]
//   0173eb24  FUN_0173eb24  [none]
//   0173ed20  FUN_0173ed20  [none]
//   0173ed3c  FUN_0173ed3c  [none]
//   0173ed50  FUN_0173ed50  [none]
//   0173ef38  FUN_0173ef38  [none]
//   0173f06c  FUN_0173f06c  [none]
//   0173f1e4  FUN_0173f1e4  [none]
//   0173f480  FUN_0173f480  [none]
//   0173f4a8  FUN_0173f4a8  [none]
//   0173f4c0  FUN_0173f4c0  [none]
//   0173f550  FUN_0173f550  [none]
//   0173f598  FUN_0173f598  [none]
//   0173f5a4  FUN_0173f5a4  [none]
//   0173f7e4  FUN_0173f7e4  [none]
//   0173fcf8  FUN_0173fcf8  [none]
//   0173ff38  FUN_0173ff38  [none]
//   01740164  FUN_01740164  [none]
//   017402dc  FUN_017402dc  [none]
//   01740304  FUN_01740304  [none]
//   0174031c  FUN_0174031c  [none]
//   017403a8  FUN_017403a8  [none]
//   017403f0  FUN_017403f0  [none]
//   017403fc  FUN_017403fc  [none]
//   0174063c  FUN_0174063c  [none]
//   01740868  FUN_01740868  [none]
//   01740b18  FUN_01740b18  [none]
//   01740f80  FUN_01740f80  [none]
//   01741258  FUN_01741258  [none]
//   017418b8  FUN_017418b8  [none]
//   017418fc  FUN_017418fc  [none]
//   01741934  FUN_01741934  [none]
//   01741980  FUN_01741980  [none]
//   01741c8c  FUN_01741c8c  [none]
//   017420f4  FUN_017420f4  [none]
//   017423f8  FUN_017423f8  [none]
//   017426a4  FUN_017426a4  [none]
//   01742b0c  FUN_01742b0c  [none]
//   01742de4  FUN_01742de4  [none]
//   017580dc  FUN_017580dc  [none]

// ==== 01736c34  FUN_01736c34  size=368

void FUN_01736c34(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *__ptr;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 local_44;
  
  __ptr = *(undefined8 **)(param_1 + 0x40);
  if (__ptr == *(undefined8 **)(param_1 + 0x48)) {
    puVar2 = (undefined8 *)(param_1 + 0x38);
    puVar9 = (undefined8 *)*puVar2;
    lVar7 = (long)__ptr - (long)puVar9 >> 3;
    uVar3 = lVar7 * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(puVar2);
    }
    if (uVar3 <= (ulong)(lVar7 * 0x5555555555555556)) {
      uVar3 = lVar7 * 0x5555555555555556;
    }
    if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
      uVar3 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar3 == 0) {
      lVar6 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar6 = FUN_0068b3fc(uVar3 * 0x18);
    }
    uVar11 = param_2[1];
    uVar10 = *param_2;
    puVar8 = (undefined8 *)(lVar6 + lVar7 * 8);
    puVar8[2] = param_2[2];
    puVar4 = puVar8 + 3;
    puVar8[1] = uVar11;
    *puVar8 = uVar10;
    if (__ptr != puVar9) {
      do {
        puVar1 = __ptr + -1;
        uVar11 = __ptr[-2];
        uVar10 = __ptr[-3];
        __ptr = __ptr + -3;
        puVar8[-1] = *puVar1;
        puVar8[-2] = uVar11;
        puVar8[-3] = uVar10;
        puVar8 = puVar8 + -3;
      } while (puVar9 != __ptr);
      __ptr = (undefined8 *)*puVar2;
    }
    *(undefined8 **)(param_1 + 0x38) = puVar8;
    *(undefined8 **)(param_1 + 0x40) = puVar4;
    *(ulong *)(param_1 + 0x48) = lVar6 + uVar3 * 0x18;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  else {
    uVar11 = param_2[1];
    uVar10 = *param_2;
    __ptr[2] = param_2[2];
    __ptr[1] = uVar11;
    *__ptr = uVar10;
    *(undefined8 **)(param_1 + 0x40) = __ptr + 3;
  }
  if (*(char *)(param_1 + 1) != '\0') {
    local_44 = 1;
    puVar5 = *(undefined4 **)(param_1 + 0x28);
    if (puVar5 < *(undefined4 **)(param_1 + 0x30)) {
      *puVar5 = 1;
      *(undefined4 **)(param_1 + 0x28) = puVar5 + 1;
    }
    else {
      FUN_006c160c(param_1 + 0x20,&local_44);
    }
  }
  return;
}


// ==== 01736da4  FUN_01736da4  size=404

void FUN_01736da4(char *param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  long local_30;
  ulong local_28;
  
  if (*param_1 == '\0') {
    FUN_01736f38(param_1,param_2);
    return;
  }
  local_28 = *param_2;
  uVar5 = *(ulong *)(param_1 + 0x60);
  if (uVar5 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar5 >> 
                                                  8)),POPCOUNT((char)uVar5))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar7 < 2) {
      uVar3 = uVar5 - 1 & local_28;
    }
    else {
      uVar3 = local_28;
      if (uVar5 <= local_28) {
        uVar3 = 0;
        if (uVar5 != 0) {
          uVar3 = local_28 / uVar5;
        }
        uVar3 = local_28 - uVar3 * uVar5;
      }
    }
    plVar6 = *(long **)(*(long *)(param_1 + 0x58) + uVar3 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (local_28 == plVar6[1]) {
            if (plVar6[2] == local_28) {
LAB_01736f1c:
                    /* WARNING: Subroutine does not return */
              FUN_006bb370(0,"Fatal error","Point ID {} already exist in point cloud.",0x29);
            }
          }
          else if ((plVar6[1] & uVar5 - 1) != uVar3) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (local_28 == uVar7) {
            if (plVar6[2] == local_28) goto LAB_01736f1c;
          }
          else {
            if (uVar5 <= uVar7) {
              uVar2 = 0;
              if (uVar5 != 0) {
                uVar2 = uVar7 / uVar5;
              }
              uVar7 = uVar7 - uVar2 * uVar5;
            }
            if (uVar7 != uVar3) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  puVar1 = *(ulong **)(param_1 + 0x10);
  if (puVar1 == *(ulong **)(param_1 + 0x18)) {
    FUN_0069c6e4(param_1 + 8,&local_28);
    puVar4 = *(ulong **)(param_1 + 0x10);
  }
  else {
    puVar4 = puVar1 + 1;
    *puVar1 = local_28;
    *(ulong **)(param_1 + 0x10) = puVar4;
  }
  local_30 = ((long)puVar4 - *(long *)(param_1 + 8) >> 3) + -1;
  FUN_017372e4(param_1 + 0x58,&local_28,&local_28,&local_30);
  FUN_01736f38(param_1,param_2);
  return;
}


// ==== 01736f38  FUN_01736f38  size=384

void FUN_01736f38(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *__ptr;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  __ptr = *(undefined8 **)(param_1 + 0x40);
  if (__ptr == *(undefined8 **)(param_1 + 0x48)) {
    puVar2 = (undefined8 *)(param_1 + 0x38);
    puVar9 = (undefined8 *)*puVar2;
    lVar7 = (long)__ptr - (long)puVar9 >> 3;
    uVar3 = lVar7 * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(puVar2);
    }
    if (uVar3 <= (ulong)(lVar7 * 0x5555555555555556)) {
      uVar3 = lVar7 * 0x5555555555555556;
    }
    if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
      uVar3 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar3 == 0) {
      lVar6 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar6 = FUN_0068b3fc(uVar3 * 0x18);
    }
    uVar11 = *(undefined8 *)(param_2 + 0x18);
    uVar10 = *(undefined8 *)(param_2 + 0x10);
    puVar8 = (undefined8 *)(lVar6 + lVar7 * 8);
    puVar8[2] = *(undefined8 *)(param_2 + 0x20);
    puVar4 = puVar8 + 3;
    puVar8[1] = uVar11;
    *puVar8 = uVar10;
    if (__ptr != puVar9) {
      do {
        puVar1 = __ptr + -1;
        uVar11 = __ptr[-2];
        uVar10 = __ptr[-3];
        __ptr = __ptr + -3;
        puVar8[-1] = *puVar1;
        puVar8[-2] = uVar11;
        puVar8[-3] = uVar10;
        puVar8 = puVar8 + -3;
      } while (puVar9 != __ptr);
      __ptr = (undefined8 *)*puVar2;
    }
    *(undefined8 **)(param_1 + 0x38) = puVar8;
    *(undefined8 **)(param_1 + 0x40) = puVar4;
    *(ulong *)(param_1 + 0x48) = lVar6 + uVar3 * 0x18;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  else {
    uVar11 = *(undefined8 *)(param_2 + 0x18);
    uVar10 = *(undefined8 *)(param_2 + 0x10);
    __ptr[2] = *(undefined8 *)(param_2 + 0x20);
    __ptr[1] = uVar11;
    *__ptr = uVar10;
    *(undefined8 **)(param_1 + 0x40) = __ptr + 3;
  }
  if (*(char *)(param_1 + 1) != '\0') {
    puVar5 = *(undefined4 **)(param_1 + 0x28);
    if (puVar5 == *(undefined4 **)(param_1 + 0x30)) {
      FUN_006c160c(param_1 + 0x20);
      return;
    }
    *puVar5 = *(undefined4 *)(param_2 + 8);
    *(undefined4 **)(param_1 + 0x28) = puVar5 + 1;
  }
  return;
}


// ==== 017370b8  FUN_017370b8  size=220

void FUN_017370b8(undefined8 param_1,char *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  lVar2 = *(long *)(param_2 + 0x38);
  if (0 < (int)((ulong)(*(long *)(param_2 + 0x40) - lVar2) >> 3) * -0x55555555) {
    lVar3 = 0;
    lVar4 = 0;
    do {
      local_68 = 0xffffffffffffffff;
      local_60 = 1;
      puVar1 = (undefined8 *)(lVar2 + lVar3);
      uStack_50 = puVar1[1];
      local_58 = *puVar1;
      local_48 = puVar1[2];
      if (*param_2 != '\0') {
        local_68 = *(undefined8 *)(*(long *)(param_2 + 8) + lVar4 * 8);
      }
      if (param_2[1] != '\0') {
        local_60 = *(undefined4 *)(*(long *)(param_2 + 0x20) + lVar4 * 4);
      }
      FUN_01736da4(param_1,&local_68);
      lVar2 = *(long *)(param_2 + 0x38);
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 0x18;
    } while (lVar4 < (int)((ulong)(*(long *)(param_2 + 0x40) - lVar2) >> 3) * -0x55555555);
  }
  return;
}


// ==== 01737194  FUN_01737194  size=32

void FUN_01737194(long param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = *param_3;
  puVar1 = (undefined8 *)(*(long *)(param_1 + 0x38) + (long)param_2 * 0x18);
  puVar1[1] = param_3[1];
  *puVar1 = uVar2;
  puVar1[2] = param_3[2];
  return;
}


// ==== 017371b4  FUN_017371b4  size=120

void FUN_017371b4(long param_1)

{
  undefined8 *__ptr;
  long lVar1;
  long lVar2;
  void *pvVar3;
  
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x20);
  if (*(long *)(param_1 + 0x70) != 0) {
    __ptr = (undefined8 *)*(void **)(param_1 + 0x68);
    while (__ptr != (undefined8 *)0x0) {
      pvVar3 = (void *)*__ptr;
      free(__ptr);
      __ptr = (undefined8 *)pvVar3;
    }
    lVar1 = *(long *)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x68) = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0x58) + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    *(undefined8 *)(param_1 + 0x70) = 0;
  }
  return;
}


// ==== 0173722c  FUN_0173722c  size=184

void FUN_0173722c(long param_1,double *param_2)

{
  double *pdVar1;
  double *pdVar2;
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
  
  pdVar1 = *(double **)(param_1 + 0x40);
  for (pdVar2 = *(double **)(param_1 + 0x38); pdVar2 != pdVar1; pdVar2 = pdVar2 + 3) {
    dVar6 = param_2[1];
    dVar3 = param_2[2];
    dVar4 = pdVar2[2];
    dVar7 = *param_2;
    dVar8 = param_2[3];
    dVar9 = dVar6 * dVar4 - dVar3 * pdVar2[1];
    dVar12 = dVar3 * *pdVar2 - dVar4 * dVar7;
    dVar5 = pdVar2[1] * dVar7 - dVar6 * *pdVar2;
    dVar5 = dVar5 + dVar5;
    dVar9 = dVar9 + dVar9;
    dVar12 = dVar12 + dVar12;
    dVar11 = param_2[5];
    dVar10 = param_2[4];
    pdVar2[2] = param_2[6] + dVar4 + dVar8 * dVar5 + (dVar7 * dVar12 - dVar6 * dVar9);
    pdVar2[1] = dVar11 + pdVar2[1] + dVar12 * dVar8 + (dVar3 * dVar9 - dVar7 * dVar5);
    *pdVar2 = dVar10 + *pdVar2 + dVar9 * dVar8 + (dVar6 * dVar5 - dVar3 * dVar12);
  }
  return;
}


// ==== 017372e4  FUN_017372e4  size=600

long * FUN_017372e4(long *param_1,ulong *param_2,long *param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x25;
  undefined2 uVar9;
  
  uVar7 = param_1[1];
  uVar8 = *param_2;
  if (uVar7 != 0) {
    uVar3 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar7 >> 
                                                  8)),POPCOUNT((char)uVar7))))))));
    uVar9 = NEON_uaddlv(uVar3,1);
    uVar5 = CONCAT62((int6)((ulong)uVar3 >> 0x10),uVar9) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x25 = uVar7 - 1 & uVar8;
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
LAB_01737368:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar8 || ((plVar6[1] & uVar7 - 1) == unaff_x25))))) {
          if (plVar6[2] == uVar8) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar8;
      if (uVar7 <= uVar8) {
        uVar1 = 0;
        if (uVar7 != 0) {
          uVar1 = uVar8 / uVar7;
        }
        unaff_x25 = uVar8 - uVar1 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_01737368;
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar8) {
            if (uVar7 <= uVar5) {
              uVar1 = 0;
              if (uVar7 != 0) {
                uVar1 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar1 * uVar7;
            }
            if (uVar5 != unaff_x25) break;
          }
          if (plVar6[2] == uVar8) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x20);
  lVar2 = *param_3;
  plVar6[1] = uVar8;
  plVar6[2] = lVar2;
  uVar3 = *param_4;
  *plVar6 = 0;
  *(int *)(plVar6 + 3) = (int)uVar3;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 01737460 to 01737467 has its CatchHandler @ 0173753c */
    FUN_00751e50(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x25 = uVar7 - 1 & uVar8;
      lVar2 = *param_1;
      plVar4 = *(long **)(lVar2 + unaff_x25 * 8);
      goto joined_r0x017374d0;
    }
    if (uVar8 < uVar7) {
      lVar2 = *param_1;
      plVar4 = *(long **)(lVar2 + uVar8 * 8);
      unaff_x25 = uVar8;
      goto joined_r0x017374d0;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar8 / uVar7;
    }
    unaff_x25 = uVar8 - uVar5 * uVar7;
    lVar2 = *param_1;
    plVar4 = *(long **)(lVar2 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_017373ec;
LAB_01737488:
    plVar4 = param_1 + 2;
    *plVar6 = *plVar4;
    *plVar4 = (long)plVar6;
    *(long **)(lVar2 + unaff_x25 * 8) = plVar4;
    if (*plVar6 == 0) goto LAB_01737514;
    uVar8 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar8 / uVar7;
      }
      uVar8 = uVar8 - uVar5 * uVar7;
    }
    plVar4 = (long *)(*param_1 + uVar8 * 8);
  }
  else {
    lVar2 = *param_1;
    plVar4 = *(long **)(lVar2 + unaff_x25 * 8);
joined_r0x017374d0:
    if (plVar4 == (long *)0x0) goto LAB_01737488;
LAB_017373ec:
    *plVar6 = *plVar4;
  }
  *plVar4 = (long)plVar6;
LAB_01737514:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 01737550  FUN_01737550  size=3176

/* WARNING: Type propagation algorithm not settling */

void FUN_01737550(long param_1,float param_2,float *param_3,long *param_4)

{
  long lVar1;
  float *pfVar2;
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
  float local_28c;
  float local_288;
  float local_284;
  float local_248;
  float fStack_244;
  float local_240;
  float afStack_23c [3];
  float local_230;
  float fStack_22c;
  undefined4 local_228;
  float local_224;
  float fStack_220;
  float local_21c;
  undefined4 local_218;
  undefined4 local_210;
  float local_20c;
  float fStack_208;
  float local_204;
  undefined4 local_200;
  float local_1fc;
  float local_1f8;
  float fStack_1f4;
  undefined4 local_1f0;
  undefined8 *local_1e8;
  float *local_1e0;
  undefined8 *local_1d8;
  float local_1d0;
  float fStack_1cc;
  undefined4 local_1c8;
  undefined8 *local_1c0;
  float *pfStack_1b8;
  undefined8 *local_1b0;
  undefined8 *local_198;
  float *pfStack_190;
  undefined8 *local_188;
  undefined8 *local_170;
  float *pfStack_168;
  undefined8 *local_160;
  undefined8 *local_148;
  float *pfStack_140;
  undefined8 *local_138;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_f8 [8];
  float local_d8;
  undefined8 local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined8 **local_a8;
  undefined8 **ppuStack_a0;
  undefined1 auStack_98 [8];
  
  fVar6 = param_3[2];
  fVar4 = *param_3;
  fVar7 = param_3[1];
  fVar3 = fVar7 + fVar7 * fVar6 * fVar6;
  fVar9 = fVar4 * fVar4 + fVar3;
  fVar10 = SQRT(fVar9);
  if (fVar10 <= 1.1920929e-07) {
    local_c0 = 1.0;
    local_c4 = 0.0;
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
    local_d0 = DAT_00418018;
    local_b0 = 1.0;
    local_c8 = 0.0;
  }
  else {
    local_284 = fVar4;
    local_288 = fVar7;
    local_28c = fVar6;
    if (0.0 < fVar9) {
      local_284 = fVar4 / fVar10;
      local_288 = fVar7 / fVar10;
      local_28c = fVar6 / fVar10;
    }
    fVar9 = ABS(fVar4) + ABS(fVar7) + ABS(fVar6);
    local_d0 = CONCAT44(local_288,local_284);
    local_c8 = local_28c;
    if (fVar9 == 0.0) {
      local_c0 = 0.0;
      local_c4 = 1.0;
      local_bc = 0.0;
      local_b8 = 0.0;
      local_b4 = 1.0;
      local_b0 = 0.0;
    }
    else {
      fVar17 = -fVar6;
      if (fVar9 * 0.5 <= ABS(fVar4)) {
        fVar3 = fVar4 * fVar4 + 0.0 + fVar6 * fVar6;
        local_bc = fVar4;
        local_c0 = 0.0;
        local_c4 = fVar17;
        if (0.0 < fVar3) {
          fVar3 = SQRT(fVar3);
          local_bc = fVar4 / fVar3;
          local_c0 = 0.0 / fVar3;
          local_c4 = fVar17 / fVar3;
        }
      }
      else {
        local_c4 = 0.0;
        fVar3 = fVar3 + 0.0;
        local_bc = fVar7;
        local_c0 = fVar17;
        if (0.0 < fVar3) {
          fVar3 = SQRT(fVar3);
          local_bc = fVar7 / fVar3;
          local_c0 = fVar17 / fVar3;
          local_c4 = 0.0 / fVar3;
        }
      }
      local_b4 = fVar6 * local_c4 - fVar4 * local_bc;
      local_b8 = fVar7 * local_bc - fVar6 * local_c0;
      local_b0 = fVar4 * local_c0 - fVar7 * local_c4;
      fVar3 = local_b8 + local_b8 * (local_b0 + local_b0 * local_b4 * local_b4);
      if (0.0 < fVar3) {
        fVar3 = SQRT(fVar3);
        local_b8 = local_b8 / fVar3;
        local_b4 = local_b4 / fVar3;
        local_b0 = local_b0 / fVar3;
      }
    }
  }
  fVar3 = fVar10 * param_2;
  local_f8[3] = 0.0;
  local_f8[4] = 0.0;
  local_f8[5] = 0.0;
  local_f8[6] = 0.0;
  local_f8[1] = 0.0;
  local_f8[2] = 0.0;
  sincosf(fVar3,afStack_23c,&local_240);
  local_120 = &local_d0;
  local_118 = local_f8;
  local_f8[7] = -afStack_23c[0];
  local_f8[0] = 1.0;
  local_f8[4] = local_240;
  local_d8 = local_240;
  local_110 = local_120;
  FUN_0172f0ac(param_1,&local_120,&local_148);
  fVar6 = ABS(fVar3);
  fVar4 = fVar3 * fVar3;
  if (fVar6 <= 0.070133336) {
    local_d8 = (fVar4 * fVar4 + (fVar4 + -0.16666667) * 0.008333334) * param_2;
    local_f8[5] = fVar3 * (fVar4 * fVar4 + (fVar4 + -0.020833334) * 0.0013888889) * param_2;
  }
  else {
    local_d8 = afStack_23c[0] / fVar10;
    local_f8[5] = (1.0 - local_240) / fVar10;
  }
  local_f8[4] = local_d8;
  local_f8[7] = -local_f8[5];
  local_120 = &local_d0;
  local_118 = local_f8;
  local_110 = local_120;
  local_f8[0] = param_2;
  FUN_0172f0ac(param_1 + 0x24,&local_120,&local_148);
  fVar7 = fVar10 * fVar10;
  if (fVar6 <= 0.070133336) {
    fVar9 = param_2 * param_2 * (fVar4 * fVar4 + (fVar4 + -0.020833334) * 0.0013888889);
    fVar17 = param_2 * param_2 * fVar3 * (fVar4 * fVar4 + (fVar4 + -0.001388889) * 0.0001984127);
  }
  else {
    fVar9 = (1.0 - local_240) / fVar7;
    fVar17 = (fVar3 - afStack_23c[0]) / fVar7;
  }
  local_f8[7] = -fVar17;
  local_120 = &local_d0;
  local_118 = local_f8;
  local_f8[0] = param_2 * 0.5 * param_2;
  local_f8[4] = fVar9;
  local_110 = local_120;
  local_d8 = fVar9;
  local_f8[5] = fVar17;
  FUN_0172f0ac(param_1 + 0x48,&local_120,&local_148);
  if (*param_4 != 0) {
    if (fVar6 <= 0.070133336) {
      fVar5 = param_2 * param_2 * param_2;
      fVar8 = fVar5 * (fVar4 * fVar4 + (fVar4 + -0.001388889) * 0.0001984127);
      fVar5 = fVar5 * fVar3 * (fVar4 * fVar4 + (fVar4 + -5.7870373e-05) * 2.4801588e-05);
    }
    else {
      fVar8 = (fVar3 - afStack_23c[0]) / (fVar10 * fVar7);
      fVar5 = (local_240 + fVar3 * fVar3 + -0.5) / (fVar10 * fVar7);
    }
    fVar13 = fVar3 * fVar3;
    local_f8[7] = -fVar5;
    local_148 = &local_d0;
    pfStack_140 = local_f8;
    local_f8[0] = param_2 * 0.16666667 * param_2 * param_2;
    local_f8[4] = fVar8;
    local_138 = local_148;
    local_d8 = fVar8;
    local_f8[5] = fVar5;
    FUN_0172f0ac(&local_120,&local_148,&local_170);
    fVar14 = fVar10 + fVar10;
    fVar11 = fVar14 * param_2;
    sincosf(fVar11,&fStack_244,&local_248);
    fVar12 = fVar11 * fVar11;
    fVar4 = fVar14 * fVar14;
    if (ABS(fVar11) <= 0.070133336) {
      fVar15 = param_2 * param_2 *
               fVar11 * (fVar12 * fVar12 + (fVar12 + -0.001388889) * 0.0001984127);
      fVar16 = param_2 * param_2 * (fVar12 * fVar12 + (fVar12 + -0.020833334) * 0.0013888889);
    }
    else {
      fVar15 = (fVar11 - fStack_244) / fVar4;
      fVar16 = (1.0 - local_248) / fVar4;
    }
    local_f8[5] = fVar15 - fVar17;
    fVar17 = fVar13 * fVar13;
    if (fVar6 <= 0.070133336) {
      local_f8[0] = param_2 * param_2 * (fVar17 + (fVar13 + -0.0625) * 0.0069444445);
    }
    else {
      local_f8[0] = (fVar3 + afStack_23c[0] * (local_240 + -1.0)) / fVar7;
    }
    local_f8[7] = -local_f8[5];
    local_170 = &local_d0;
    pfStack_168 = local_f8;
    local_f8[4] = fVar16;
    local_160 = local_170;
    local_d8 = fVar16;
    FUN_0172f0ac(&local_148,&local_170,&local_198);
    local_f8[5] = fVar9 - fVar16;
    if (fVar6 <= 0.070133336) {
      local_f8[0] = param_2 * param_2 * fVar3 * (fVar17 + (fVar13 + -0.011111112) * 0.0011904762);
    }
    else {
      local_f8[0] = (afStack_23c[0] - local_240 * fVar3) / fVar7;
    }
    local_f8[7] = -local_f8[5];
    local_198 = &local_d0;
    pfStack_190 = local_f8;
    local_f8[4] = fVar15;
    local_188 = local_198;
    local_d8 = fVar15;
    FUN_0172f0ac(&local_170,&local_198,&local_1c0);
    if (ABS(fVar11) <= 0.070133336) {
      fVar4 = param_2 * param_2 * param_2;
      fVar9 = fVar4 * fVar11 * (fVar12 * fVar12 + (fVar12 + -5.7870373e-05) * 2.4801588e-05);
      fVar4 = fVar4 * (fVar12 * fVar12 + (fVar12 + -0.001388889) * 0.0001984127);
    }
    else {
      fVar9 = (local_248 + fVar12 + -0.5) / (fVar14 * fVar4);
      fVar4 = (fVar11 - fStack_244) / (fVar14 * fVar4);
    }
    local_f8[5] = fVar9 - fVar5;
    if (fVar6 <= 0.070133336) {
      local_f8[0] = param_2 * param_2 * param_2 * (fVar17 + (fVar13 + -0.004166667) * 0.0009920635);
    }
    else {
      local_f8[0] = (((afStack_23c[0] + afStack_23c[0]) - fVar3) - local_240 * fVar3) /
                    (fVar10 * fVar7);
    }
    local_f8[7] = -local_f8[5];
    local_1c0 = &local_d0;
    pfStack_1b8 = local_f8;
    local_f8[4] = fVar4;
    local_1b0 = local_1c0;
    local_d8 = fVar4;
    FUN_0172f0ac(&local_198,&local_1c0,&local_1e8);
    if (fVar6 <= 0.070133336) {
      local_f8[0] = param_2 * param_2 * param_2 *
                    fVar3 * (fVar17 + (fVar13 + -0.00046296298) * 0.00014880953);
    }
    else {
      local_f8[0] = (((1.0 - local_240) + (1.0 - local_240)) - afStack_23c[0] * fVar3) /
                    (fVar10 * fVar7);
    }
    local_f8[7] = -(fVar8 - fVar4);
    local_1e8 = &local_d0;
    local_1e0 = local_f8;
    local_f8[4] = fVar9;
    local_f8[5] = fVar8 - fVar4;
    local_1d8 = local_1e8;
    local_d8 = fVar9;
    FUN_0172f0ac(&local_1c0,&local_1e8,&local_210);
    pfVar2 = (float *)*param_4;
    fVar4 = *pfVar2;
    local_1e8 = (undefined8 *)((ulong)local_1e8 & 0xffffffff00000000);
    local_1d0 = (float)*(undefined8 *)(pfVar2 + 1);
    fVar3 = (float)((ulong)*(undefined8 *)(pfVar2 + 1) >> 0x20);
    fStack_1cc = -fVar4;
    *(float *)((ulong)&local_1e8 | 4) = fVar3;
    local_1c8 = 0;
    local_1e0 = (float *)CONCAT44(-fVar3,-local_1d0);
    local_1d8 = (undefined8 *)((ulong)(uint)fVar4 << 0x20);
    if (1.1920929e-07 <=
        SQRT(*param_3 + *param_3 * (param_3[1] + param_3[1] * param_3[2] * param_3[2]))) {
      local_210 = 0;
      fVar3 = local_284 + *pfVar2 * (local_288 + pfVar2[1] * local_28c * pfVar2[2]);
      local_204 = -(local_28c * fVar3);
      local_1fc = local_284 * fVar3;
      local_1f8 = local_288 * fVar3;
      local_20c = local_28c * fVar3;
      fStack_1f4 = -(local_284 * fVar3);
      fStack_208 = -(local_288 * fVar3);
      local_200 = 0;
      local_1f0 = 0;
      lVar1 = param_1 + 0x6c;
      local_224 = local_288 * pfVar2[2] - local_28c * pfVar2[1];
      fStack_220 = local_28c * *pfVar2 - local_284 * pfVar2[2];
      afStack_23c[2] = local_284 * pfVar2[1] - local_288 * *pfVar2;
      fStack_22c = -afStack_23c[2];
      local_21c = -local_224;
      local_230 = -fStack_220;
      afStack_23c[1] = 0.0;
      local_228 = 0;
      local_218 = 0;
      local_a8 = &local_1e8;
      ppuStack_a0 = &local_148;
      FUN_00f488f0(lVar1,&local_a8,auStack_98);
      ppuStack_a0 = &local_170;
      local_a8 = (undefined8 **)(afStack_23c + 1);
      FUN_0149e8f4(lVar1,&local_a8,auStack_98);
      local_a8 = (undefined8 **)&local_210;
      ppuStack_a0 = (undefined8 **)(param_1 + 0x48);
      FUN_0149e8f4(lVar1,&local_a8,auStack_98);
      local_a8 = (undefined8 **)&local_210;
      ppuStack_a0 = &local_148;
      FUN_0173856c(lVar1,&local_a8,auStack_98);
      param_1 = param_1 + 0x90;
      local_a8 = &local_1e8;
      ppuStack_a0 = &local_198;
      FUN_00f488f0(param_1,&local_a8,auStack_98);
      local_a8 = (undefined8 **)(afStack_23c + 1);
      ppuStack_a0 = &local_1c0;
      FUN_0149e8f4(param_1,&local_a8,auStack_98);
      ppuStack_a0 = (undefined8 **)&local_120;
      local_a8 = (undefined8 **)&local_210;
      FUN_0149e8f4(param_1,&local_a8,auStack_98);
      local_a8 = (undefined8 **)&local_210;
      ppuStack_a0 = &local_198;
      FUN_0173856c(param_1,&local_a8,auStack_98);
    }
    else {
      fVar6 = *(float *)(param_1 + 0x48);
      fVar9 = *(float *)(param_1 + 0x4c);
      fVar10 = *(float *)(param_1 + 0x50);
      fVar7 = *(float *)(param_1 + 0x54);
      fVar5 = *(float *)(param_1 + 0x58);
      fVar8 = *(float *)(param_1 + 0x5c);
      fVar17 = *(float *)(param_1 + 0x60);
      fVar11 = *(float *)(param_1 + 100);
      fVar12 = *(float *)(param_1 + 0x68);
      *(float *)(param_1 + 0x8c) = (fVar4 + fVar11 * fVar12 * 0.0) - fVar17 * local_1d0;
      *(ulong *)(param_1 + 0x74) =
           CONCAT44(fVar7 + (local_1d0 * fVar8 - fVar3 * fVar5) * 0.0,
                    (fVar9 + fVar4 * fVar10 * 0.0) - fVar6 * local_1d0);
      *(ulong *)(param_1 + 0x6c) =
           CONCAT44(fVar6 + fVar3 * (fVar9 * 0.0 - fVar4 * fVar10),
                    fVar6 + (local_1d0 * fVar10 - fVar3 * fVar9) * 0.0);
      *(ulong *)(param_1 + 0x84) =
           CONCAT44(fVar3 + fVar17 * (fVar11 * 0.0 - fVar4 * fVar12),
                    fVar17 + (local_1d0 * fVar12 - fVar3 * fVar11) * 0.0);
      *(ulong *)(param_1 + 0x7c) =
           CONCAT44((fVar4 + fVar5 * fVar8 * 0.0) - fVar7 * local_1d0,
                    fVar3 + fVar7 * (fVar5 * 0.0 - fVar4 * fVar8));
      *(ulong *)(param_1 + 0x98) =
           CONCAT44(local_118._4_4_ + (local_1d0 * local_110._4_4_ - fVar3 * (float)local_110) * 0.0
                    ,(local_120._4_4_ + fVar4 * (float)local_118 * 0.0) -
                     (float)local_120 * local_1d0);
      *(ulong *)(param_1 + 0x90) =
           CONCAT44((float)local_120 + fVar3 * (local_120._4_4_ * 0.0 - fVar4 * (float)local_118),
                    (float)local_120 +
                    (local_1d0 * (float)local_118 - fVar3 * local_120._4_4_) * 0.0);
      *(ulong *)(param_1 + 0xa8) =
           CONCAT44(fVar3 + local_108 * (local_104 * 0.0 - fVar4 * local_100),
                    local_108 + (local_1d0 * local_100 - fVar3 * local_104) * 0.0);
      *(ulong *)(param_1 + 0xa0) =
           CONCAT44((fVar4 + (float)local_110 * local_110._4_4_ * 0.0) - local_118._4_4_ * local_1d0
                    ,fVar3 + local_118._4_4_ * ((float)local_110 * 0.0 - fVar4 * local_110._4_4_));
      *(float *)(param_1 + 0xb0) = (fVar4 + local_104 * local_100 * 0.0) - local_108 * local_1d0;
    }
  }
  return;
}


// ==== 017381b8  FUN_017381b8  size=948

void FUN_017381b8(float *param_1,long param_2,float *param_3,undefined8 param_4,long param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_108;
  float fStack_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  float local_e0;
  undefined8 local_d8;
  float local_d0;
  float local_cc;
  float fStack_c8;
  float local_c4;
  float fStack_c0;
  float local_bc;
  float fStack_b8;
  undefined1 auStack_b0 [8];
  undefined8 *local_a8;
  undefined8 *puStack_a0;
  undefined8 *local_98;
  
  fVar2 = param_1[2];
  fVar1 = *param_1;
  fVar3 = param_1[1];
  fVar4 = fVar3 + fVar3 * fVar2 * fVar2;
  fVar5 = fVar1 * fVar1 + fVar4;
  fVar7 = SQRT(fVar5);
  if (fVar7 <= 1.1920929e-07) {
    fStack_c8 = 1.0;
    local_cc = 0.0;
    local_c4 = 0.0;
    fStack_c0 = 0.0;
    local_bc = 0.0;
    local_d8 = DAT_00418018;
    fStack_b8 = 1.0;
    local_d0 = 0.0;
  }
  else {
    fVar6 = fVar1;
    fVar8 = fVar3;
    local_d0 = fVar2;
    if (0.0 < fVar5) {
      fVar6 = fVar1 / fVar7;
      fVar8 = fVar3 / fVar7;
      local_d0 = fVar2 / fVar7;
    }
    local_d8 = CONCAT44(fVar8,fVar6);
    fVar5 = ABS(fVar1) + ABS(fVar3) + ABS(fVar2);
    if (fVar5 == 0.0) {
      fStack_c8 = 0.0;
      local_cc = 1.0;
      local_c4 = 0.0;
      fStack_c0 = 0.0;
      local_bc = 1.0;
      fStack_b8 = 0.0;
    }
    else {
      fVar6 = -fVar2;
      if (fVar5 * 0.5 <= ABS(fVar1)) {
        fVar4 = fVar1 * fVar1 + 0.0 + fVar2 * fVar2;
        local_c4 = fVar1;
        fStack_c8 = 0.0;
        local_cc = fVar6;
        if (0.0 < fVar4) {
          fVar4 = SQRT(fVar4);
          local_c4 = fVar1 / fVar4;
          fStack_c8 = 0.0 / fVar4;
          local_cc = fVar6 / fVar4;
        }
      }
      else {
        local_cc = 0.0;
        fVar4 = fVar4 + 0.0;
        local_c4 = fVar3;
        fStack_c8 = fVar6;
        if (0.0 < fVar4) {
          fVar4 = SQRT(fVar4);
          local_c4 = fVar3 / fVar4;
          fStack_c8 = fVar6 / fVar4;
          local_cc = 0.0 / fVar4;
        }
      }
      local_bc = fVar2 * local_cc - fVar1 * local_c4;
      fStack_c0 = fVar3 * local_c4 - fVar2 * fStack_c8;
      fStack_b8 = fVar1 * fStack_c8 - fVar3 * local_cc;
      fVar1 = fStack_c0 + fStack_c0 * (fStack_b8 + fStack_b8 * local_bc * local_bc);
      if (0.0 < fVar1) {
        fVar1 = SQRT(fVar1);
        fStack_c0 = fStack_c0 / fVar1;
        local_bc = local_bc / fVar1;
        fStack_b8 = fStack_b8 / fVar1;
      }
    }
  }
  local_e0 = 0.0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  if (param_2 != 0) {
    do {
      sincosf(fVar7 * *param_3,&fStack_104,&local_108);
      fVar2 = fStack_104;
      fVar1 = local_108;
      local_100._0_4_ = 1.0;
      uStack_e8 = CONCAT44(-fStack_104,(undefined4)uStack_e8);
      local_e0 = local_108;
      local_a8 = &local_d8;
      puStack_a0 = &local_100;
      local_98 = &local_d8;
      FUN_0172f0ac(param_5,&local_a8,auStack_b0);
      local_100._0_4_ = *param_3;
      fVar3 = fVar7 * (float)local_100;
      if (ABS(fVar3) <= 0.070133336) {
        fVar4 = fVar3 * fVar3;
        local_e0 = (float)local_100 * (fVar4 * fVar4 + (fVar4 + -0.16666667) * 0.008333334);
        fVar3 = (float)local_100 * fVar3 * (fVar4 * fVar4 + (fVar4 + -0.020833334) * 0.0013888889);
      }
      else {
        local_e0 = fVar2 / fVar7;
        fVar3 = (1.0 - fVar1) / fVar7;
      }
      local_f0 = CONCAT44(fVar3,local_e0);
      uStack_e8 = CONCAT44(-fVar3,(undefined4)uStack_e8);
      local_a8 = &local_d8;
      puStack_a0 = &local_100;
      local_98 = &local_d8;
      FUN_0172f0ac(param_5 + 0x24,&local_a8,auStack_b0);
      fVar3 = *param_3;
      fVar4 = fVar7 * fVar3;
      if (ABS(fVar4) <= 0.070133336) {
        fVar1 = fVar4 * fVar4;
        local_e0 = fVar3 * fVar3 * (fVar1 * fVar1 + (fVar1 + -0.020833334) * 0.0013888889);
        fVar1 = fVar3 * fVar3 * fVar4 * (fVar1 * fVar1 + (fVar1 + -0.001388889) * 0.0001984127);
      }
      else {
        local_e0 = (1.0 - fVar1) / (fVar7 * fVar7);
        fVar1 = (fVar4 - fVar2) / (fVar7 * fVar7);
      }
      uStack_e8 = CONCAT44(-fVar1,(undefined4)uStack_e8);
      local_f0 = CONCAT44(fVar1,local_e0);
      local_100 = CONCAT44(local_100._4_4_,fVar3 * fVar3 * 0.5);
      local_a8 = &local_d8;
      puStack_a0 = &local_100;
      local_98 = &local_d8;
      FUN_0172f0ac(param_5 + 0x48,&local_a8,auStack_b0);
      param_5 = param_5 + 0x6c;
      param_2 = param_2 + -1;
      param_3 = param_3 + 1;
    } while (param_2 != 0);
  }
  return;
}


// ==== 0173856c  FUN_0173856c  size=388

void FUN_0173856c(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  *param_1 = *param_1 - (*pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * pfVar1[6] * pfVar2[2]));
  param_1[1] = param_1[1] - (pfVar1[1] + *pfVar2 * (pfVar1[4] + pfVar2[1] * pfVar1[7] * pfVar2[2]));
  param_1[2] = param_1[2] - (pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[1] * pfVar1[8] * pfVar2[2]));
  param_1[3] = param_1[3] - (*pfVar1 + pfVar2[3] * (pfVar1[3] + pfVar2[4] * pfVar1[6] * pfVar2[5]));
  param_1[4] = param_1[4] -
               (pfVar1[1] + pfVar2[3] * (pfVar1[4] + pfVar2[4] * pfVar1[7] * pfVar2[5]));
  param_1[5] = param_1[5] -
               (pfVar1[2] + pfVar2[3] * (pfVar1[5] + pfVar2[4] * pfVar1[8] * pfVar2[5]));
  param_1[6] = param_1[6] - (*pfVar1 + pfVar2[6] * (pfVar1[3] + pfVar2[7] * pfVar1[6] * pfVar2[8]));
  param_1[7] = param_1[7] -
               (pfVar1[1] + pfVar2[6] * (pfVar1[4] + pfVar2[7] * pfVar1[7] * pfVar2[8]));
  param_1[8] = param_1[8] -
               (pfVar1[2] + pfVar2[6] * (pfVar1[5] + pfVar2[7] * pfVar1[8] * pfVar2[8]));
  return;
}


// ==== 017386f0  FUN_017386f0  size=512

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017386f0(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  double dVar8;
  
  uVar3 = _UNK_0040fc68;
  uVar2 = _DAT_0040fc60;
  *param_1 = DAT_00417d58;
  uVar4 = DAT_00418b10;
  *(undefined2 *)(param_1 + 4) = 0x101;
  *(undefined8 *)((long)param_1 + 0x14) = uVar3;
  *(undefined8 *)((long)param_1 + 0xc) = uVar2;
  uVar3 = DAT_00418df8;
  *(undefined8 *)((long)param_1 + 0x24) = uVar4;
  uVar2 = DAT_00418030;
  *(undefined4 *)(param_1 + 7) = 0x14;
  *(undefined2 *)(param_1 + 9) = 0x46;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x3f4ccccd;
  *(undefined2 *)(param_1 + 10) = 4000;
  param_1[6] = uVar3;
  uVar3 = DAT_00418f48;
  param_1[8] = uVar2;
  lVar5 = DAT_01a4b728;
  uVar2 = DAT_00418fe8;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x3f800000;
  *(undefined4 *)((long)param_1 + 0x2c) = 3;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0x3c) = 1;
  *(undefined1 *)((long)param_1 + 0x5c) = 1;
  *(undefined2 *)(param_1 + 0xd) = 0x28;
  *(undefined8 *)((long)param_1 + 0x54) = uVar3;
  param_1[0xc] = uVar2;
  lVar6 = DAT_01a4b730;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(lVar5 + 0x10);
  lVar5 = DAT_01a4b738;
  *(float *)((long)param_1 + 0x1c) = (float)*(double *)(lVar6 + 0x10);
  lVar6 = DAT_01a4b740;
  *(byte *)(param_1 + 4) = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4b748;
  *(byte *)((long)param_1 + 0x21) = *(byte *)(lVar6 + 0x10) & 1;
  lVar6 = DAT_01a4b7a8;
  *(float *)((long)param_1 + 0x24) = (float)*(double *)(lVar5 + 0x10);
  lVar7 = DAT_01a4b7b0;
  *(float *)((long)param_1 + 100) = (float)*(double *)(lVar6 + 0x10);
  lVar5 = DAT_01a4b750;
  *(short *)(param_1 + 0xd) = (short)*(undefined4 *)(lVar7 + 0x10);
  lVar6 = DAT_01a4b7b8;
  *(short *)(param_1 + 9) = (short)*(undefined4 *)(lVar5 + 0x10);
  lVar5 = DAT_01a4b758;
  *(byte *)((long)param_1 + 0x5c) = *(byte *)(lVar6 + 0x10) & 1;
  dVar8 = cos((*(double *)(lVar5 + 0x10) * DAT_00417e90) / 180.0);
  lVar6 = DAT_01a4b768;
  lVar5 = DAT_01a4b760;
  *(float *)((long)param_1 + 0x44) = (float)dVar8;
  *(float *)(param_1 + 5) = (float)*(double *)(lVar5 + 0x10);
  lVar5 = DAT_01a4b770;
  *(undefined4 *)((long)param_1 + 0x2c) = *(undefined4 *)(lVar6 + 0x10);
  lVar6 = DAT_01a4b778;
  *(float *)(param_1 + 6) = (float)*(double *)(lVar5 + 0x10);
  lVar5 = DAT_01a4b780;
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(lVar6 + 0x10);
  lVar6 = DAT_01a4b790;
  *(byte *)((long)param_1 + 0x3c) = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4b798;
  *(undefined4 *)param_1 = *(undefined4 *)(lVar6 + 0x10);
  lVar6 = DAT_01a4b7a0;
  uVar1 = *(undefined4 *)(lVar5 + 0x10);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 4) = uVar1;
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(lVar6 + 0x10);
  return;
}


// ==== 0173936c  FUN_0173936c  size=212

bool FUN_0173936c(float *param_1,int param_2,float *param_3,int param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar2 = (float)param_4;
  fVar9 = (float)(param_4 << 1);
  fVar7 = *param_1 * fVar9;
  fVar4 = *param_3 - (*param_1 + fVar2 * param_1[2] * fVar2);
  fVar3 = param_1[2] * fVar9;
  fVar5 = param_1[3] * fVar9;
  fVar6 = param_3[1] - (param_1[1] + fVar2 * param_1[3] * fVar2);
  fVar2 = fVar7 + fVar4;
  if (0.0 <= fVar7) {
    fVar2 = fVar4;
  }
  fVar9 = param_1[1] * fVar9;
  if (0.0 <= fVar7) {
    fVar4 = fVar7 + fVar4;
  }
  fVar7 = fVar9 + fVar6;
  fVar8 = fVar3 + fVar2;
  if (0.0 <= fVar3) {
    fVar8 = fVar2;
  }
  fVar2 = fVar6;
  if (0.0 <= fVar9) {
    fVar2 = fVar7;
    fVar7 = fVar6;
  }
  fVar6 = fVar5 + fVar7;
  if (0.0 <= fVar5) {
    fVar2 = fVar5 + fVar2;
    fVar6 = fVar7;
  }
  bVar1 = false;
  if ((0.0 <= fVar8) && (0.0 <= fVar6)) {
    if (0.0 <= fVar3) {
      fVar4 = fVar3 + fVar4;
    }
    if ((float)((short)param_2 + -1) <= fVar4) {
      return false;
    }
    bVar1 = fVar2 < (float)((param_2 >> 0x10) + -1);
  }
  return bVar1;
}


// ==== 01739440  FUN_01739440  size=488

undefined8
FUN_01739440(short *param_1,undefined8 *param_2,long param_3,long param_4,float *param_5,
            undefined8 *param_6)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined1 auVar4 [16];
  int iVar5;
  int iVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  int iVar12;
  uint uVar13;
  uint uVar15;
  undefined1 auVar14 [16];
  undefined8 uVar16;
  float fVar17;
  uint uVar18;
  float fVar19;
  uint uVar20;
  int iVar21;
  int iVar23;
  undefined1 auVar22 [16];
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined8 uVar28;
  int iVar29;
  int iVar30;
  
  auVar9 = NEON_fmov(0xbfe0000000000000,8);
  fVar17 = (float)*param_6;
  fVar19 = (float)((ulong)*param_6 >> 0x20);
  fVar10 = (float)param_6[1];
  fVar11 = (float)((ulong)param_6[1] >> 0x20);
  auVar14 = NEON_fmov(0x3fe0000000000000,8);
  auVar22._0_8_ = (long)(int)-(uint)(0.0 < fVar17);
  auVar22._8_8_ = (long)(int)-(uint)(0.0 < fVar19);
  auVar22 = auVar9 ^ (auVar9 ^ auVar14) & auVar22;
  auVar4._8_8_ = (long)(int)-(uint)(0.0 < fVar11);
  auVar4._0_8_ = (long)(int)-(uint)(0.0 < fVar10);
  auVar9 = auVar9 ^ (auVar9 ^ auVar14) & auVar4;
  sVar3 = (short)param_3;
  iVar5 = (int)(long)(auVar22._0_8_ + (double)fVar17 * 1024.0);
  iVar12 = (int)(long)(auVar22._8_8_ + (double)fVar19 * 1024.0);
  iVar6 = (int)param_3;
  iVar1 = iVar6 >> 0x10;
  iVar29 = sVar3 * iVar5;
  iVar30 = sVar3 * iVar12;
  iVar21 = (int)(long)(auVar9._0_8_ + (double)fVar10 * 1024.0);
  iVar23 = (int)(long)(auVar9._8_8_ + (double)fVar11 * 1024.0);
  uVar24 = -(uint)(iVar29 < 0);
  uVar25 = -(uint)(iVar30 < 0);
  uVar13 = (uint)(long)(auVar14._0_8_ +
                       (double)((float)*param_2 - (fVar10 * param_5[1] + fVar17 * *param_5)) *
                       1024.0);
  uVar15 = (uint)(long)(auVar14._8_8_ +
                       (double)((float)((ulong)*param_2 >> 0x20) -
                               (fVar11 * param_5[1] + fVar19 * *param_5)) * 1024.0);
  uVar16 = CONCAT44(iVar1 * iVar23,iVar1 * iVar21);
  uVar26 = iVar29 + uVar13;
  uVar27 = iVar30 + uVar15;
  uVar28 = NEON_smin(uVar16,0,4);
  uVar18 = (uVar13 ^ (uVar13 ^ uVar26) & uVar24) + (int)uVar28;
  uVar20 = (uVar15 ^ (uVar15 ^ uVar27) & uVar25) + (int)((ulong)uVar28 >> 0x20);
  if ((-1 < (int)(uVar20 | uVar18)) &&
     (uVar16 = NEON_smax(uVar16,0,4), iVar29 = (uVar26 ^ (uVar26 ^ uVar13) & uVar24) + (int)uVar16,
     iVar30 = (uVar27 ^ (uVar27 ^ uVar15) & uVar25) + (int)((ulong)uVar16 >> 0x20),
     ((iVar29 < *param_1 * 0x400 + -0x400 && iVar30 < param_1[1] * 0x400 + -0x400) &&
     (int)uVar18 < iVar29) && (int)uVar20 < iVar30)) {
    if ((0xffff < iVar6) && (0 < iVar6 * 0x10000)) {
      uVar18 = (uint)sVar3;
      iVar6 = 0;
      if ((int)uVar18 < 2) {
        uVar18 = 1;
      }
      do {
        uVar7 = 0;
        uVar20 = uVar13;
        uVar24 = uVar15;
        do {
          iVar30 = 0x400 - (uVar20 & 0x3ff);
          iVar2 = 0x400 - (uVar24 & 0x3ff);
          iVar29 = iVar30 * (uVar24 & 0x3ff);
          iVar30 = iVar2 * iVar30;
          iVar2 = iVar2 * (uVar20 & 0x3ff);
          pbVar8 = (byte *)(*(long *)(param_1 + 4) + (long)((int)uVar20 >> 10) +
                           ((long)((ulong)uVar24 << 0x20) >> 0x2a) * (long)param_1[2]);
          *(char *)(param_4 + uVar7) =
               (char)(iVar2 * (uint)pbVar8[1] + iVar30 * (uint)*pbVar8 +
                      iVar29 * (uint)pbVar8[param_1[2]] +
                      (0x100000 - (iVar29 + iVar30 + iVar2)) * (uint)(pbVar8 + param_1[2])[1] +
                      0x80000 >> 0x14);
          uVar7 = uVar7 + 1;
          uVar20 = uVar20 + iVar5;
          uVar24 = uVar24 + iVar12;
        } while (uVar18 != uVar7);
        iVar6 = iVar6 + 1;
        param_4 = param_4 + ((param_3 << 0x10) >> 0x30);
        uVar13 = uVar13 + iVar21;
        uVar15 = uVar15 + iVar23;
      } while (iVar6 < iVar1);
    }
    return 1;
  }
  return 0;
}


// ==== 01739668  FUN_01739668  size=280

void FUN_01739668(float *param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  param_1[0] = 1.0;
  uVar1 = DAT_00417da8;
  param_1[1] = 1.82169e-44;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined8 *)(param_1 + 2) = uVar1;
  uVar1 = DAT_00418dc0;
  param_1[7] = 0.040000003;
  param_1[8] = 0.0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 4.2039e-44;
  puVar2 = PTR_DAT_0199e210;
  *(undefined8 *)(param_1 + 5) = uVar1;
  puVar3 = PTR_DAT_019a8848;
  *param_1 = (float)*(double *)(puVar2 + 0x10);
  param_1[1] = *(float *)(puVar3 + 0x10);
  *(byte *)(param_1 + 4) = PTR_DAT_019a8850[0x10] & 1;
  puVar2 = PTR_DAT_019a8860;
  param_1[5] = (float)*(double *)(PTR_DAT_019a8858 + 0x10);
  puVar3 = PTR_DAT_019a8868;
  param_1[2] = (float)*(double *)(puVar2 + 0x10);
  puVar4 = PTR_DAT_019a8870;
  param_1[6] = (float)*(double *)(puVar3 + 0x10);
  puVar2 = PTR_DAT_0199be78;
  param_1[7] = (float)*(double *)(puVar4 + 0x10);
  param_1[8] = *(float *)(puVar2 + 0x10);
  *(byte *)(param_1 + 9) = PTR_DAT_019a8878[0x10] & 1;
  param_1[10] = *(float *)(PTR_DAT_019a8880 + 0x10);
  return;
}


// ==== 01739780  FUN_01739780  size=492

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01739780(byte *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  
  uVar3 = _UNK_004105e8;
  uVar2 = _DAT_004105e0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar3 = _UNK_00416c58;
  uVar2 = _DAT_00416c50;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[4] = 6;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x8f;
  param_1[9] = 0xc2;
  param_1[10] = 0x75;
  param_1[0xb] = 0x3c;
  param_1[0x20] = 0x57;
  param_1[0x21] = 0xd4;
  param_1[0x22] = 0xe6;
  param_1[0x23] = 0x53;
  param_1[0x24] = 0x55;
  param_1[0x25] = 0x55;
  param_1[0x26] = 0xc5;
  param_1[0x27] = 0x3f;
  param_1[0x40] = 0x1e;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  puVar4 = PTR_DAT_019a8888;
  bVar7 = false;
  if ((PTR_DAT_019a8888[0x10] & 1) != 0) {
    bVar7 = (PTR_DAT_01998110[0x10] & 1) == 0;
  }
  *param_1 = bVar7;
  if (((bool)(puVar4[0x10] & 1) != bVar7) && ((PTR_PTR_019a8838[0x10] & 0xe) != 0)) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a8838,*(undefined8 *)(PTR_PTR_019a8838 + 8),
                       "Forcing no map tracking, ignoring `slam.tracker.enable_map_tracking_health_monitor` flag."
                       ,0x59);
  }
  puVar5 = PTR_DAT_019a8890;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(PTR_DAT_0199c700 + 0x10);
  puVar4 = PTR_DAT_0199c6f0;
  *(float *)(param_1 + 8) = (float)*(double *)(puVar5 + 0x10);
  puVar5 = PTR_DAT_019a8898;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(puVar4 + 0x10);
  puVar4 = PTR_DAT_019a88a0;
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(puVar5 + 0x10);
  puVar5 = PTR_DAT_019a88a8;
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(puVar4 + 0x10);
  puVar4 = PTR_DAT_019a88b0;
  *(float *)(param_1 + 0x28) = (float)*(double *)(puVar5 + 0x10);
  puVar5 = PTR_DAT_019a88b8;
  *(float *)(param_1 + 0x2c) = (float)*(double *)(puVar4 + 0x10);
  puVar4 = PTR_DAT_019a88c0;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(puVar5 + 0x10);
  puVar5 = PTR_DAT_019a88c8;
  param_1[0x3c] = puVar4[0x10] & 1;
  puVar6 = PTR_DAT_019a88d0;
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(puVar5 + 0x10);
  puVar4 = PTR_DAT_0199a470;
  param_1[0x44] = puVar6[0x10] & 1;
  bVar1 = puVar4[0x10];
  param_1[0x45] = bVar1 & 1;
  param_1[0x46] = PTR_DAT_019a88d8[0x10] & 1;
  if ((bVar1 & 1) != 0) {
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(PTR_DAT_019a88e0 + 0x10);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(PTR_DAT_01997660 + 0x10);
  }
  return;
}


// ==== 0173996c  FUN_0173996c  size=160

void FUN_0173996c(long param_1)

{
  undefined *puVar1;
  double dVar2;
  
  FUN_01739780();
  puVar1 = PTR_DAT_019a88f0;
  if (*(char *)(param_1 + 0x44) != '\0') {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(PTR_DAT_019a88e8 + 0x10);
    *(float *)(param_1 + 0x28) = (float)*(double *)(puVar1 + 0x10);
  }
  if (*(char *)(param_1 + 0x45) != '\0') {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(PTR_DAT_019a88f8 + 0x10);
    puVar1 = PTR_DAT_019a8908;
    *(float *)(param_1 + 0x28) = (float)*(double *)(PTR_DAT_019a8900 + 0x10);
    dVar2 = *(double *)(PTR_DAT_019a8910 + 0x10);
    *(float *)(param_1 + 0x30) = (float)*(double *)(puVar1 + 0x10);
    *(float *)(param_1 + 0x34) = (float)dVar2;
  }
  return;
}


// ==== 01739a0c  FUN_01739a0c  size=620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01739a0c(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined *puVar21;
  undefined *puVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined2 local_8;
  undefined1 local_6;
  undefined2 local_4;
  undefined1 local_2;
  
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  param_1[0] = 1.0;
  puVar14 = PTR_DAT_0199e210;
  uVar6 = DAT_00417da8;
  param_1[1] = 1.82169e-44;
  *(undefined1 *)(param_1 + 4) = 1;
  puVar16 = PTR_DAT_019a8850;
  puVar15 = PTR_DAT_019a8848;
  uVar12 = DAT_00418dc0;
  param_1[7] = 0.040000003;
  puVar17 = PTR_DAT_019a8858;
  param_1[8] = 0.0;
  param_1[10] = 4.2039e-44;
  puVar19 = PTR_DAT_019a8868;
  puVar18 = PTR_DAT_019a8860;
  uVar11 = _UNK_00413ea8;
  uVar10 = _DAT_00413ea0;
  param_1[0x10] = 8.57988e+12;
  puVar20 = PTR_DAT_019a8870;
  param_1[0x11] = 1.6666666;
  param_1[0x12] = 1.25;
  puVar21 = PTR_DAT_019a8878;
  puVar13 = PTR_DAT_0199be78;
  uVar9 = _UNK_00412458;
  uVar8 = _DAT_00412450;
  *(undefined8 *)(param_1 + 2) = uVar6;
  puVar22 = PTR_DAT_019a8880;
  uVar7 = _UNK_0040f698;
  uVar6 = _DAT_0040f690;
  *(undefined8 *)(param_1 + 5) = uVar12;
  uVar12 = DAT_00418150;
  *(undefined8 *)(param_1 + 0xe) = uVar11;
  *(undefined8 *)(param_1 + 0xc) = uVar10;
  *(undefined8 *)(param_1 + 0x16) = uVar9;
  *(undefined8 *)(param_1 + 0x14) = uVar8;
  *(undefined8 *)(param_1 + 0x1c) = uVar7;
  *(undefined8 *)(param_1 + 0x1a) = uVar6;
  *(undefined8 *)(param_1 + 0x1e) = uVar12;
  dVar23 = *(double *)(puVar14 + 0x10);
  fVar1 = *(float *)(puVar15 + 0x10);
  bVar4 = puVar16[0x10];
  dVar24 = *(double *)(puVar17 + 0x10);
  dVar25 = *(double *)(puVar18 + 0x10);
  dVar26 = *(double *)(puVar19 + 0x10);
  dVar27 = *(double *)(puVar20 + 0x10);
  fVar2 = *(float *)(puVar13 + 0x10);
  bVar5 = puVar21[0x10];
  fVar3 = *(float *)(puVar22 + 0x10);
  param_1[3] = 90.0;
  param_1[1] = fVar1;
  *(undefined1 *)((long)param_1 + 0x13) = local_2;
  *(undefined2 *)((long)param_1 + 0x11) = local_4;
  param_1[8] = fVar2;
  *(undefined1 *)((long)param_1 + 0x27) = local_6;
  *(undefined2 *)((long)param_1 + 0x25) = local_8;
  puVar13 = PTR_DAT_0199c540;
  *param_1 = (float)dVar23;
  param_1[10] = fVar3;
  param_1[2] = (float)dVar25;
  *(byte *)(param_1 + 4) = bVar4 & 1;
  param_1[7] = (float)dVar27;
  *(byte *)(param_1 + 9) = bVar5 & 1;
  *(ulong *)(param_1 + 5) = CONCAT44((float)dVar26,(float)dVar24);
  puVar14 = PTR_DAT_0199c550;
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(puVar13 + 0x10);
  puVar13 = PTR_DAT_019a8918;
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(puVar14 + 0x10);
  puVar14 = PTR_DAT_019a8920;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(puVar13 + 0x10);
  puVar13 = PTR_DAT_019a8928;
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(puVar14 + 0x10);
  puVar14 = PTR_DAT_019a8930;
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(puVar13 + 0x10);
  puVar13 = PTR_DAT_01998110;
  param_1[0x12] = (float)*(double *)(puVar14 + 0x10);
  puVar14 = PTR_DAT_019a8938;
  *(byte *)(param_1 + 0x18) = puVar13[0x10] & 1;
  puVar13 = PTR_DAT_019a8940;
  param_1[0x1f] = (float)*(int *)(puVar14 + 0x10);
  puVar14 = PTR_DAT_019a8948;
  *(byte *)((long)param_1 + 0x61) = puVar13[0x10] & 1;
  puVar13 = PTR_DAT_019a8950;
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(puVar14 + 0x10);
  puVar14 = PTR_DAT_019a8958;
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(puVar13 + 0x10);
  param_1[0x1e] = (float)*(double *)(puVar14 + 0x10);
  return;
}


// ==== 0173b198  FUN_0173b198  size=328

void FUN_0173b198(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
                 long param_5,long param_6,long param_7,undefined1 *param_8)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  double local_20;
  double dStack_18;
  long local_10;
  double local_8;
  
  if ((DAT_01a4bfd8 != 0) && (local_10 = param_6, param_5 != 0)) {
    lVar5 = param_5 + -1;
    if (lVar5 == 0) {
      local_8 = *(double *)(param_6 + 8);
    }
    else {
      lVar7 = param_6 + 0x10;
      lVar8 = param_5 * 0x10 + -0x10;
      lVar9 = param_6;
      do {
        lVar1 = lVar7;
        lVar4 = lVar7;
        if (*(double *)(lVar7 + 8) <= *(double *)(lVar9 + 8)) {
          lVar1 = lVar9;
          lVar4 = local_10;
        }
        local_10 = lVar4;
        lVar8 = lVar8 + -0x10;
        lVar7 = lVar7 + 0x10;
        lVar9 = lVar1;
      } while (lVar8 != 0);
      local_8 = *(double *)(local_10 + 8);
      if (param_5 == 0) {
        return;
      }
    }
    pdVar6 = (double *)(param_6 + 8);
    if (param_7 == 0) {
      while( true ) {
        dVar11 = pdVar6[-1] * *pdVar6;
        pdVar2 = &local_20;
        if (local_8 <= (double)(long)(dVar11 / param_3)) {
          pdVar2 = &local_8;
        }
        local_20 = (double)(long)(dVar11 / param_3);
        dStack_18 = (double)(long)(dVar11 / param_4);
        pdVar3 = &dStack_18;
        if ((double)(long)(dVar11 / param_4) <= local_8) {
          pdVar3 = pdVar2;
        }
        dVar10 = *pdVar3;
        if (dVar10 != *pdVar6) {
          pdVar6[-1] = dVar11 / dVar10;
          *pdVar6 = dVar10;
        }
        if (lVar5 == 0) break;
        pdVar6 = pdVar6 + 2;
        lVar5 = lVar5 + -1;
      }
    }
    else {
      while( true ) {
        dVar11 = pdVar6[-1] * *pdVar6;
        pdVar2 = &local_20;
        if (local_8 <= (double)(long)(dVar11 / param_3)) {
          pdVar2 = &local_8;
        }
        local_20 = (double)(long)(dVar11 / param_3);
        dStack_18 = (double)(long)(dVar11 / param_4);
        pdVar3 = &dStack_18;
        if ((double)(long)(dVar11 / param_4) <= local_8) {
          pdVar3 = pdVar2;
        }
        dVar10 = *pdVar3;
        if (dVar10 != *pdVar6) {
          pdVar6[-1] = dVar11 / dVar10;
          *pdVar6 = dVar10;
          *param_8 = 0;
        }
        if (lVar5 == 0) break;
        pdVar6 = pdVar6 + 2;
        param_8 = param_8 + 1;
        lVar5 = lVar5 + -1;
      }
    }
  }
  return;
}


// ==== 0173b360  FUN_0173b360  size=16

undefined1  [16] FUN_0173b360(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0x19b0660;
  auVar1._0_8_ = 0xe;
  return auVar1;
}


// ==== 0173b3b0  FUN_0173b3b0  size=512

void FUN_0173b3b0(undefined1 *param_1,int param_2,ulong param_3,uint param_4)

{
  ulong uVar1;
  uint uVar2;
  void *pvVar3;
  undefined *puVar4;
  long *plVar5;
  int iVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  long *local_80;
  undefined8 uStack_78;
  ulong local_70;
  undefined8 uStack_68;
  ulong local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  byte local_38 [8];
  ulong local_30;
  void *local_28;
  
  if ((*PTR_DAT_019a8248 & 1) == 0) {
    param_3 = param_3 & 0xffffffff;
    iVar6 = FUN_0192134c(PTR_DAT_019a8248);
    puVar4 = PTR_DAT_019a8250;
    if (iVar6 != 0) {
      puVar8 = (undefined8 *)(PTR_DAT_019a8250 + 8);
      *puVar8 = 0;
      *(undefined8 *)(puVar4 + 0x10) = 0;
      *(undefined8 **)puVar4 = puVar8;
      __cxa_atexit(PTR_FUN_019a8258,puVar4,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_019a8248);
    }
  }
  uVar2 = param_2 - 1;
  if (((uVar2 & 0xffff) < 9) && ((0x19bU >> (ulong)(uVar2 & 0x1f) & 1) != 0)) {
    local_80 = (long *)(&PTR_s_freak32_019334c0)[(short)uVar2];
    local_70 = param_3 & 0xffffffff;
    local_60 = (ulong)param_4;
    uStack_78 = 0;
    uStack_68 = 0;
    uStack_58 = 0;
    FUN_018808a0(local_38,"{}_{}x{}",8,0x11c,&local_80);
    puVar4 = PTR_DAT_019a8250;
                    /* try { // try from 0173b430 to 0173b443 has its CatchHandler @ 0173b5d0 */
    puVar7 = (undefined *)FUN_006a0c74(PTR_DAT_019a8250,local_38);
                    /* try { // try from 0173b45c to 0173b463 has its CatchHandler @ 0173b5cc */
    if ((puVar7 == puVar4 + 8) ||
       ((**(code **)(**(long **)(puVar7 + 0x38) + 0x10))(&local_80), plVar5 = local_80,
       local_80 == (long *)0x0)) {
      if ((PTR_PTR_019a8a80[0x10] & 0xf) != 0) {
        uVar1 = (ulong)(local_38[0] >> 1);
        pvVar3 = (void *)((ulong)local_38 | 1);
        if ((local_38[0] & 1) != 0) {
          uVar1 = local_30;
          pvVar3 = local_28;
        }
                    /* try { // try from 0173b4f0 to 0173b50b has its CatchHandler @ 0173b5b0 */
        FUN_0069cf20(PTR_PTR_019a8a80,1,"{} is not registered. See N2677278 to generate more data.",
                     0x39,pvVar3,uVar1);
      }
      *param_1 = 0;
    }
    else {
                    /* try { // try from 0173b46c to 0173b477 has its CatchHandler @ 0173b5b4 */
      FUN_0173b5ec(&local_80,local_80);
      *(undefined8 *)(param_1 + 0x10) = uStack_78;
      *(long **)(param_1 + 8) = local_80;
      *(undefined8 *)(param_1 + 0x48) = local_40;
      *(undefined8 *)(param_1 + 0x40) = uStack_48;
      *(undefined8 *)(param_1 + 0x38) = uStack_50;
      *(undefined8 *)(param_1 + 0x30) = uStack_58;
      *(ulong *)(param_1 + 0x28) = local_60;
      *(undefined8 *)(param_1 + 0x20) = uStack_68;
      *(ulong *)(param_1 + 0x18) = local_70;
      *param_1 = 1;
      (**(code **)(*plVar5 + 8))(plVar5);
    }
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a);
}


// ==== 0173b5ec  FUN_0173b5ec  size=312

void FUN_0173b5ec(long *param_1,long *param_2)

{
  char *pcVar1;
  long lVar2;
  char *local_30;
  long lStack_28;
  char *local_20;
  long lStack_18;
  
  (**(code **)(*param_2 + 0x10))();
  if (*param_1 == 0) {
    pcVar1 = "data.binaryDimension > 0";
    local_30 = "data.binaryDimension";
  }
  else {
    if (param_1[2] != 0) {
      lVar2 = param_1[1];
      lStack_28 = param_1[3];
      lStack_18 = lVar2 * *param_1;
      if (lStack_28 == lStack_18) {
        lStack_28 = param_1[5];
        if (lStack_28 == lVar2) {
          lStack_28 = param_1[7];
          lStack_18 = lVar2 * param_1[2];
          if (lStack_28 == lStack_18) {
            return;
          }
          local_30 = "data.centroids.size()";
          local_20 = "data.numCentroids * data.floatDimension";
          pcVar1 = "data.centroids.size() == data.numCentroids * data.floatDimension";
        }
        else {
          local_30 = "data.b.size()";
          local_20 = "data.floatDimension";
          pcVar1 = "data.b.size() == data.floatDimension";
          lStack_18 = lVar2;
        }
      }
      else {
        pcVar1 = "data.A.size() == data.binaryDimension * data.floatDimension";
        local_30 = "data.A.size()";
        local_20 = "data.binaryDimension * data.floatDimension";
      }
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4(pcVar1,&local_30,&DAT_0040e0d9,0);
    }
    local_30 = "data.numCentroids";
    pcVar1 = "data.numCentroids > 0";
  }
  lStack_18 = 0;
  local_20 = "0";
  lStack_28 = 0;
                    /* WARNING: Subroutine does not return */
  FUN_006f059c(pcVar1,&local_30,&DAT_0040e0d9,0);
}


// ==== 0173c5b4  FUN_0173c5b4  size=720

void FUN_0173c5b4(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + *(int *)(param_2 + 0x80);
  if ((param_1 < param_2 + 0x80) && (param_2 < param_1 + 0x80)) {
    lVar1 = 0;
    do {
      *(int *)((long)param_1 + lVar1) =
           *(int *)((long)param_1 + lVar1) + *(int *)((long)param_2 + lVar1);
      lVar1 = lVar1 + 4;
    } while (lVar1 != 0x400);
    return;
  }
  uVar2 = *param_2;
  uVar4 = param_2[3];
  uVar3 = param_2[2];
  param_1[1] = CONCAT44((int)((ulong)param_1[1] >> 0x20) + (int)((ulong)param_2[1] >> 0x20),
                        (int)param_1[1] + (int)param_2[1]);
  *param_1 = CONCAT44((int)((ulong)*param_1 >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                      (int)*param_1 + (int)uVar2);
  param_1[3] = CONCAT44((int)((ulong)param_1[3] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                        (int)param_1[3] + (int)uVar4);
  param_1[2] = CONCAT44((int)((ulong)param_1[2] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                        (int)param_1[2] + (int)uVar3);
  uVar2 = param_2[4];
  uVar4 = param_2[7];
  uVar3 = param_2[6];
  param_1[5] = CONCAT44((int)((ulong)param_1[5] >> 0x20) + (int)((ulong)param_2[5] >> 0x20),
                        (int)param_1[5] + (int)param_2[5]);
  param_1[4] = CONCAT44((int)((ulong)param_1[4] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                        (int)param_1[4] + (int)uVar2);
  param_1[7] = CONCAT44((int)((ulong)param_1[7] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                        (int)param_1[7] + (int)uVar4);
  param_1[6] = CONCAT44((int)((ulong)param_1[6] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                        (int)param_1[6] + (int)uVar3);
  uVar2 = param_2[8];
  uVar4 = param_2[0xb];
  uVar3 = param_2[10];
  param_1[9] = CONCAT44((int)((ulong)param_1[9] >> 0x20) + (int)((ulong)param_2[9] >> 0x20),
                        (int)param_1[9] + (int)param_2[9]);
  param_1[8] = CONCAT44((int)((ulong)param_1[8] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                        (int)param_1[8] + (int)uVar2);
  param_1[0xb] = CONCAT44((int)((ulong)param_1[0xb] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                          (int)param_1[0xb] + (int)uVar4);
  param_1[10] = CONCAT44((int)((ulong)param_1[10] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                         (int)param_1[10] + (int)uVar3);
  uVar2 = param_2[0xc];
  uVar4 = param_2[0xf];
  uVar3 = param_2[0xe];
  param_1[0xd] = CONCAT44((int)((ulong)param_1[0xd] >> 0x20) + (int)((ulong)param_2[0xd] >> 0x20),
                          (int)param_1[0xd] + (int)param_2[0xd]);
  param_1[0xc] = CONCAT44((int)((ulong)param_1[0xc] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                          (int)param_1[0xc] + (int)uVar2);
  param_1[0xf] = CONCAT44((int)((ulong)param_1[0xf] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                          (int)param_1[0xf] + (int)uVar4);
  param_1[0xe] = CONCAT44((int)((ulong)param_1[0xe] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                          (int)param_1[0xe] + (int)uVar3);
  uVar2 = param_2[0x10];
  uVar4 = param_2[0x13];
  uVar3 = param_2[0x12];
  param_1[0x11] =
       CONCAT44((int)((ulong)param_1[0x11] >> 0x20) + (int)((ulong)param_2[0x11] >> 0x20),
                (int)param_1[0x11] + (int)param_2[0x11]);
  param_1[0x10] =
       CONCAT44((int)((ulong)param_1[0x10] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x10] + (int)uVar2);
  param_1[0x13] =
       CONCAT44((int)((ulong)param_1[0x13] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x13] + (int)uVar4);
  param_1[0x12] =
       CONCAT44((int)((ulong)param_1[0x12] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x12] + (int)uVar3);
  uVar2 = param_2[0x14];
  uVar4 = param_2[0x17];
  uVar3 = param_2[0x16];
  param_1[0x15] =
       CONCAT44((int)((ulong)param_1[0x15] >> 0x20) + (int)((ulong)param_2[0x15] >> 0x20),
                (int)param_1[0x15] + (int)param_2[0x15]);
  param_1[0x14] =
       CONCAT44((int)((ulong)param_1[0x14] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x14] + (int)uVar2);
  param_1[0x17] =
       CONCAT44((int)((ulong)param_1[0x17] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x17] + (int)uVar4);
  param_1[0x16] =
       CONCAT44((int)((ulong)param_1[0x16] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x16] + (int)uVar3);
  uVar2 = param_2[0x18];
  uVar4 = param_2[0x1b];
  uVar3 = param_2[0x1a];
  param_1[0x19] =
       CONCAT44((int)((ulong)param_1[0x19] >> 0x20) + (int)((ulong)param_2[0x19] >> 0x20),
                (int)param_1[0x19] + (int)param_2[0x19]);
  param_1[0x18] =
       CONCAT44((int)((ulong)param_1[0x18] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x18] + (int)uVar2);
  param_1[0x1b] =
       CONCAT44((int)((ulong)param_1[0x1b] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x1b] + (int)uVar4);
  param_1[0x1a] =
       CONCAT44((int)((ulong)param_1[0x1a] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x1a] + (int)uVar3);
  uVar2 = param_2[0x1c];
  uVar4 = param_2[0x1f];
  uVar3 = param_2[0x1e];
  param_1[0x1d] =
       CONCAT44((int)((ulong)param_1[0x1d] >> 0x20) + (int)((ulong)param_2[0x1d] >> 0x20),
                (int)param_1[0x1d] + (int)param_2[0x1d]);
  param_1[0x1c] =
       CONCAT44((int)((ulong)param_1[0x1c] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x1c] + (int)uVar2);
  param_1[0x1f] =
       CONCAT44((int)((ulong)param_1[0x1f] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x1f] + (int)uVar4);
  param_1[0x1e] =
       CONCAT44((int)((ulong)param_1[0x1e] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x1e] + (int)uVar3);
  uVar2 = param_2[0x20];
  uVar4 = param_2[0x23];
  uVar3 = param_2[0x22];
  param_1[0x21] =
       CONCAT44((int)((ulong)param_1[0x21] >> 0x20) + (int)((ulong)param_2[0x21] >> 0x20),
                (int)param_1[0x21] + (int)param_2[0x21]);
  param_1[0x20] =
       CONCAT44((int)((ulong)param_1[0x20] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x20] + (int)uVar2);
  param_1[0x23] =
       CONCAT44((int)((ulong)param_1[0x23] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x23] + (int)uVar4);
  param_1[0x22] =
       CONCAT44((int)((ulong)param_1[0x22] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x22] + (int)uVar3);
  uVar2 = param_2[0x24];
  uVar4 = param_2[0x27];
  uVar3 = param_2[0x26];
  param_1[0x25] =
       CONCAT44((int)((ulong)param_1[0x25] >> 0x20) + (int)((ulong)param_2[0x25] >> 0x20),
                (int)param_1[0x25] + (int)param_2[0x25]);
  param_1[0x24] =
       CONCAT44((int)((ulong)param_1[0x24] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x24] + (int)uVar2);
  param_1[0x27] =
       CONCAT44((int)((ulong)param_1[0x27] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x27] + (int)uVar4);
  param_1[0x26] =
       CONCAT44((int)((ulong)param_1[0x26] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x26] + (int)uVar3);
  uVar2 = param_2[0x28];
  uVar4 = param_2[0x2b];
  uVar3 = param_2[0x2a];
  param_1[0x29] =
       CONCAT44((int)((ulong)param_1[0x29] >> 0x20) + (int)((ulong)param_2[0x29] >> 0x20),
                (int)param_1[0x29] + (int)param_2[0x29]);
  param_1[0x28] =
       CONCAT44((int)((ulong)param_1[0x28] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x28] + (int)uVar2);
  param_1[0x2b] =
       CONCAT44((int)((ulong)param_1[0x2b] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x2b] + (int)uVar4);
  param_1[0x2a] =
       CONCAT44((int)((ulong)param_1[0x2a] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x2a] + (int)uVar3);
  uVar2 = param_2[0x2c];
  uVar4 = param_2[0x2f];
  uVar3 = param_2[0x2e];
  param_1[0x2d] =
       CONCAT44((int)((ulong)param_1[0x2d] >> 0x20) + (int)((ulong)param_2[0x2d] >> 0x20),
                (int)param_1[0x2d] + (int)param_2[0x2d]);
  param_1[0x2c] =
       CONCAT44((int)((ulong)param_1[0x2c] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x2c] + (int)uVar2);
  param_1[0x2f] =
       CONCAT44((int)((ulong)param_1[0x2f] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x2f] + (int)uVar4);
  param_1[0x2e] =
       CONCAT44((int)((ulong)param_1[0x2e] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x2e] + (int)uVar3);
  uVar2 = param_2[0x30];
  uVar4 = param_2[0x33];
  uVar3 = param_2[0x32];
  param_1[0x31] =
       CONCAT44((int)((ulong)param_1[0x31] >> 0x20) + (int)((ulong)param_2[0x31] >> 0x20),
                (int)param_1[0x31] + (int)param_2[0x31]);
  param_1[0x30] =
       CONCAT44((int)((ulong)param_1[0x30] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x30] + (int)uVar2);
  param_1[0x33] =
       CONCAT44((int)((ulong)param_1[0x33] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x33] + (int)uVar4);
  param_1[0x32] =
       CONCAT44((int)((ulong)param_1[0x32] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x32] + (int)uVar3);
  uVar2 = param_2[0x34];
  uVar4 = param_2[0x37];
  uVar3 = param_2[0x36];
  param_1[0x35] =
       CONCAT44((int)((ulong)param_1[0x35] >> 0x20) + (int)((ulong)param_2[0x35] >> 0x20),
                (int)param_1[0x35] + (int)param_2[0x35]);
  param_1[0x34] =
       CONCAT44((int)((ulong)param_1[0x34] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x34] + (int)uVar2);
  param_1[0x37] =
       CONCAT44((int)((ulong)param_1[0x37] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x37] + (int)uVar4);
  param_1[0x36] =
       CONCAT44((int)((ulong)param_1[0x36] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x36] + (int)uVar3);
  uVar2 = param_2[0x38];
  uVar4 = param_2[0x3b];
  uVar3 = param_2[0x3a];
  param_1[0x39] =
       CONCAT44((int)((ulong)param_1[0x39] >> 0x20) + (int)((ulong)param_2[0x39] >> 0x20),
                (int)param_1[0x39] + (int)param_2[0x39]);
  param_1[0x38] =
       CONCAT44((int)((ulong)param_1[0x38] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x38] + (int)uVar2);
  param_1[0x3b] =
       CONCAT44((int)((ulong)param_1[0x3b] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x3b] + (int)uVar4);
  param_1[0x3a] =
       CONCAT44((int)((ulong)param_1[0x3a] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x3a] + (int)uVar3);
  uVar2 = param_2[0x3c];
  uVar4 = param_2[0x3f];
  uVar3 = param_2[0x3e];
  param_1[0x3d] =
       CONCAT44((int)((ulong)param_1[0x3d] >> 0x20) + (int)((ulong)param_2[0x3d] >> 0x20),
                (int)param_1[0x3d] + (int)param_2[0x3d]);
  param_1[0x3c] =
       CONCAT44((int)((ulong)param_1[0x3c] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x3c] + (int)uVar2);
  param_1[0x3f] =
       CONCAT44((int)((ulong)param_1[0x3f] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x3f] + (int)uVar4);
  param_1[0x3e] =
       CONCAT44((int)((ulong)param_1[0x3e] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x3e] + (int)uVar3);
  uVar2 = param_2[0x40];
  uVar4 = param_2[0x43];
  uVar3 = param_2[0x42];
  param_1[0x41] =
       CONCAT44((int)((ulong)param_1[0x41] >> 0x20) + (int)((ulong)param_2[0x41] >> 0x20),
                (int)param_1[0x41] + (int)param_2[0x41]);
  param_1[0x40] =
       CONCAT44((int)((ulong)param_1[0x40] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x40] + (int)uVar2);
  param_1[0x43] =
       CONCAT44((int)((ulong)param_1[0x43] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x43] + (int)uVar4);
  param_1[0x42] =
       CONCAT44((int)((ulong)param_1[0x42] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x42] + (int)uVar3);
  uVar2 = param_2[0x44];
  uVar4 = param_2[0x47];
  uVar3 = param_2[0x46];
  param_1[0x45] =
       CONCAT44((int)((ulong)param_1[0x45] >> 0x20) + (int)((ulong)param_2[0x45] >> 0x20),
                (int)param_1[0x45] + (int)param_2[0x45]);
  param_1[0x44] =
       CONCAT44((int)((ulong)param_1[0x44] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x44] + (int)uVar2);
  param_1[0x47] =
       CONCAT44((int)((ulong)param_1[0x47] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x47] + (int)uVar4);
  param_1[0x46] =
       CONCAT44((int)((ulong)param_1[0x46] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x46] + (int)uVar3);
  uVar2 = param_2[0x48];
  uVar4 = param_2[0x4b];
  uVar3 = param_2[0x4a];
  param_1[0x49] =
       CONCAT44((int)((ulong)param_1[0x49] >> 0x20) + (int)((ulong)param_2[0x49] >> 0x20),
                (int)param_1[0x49] + (int)param_2[0x49]);
  param_1[0x48] =
       CONCAT44((int)((ulong)param_1[0x48] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x48] + (int)uVar2);
  param_1[0x4b] =
       CONCAT44((int)((ulong)param_1[0x4b] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x4b] + (int)uVar4);
  param_1[0x4a] =
       CONCAT44((int)((ulong)param_1[0x4a] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x4a] + (int)uVar3);
  uVar2 = param_2[0x4c];
  uVar4 = param_2[0x4f];
  uVar3 = param_2[0x4e];
  param_1[0x4d] =
       CONCAT44((int)((ulong)param_1[0x4d] >> 0x20) + (int)((ulong)param_2[0x4d] >> 0x20),
                (int)param_1[0x4d] + (int)param_2[0x4d]);
  param_1[0x4c] =
       CONCAT44((int)((ulong)param_1[0x4c] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x4c] + (int)uVar2);
  param_1[0x4f] =
       CONCAT44((int)((ulong)param_1[0x4f] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x4f] + (int)uVar4);
  param_1[0x4e] =
       CONCAT44((int)((ulong)param_1[0x4e] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x4e] + (int)uVar3);
  uVar2 = param_2[0x50];
  uVar4 = param_2[0x53];
  uVar3 = param_2[0x52];
  param_1[0x51] =
       CONCAT44((int)((ulong)param_1[0x51] >> 0x20) + (int)((ulong)param_2[0x51] >> 0x20),
                (int)param_1[0x51] + (int)param_2[0x51]);
  param_1[0x50] =
       CONCAT44((int)((ulong)param_1[0x50] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x50] + (int)uVar2);
  param_1[0x53] =
       CONCAT44((int)((ulong)param_1[0x53] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x53] + (int)uVar4);
  param_1[0x52] =
       CONCAT44((int)((ulong)param_1[0x52] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x52] + (int)uVar3);
  uVar2 = param_2[0x54];
  uVar4 = param_2[0x57];
  uVar3 = param_2[0x56];
  param_1[0x55] =
       CONCAT44((int)((ulong)param_1[0x55] >> 0x20) + (int)((ulong)param_2[0x55] >> 0x20),
                (int)param_1[0x55] + (int)param_2[0x55]);
  param_1[0x54] =
       CONCAT44((int)((ulong)param_1[0x54] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x54] + (int)uVar2);
  param_1[0x57] =
       CONCAT44((int)((ulong)param_1[0x57] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x57] + (int)uVar4);
  param_1[0x56] =
       CONCAT44((int)((ulong)param_1[0x56] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x56] + (int)uVar3);
  uVar2 = param_2[0x58];
  uVar4 = param_2[0x5b];
  uVar3 = param_2[0x5a];
  param_1[0x59] =
       CONCAT44((int)((ulong)param_1[0x59] >> 0x20) + (int)((ulong)param_2[0x59] >> 0x20),
                (int)param_1[0x59] + (int)param_2[0x59]);
  param_1[0x58] =
       CONCAT44((int)((ulong)param_1[0x58] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x58] + (int)uVar2);
  param_1[0x5b] =
       CONCAT44((int)((ulong)param_1[0x5b] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x5b] + (int)uVar4);
  param_1[0x5a] =
       CONCAT44((int)((ulong)param_1[0x5a] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x5a] + (int)uVar3);
  uVar2 = param_2[0x5c];
  uVar4 = param_2[0x5f];
  uVar3 = param_2[0x5e];
  param_1[0x5d] =
       CONCAT44((int)((ulong)param_1[0x5d] >> 0x20) + (int)((ulong)param_2[0x5d] >> 0x20),
                (int)param_1[0x5d] + (int)param_2[0x5d]);
  param_1[0x5c] =
       CONCAT44((int)((ulong)param_1[0x5c] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x5c] + (int)uVar2);
  param_1[0x5f] =
       CONCAT44((int)((ulong)param_1[0x5f] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x5f] + (int)uVar4);
  param_1[0x5e] =
       CONCAT44((int)((ulong)param_1[0x5e] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x5e] + (int)uVar3);
  uVar2 = param_2[0x60];
  uVar4 = param_2[99];
  uVar3 = param_2[0x62];
  param_1[0x61] =
       CONCAT44((int)((ulong)param_1[0x61] >> 0x20) + (int)((ulong)param_2[0x61] >> 0x20),
                (int)param_1[0x61] + (int)param_2[0x61]);
  param_1[0x60] =
       CONCAT44((int)((ulong)param_1[0x60] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x60] + (int)uVar2);
  param_1[99] = CONCAT44((int)((ulong)param_1[99] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                         (int)param_1[99] + (int)uVar4);
  param_1[0x62] =
       CONCAT44((int)((ulong)param_1[0x62] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x62] + (int)uVar3);
  uVar2 = param_2[100];
  uVar4 = param_2[0x67];
  uVar3 = param_2[0x66];
  param_1[0x65] =
       CONCAT44((int)((ulong)param_1[0x65] >> 0x20) + (int)((ulong)param_2[0x65] >> 0x20),
                (int)param_1[0x65] + (int)param_2[0x65]);
  param_1[100] = CONCAT44((int)((ulong)param_1[100] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                          (int)param_1[100] + (int)uVar2);
  param_1[0x67] =
       CONCAT44((int)((ulong)param_1[0x67] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x67] + (int)uVar4);
  param_1[0x66] =
       CONCAT44((int)((ulong)param_1[0x66] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x66] + (int)uVar3);
  uVar2 = param_2[0x68];
  uVar4 = param_2[0x6b];
  uVar3 = param_2[0x6a];
  param_1[0x69] =
       CONCAT44((int)((ulong)param_1[0x69] >> 0x20) + (int)((ulong)param_2[0x69] >> 0x20),
                (int)param_1[0x69] + (int)param_2[0x69]);
  param_1[0x68] =
       CONCAT44((int)((ulong)param_1[0x68] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x68] + (int)uVar2);
  param_1[0x6b] =
       CONCAT44((int)((ulong)param_1[0x6b] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x6b] + (int)uVar4);
  param_1[0x6a] =
       CONCAT44((int)((ulong)param_1[0x6a] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x6a] + (int)uVar3);
  uVar2 = param_2[0x6c];
  uVar4 = param_2[0x6f];
  uVar3 = param_2[0x6e];
  param_1[0x6d] =
       CONCAT44((int)((ulong)param_1[0x6d] >> 0x20) + (int)((ulong)param_2[0x6d] >> 0x20),
                (int)param_1[0x6d] + (int)param_2[0x6d]);
  param_1[0x6c] =
       CONCAT44((int)((ulong)param_1[0x6c] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x6c] + (int)uVar2);
  param_1[0x6f] =
       CONCAT44((int)((ulong)param_1[0x6f] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x6f] + (int)uVar4);
  param_1[0x6e] =
       CONCAT44((int)((ulong)param_1[0x6e] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x6e] + (int)uVar3);
  uVar2 = param_2[0x70];
  uVar4 = param_2[0x73];
  uVar3 = param_2[0x72];
  param_1[0x71] =
       CONCAT44((int)((ulong)param_1[0x71] >> 0x20) + (int)((ulong)param_2[0x71] >> 0x20),
                (int)param_1[0x71] + (int)param_2[0x71]);
  param_1[0x70] =
       CONCAT44((int)((ulong)param_1[0x70] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x70] + (int)uVar2);
  param_1[0x73] =
       CONCAT44((int)((ulong)param_1[0x73] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x73] + (int)uVar4);
  param_1[0x72] =
       CONCAT44((int)((ulong)param_1[0x72] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x72] + (int)uVar3);
  uVar2 = param_2[0x74];
  uVar4 = param_2[0x77];
  uVar3 = param_2[0x76];
  param_1[0x75] =
       CONCAT44((int)((ulong)param_1[0x75] >> 0x20) + (int)((ulong)param_2[0x75] >> 0x20),
                (int)param_1[0x75] + (int)param_2[0x75]);
  param_1[0x74] =
       CONCAT44((int)((ulong)param_1[0x74] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x74] + (int)uVar2);
  param_1[0x77] =
       CONCAT44((int)((ulong)param_1[0x77] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x77] + (int)uVar4);
  param_1[0x76] =
       CONCAT44((int)((ulong)param_1[0x76] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x76] + (int)uVar3);
  uVar2 = param_2[0x78];
  uVar4 = param_2[0x7b];
  uVar3 = param_2[0x7a];
  param_1[0x79] =
       CONCAT44((int)((ulong)param_1[0x79] >> 0x20) + (int)((ulong)param_2[0x79] >> 0x20),
                (int)param_1[0x79] + (int)param_2[0x79]);
  param_1[0x78] =
       CONCAT44((int)((ulong)param_1[0x78] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x78] + (int)uVar2);
  param_1[0x7b] =
       CONCAT44((int)((ulong)param_1[0x7b] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x7b] + (int)uVar4);
  param_1[0x7a] =
       CONCAT44((int)((ulong)param_1[0x7a] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x7a] + (int)uVar3);
  uVar2 = param_2[0x7c];
  uVar4 = param_2[0x7f];
  uVar3 = param_2[0x7e];
  param_1[0x7d] =
       CONCAT44((int)((ulong)param_1[0x7d] >> 0x20) + (int)((ulong)param_2[0x7d] >> 0x20),
                (int)param_1[0x7d] + (int)param_2[0x7d]);
  param_1[0x7c] =
       CONCAT44((int)((ulong)param_1[0x7c] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                (int)param_1[0x7c] + (int)uVar2);
  param_1[0x7f] =
       CONCAT44((int)((ulong)param_1[0x7f] >> 0x20) + (int)((ulong)uVar4 >> 0x20),
                (int)param_1[0x7f] + (int)uVar4);
  param_1[0x7e] =
       CONCAT44((int)((ulong)param_1[0x7e] >> 0x20) + (int)((ulong)uVar3 >> 0x20),
                (int)param_1[0x7e] + (int)uVar3);
  return;
}


// ==== 0173cb54  FUN_0173cb54  size=688

void FUN_0173cb54(uint *param_1,uint param_2,uint param_3,ulong param_4,undefined8 *param_5)

{
  ulong uVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  size_t sVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  ulong uStack_68;
  
  uVar3 = *param_1;
  uStack_78 = (ulong)uVar3;
  uStack_68 = (ulong)param_2;
  if (param_2 < uVar3) {
    local_80 = "width";
    local_70 = "rowWidthInBytes";
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("width <= rowWidthInBytes",&local_80,
                 "Image width must be smaller-equal than stride length of image",0x3d);
  }
  uVar4 = param_1[1];
  pvVar13 = (void *)*param_5;
  iVar9 = (int)param_4;
  uVar15 = 0;
  if (iVar9 * param_3 != 0) {
    uVar15 = (uVar3 * uVar4) / (iVar9 * param_3);
  }
  uVar17 = param_4 >> 1 & 0x7fffffff;
  if ((ulong)(param_5[2] - (long)pvVar13 >> 1) < (ulong)uVar15) {
    lVar12 = (ulong)uVar15 * 2;
    sVar14 = param_5[1] - (long)pvVar13;
    pvVar8 = (void *)FUN_0068b3fc(lVar12);
    if (0 < (long)sVar14) {
      memcpy(pvVar8,pvVar13,sVar14);
    }
    *param_5 = pvVar8;
    param_5[1] = (long)pvVar8 + sVar14;
    param_5[2] = (void *)((long)pvVar8 + lVar12);
    if (pvVar13 != (void *)0x0) {
      free(pvVar13);
    }
  }
  uVar15 = (uint)uVar17;
  if (uVar15 < uVar4) {
    iVar10 = 0;
    iVar5 = param_2 * uVar15;
    iVar6 = uVar3 * uVar15;
    do {
      for (uVar15 = param_3 >> 1; uVar15 < uVar3; uVar15 = uVar15 + param_3) {
        iVar16 = iVar10;
        if ((*(ulong *)(*(long *)(param_1 + 2) +
                       ((ulong)(long)(int)(iVar6 + uVar15) >> 3 & 0x1ffffffffffffff8)) >>
             ((long)(int)(iVar6 + uVar15) & 0x3fU) & 1) == 0) {
          psVar2 = (short *)param_5[1];
          iVar16 = iVar5 + uVar15;
          sVar7 = (short)iVar16 - (short)iVar10;
          if (psVar2 < (short *)param_5[2]) {
            *psVar2 = sVar7;
            param_5[1] = psVar2 + 1;
          }
          else {
            pvVar13 = (void *)*param_5;
            sVar14 = (long)psVar2 - (long)pvVar13;
            if (sVar14 == 0xfffffffffffffffd || (long)(sVar14 + 3) < 0 != SCARRY8(sVar14,3)) {
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(param_5);
            }
            lVar12 = (long)sVar14 >> 1;
            uVar11 = (long)param_5[2] - (long)pvVar13;
            uVar1 = lVar12 + 1U;
            if (lVar12 + 1U <= uVar11) {
              uVar1 = uVar11;
            }
            if (0x3ffffffffffffffe < (ulong)((long)uVar11 >> 1)) {
              uVar1 = 0x7fffffffffffffff;
            }
            if (uVar1 == 0) {
              pvVar8 = (void *)0x0;
              psVar2 = (short *)(lVar12 * 2);
              *psVar2 = sVar7;
            }
            else {
              if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              pvVar8 = (void *)FUN_0068b3fc(uVar1 << 1);
              psVar2 = (short *)((long)pvVar8 + lVar12 * 2);
              *psVar2 = sVar7;
            }
            if (0 < (long)sVar14) {
              memcpy(pvVar8,pvVar13,sVar14);
            }
            *param_5 = pvVar8;
            param_5[1] = psVar2 + 1;
            param_5[2] = (void *)((long)pvVar8 + uVar1 * 2);
            if (pvVar13 != (void *)0x0) {
              free(pvVar13);
            }
          }
        }
        iVar10 = iVar16;
      }
      iVar5 = iVar5 + iVar9 * param_2;
      uVar15 = (int)uVar17 + iVar9;
      uVar17 = (ulong)uVar15;
      iVar6 = iVar6 + uVar3 * iVar9;
    } while (uVar15 < uVar4);
  }
  FUN_0173ce04(param_5);
  return;
}


// ==== 0173ce04  FUN_0173ce04  size=164

void FUN_0173ce04(undefined8 *param_1)

{
  void *pvVar1;
  void *__dest;
  void *__src;
  size_t __n;
  ulong uVar2;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar2 = (long)__n >> 1;
  if (uVar2 < (ulong)(param_1[2] - (long)__src >> 1)) {
    if (__n == 0) {
      *param_1 = 0;
      param_1[1] = uVar2 << 1;
      param_1[2] = uVar2 << 1;
    }
    else {
      if ((long)__n < 0) {
                    /* try { // try from 0173ce8c to 0173ce97 has its CatchHandler @ 0173ce98 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 0173ce38 to 0173ce3f has its CatchHandler @ 0173ce98 */
      __dest = (void *)FUN_0068b3fc(__n);
      memcpy(__dest,__src,__n);
      pvVar1 = (void *)((long)__dest + uVar2 * 2);
      *param_1 = __dest;
      param_1[1] = pvVar1;
      param_1[2] = pvVar1;
    }
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  return;
}


// ==== 0173ceb4  FUN_0173ceb4  size=124

void FUN_0173ceb4(long param_1,long param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  lVar4 = *param_3;
  lVar6 = param_3[1];
  uVar2 = lVar6 - lVar4;
  *(int *)(param_1 + 0x400) = *(int *)(param_1 + 0x400) + (int)(uVar2 >> 1);
  if (uVar2 != 0) {
    uVar5 = lVar4 - lVar6;
    uVar1 = uVar2;
    if ((long)uVar2 < 0) {
      uVar1 = 0xffffffffffffffff;
    }
    lVar4 = *(long *)(param_2 + 8);
    if (0 < (long)uVar1) {
      uVar1 = 1;
    }
    if ((long)uVar5 <= (long)uVar2) {
      uVar5 = uVar2;
    }
    uVar2 = 0;
    uVar3 = 0;
    do {
      lVar6 = uVar2 * 2;
      uVar2 = uVar2 + 1;
      uVar3 = uVar3 + *(ushort *)(*param_3 + lVar6);
      lVar6 = (ulong)*(byte *)(lVar4 + (ulong)uVar3) * 4;
      *(int *)(param_1 + lVar6) = *(int *)(param_1 + lVar6) + 1;
    } while (uVar2 < uVar1 * (uVar5 >> 1));
  }
  return;
}


// ==== 0173d6f4  FUN_0173d6f4  size=136

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0173d6f4(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  
  auVar10 = NEON_fmov(0xbf800000,4);
  uVar11 = auVar10._8_8_;
  param_1[1] = uVar11;
  uVar9 = auVar10._0_8_;
  *param_1 = uVar9;
  param_1[3] = uVar11;
  param_1[2] = uVar9;
  param_1[5] = uVar11;
  param_1[4] = uVar9;
  uVar8 = _UNK_00416818;
  uVar7 = _DAT_00416810;
  uVar6 = _DAT_00413a10;
  uVar5 = _DAT_00413a00;
  uVar4 = _UNK_00412468;
  uVar3 = _DAT_00412460;
  uVar2 = _UNK_004116a8;
  uVar1 = _DAT_004116a0;
  uVar11 = _UNK_0040f148;
  uVar9 = _DAT_0040f140;
  if (param_2 == 0) {
    param_1[1] = _UNK_00413a18;
    *param_1 = uVar6;
    param_1[3] = uVar2;
    param_1[2] = uVar1;
    param_1[5] = uVar11;
    param_1[4] = uVar9;
    return;
  }
  if (param_2 == 1) {
    param_1[1] = _UNK_00413a08;
    *param_1 = uVar5;
    param_1[3] = uVar4;
    param_1[2] = uVar3;
    param_1[5] = uVar8;
    param_1[4] = uVar7;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Invalid SubsampleMethod",0x17);
}


// ==== 0173d77c  FUN_0173d77c  size=56

undefined1  [16] FUN_0173d77c(undefined1 param_1 [16],float *param_2,int param_3)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = param_1._8_8_;
  auVar1._4_4_ = param_1._4_4_;
  if ((PTR_DAT_019a8a90[0x10] & 1) == 0) {
    auVar1._0_4_ = param_2[1] + param_1._0_4_ * *param_2;
    return auVar1;
  }
  return ZEXT416(*(uint *)(&UNK_004e61f0 + (long)param_1._0_4_ * 4 + (long)param_3 * 0x400));
}


// ==== 0173d83c  FUN_0173d83c  size=28

undefined8 FUN_0173d83c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (param_3 != 0) {
    iVar1 = (param_3 + -1 + param_1) / param_3;
  }
  iVar2 = 0;
  if (param_3 != 0) {
    iVar2 = (param_3 + -1 + param_2) / param_3;
  }
  return CONCAT44(iVar2,iVar1);
}


// ==== 0173d858  FUN_0173d858  size=168

void FUN_0173d858(ulong param_1,float *param_2,float *param_3)

{
  float fVar1;
  ulong uVar2;
  float *pfVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  
  if ((param_1 != 0) && (0 < (long)param_1)) {
    if ((param_1 < 4) ||
       ((param_2 < (float *)((long)param_3 + 5U) && (param_3 + 1 < param_2 + param_1 * 2)))) {
      uVar2 = 0;
    }
    else {
      uVar2 = param_1 & 0xfffffffffffffffc;
      uVar5 = uVar2;
      pfVar3 = param_2;
      do {
        fVar1 = param_3[1];
        fVar6 = (float)*(undefined8 *)param_3;
        uVar5 = uVar5 - 4;
        *pfVar3 = fVar6 + *pfVar3;
        pfVar3[1] = fVar1 + pfVar3[1];
        pfVar3[2] = fVar6 + pfVar3[2];
        pfVar3[3] = fVar1 + pfVar3[3];
        pfVar3[4] = fVar6 + pfVar3[4];
        pfVar3[5] = fVar1 + pfVar3[5];
        pfVar3[6] = fVar6 + pfVar3[6];
        pfVar3[7] = fVar1 + pfVar3[7];
        pfVar3 = pfVar3 + 8;
      } while (uVar5 != 0);
      if (param_1 == uVar2) {
        return;
      }
    }
    lVar4 = param_1 - uVar2;
    pfVar3 = param_2 + uVar2 * 2 + 1;
    do {
      lVar4 = lVar4 + -1;
      pfVar3[-1] = *param_3 + pfVar3[-1];
      *pfVar3 = param_3[1] + *pfVar3;
      pfVar3 = pfVar3 + 2;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 0173d900  FUN_0173d900  size=48

void FUN_0173d900(long param_1,uint param_2)

{
  undefined8 local_20;
  undefined4 local_18;
  
  local_20 = *(undefined8 *)(param_1 + 0x18);
  local_18 = 0;
  FUN_007a0610(&local_20,*(undefined8 *)(param_1 + 0x20),param_2 & 1);
  return;
}


// ==== 0173d930  FUN_0173d930  size=112

void FUN_0173d930(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined8 local_30;
  undefined4 local_28;
  
  iVar1 = 0;
  if (param_4 != 0) {
    iVar1 = (param_4 + -1 + param_2) / param_4;
  }
  iVar2 = 0;
  if (param_4 != 0) {
    iVar2 = (param_4 + -1 + param_3) / param_4;
  }
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  *param_1 = iVar1;
  param_1[1] = iVar2;
  FUN_00865250(param_1 + 6,(long)(iVar2 * iVar1),0);
  local_30 = *(undefined8 *)(param_1 + 6);
  local_28 = 0;
  FUN_007a0610(&local_30,*(undefined8 *)(param_1 + 8),param_5 & 1);
  return;
}


// ==== 0173d9a0  FUN_0173d9a0  size=76

void FUN_0173d9a0(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  iVar1 = param_1[4];
  lVar4 = *(long *)(param_1 + 6);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_3 / iVar1;
  }
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = param_2 / iVar1;
  }
  uVar6 = (ulong)(iVar3 + iVar2 * *param_1);
  uVar5 = uVar6 >> 6;
  uVar6 = 1L << (uVar6 & 0x3f);
  if ((param_4 & 1) != 0) {
    *(ulong *)(lVar4 + uVar5 * 8) = *(ulong *)(lVar4 + uVar5 * 8) | uVar6;
    return;
  }
  *(ulong *)(lVar4 + uVar5 * 8) = *(ulong *)(lVar4 + uVar5 * 8) & (uVar6 ^ 0xffffffffffffffff);
  return;
}


// ==== 0173d9ec  FUN_0173d9ec  size=52

uint FUN_0173d9ec(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  
  iVar1 = param_1[4];
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_3 / iVar1;
  }
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = param_2 / iVar1;
  }
  uVar4 = (ulong)(iVar3 + iVar2 * *param_1);
  return (uint)(*(ulong *)(*(long *)(param_1 + 6) + (uVar4 >> 3 & 0x1ffffffffffffff8)) >>
               (uVar4 & 0x3f)) & 1;
}


// ==== 0173da20  FUN_0173da20  size=420

void FUN_0173da20(undefined1 *param_1,int param_2,ulong param_3)

{
  uint uVar1;
  undefined *puVar2;
  long *plVar3;
  int iVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long *local_60;
  undefined8 uStack_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  byte local_38 [16];
  void *local_28;
  
  if ((*PTR_DAT_019a8290 & 1) == 0) {
    param_3 = param_3 & 0xffffffff;
    iVar4 = FUN_0192134c(PTR_DAT_019a8290);
    puVar2 = PTR_DAT_019a8298;
    if (iVar4 != 0) {
      puVar6 = (undefined8 *)(PTR_DAT_019a8298 + 8);
      *puVar6 = 0;
      *(undefined8 *)(puVar2 + 0x10) = 0;
      *(undefined8 **)puVar2 = puVar6;
      __cxa_atexit(PTR_FUN_019a82a0,puVar2,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_019a8290);
    }
  }
  uVar1 = param_2 - 1;
  if (((uVar1 & 0xffff) < 9) && ((0x19bU >> (ulong)(uVar1 & 0x1f) & 1) != 0)) {
    local_60 = (long *)(&PTR_s_freak32_019334c0)[(short)uVar1];
    local_50 = param_3 & 0xffffffff;
    uStack_58 = 0;
    uStack_48 = 0;
    FUN_018808a0(local_38,&DAT_0036657c,5,0x1c,&local_60);
    puVar2 = PTR_DAT_019a8298;
                    /* try { // try from 0173da98 to 0173daab has its CatchHandler @ 0173dbe0 */
    puVar5 = (undefined *)FUN_006a0c74(PTR_DAT_019a8298,local_38);
                    /* try { // try from 0173dac4 to 0173dacb has its CatchHandler @ 0173dbdc */
    if ((puVar5 == puVar2 + 8) ||
       ((**(code **)(**(long **)(puVar5 + 0x38) + 0x10))(&local_60), plVar3 = local_60,
       local_60 == (long *)0x0)) {
      *param_1 = 0;
    }
    else {
                    /* try { // try from 0173dadc to 0173dae7 has its CatchHandler @ 0173dbc4 */
      (**(code **)(*local_60 + 0x10))(&local_60,local_60);
      *param_1 = 1;
      *(undefined8 *)(param_1 + 0x28) = local_40;
      *(undefined8 *)(param_1 + 0x20) = uStack_48;
      *(ulong *)(param_1 + 0x18) = local_50;
      *(undefined8 *)(param_1 + 0x10) = uStack_58;
      *(long **)(param_1 + 8) = local_60;
      (**(code **)(*plVar3 + 8))(plVar3);
    }
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a);
}


// ==== 0173dbfc  FUN_0173dbfc  size=72

void FUN_0173dbfc(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_2;
  fVar5 = *param_6;
  fVar3 = *param_3 / fVar1;
  fVar4 = *param_4 - fVar1 * fVar3 * fVar3;
  fVar2 = fVar5;
  if (fVar5 <= fVar1) {
    fVar2 = fVar1;
  }
  if (fVar5 <= fVar4) {
    fVar5 = fVar4;
  }
  fVar5 = (param_5[1] - *param_5 * fVar3) / fVar5;
  *param_1 = *param_5 / fVar2 - fVar5 * fVar3;
  param_1[1] = fVar5;
  return;
}


// ==== 0173dc44  FUN_0173dc44  size=72

void FUN_0173dc44(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5,
                 double *param_6)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar1 = *param_2;
  dVar5 = *param_6;
  dVar3 = *param_3 / dVar1;
  dVar4 = *param_4 - dVar1 * dVar3 * dVar3;
  dVar2 = dVar5;
  if (dVar5 <= dVar1) {
    dVar2 = dVar1;
  }
  if (dVar5 <= dVar4) {
    dVar5 = dVar4;
  }
  dVar5 = (param_5[1] - *param_5 * dVar3) / dVar5;
  *param_1 = *param_5 / dVar2 - dVar5 * dVar3;
  param_1[1] = dVar5;
  return;
}


// ==== 0173dc8c  FUN_0173dc8c  size=60

void FUN_0173dc8c(undefined8 *param_1)

{
  void *__s;
  
  __s = (void *)FUN_0068b3fc(0x840);
  memset(__s,0,0x840);
                    /* try { // try from 0173dcb0 to 0173dcb7 has its CatchHandler @ 0173dcc8 */
  FUN_01742de4(__s);
  *param_1 = __s;
  return;
}


// ==== 0173dcdc  FUN_0173dcdc  size=28

void FUN_0173dcdc(undefined8 *param_1)

{
  FUN_0173dcf8(*param_1);
  return;
}


// ==== 0173dcf8  FUN_0173dcf8  size=732

void FUN_0173dcf8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  code *pcVar7;
  undefined8 local_140;
  long *local_138;
  undefined8 local_130;
  long *local_128;
  undefined8 local_120;
  long *local_118;
  undefined4 local_110 [2];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined **local_f0;
  long lStack_e8;
  undefined ***local_d0;
  undefined **local_c0;
  long lStack_b8;
  undefined ***local_a0;
  undefined **local_90;
  long lStack_88;
  undefined ***local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0x10) == '\0') {
    local_110[0] = 0x26;
    local_108 = param_2;
    uStack_100 = param_3;
    local_f8 = param_4;
    iVar3 = FUN_01805470(local_110);
    *(bool *)(param_1 + 0x10) = iVar3 == 0;
    if (iVar3 != 0) {
      uVar5 = 0;
      goto LAB_0173dfa4;
    }
  }
  FUN_01805674(param_5,param_7);
  uVar4 = FUN_0173eb24(0x4024000000000000,param_1,param_2,param_3,param_4,param_5,param_6,
                       "LocationServer",0);
  uVar5 = 0;
  if ((uVar4 & 1) == 0) goto LAB_0173dfa4;
  FUN_0173e350(param_1 + 0xe8,*(undefined4 *)(param_1 + 0xc));
  FUN_0173e3f4(param_1 + 0x148,*(undefined4 *)(param_1 + 0xc));
  FUN_0173e498(param_1 + 0x7b8,*(undefined4 *)(param_1 + 0xc));
  local_120 = *(undefined8 *)(param_1 + 0x800);
  local_118 = *(long **)(param_1 + 0x808);
  if (local_118 != (long *)0x0) {
    FUN_0192a820(1,local_118 + 1);
  }
  local_90 = &PTR_FUN_0198c2a8;
                    /* try { // try from 0173ddd8 to 0173dde7 has its CatchHandler @ 0173e04c */
  lStack_88 = param_1;
  local_70 = &local_90;
  FUN_0173e53c(param_1,&local_120,&local_90);
  if (&local_90 == local_70) {
    pcVar7 = (code *)(*local_70)[4];
LAB_0173de3c:
    (*pcVar7)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar7 = (code *)(*local_70)[5];
    goto LAB_0173de3c;
  }
  plVar2 = local_118;
  if ((local_118 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar6 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  local_130 = *(undefined8 *)(param_1 + 0x810);
  local_128 = *(long **)(param_1 + 0x818);
  if (local_128 != (long *)0x0) {
    FUN_0192a820(1,local_128 + 1);
  }
  local_c0 = &PTR_FUN_0198c388;
                    /* try { // try from 0173dea0 to 0173deaf has its CatchHandler @ 0173e010 */
  lStack_b8 = param_1;
  local_a0 = &local_c0;
  FUN_0173e734(param_1,&local_130,&local_c0);
  if (&local_c0 == local_a0) {
    pcVar7 = (code *)(*local_a0)[4];
LAB_0173ded4:
    (*pcVar7)();
  }
  else if (local_a0 != (undefined ***)0x0) {
    pcVar7 = (code *)(*local_a0)[5];
    goto LAB_0173ded4;
  }
  plVar2 = local_128;
  if ((local_128 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar6 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  local_140 = *(undefined8 *)(param_1 + 0x820);
  local_138 = *(long **)(param_1 + 0x828);
  if (local_138 != (long *)0x0) {
    FUN_0192a820(1,local_138 + 1);
  }
  local_f0 = &PTR_FUN_0198c418;
                    /* try { // try from 0173df38 to 0173df47 has its CatchHandler @ 0173dfd4 */
  lStack_e8 = param_1;
  local_d0 = &local_f0;
  FUN_0173e92c(param_1,&local_140,&local_f0);
  if (&local_f0 == local_d0) {
    pcVar7 = (code *)(*local_d0)[4];
LAB_0173df6c:
    (*pcVar7)();
  }
  else if (local_d0 != (undefined ***)0x0) {
    pcVar7 = (code *)(*local_d0)[5];
    goto LAB_0173df6c;
  }
  plVar2 = local_138;
  if ((local_138 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar6 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  uVar5 = 1;
LAB_0173dfa4:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0173e0b4  FUN_0173e0b4  size=40

void FUN_0173e0b4(undefined8 *param_1)

{
  FUN_0173dcf8(*param_1,0,0,0,"RuntimeIPCServiceMethodsLocal","RuntimeIPCServiceMethodsLocal",
               "com.facebook.wearable.system.location.service.vros.LocationSDKService");
  return;
}


// ==== 0173e0dc  FUN_0173e0dc  size=136

void FUN_0173e0dc(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 local_24;
  
  lVar2 = *param_2;
  *(undefined4 *)(param_1 + 3) = 0x7fc00000;
  param_1[1] = 0x7ff8000000000000;
  *param_1 = 0x7ff8000000000000;
  param_1[2] = 0x7fc000007fc00000;
  param_1[4] = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 5) = 0;
  if (*(int *)(lVar2 + 0x128) != 0) {
    uVar4 = *(undefined8 *)(lVar2 + 0x140);
    local_24 = *(undefined4 *)(lVar2 + 0x134);
    uVar3 = *(undefined8 *)(lVar2 + 0xe8);
    uVar1 = FUN_01805e14(*(int *)(lVar2 + 0x128),uVar4,&local_24);
    if ((uVar1 & 1) != 0) {
      FUN_0173f7e4(uVar3,param_1,uVar4,local_24);
    }
  }
  return;
}


// ==== 0173e164  FUN_0173e164  size=144

void FUN_0173e164(void *param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 local_24;
  
  lVar5 = *param_2;
  iVar1 = *(int *)(lVar5 + 0x798);
  if (iVar1 != 0) {
    uVar3 = *(undefined8 *)(lVar5 + 0x148);
    if (*(char *)(lVar5 + 0x79c) == '\0') {
      FUN_0173fcf8(uVar3,iVar1,lVar5 + 0x158,0);
    }
    else {
      uVar4 = *(undefined8 *)(lVar5 + 0x7b0);
      local_24 = *(undefined4 *)(lVar5 + 0x7a4);
      uVar2 = FUN_01805e14(iVar1,uVar4,&local_24);
      if ((uVar2 & 1) != 0) {
        FUN_0173ff38(uVar3,lVar5 + 0x158,uVar4,local_24);
      }
    }
  }
  memcpy(param_1,(void *)(lVar5 + 0x158),0x640);
  return;
}


// ==== 0173e1f4  FUN_0173e1f4  size=20

undefined1 FUN_0173e1f4(long *param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(*param_1 + 0x830);
  *(undefined1 *)(*param_1 + 0x830) = 0xff;
  return uVar1;
}


// ==== 0173e208  FUN_0173e208  size=20

undefined1 FUN_0173e208(long *param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(*param_1 + 0x831);
  *(undefined1 *)(*param_1 + 0x831) = 0xff;
  return uVar1;
}


// ==== 0173e21c  FUN_0173e21c  size=148

void FUN_0173e21c(undefined8 *param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 local_24;
  
  lVar5 = *param_2;
  iVar1 = *(int *)(lVar5 + 0x7e4);
  if (iVar1 != 0) {
    uVar3 = *(undefined8 *)(lVar5 + 0x7b8);
    if (*(char *)(lVar5 + 0x7e8) == '\0') {
      FUN_017403fc(uVar3,iVar1,lVar5 + 0x7c4,0);
    }
    else {
      uVar4 = *(undefined8 *)(lVar5 + 0x7f8);
      local_24 = *(undefined4 *)(lVar5 + 0x7f0);
      uVar2 = FUN_01805e14(iVar1,uVar4,&local_24);
      if ((uVar2 & 1) != 0) {
        FUN_0174063c(uVar3,lVar5 + 0x7c4,uVar4,local_24);
      }
    }
  }
  uVar4 = *(undefined8 *)(lVar5 + 0x7dc);
  uVar3 = *(undefined8 *)(lVar5 + 0x7d4);
  uVar6 = *(undefined8 *)(lVar5 + 0x7c4);
  param_1[1] = *(undefined8 *)(lVar5 + 0x7cc);
  *param_1 = uVar6;
  param_1[3] = uVar4;
  param_1[2] = uVar3;
  return;
}


// ==== 0173e2b0  FUN_0173e2b0  size=20

undefined1 FUN_0173e2b0(long *param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(*param_1 + 0x832);
  *(undefined1 *)(*param_1 + 0x832) = 0xff;
  return uVar1;
}


// ==== 0173e2c4  FUN_0173e2c4  size=36

void FUN_0173e2c4(undefined8 *param_1,undefined8 param_2)

{
  undefined1 auStack_8 [8];
  
  FUN_01740868(*param_1,param_2,auStack_8,2,0,0);
  return;
}


// ==== 0173e2e8  FUN_0173e2e8  size=48

void FUN_0173e2e8(undefined8 *param_1)

{
  undefined1 auStack_18 [8];
  undefined1 auStack_8 [8];
  
  FUN_01741980(*param_1,auStack_8,auStack_18,2,0,0);
  return;
}


// ==== 0173e318  FUN_0173e318  size=36

void FUN_0173e318(undefined8 *param_1,undefined8 param_2)

{
  undefined1 auStack_8 [8];
  
  FUN_017423f8(*param_1,param_2,auStack_8,2,0,0);
  return;
}


// ==== 0173e33c  FUN_0173e33c  size=20

void FUN_0173e33c(undefined8 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0173e34c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)*param_1 + 0x40))((long *)*param_1,0);
  return;
}


// ==== 0173e350  FUN_0173e350  size=164

bool FUN_0173e350(undefined8 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  void *__ptr;
  
  iVar1 = FUN_01805b7c(param_2,*param_1,*(undefined4 *)(param_1 + 1));
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == 0) {
    uVar2 = *param_1;
    pcVar3 = "ipc_GetServerState FAILED: %s";
  }
  else {
    iVar1 = FUN_01805e9c();
    *(int *)((long)param_1 + 0x4c) = iVar1;
    if (0 < iVar1) {
      uVar2 = thunk_FUN_0068b3fc(iVar1);
      __ptr = (void *)param_1[0xb];
      param_1[0xb] = uVar2;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      goto LAB_0173e3d8;
    }
    uVar2 = *param_1;
    pcVar3 = "ipc_GetServerStateMaxSize FAILED: %s";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar3,uVar2);
LAB_0173e3d8:
  *(undefined1 *)((long)param_1 + 0x44) = 1;
  return *(int *)(param_1 + 8) != 0;
}


// ==== 0173e3f4  FUN_0173e3f4  size=164

bool FUN_0173e3f4(undefined8 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  void *__ptr;
  
  iVar1 = FUN_01805b7c(param_2,*param_1,*(undefined4 *)(param_1 + 1));
  *(int *)(param_1 + 0xca) = iVar1;
  if (iVar1 == 0) {
    uVar2 = *param_1;
    pcVar3 = "ipc_GetServerState FAILED: %s";
  }
  else {
    iVar1 = FUN_01805e9c();
    *(int *)((long)param_1 + 0x65c) = iVar1;
    if (0 < iVar1) {
      uVar2 = thunk_FUN_0068b3fc(iVar1);
      __ptr = (void *)param_1[0xcd];
      param_1[0xcd] = uVar2;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      goto LAB_0173e47c;
    }
    uVar2 = *param_1;
    pcVar3 = "ipc_GetServerStateMaxSize FAILED: %s";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar3,uVar2);
LAB_0173e47c:
  *(undefined1 *)((long)param_1 + 0x654) = 1;
  return *(int *)(param_1 + 0xca) != 0;
}


// ==== 0173e498  FUN_0173e498  size=164

bool FUN_0173e498(undefined8 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  void *__ptr;
  
  iVar1 = FUN_01805b7c(param_2,*param_1,*(undefined4 *)(param_1 + 1));
  *(int *)((long)param_1 + 0x2c) = iVar1;
  if (iVar1 == 0) {
    uVar2 = *param_1;
    pcVar3 = "ipc_GetServerState FAILED: %s";
  }
  else {
    iVar1 = FUN_01805e9c();
    *(int *)(param_1 + 7) = iVar1;
    if (0 < iVar1) {
      uVar2 = thunk_FUN_0068b3fc(iVar1);
      __ptr = (void *)param_1[8];
      param_1[8] = uVar2;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      goto LAB_0173e520;
    }
    uVar2 = *param_1;
    pcVar3 = "ipc_GetServerStateMaxSize FAILED: %s";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar3,uVar2);
LAB_0173e520:
  *(undefined1 *)(param_1 + 6) = 1;
  return *(int *)((long)param_1 + 0x2c) != 0;
}


// ==== 0173e53c  FUN_0173e53c  size=444

void FUN_0173e53c(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  undefined1 auStack_a8 [8];
  long local_a0 [4];
  long *local_80;
  long local_70 [4];
  long *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar4 = (long *)param_3[4];
  lVar6 = *param_2;
  if (plVar4 == (long *)0x0) {
    local_80 = (long *)0x0;
LAB_0173e594:
    local_50 = (long *)0x0;
  }
  else {
    if (param_3 == plVar4) {
      local_80 = local_a0;
      (**(code **)(*plVar4 + 0x18))(plVar4,local_a0);
    }
    else {
      local_80 = (long *)(**(code **)(*plVar4 + 0x10))(plVar4);
    }
    if (local_80 == (long *)0x0) goto LAB_0173e594;
    if (local_a0 == local_80) {
      local_50 = local_70;
      (**(code **)(*local_80 + 0x18))(local_80,local_70);
    }
    else {
                    /* try { // try from 0173e5d8 to 0173e5ff has its CatchHandler @ 0173e6f8 */
      local_50 = (long *)(**(code **)(*local_80 + 0x10))();
    }
  }
  FUN_0173f06c(local_70,lVar6 + 0x20);
  if (local_70 == local_50) {
    pcVar5 = *(code **)(*local_50 + 0x20);
LAB_0173e630:
    (*pcVar5)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar5 = *(code **)(*local_50 + 0x28);
    goto LAB_0173e630;
  }
  if (local_a0 == local_80) {
    pcVar5 = *(code **)(*local_80 + 0x20);
  }
  else {
    if (local_80 == (long *)0x0) goto LAB_0173e660;
    pcVar5 = *(code **)(*local_80 + 0x28);
  }
  (*pcVar5)();
LAB_0173e660:
  local_70[0] = *param_2 + 0x10;
  lVar3 = FUN_0173f1e4(param_1 + 0xc0,local_70[0],&DAT_004e7b97,local_70,auStack_a8);
  lVar6 = *param_2;
  lVar1 = param_2[1];
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  plVar4 = *(long **)(lVar3 + 0x20);
  *(long *)(lVar3 + 0x18) = lVar6;
  *(long *)(lVar3 + 0x20) = lVar1;
  if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0173e734  FUN_0173e734  size=444

void FUN_0173e734(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  undefined1 auStack_a8 [8];
  long local_a0 [4];
  long *local_80;
  long local_70 [4];
  long *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar4 = (long *)param_3[4];
  lVar6 = *param_2;
  if (plVar4 == (long *)0x0) {
    local_80 = (long *)0x0;
LAB_0173e78c:
    local_50 = (long *)0x0;
  }
  else {
    if (param_3 == plVar4) {
      local_80 = local_a0;
      (**(code **)(*plVar4 + 0x18))(plVar4,local_a0);
    }
    else {
      local_80 = (long *)(**(code **)(*plVar4 + 0x10))(plVar4);
    }
    if (local_80 == (long *)0x0) goto LAB_0173e78c;
    if (local_a0 == local_80) {
      local_50 = local_70;
      (**(code **)(*local_80 + 0x18))(local_80,local_70);
    }
    else {
                    /* try { // try from 0173e7d0 to 0173e7f7 has its CatchHandler @ 0173e8f0 */
      local_50 = (long *)(**(code **)(*local_80 + 0x10))();
    }
  }
  FUN_0173fa60(local_70,lVar6 + 0x20);
  if (local_70 == local_50) {
    pcVar5 = *(code **)(*local_50 + 0x20);
LAB_0173e828:
    (*pcVar5)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar5 = *(code **)(*local_50 + 0x28);
    goto LAB_0173e828;
  }
  if (local_a0 == local_80) {
    pcVar5 = *(code **)(*local_80 + 0x20);
  }
  else {
    if (local_80 == (long *)0x0) goto LAB_0173e858;
    pcVar5 = *(code **)(*local_80 + 0x28);
  }
  (*pcVar5)();
LAB_0173e858:
  local_70[0] = *param_2 + 0x10;
  lVar3 = FUN_0173f1e4(param_1 + 0xc0,local_70[0],&DAT_004e7b97,local_70,auStack_a8);
  lVar6 = *param_2;
  lVar1 = param_2[1];
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  plVar4 = *(long **)(lVar3 + 0x20);
  *(long *)(lVar3 + 0x18) = lVar6;
  *(long *)(lVar3 + 0x20) = lVar1;
  if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0173e92c  FUN_0173e92c  size=444

void FUN_0173e92c(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  undefined1 auStack_a8 [8];
  long local_a0 [4];
  long *local_80;
  long local_70 [4];
  long *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar4 = (long *)param_3[4];
  lVar6 = *param_2;
  if (plVar4 == (long *)0x0) {
    local_80 = (long *)0x0;
LAB_0173e984:
    local_50 = (long *)0x0;
  }
  else {
    if (param_3 == plVar4) {
      local_80 = local_a0;
      (**(code **)(*plVar4 + 0x18))(plVar4,local_a0);
    }
    else {
      local_80 = (long *)(**(code **)(*plVar4 + 0x10))(plVar4);
    }
    if (local_80 == (long *)0x0) goto LAB_0173e984;
    if (local_a0 == local_80) {
      local_50 = local_70;
      (**(code **)(*local_80 + 0x18))(local_80,local_70);
    }
    else {
                    /* try { // try from 0173e9c8 to 0173e9ef has its CatchHandler @ 0173eae8 */
      local_50 = (long *)(**(code **)(*local_80 + 0x10))();
    }
  }
  FUN_01740164(local_70,lVar6 + 0x20);
  if (local_70 == local_50) {
    pcVar5 = *(code **)(*local_50 + 0x20);
LAB_0173ea20:
    (*pcVar5)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar5 = *(code **)(*local_50 + 0x28);
    goto LAB_0173ea20;
  }
  if (local_a0 == local_80) {
    pcVar5 = *(code **)(*local_80 + 0x20);
  }
  else {
    if (local_80 == (long *)0x0) goto LAB_0173ea50;
    pcVar5 = *(code **)(*local_80 + 0x28);
  }
  (*pcVar5)();
LAB_0173ea50:
  local_70[0] = *param_2 + 0x10;
  lVar3 = FUN_0173f1e4(param_1 + 0xc0,local_70[0],&DAT_004e7b97,local_70,auStack_a8);
  lVar6 = *param_2;
  lVar1 = param_2[1];
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  plVar4 = *(long **)(lVar3 + 0x20);
  *(long *)(lVar3 + 0x18) = lVar6;
  *(long *)(lVar3 + 0x20) = lVar1;
  if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0173eb24  FUN_0173eb24  size=508

undefined8
FUN_0173eb24(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            )

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined4 local_b0 [2];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 *puStack_90;
  undefined4 local_88;
  code *local_80;
  long *plStack_78;
  undefined8 local_70;
  undefined8 local_68;
  code *local_60;
  long *plStack_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  if ((char)param_2[2] == '\0') {
    local_b0[0] = 0x26;
    local_a8 = param_3;
    uStack_a0 = param_4;
    local_98 = param_5;
    iVar1 = FUN_01805470(local_b0);
    *(bool *)(param_2 + 2) = iVar1 == 0;
    if (iVar1 != 0) {
      return 0;
    }
  }
  if (*(int *)((long)param_2 + 0xc) == 0) {
    FUN_01912490(param_2 + 0x12,param_6);
    FUN_01912490(param_2 + 0x15,param_7);
    local_50 = (**(code **)(*param_2 + 0x18))(param_2);
    local_4c = (**(code **)(*param_2 + 0x20))(param_2);
    local_48 = (**(code **)(*param_2 + 0x28))(param_2);
    local_44 = (**(code **)(*param_2 + 0x30))(param_2);
    local_80 = (code *)0x0;
    plStack_78 = (long *)0x0;
    local_70 = 0;
    local_68 = 0x4024000000000000;
    if ((param_9 & 1) == 0) {
      uVar2 = FUN_01805600();
      if (uVar2 < 0x23) {
        local_b0[0] = 3;
      }
      else {
        local_b0[0] = 5;
        uVar4 = (**(code **)(*param_2 + 0x38))(param_2);
        if ((uVar4 & 1) == 0) {
          local_60 = (code *)0x0;
          plStack_58 = (long *)0x0;
        }
        else {
          local_60 = FUN_0173ed3c;
          plStack_58 = param_2;
        }
      }
    }
    else {
      local_b0[0] = 2;
    }
    puStack_90 = &local_50;
    local_88 = 0x10;
    local_80 = FUN_0173ed20;
    local_a8 = param_6;
    uStack_a0 = param_7;
    local_98 = param_8;
    plStack_78 = param_2;
    local_68 = param_1;
    iVar3 = FUN_0180585c(local_b0);
    iVar1 = *(int *)((long)param_2 + 0xc);
    if (iVar1 != iVar3) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "FinalizeConnection: localClientId != ClientId: %u, %u",iVar3,iVar1);
      *(int *)((long)param_2 + 0xc) = iVar3;
    }
    if (((iVar3 != 0) && (iVar1 != 0)) && (uVar4 = FUN_018068d4(iVar3), (uVar4 & 1) != 0)) {
      return 1;
    }
    (**(code **)(*param_2 + 0x10))(param_2);
    return 0;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]","InitClientInternal: Already initialized");
  return 1;
}


// ==== 0173ed20  FUN_0173ed20  size=28

void FUN_0173ed20(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  FUN_0173ed50(param_5,param_1,param_2,param_3,param_4);
  return;
}


// ==== 0173ed3c  FUN_0173ed3c  size=20

void FUN_0173ed3c(undefined8 param_1,long *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0173ed4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x40))(param_2,0);
  return;
}


// ==== 0173ed50  FUN_0173ed50  size=424

void FUN_0173ed50(long param_1,int param_2,int param_3,undefined8 param_4)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  int local_68 [2];
  byte local_60;
  void *local_50;
  byte local_48;
  void *local_38;
  
  if (param_3 == 1) {
    if (*(int *)(param_1 + 0xc) == 0) {
      return;
    }
    if (*(long *)(param_1 + 0x70) == 0) {
      return;
    }
    FUN_0173ef38(local_68,param_4);
    plVar2 = *(long **)(param_1 + 0x70);
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0173eef0 to 0173eef3 has its CatchHandler @ 0173eefc */
      FUN_0069f780();
    }
                    /* try { // try from 0173ede4 to 0173edeb has its CatchHandler @ 0173eefc */
    (**(code **)(*plVar2 + 0x30))(plVar2,local_68);
  }
  else {
    if (param_3 != 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 == param_2) {
      if (param_2 == 0) {
        return;
      }
    }
    else {
      if (iVar1 != 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                            "HandleSystemEvent: ClientId already valid: %u, %u",iVar1,param_2);
      }
      *(int *)(param_1 + 0xc) = param_2;
      FUN_01806b28(param_2,1);
      local_68[0] = 0x10;
      uVar3 = FUN_01805a5c(*(undefined4 *)(param_1 + 0xc),(undefined8 *)(param_1 + 0x80),local_68);
      if ((uVar3 & 1) == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_GetCustomServerData failed");
LAB_0173eeb8:
        *(undefined8 *)(param_1 + 0x80) = 0;
        *(undefined8 *)(param_1 + 0x88) = 0;
        __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                            "HandleSystemEvent: DetermineServerVersion FAILED: %u",param_2);
        *(undefined4 *)(param_1 + 0xc) = 0;
        return;
      }
      if (local_68[0] != 0x10) {
        if (0 < local_68[0]) {
          __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                              "ipc_GetCustomServerData size mismatch: %i, %i",local_68[0],0x10);
        }
        goto LAB_0173eeb8;
      }
      if (*(int *)(param_1 + 0xc) == 0) {
        return;
      }
    }
    if (*(long *)(param_1 + 0x40) == 0) {
      return;
    }
    FUN_0173ef38(local_68,param_4);
    plVar2 = *(long **)(param_1 + 0x40);
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0173eef4 to 0173eef7 has its CatchHandler @ 0173eef8 */
      FUN_0069f780();
    }
                    /* try { // try from 0173edac to 0173edb3 has its CatchHandler @ 0173eef8 */
    (**(code **)(*plVar2 + 0x30))(plVar2,local_68);
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 0173ef38  FUN_0173ef38  size=280

void FUN_0173ef38(undefined4 *param_1,undefined4 *param_2)

{
  size_t sVar1;
  void *pvVar2;
  ulong uVar3;
  
  *param_1 = *param_2;
  sVar1 = strlen((char *)(param_2 + 1));
  if (0xffffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1 + 2);
  }
  if (sVar1 < 0x17) {
    pvVar2 = (void *)((long)param_1 + 9);
    *(char *)(param_1 + 2) = (char)((int)sVar1 << 1);
    if (sVar1 != 0) goto LAB_0173efb0;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffffffffffff0;
    pvVar2 = (void *)FUN_0068b3fc(uVar3);
    *(size_t *)(param_1 + 4) = sVar1;
    *(void **)(param_1 + 6) = pvVar2;
    *(ulong *)(param_1 + 2) = uVar3 | 1;
LAB_0173efb0:
    memcpy(pvVar2,param_2 + 1,sVar1);
  }
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
  sVar1 = strlen((char *)(param_2 + 0x41));
  if (0xffffffffffffffef < sVar1) {
                    /* try { // try from 0173f048 to 0173f04f has its CatchHandler @ 0173f050 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1 + 8);
  }
  if (sVar1 < 0x17) {
    pvVar2 = (void *)((long)param_1 + 0x21);
    *(char *)(param_1 + 8) = (char)((int)sVar1 << 1);
    if (sVar1 == 0) goto LAB_0173f028;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0173f000 to 0173f007 has its CatchHandler @ 0173f050 */
    pvVar2 = (void *)FUN_0068b3fc(uVar3);
    *(size_t *)(param_1 + 10) = sVar1;
    *(void **)(param_1 + 0xc) = pvVar2;
    *(ulong *)(param_1 + 8) = uVar3 | 1;
  }
  memcpy(pvVar2,param_2 + 0x41,sVar1);
LAB_0173f028:
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
  return;
}


// ==== 0173f06c  FUN_0173f06c  size=368

void FUN_0173f06c(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 0173f158 to 0173f15f has its CatchHandler @ 0173f1dc */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 0173f180 to 0173f187 has its CatchHandler @ 0173f1dc */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 0173f1a8 to 0173f1b3 has its CatchHandler @ 0173f1dc */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 0173f0dc to 0173f0e3 has its CatchHandler @ 0173f1e0 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_0173f0c4;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_0173f0c4;
    }
                    /* try { // try from 0173f108 to 0173f113 has its CatchHandler @ 0173f1e0 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0173f0c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0173f1e4  FUN_0173f1e4  size=600

long * FUN_0173f1e4(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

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
LAB_0173f264:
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
        if (uVar6 < 2) goto LAB_0173f264;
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
  plVar7 = (long *)FUN_0068b3fc(0x28);
  uVar2 = *(undefined4 *)*param_4;
  plVar7[3] = 0;
  plVar7[4] = 0;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  *(undefined4 *)(plVar7 + 2) = uVar2;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 0173f35c to 0173f363 has its CatchHandler @ 0173f43c */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar8 - 1U & uVar1);
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x0173f3d0;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x0173f3d0;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_0173f2e8;
LAB_0173f388:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_0173f414;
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
joined_r0x0173f3d0:
    if (plVar4 == (long *)0x0) goto LAB_0173f388;
LAB_0173f2e8:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_0173f414:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 0173f480  FUN_0173f480  size=40

void FUN_0173f480(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_0198c2a8;
  puVar1[1] = uVar2;
  return;
}


// ==== 0173f4a8  FUN_0173f4a8  size=24

void FUN_0173f4a8(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0198c2a8;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0173f4c0  FUN_0173f4c0  size=144

void FUN_0173f4c0(long param_1,undefined1 *param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 local_24;
  
  lVar5 = *(long *)(param_1 + 8);
  iVar1 = *(int *)(lVar5 + 0x128);
  if (iVar1 != 0) {
    uVar3 = *(undefined8 *)(lVar5 + 0xe8);
    if (*(char *)(lVar5 + 300) == '\0') {
      FUN_0173f5a4(uVar3,iVar1,lVar5 + 0xf8,0);
    }
    else {
      uVar4 = *(undefined8 *)(lVar5 + 0x140);
      local_24 = *(undefined4 *)(lVar5 + 0x134);
      uVar2 = FUN_01805e14(iVar1,uVar4,&local_24);
      if ((uVar2 & 1) != 0) {
        FUN_0173f7e4(uVar3,lVar5 + 0xf8,uVar4,local_24);
      }
    }
  }
  *(undefined1 *)(lVar5 + 0x830) = *param_2;
  return;
}


// ==== 0173f550  FUN_0173f550  size=72

long FUN_0173f550(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN8location11runtime_ipc24LocationRuntimeIPCClient4Impl10initClientEP7_JavaVMP7_JNIEnvP8_jobjectPKcSA_SA_EUlRKNS0_20LocationAvailabilityEE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8location11runtime_ipc24LocationRuntimeIPCClient4Impl10initClientEP7_JavaVMP7_JNIEnvP8_jobjectPKcSA_SA_EUlRKNS0_20LocationAvailabilityEE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0173f598  FUN_0173f598  size=12

undefined ** FUN_0173f598(void)

{
  return &PTR_PTR_0198c368;
}


// ==== 0173f5a4  FUN_0173f5a4  size=480

uint FUN_0173f5a4(undefined8 param_1,undefined4 param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  undefined **local_a8;
  undefined2 local_a0;
  void *local_98;
  void *pvStack_90;
  undefined8 local_88;
  void *pvStack_80;
  void *local_78;
  undefined8 uStack_70;
  void *local_68;
  void *pvStack_60;
  undefined8 local_58;
  ulong uStack_50;
  long local_48;
  long lStack_40;
  int local_38;
  undefined2 local_34 [2];
  
  local_38 = 0;
  if ((param_4 & 1) == 0) {
    local_48 = FUN_01805c04(param_2,&local_38);
  }
  else {
    local_48 = FUN_01805d0c();
  }
  if (local_48 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    uVar1 = 0;
    goto LAB_0173f76c;
  }
  lStack_40 = (long)local_38;
  local_a0 = 0;
  pvStack_90 = (void *)0x0;
  local_98 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  local_68 = (void *)0x0;
  uStack_50 = 0;
  local_58 = 0;
  local_a8 = &PTR_FUN_0198c328;
  local_34[0] = 1;
                    /* try { // try from 0173f614 to 0173f6ab has its CatchHandler @ 0173f784 */
  uVar2 = FUN_0076e218(&local_a8,0,local_34,2,1,1);
  if ((uVar2 & 1) != 0) {
    uStack_50 = uStack_50 + 2;
  }
  plVar3 = (long *)FUN_01776dc8();
  uVar2 = FUN_0076e218(&local_a8,uStack_50,plVar3 + 3,4,1,(char)local_a0 == '\0');
  if ((uVar2 & 1) == 0) {
LAB_0173f6dc:
                    /* try { // try from 0173f6e0 to 0173f72b has its CatchHandler @ 0173f784 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,
                        local_38);
    if ((param_4 & 1) == 0) {
      FUN_01805c84(param_2,local_48,uStack_50 & 0xffffffff);
    }
    else {
      FUN_01805d8c(param_2);
    }
    uVar1 = 0;
  }
  else {
    uStack_50 = uStack_50 + 4;
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_3,&local_a8);
    if ((uVar2 & 1) == 0) goto LAB_0173f6dc;
    if ((param_4 & 1) == 0) {
      uVar1 = FUN_01805c84(param_2,local_48,uStack_50 & 0xffffffff);
    }
    else {
      uVar1 = FUN_01805d8c(param_2);
    }
  }
  local_a8 = &PTR_FUN_01931f90;
  if (local_68 != (void *)0x0) {
    pvStack_60 = local_68;
    free(local_68);
  }
  if (pvStack_80 != (void *)0x0) {
    local_78 = pvStack_80;
    free(pvStack_80);
  }
  if (local_98 != (void *)0x0) {
    pvStack_90 = local_98;
    free(local_98);
  }
LAB_0173f76c:
  return uVar1 & 1;
}


// ==== 0173f7e4  FUN_0173f7e4  size=456

uint FUN_0173f7e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  int local_a8;
  short local_a4 [2];
  undefined **local_a0;
  undefined2 local_98;
  void *local_90;
  void *pvStack_88;
  undefined8 uStack_80;
  void *local_78;
  void *local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  long lStack_48;
  undefined8 local_40;
  long lStack_38;
  
  plVar2 = (long *)FUN_01776dc8();
  lStack_38 = (long)param_4;
  local_98 = 1;
  pvStack_88 = (void *)0x0;
  local_90 = (void *)0x0;
  local_78 = (void *)0x0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = (void *)0x0;
  local_58 = (void *)0x0;
  local_60 = (void *)0x0;
  lStack_48 = 0;
  local_50 = 0;
  local_a0 = &PTR_FUN_01931f18;
  local_a4[0] = 0;
                    /* try { // try from 0173f83c to 0173f857 has its CatchHandler @ 0173f9b0 */
  local_40 = param_3;
  uVar3 = FUN_0076e218(&local_a0,0,local_a4,2,1,0);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 0173f8d8 to 0173f913 has its CatchHandler @ 0173f9b0 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    lStack_48 = lStack_48 + 2;
    if (local_a4[0] == 1) {
      local_a8 = 0;
                    /* try { // try from 0173f884 to 0173f8cf has its CatchHandler @ 0173f9ac */
      uVar3 = FUN_0076e218(&local_a0,lStack_48,&local_a8,4,1,(char)local_98 == '\0');
      if ((uVar3 & 1) == 0) {
                    /* try { // try from 0173f918 to 0173f953 has its CatchHandler @ 0173f9ac */
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        lStack_48 = lStack_48 + 4;
        if ((int)plVar2[3] == local_a8) {
          uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2,param_2,&local_a0);
          goto LAB_0173f958;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_a4[0],
                          param_1);
    }
  }
  uVar1 = 0;
LAB_0173f958:
  local_a0 = &PTR_FUN_01931f90;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  if (local_90 != (void *)0x0) {
    pvStack_88 = local_90;
    free(local_90);
  }
  return uVar1 & 1;
}


// ==== 0173fcf8  FUN_0173fcf8  size=480

uint FUN_0173fcf8(undefined8 param_1,undefined4 param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  undefined **local_a8;
  undefined2 local_a0;
  void *local_98;
  void *pvStack_90;
  undefined8 local_88;
  void *pvStack_80;
  void *local_78;
  undefined8 uStack_70;
  void *local_68;
  void *pvStack_60;
  undefined8 local_58;
  ulong uStack_50;
  long local_48;
  long lStack_40;
  int local_38;
  undefined2 local_34 [2];
  
  local_38 = 0;
  if ((param_4 & 1) == 0) {
    local_48 = FUN_01805c04(param_2,&local_38);
  }
  else {
    local_48 = FUN_01805d0c();
  }
  if (local_48 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    uVar1 = 0;
    goto LAB_0173fec0;
  }
  lStack_40 = (long)local_38;
  local_a0 = 0;
  pvStack_90 = (void *)0x0;
  local_98 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  local_68 = (void *)0x0;
  uStack_50 = 0;
  local_58 = 0;
  local_a8 = &PTR_FUN_0198c328;
  local_34[0] = 1;
                    /* try { // try from 0173fd68 to 0173fdff has its CatchHandler @ 0173fed8 */
  uVar2 = FUN_0076e218(&local_a8,0,local_34,2,1,1);
  if ((uVar2 & 1) != 0) {
    uStack_50 = uStack_50 + 2;
  }
  plVar3 = (long *)FUN_01777570();
  uVar2 = FUN_0076e218(&local_a8,uStack_50,plVar3 + 3,4,1,(char)local_a0 == '\0');
  if ((uVar2 & 1) == 0) {
LAB_0173fe30:
                    /* try { // try from 0173fe34 to 0173fe7f has its CatchHandler @ 0173fed8 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,
                        local_38);
    if ((param_4 & 1) == 0) {
      FUN_01805c84(param_2,local_48,uStack_50 & 0xffffffff);
    }
    else {
      FUN_01805d8c(param_2);
    }
    uVar1 = 0;
  }
  else {
    uStack_50 = uStack_50 + 4;
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_3,&local_a8);
    if ((uVar2 & 1) == 0) goto LAB_0173fe30;
    if ((param_4 & 1) == 0) {
      uVar1 = FUN_01805c84(param_2,local_48,uStack_50 & 0xffffffff);
    }
    else {
      uVar1 = FUN_01805d8c(param_2);
    }
  }
  local_a8 = &PTR_FUN_01931f90;
  if (local_68 != (void *)0x0) {
    pvStack_60 = local_68;
    free(local_68);
  }
  if (pvStack_80 != (void *)0x0) {
    local_78 = pvStack_80;
    free(pvStack_80);
  }
  if (local_98 != (void *)0x0) {
    pvStack_90 = local_98;
    free(local_98);
  }
LAB_0173fec0:
  return uVar1 & 1;
}


// ==== 0173ff38  FUN_0173ff38  size=456

uint FUN_0173ff38(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  int local_a8;
  short local_a4 [2];
  undefined **local_a0;
  undefined2 local_98;
  void *local_90;
  void *pvStack_88;
  undefined8 uStack_80;
  void *local_78;
  void *local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  long lStack_48;
  undefined8 local_40;
  long lStack_38;
  
  plVar2 = (long *)FUN_01777570();
  lStack_38 = (long)param_4;
  local_98 = 1;
  pvStack_88 = (void *)0x0;
  local_90 = (void *)0x0;
  local_78 = (void *)0x0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = (void *)0x0;
  local_58 = (void *)0x0;
  local_60 = (void *)0x0;
  lStack_48 = 0;
  local_50 = 0;
  local_a0 = &PTR_FUN_01931f18;
  local_a4[0] = 0;
                    /* try { // try from 0173ff90 to 0173ffab has its CatchHandler @ 01740104 */
  local_40 = param_3;
  uVar3 = FUN_0076e218(&local_a0,0,local_a4,2,1,0);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 0174002c to 01740067 has its CatchHandler @ 01740104 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    lStack_48 = lStack_48 + 2;
    if (local_a4[0] == 1) {
      local_a8 = 0;
                    /* try { // try from 0173ffd8 to 01740023 has its CatchHandler @ 01740100 */
      uVar3 = FUN_0076e218(&local_a0,lStack_48,&local_a8,4,1,(char)local_98 == '\0');
      if ((uVar3 & 1) == 0) {
                    /* try { // try from 0174006c to 017400a7 has its CatchHandler @ 01740100 */
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        lStack_48 = lStack_48 + 4;
        if ((int)plVar2[3] == local_a8) {
          uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2,param_2,&local_a0);
          goto LAB_017400ac;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_a4[0],
                          param_1);
    }
  }
  uVar1 = 0;
LAB_017400ac:
  local_a0 = &PTR_FUN_01931f90;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  if (local_90 != (void *)0x0) {
    pvStack_88 = local_90;
    free(local_90);
  }
  return uVar1 & 1;
}


// ==== 01740164  FUN_01740164  size=368

void FUN_01740164(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 01740250 to 01740257 has its CatchHandler @ 017402d4 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 01740278 to 0174027f has its CatchHandler @ 017402d4 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 017402a0 to 017402ab has its CatchHandler @ 017402d4 */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 017401d4 to 017401db has its CatchHandler @ 017402d8 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_017401bc;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_017401bc;
    }
                    /* try { // try from 01740200 to 0174020b has its CatchHandler @ 017402d8 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_017401bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 017402dc  FUN_017402dc  size=40

void FUN_017402dc(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_0198c418;
  puVar1[1] = uVar2;
  return;
}


// ==== 01740304  FUN_01740304  size=24

void FUN_01740304(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0198c418;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0174031c  FUN_0174031c  size=140

void FUN_0174031c(long param_1,undefined1 *param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 local_24;
  
  lVar5 = *(long *)(param_1 + 8);
  iVar1 = *(int *)(lVar5 + 0x7e4);
  if (iVar1 != 0) {
    uVar3 = *(undefined8 *)(lVar5 + 0x7b8);
    if (*(char *)(lVar5 + 0x7e8) == '\0') {
      FUN_017403fc(uVar3,iVar1,lVar5 + 0x7c4,0);
    }
    else {
      uVar4 = *(undefined8 *)(lVar5 + 0x7f8);
      local_24 = *(undefined4 *)(lVar5 + 0x7f0);
      uVar2 = FUN_01805e14(iVar1,uVar4,&local_24);
      if ((uVar2 & 1) != 0) {
        FUN_0174063c(uVar3,lVar5 + 0x7c4,uVar4,local_24);
      }
    }
  }
  *(undefined1 *)(lVar5 + 0x832) = *param_2;
  return;
}


// ==== 017403a8  FUN_017403a8  size=72

long FUN_017403a8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN8location11runtime_ipc24LocationRuntimeIPCClient4Impl10initClientEP7_JavaVMP7_JNIEnvP8_jobjectPKcSA_SA_EUlRKNS0_16UserAvailabilityEE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8location11runtime_ipc24LocationRuntimeIPCClient4Impl10initClientEP7_JavaVMP7_JNIEnvP8_jobjectPKcSA_SA_EUlRKNS0_16UserAvailabilityEE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 017403f0  FUN_017403f0  size=12

undefined ** FUN_017403f0(void)

{
  return &PTR_PTR_0198c488;
}


// ==== 017403fc  FUN_017403fc  size=480

uint FUN_017403fc(undefined8 param_1,undefined4 param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  undefined **local_a8;
  undefined2 local_a0;
  void *local_98;
  void *pvStack_90;
  undefined8 local_88;
  void *pvStack_80;
  void *local_78;
  undefined8 uStack_70;
  void *local_68;
  void *pvStack_60;
  undefined8 local_58;
  ulong uStack_50;
  long local_48;
  long lStack_40;
  int local_38;
  undefined2 local_34 [2];
  
  local_38 = 0;
  if ((param_4 & 1) == 0) {
    local_48 = FUN_01805c04(param_2,&local_38);
  }
  else {
    local_48 = FUN_01805d0c();
  }
  if (local_48 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    uVar1 = 0;
    goto LAB_017405c4;
  }
  lStack_40 = (long)local_38;
  local_a0 = 0;
  pvStack_90 = (void *)0x0;
  local_98 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  local_68 = (void *)0x0;
  uStack_50 = 0;
  local_58 = 0;
  local_a8 = &PTR_FUN_0198c328;
  local_34[0] = 1;
                    /* try { // try from 0174046c to 01740503 has its CatchHandler @ 017405dc */
  uVar2 = FUN_0076e218(&local_a8,0,local_34,2,1,1);
  if ((uVar2 & 1) != 0) {
    uStack_50 = uStack_50 + 2;
  }
  plVar3 = (long *)FUN_01777774();
  uVar2 = FUN_0076e218(&local_a8,uStack_50,plVar3 + 3,4,1,(char)local_a0 == '\0');
  if ((uVar2 & 1) == 0) {
LAB_01740534:
                    /* try { // try from 01740538 to 01740583 has its CatchHandler @ 017405dc */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,
                        local_38);
    if ((param_4 & 1) == 0) {
      FUN_01805c84(param_2,local_48,uStack_50 & 0xffffffff);
    }
    else {
      FUN_01805d8c(param_2);
    }
    uVar1 = 0;
  }
  else {
    uStack_50 = uStack_50 + 4;
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_3,&local_a8);
    if ((uVar2 & 1) == 0) goto LAB_01740534;
    if ((param_4 & 1) == 0) {
      uVar1 = FUN_01805c84(param_2,local_48,uStack_50 & 0xffffffff);
    }
    else {
      uVar1 = FUN_01805d8c(param_2);
    }
  }
  local_a8 = &PTR_FUN_01931f90;
  if (local_68 != (void *)0x0) {
    pvStack_60 = local_68;
    free(local_68);
  }
  if (pvStack_80 != (void *)0x0) {
    local_78 = pvStack_80;
    free(pvStack_80);
  }
  if (local_98 != (void *)0x0) {
    pvStack_90 = local_98;
    free(local_98);
  }
LAB_017405c4:
  return uVar1 & 1;
}


// ==== 0174063c  FUN_0174063c  size=456

uint FUN_0174063c(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  int local_a8;
  short local_a4 [2];
  undefined **local_a0;
  undefined2 local_98;
  void *local_90;
  void *pvStack_88;
  undefined8 uStack_80;
  void *local_78;
  void *local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  long lStack_48;
  undefined8 local_40;
  long lStack_38;
  
  plVar2 = (long *)FUN_01777774();
  lStack_38 = (long)param_4;
  local_98 = 1;
  pvStack_88 = (void *)0x0;
  local_90 = (void *)0x0;
  local_78 = (void *)0x0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = (void *)0x0;
  local_58 = (void *)0x0;
  local_60 = (void *)0x0;
  lStack_48 = 0;
  local_50 = 0;
  local_a0 = &PTR_FUN_01931f18;
  local_a4[0] = 0;
                    /* try { // try from 01740694 to 017406af has its CatchHandler @ 01740808 */
  local_40 = param_3;
  uVar3 = FUN_0076e218(&local_a0,0,local_a4,2,1,0);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 01740730 to 0174076b has its CatchHandler @ 01740808 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    lStack_48 = lStack_48 + 2;
    if (local_a4[0] == 1) {
      local_a8 = 0;
                    /* try { // try from 017406dc to 01740727 has its CatchHandler @ 01740804 */
      uVar3 = FUN_0076e218(&local_a0,lStack_48,&local_a8,4,1,(char)local_98 == '\0');
      if ((uVar3 & 1) == 0) {
                    /* try { // try from 01740770 to 017407ab has its CatchHandler @ 01740804 */
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        lStack_48 = lStack_48 + 4;
        if ((int)plVar2[3] == local_a8) {
          uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2,param_2,&local_a0);
          goto LAB_017407b0;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_a4[0],
                          param_1);
    }
  }
  uVar1 = 0;
LAB_017407b0:
  local_a0 = &PTR_FUN_01931f90;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  if (local_90 != (void *)0x0) {
    pvStack_88 = local_90;
    free(local_90);
  }
  return uVar1 & 1;
}


// ==== 01740868  FUN_01740868  size=688

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_01740868(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
            undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  
  if ((int)param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar7 = FUN_018069b4();
  uVar8 = FUN_01806ba8();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","StartLocationRequest");
  }
  else {
    if ((DAT_01a4c040 & 1) == 0) {
      DAT_01a4c028 = 0x28;
      DAT_01a4c038._1_4_ = 0x74736575;
      DAT_01a4c030._1_7_ = (undefined7)s_StartLocationRequest_00374366._8_8_;
      DAT_01a4c038._0_1_ = SUB81(s_StartLocationRequest_00374366._8_8_,7);
      _DAT_01a4c029 = (undefined7)s_StartLocationRequest_00374366._0_8_;
      DAT_01a4c030._0_1_ = SUB81(s_StartLocationRequest_00374366._0_8_,7);
      DAT_01a4c038._5_1_ = 0;
      __cxa_atexit(PTR_FUN_019972b0,&DAT_01a4c028,&PTR_LOOP_0192cc20);
      DAT_01a4c040 = 1;
    }
    if ((_DAT_01a4c050 & 1) == 0) {
      uVar4 = CONCAT71(DAT_01a4c030._1_7_,(char)DAT_01a4c030);
      pcVar2 = (char *)CONCAT26(DAT_01a4c038._6_2_,
                                CONCAT15(DAT_01a4c038._5_1_,
                                         CONCAT41(DAT_01a4c038._1_4_,(char)DAT_01a4c038)));
      if ((DAT_01a4c028 & 1) == 0) {
        pcVar2 = &DAT_01a4c029;
        uVar4 = (ulong)(DAT_01a4c028 >> 1);
      }
      DAT_01a4c048 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        DAT_01a4c048 = DAT_01a4c048 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      _DAT_01a4c050 = 1;
    }
    if ((_DAT_01a4c060 & 1) == 0) {
      lVar9 = FUN_017770a8();
      if ((DAT_019b83b0 & 1) == 0) {
        DAT_019b83a8 = 0x1315f8f1;
        DAT_019b8398 = "NoResponse";
        DAT_019b83a0 = 0;
        _DAT_019b83a8 = 0x1315f8f1;
        DAT_019b8390 = &PTR_FUN_019321a0;
        DAT_019b83b0 = 1;
      }
      else {
      }
      DAT_01a4c058 = *(uint *)(lVar9 + 0x18) ^ DAT_019b83a8 ^ 0x3d9089b5;
      _DAT_01a4c060 = 1;
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
    puVar1 = &DAT_01a4c058;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &DAT_01a4c048;
    }
    iVar6 = FUN_01740b18(*(undefined4 *)((long)param_1 + 0xc),*puVar1,uVar5,"StartLocationRequest",
                         uVar7,uVar8,param_2,param_3,param_4,param_5,param_6);
    if (iVar6 == 0) {
      return 1;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                        "StartLocationRequest");
  }
  return 0;
}


// ==== 01740b18  FUN_01740b18  size=976

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_01740b18(undefined4 param_1,undefined4 param_2,uint param_3,undefined8 param_4,ulong param_5,
            ulong param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined8 param_10,
            char param_11)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  undefined **local_20f8;
  undefined2 local_20f0;
  void *local_20e8;
  void *pvStack_20e0;
  undefined8 local_20d8;
  void *pvStack_20d0;
  void *local_20c8;
  undefined8 uStack_20c0;
  void *local_20b8;
  void *pvStack_20b0;
  undefined8 local_20a8;
  undefined8 uStack_20a0;
  void *local_2098;
  void *local_2090;
  undefined8 uStack_2088;
  undefined **local_2080;
  undefined1 auStack_2078 [8192];
  undefined1 *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar5 = DAT_019b83b0 & 0xff;
  if ((DAT_019b83b0 & 1) == 0) {
    uVar5 = 1;
    DAT_019b8398 = "NoResponse";
    DAT_019b83a0 = 0;
    _DAT_019b83a8 = 0x1315f8f1;
    DAT_019b8390 = &PTR_FUN_019321a0;
    DAT_019b83b0 = 1;
  }
  if ((DAT_01a4c070 & 1) == 0) {
    if ((uVar5 & 1) == 0) {
      DAT_019b8398 = "NoResponse";
      DAT_019b83a0 = 0;
      _DAT_019b83a8 = 0x1315f8f1;
      DAT_019b8390 = &PTR_FUN_019321a0;
      DAT_019b83b0 = 1;
    }
    DAT_01a4c068 = &DAT_019b8390;
    DAT_01a4c070 = 1;
  }
  if ((_DAT_01a4c080 & 1) == 0) {
    _DAT_01a4c080 = 1;
    DAT_01a4c078 = DAT_019b83a8 == *(int *)(DAT_01a4c068 + 3);
  }
  if (((param_3 & 0xffff) < 2) && (DAT_01a4c078 != '\0')) {
    uVar2 = 8;
    goto LAB_01740db0;
  }
  if ((param_3 & 0xffff) < 4) {
    uVar5 = FUN_01806944(param_5);
    if ((uVar5 & 1) == 0) goto LAB_01740cc8;
    iVar4 = 1;
    if (2 < (param_3 & 0xffff)) {
      iVar4 = 2;
    }
  }
  else if ((param_9 == 0) ||
          (((param_9 != 1 && (uVar5 = FUN_01806d80(), (uVar5 & 1) == 0)) &&
           ((uVar5 = FUN_01806d0c(), (uVar5 & 1) != 0 ||
            (uVar5 = FUN_01806944(param_5), (uVar5 & 1) != 0)))))) {
    if (param_11 == '\0') {
      FUN_01806df4(param_6 ^ param_5);
      iVar4 = 3;
    }
    else {
      iVar4 = 3;
    }
  }
  else {
LAB_01740cc8:
    iVar4 = 0;
  }
  local_20f0 = 0;
  pvStack_20e0 = (void *)0x0;
  local_20e8 = (void *)0x0;
  pvStack_20d0 = (void *)0x0;
  local_20d8 = 0;
  uStack_20c0 = 0;
  local_20c8 = (void *)0x0;
  pvStack_20b0 = (void *)0x0;
  local_20b8 = (void *)0x0;
  uStack_20a0 = 0;
  local_20a8 = 0;
  local_20f8 = &PTR_FUN_01932030;
  local_2090 = (void *)0x0;
  uStack_2088 = 0;
  local_2098 = (void *)0x0;
                    /* try { // try from 01740d04 to 01740d1f has its CatchHandler @ 01740f0c */
  uVar5 = FUN_01740f80(param_1,param_2,param_3,DAT_01a4c078,iVar4,param_7,&local_20f8);
  if ((uVar5 & 1) == 0) {
    uVar2 = 2;
  }
  else {
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
                    /* try { // try from 01740d28 to 01740d4b has its CatchHandler @ 01740f08 */
      uVar3 = FUN_01806ba8();
    }
    if (DAT_01a4c078 == '\0') {
      local_2080 = &PTR_FUN_0198c4a8;
      local_70 = 0;
                    /* try { // try from 01740e1c to 01740e67 has its CatchHandler @ 01740ee8 */
      local_78 = auStack_2078;
      uVar5 = FUN_0180593c(param_1,local_2098,(int)local_2090 - (int)local_2098,&local_2080);
      if ((uVar5 & 1) == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = FUN_01741258(param_1,param_3,iVar4,param_4,param_5,param_6,uVar3);
      }
      local_2080 = &PTR_FUN_0198c4a8;
      if ((local_78 != auStack_2078) && (local_78 != (undefined1 *)0x0)) {
        free(local_78);
      }
    }
    else {
      uVar5 = FUN_018059d4(param_1,local_2098,(int)local_2090 - (int)local_2098);
      uVar2 = 0;
      if ((uVar5 & 1) == 0) {
        uVar2 = 3;
      }
    }
  }
  local_20f8 = &PTR_FUN_01932030;
  if (local_2098 != (void *)0x0) {
    local_2090 = local_2098;
    free(local_2098);
  }
  local_20f8 = &PTR_FUN_01931f90;
  if (local_20b8 != (void *)0x0) {
    pvStack_20b0 = local_20b8;
    free(local_20b8);
  }
  if (pvStack_20d0 != (void *)0x0) {
    local_20c8 = pvStack_20d0;
    free(pvStack_20d0);
  }
  if (local_20e8 != (void *)0x0) {
    pvStack_20e0 = local_20e8;
    free(local_20e8);
  }
LAB_01740db0:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01740f80  FUN_01740f80  size=728

undefined8
FUN_01740f80(undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
            undefined8 param_6,long param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined3 uVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  uint *puVar9;
  byte bVar10;
  ushort local_44 [2];
  undefined4 local_38;
  uint local_34;
  
  local_44[0] = param_3;
  local_38 = param_2;
  plVar6 = (long *)FUN_017770a8();
  if (plVar6 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar7 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),local_44,2,1,
                       *(char *)(param_7 + 8) == '\0');
  lVar8 = *(long *)(param_7 + 0x58);
  if ((uVar7 & 1) != 0) {
    lVar8 = lVar8 + 2;
    *(long *)(param_7 + 0x58) = lVar8;
  }
  uVar7 = FUN_0076e218(param_7,lVar8,&local_38,4,1,*(char *)(param_7 + 8) == '\0');
  if ((uVar7 & 1) != 0) {
    *(long *)(param_7 + 0x58) = *(long *)(param_7 + 0x58) + 4;
  }
  if (local_44[0] < 2) {
    uVar7 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),plVar6 + 3,4,1,
                         *(char *)(param_7 + 8) == '\0');
    if ((uVar7 & 1) == 0) goto LAB_017410cc;
    lVar8 = *(long *)(param_7 + 0x58) + 4;
  }
  else {
    uVar4 = local_34._1_3_;
    local_34 = CONCAT31(local_34._1_3_,param_4) & 0xffffff01;
    if (param_5 != 0) {
      bVar10 = 0xc;
      if ((param_5 & 0xfffffffe) != 2) {
        bVar10 = 4;
      }
      bVar10 = bVar10 | param_4 & 1;
      local_34 = CONCAT31(uVar4,bVar10);
      if (param_5 == 3) {
        local_34 = CONCAT31(uVar4,bVar10) | 0x10;
      }
    }
    uVar7 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),&local_34,1,1,
                         *(char *)(param_7 + 8) == '\0');
    if ((uVar7 & 1) == 0) goto LAB_017410cc;
    lVar8 = *(long *)(param_7 + 0x58) + 1;
  }
  *(long *)(param_7 + 0x58) = lVar8;
LAB_017410cc:
  (**(code **)(*plVar6 + 0x28))(plVar6,param_6,param_7);
  puVar2 = *(uint **)(param_7 + 0x18);
  for (puVar1 = *(uint **)(param_7 + 0x10); puVar1 != puVar2; puVar1 = puVar1 + 4) {
    if (**(int **)(puVar1 + 2) == -1) {
      local_34 = 0;
      uVar3 = puVar1[1];
      puVar9 = &local_34;
    }
    else {
      uVar5 = FUN_018061d4(param_1,0);
      uVar3 = puVar1[1];
      *puVar1 = uVar5;
      puVar9 = puVar1;
    }
    FUN_0076e218(param_7,uVar3,puVar9,4,0,0);
  }
  puVar2 = *(uint **)(param_7 + 0x30);
  for (puVar1 = *(uint **)(param_7 + 0x28); puVar1 != puVar2; puVar1 = puVar1 + 4) {
    if (**(long **)(puVar1 + 2) == 0) {
      local_34 = 0;
      uVar3 = puVar1[1];
      puVar9 = &local_34;
    }
    else {
      uVar5 = FUN_018063fc(param_1,0);
      uVar3 = puVar1[1];
      *puVar1 = uVar5;
      puVar9 = puVar1;
    }
    FUN_0076e218(param_7,uVar3,puVar9,4,0,0);
  }
  puVar2 = *(uint **)(param_7 + 0x48);
  for (puVar1 = *(uint **)(param_7 + 0x40); puVar1 != puVar2; puVar1 = puVar1 + 4) {
    if (**(long **)(puVar1 + 2) == 0) {
      local_34 = 0;
      uVar3 = puVar1[1];
      puVar9 = &local_34;
    }
    else {
      uVar5 = FUN_01806624(param_1,0);
      uVar3 = puVar1[1];
      *puVar1 = uVar5;
      puVar9 = puVar1;
    }
    FUN_0076e218(param_7,uVar3,puVar9,4,0,0);
  }
  return 1;
}


// ==== 01741258  FUN_01741258  size=1488

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_01741258(undefined4 param_1,short param_2,uint param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
            char param_10,long param_11,undefined8 param_12)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint local_190;
  undefined4 uStack_18c;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  int local_d8;
  short local_d4 [2];
  undefined **local_d0;
  undefined2 local_c8;
  int *local_c0;
  int *piStack_b8;
  undefined8 uStack_b0;
  int *local_a8;
  int *local_a0;
  undefined8 uStack_98;
  int *local_90;
  int *local_88;
  undefined8 local_80;
  long lStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  if (param_3 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_01806ba8();
  }
  local_70 = *(undefined8 *)(param_11 + 0x2008);
  uStack_68 = *(undefined8 *)(param_11 + 0x2010);
  local_c8 = 1;
  piStack_b8 = (int *)0x0;
  local_c0 = (int *)0x0;
  local_a8 = (int *)0x0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = (int *)0x0;
  local_88 = (int *)0x0;
  local_90 = (int *)0x0;
  lStack_78 = 0;
  local_80 = 0;
  local_d0 = &PTR_FUN_01931f18;
                    /* try { // try from 017412d8 to 017412f3 has its CatchHandler @ 01741858 */
  uVar10 = FUN_0076e218(&local_d0,0,local_d4,2,1,0);
  if ((uVar10 & 1) != 0) {
    lStack_78 = lStack_78 + 2;
    if (local_d4[0] != param_2) {
      uVar9 = 6;
      goto LAB_01741758;
    }
                    /* try { // try from 0174131c to 0174132f has its CatchHandler @ 01741848 */
    uVar10 = FUN_0076e218(&local_d0,lStack_78,&local_d8,4,1,(char)local_c8 == '\0');
    if ((uVar10 & 1) != 0) {
      lStack_78 = lStack_78 + 4;
      if ((DAT_019b83b0 & 1) == 0) {
        DAT_019b8398 = "NoResponse";
        DAT_019b83a0 = 0;
        _DAT_019b83a8 = 0x1315f8f1;
        DAT_019b8390 = &PTR_FUN_019321a0;
        DAT_019b83b0 = 1;
        if (local_d8 != 0x1315f8f1) goto LAB_017416fc;
      }
      else if (DAT_019b83a8 != local_d8) {
LAB_017416fc:
        if ((_DAT_019b8388 & 1) == 0) {
          DAT_019b8370 = "::RIPC_NS::InvalidResponse";
          DAT_019b8378 = 4;
          DAT_019b8380 = -0x71c892f;
          DAT_019b8384 = 1;
          DAT_019b8368 = &PTR_FUN_01931fc8;
          _DAT_019b8388 = 1;
          if (local_d8 != -0x71c892f) goto LAB_01741804;
        }
        else if (local_d8 != DAT_019b8380) {
LAB_01741804:
          uVar9 = 7;
          goto LAB_01741758;
        }
        local_190 = 0;
                    /* try { // try from 0174172c to 01741827 has its CatchHandler @ 01741840 */
        uVar10 = (*(code *)DAT_019b8368[5])(&DAT_019b8368,&local_190,&local_d0);
        if ((uVar10 & 1) != 0) {
          if (local_190 == 0) {
            uVar9 = 8;
          }
          else {
            if (local_190 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar9 = 9;
          }
          goto LAB_01741758;
        }
        goto LAB_01741754;
      }
                    /* try { // try from 01741374 to 0174137b has its CatchHandler @ 01741844 */
      uVar10 = (*(code *)DAT_019b8390[5])(&DAT_019b8390,param_12,&local_d0);
      if ((uVar10 & 1) != 0) {
        local_e8 = 0;
        uStack_e0 = 0;
        local_f8 = 0;
        uStack_f0 = 0;
        local_108 = 0;
        uStack_100 = 0;
        local_118 = 0;
        uStack_110 = 0;
        piVar3 = local_c0;
        piVar5 = piStack_b8;
        piVar6 = local_a0;
        if (param_3 == 0) goto joined_r0x01741534;
                    /* try { // try from 017413a4 to 0174151b has its CatchHandler @ 0174183c */
        uVar10 = FUN_0076e218(&local_d0,lStack_78,&local_e8,8,1,(char)local_c8 == '\0');
        if ((uVar10 & 1) != 0) {
          lStack_78 = lStack_78 + 8;
          uVar10 = FUN_0076e218(&local_d0,lStack_78,&uStack_e0,8,1,(char)local_c8 == '\0');
          if ((uVar10 & 1) != 0) {
            lStack_78 = lStack_78 + 8;
            uVar10 = FUN_0076e218(&local_d0,lStack_78,&uStack_f0,8,1,(char)local_c8 == '\0');
            if ((uVar10 & 1) != 0) {
              lStack_78 = lStack_78 + 8;
              uVar10 = FUN_0076e218(&local_d0,lStack_78,&local_f8,8,1,(char)local_c8 == '\0');
              if ((uVar10 & 1) != 0) {
                lStack_78 = lStack_78 + 8;
                if ((param_3 & 0xfffffffe) != 2) {
LAB_017414f4:
                  piVar3 = local_c0;
                  piVar5 = piStack_b8;
                  piVar6 = local_a0;
                  if (param_3 == 3) {
                    uVar10 = FUN_0076e218(&local_d0,lStack_78,&local_118,8,1,(char)local_c8 == '\0')
                    ;
                    if ((uVar10 & 1) == 0) goto LAB_01741754;
                    lStack_78 = lStack_78 + 8;
                    piVar3 = local_c0;
                    piVar5 = piStack_b8;
                    piVar6 = local_a0;
                  }
joined_r0x01741534:
                  for (; piVar7 = piStack_b8, bVar4 = piVar3 != piStack_b8, piStack_b8 = piVar5,
                      piVar1 = local_a8, local_a0 = piVar6, piVar2 = local_88, bVar4;
                      piVar3 = piVar3 + 4) {
                    if (*piVar3 == 0) {
                      **(undefined4 **)(piVar3 + 2) = 0xffffffff;
                    }
                    else {
                    /* try { // try from 01741564 to 01741583 has its CatchHandler @ 01741854 */
                      uVar8 = FUN_018062f4(param_1);
                      **(undefined4 **)(piVar3 + 2) = uVar8;
                      FUN_018061d4(param_1,*piVar3,0xffffffff);
                    }
                    piVar5 = piStack_b8;
                    piVar6 = local_a0;
                    piStack_b8 = piVar7;
                  }
                  for (; local_88 = piVar2, piVar3 = local_90, piVar1 != piVar6; piVar1 = piVar1 + 4
                      ) {
                    if (*piVar1 == 0) {
                      **(undefined8 **)(piVar1 + 2) = 0;
                    }
                    else {
                    /* try { // try from 0174164c to 0174166b has its CatchHandler @ 01741850 */
                      uVar11 = FUN_0180651c(param_1);
                      **(undefined8 **)(piVar1 + 2) = uVar11;
                      FUN_018063fc(param_1,*piVar1,0);
                    }
                    piVar2 = local_88;
                  }
                  for (; piVar3 != piVar2; piVar3 = piVar3 + 4) {
                    if (*piVar3 == 0) {
                      **(undefined8 **)(piVar3 + 2) = 0;
                    }
                    else {
                    /* try { // try from 0174168c to 017416ab has its CatchHandler @ 0174184c */
                      uVar11 = FUN_01806744(param_1);
                      **(undefined8 **)(piVar3 + 2) = uVar11;
                      FUN_01806624(param_1,*piVar3,0);
                    }
                  }
                  if (param_3 != 0) {
                    /* try { // try from 017415a4 to 017415a7 has its CatchHandler @ 01741838 */
                    uVar11 = FUN_018069b4();
                    /* try { // try from 017415ac to 017415af has its CatchHandler @ 01741834 */
                    uVar12 = FUN_01806ba8();
                    /* try { // try from 017415b4 to 017415bf has its CatchHandler @ 01741830 */
                    uVar13 = FUN_01806c1c(param_6,param_7);
                    /* try { // try from 017415c4 to 017415cf has its CatchHandler @ 0174182c */
                    uStack_130 = FUN_01806c1c(uVar9,uVar12);
                    local_178 = uStack_e0;
                    uStack_170 = local_e8;
                    local_128 = 0;
                    if (param_10 != '\0') {
                      local_128 = param_9;
                    }
                    local_168 = uStack_f0;
                    uStack_160 = local_f8;
                    local_148 = uStack_100;
                    uStack_140 = local_108;
                    local_138 = uStack_110;
                    uStack_120 = local_118;
                    /* try { // try from 01741620 to 01741627 has its CatchHandler @ 01741828 */
                    local_190 = (uint)(param_3 == 3);
                    uStack_18c = param_1;
                    local_188 = param_4;
                    uStack_180 = param_5;
                    local_158 = uVar11;
                    uStack_150 = uVar13;
                    FUN_01806c9c(&local_190);
                  }
                  uVar9 = 0;
                  goto LAB_01741758;
                }
                uVar10 = FUN_0076e218(&local_d0,lStack_78,&uStack_100,8,1,(char)local_c8 == '\0');
                if ((uVar10 & 1) != 0) {
                  lStack_78 = lStack_78 + 8;
                  uVar10 = FUN_0076e218(&local_d0,lStack_78,&local_108,8,1,(char)local_c8 == '\0');
                  if ((uVar10 & 1) != 0) {
                    lStack_78 = lStack_78 + 8;
                    uVar10 = FUN_0076e218(&local_d0,lStack_78,&uStack_110,8,1,(char)local_c8 == '\0'
                                         );
                    if ((uVar10 & 1) != 0) {
                      lStack_78 = lStack_78 + 8;
                      goto LAB_017414f4;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_01741754:
  uVar9 = 5;
LAB_01741758:
  local_d0 = &PTR_FUN_01931f90;
  if (local_90 != (int *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_a8 != (int *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  if (local_c0 != (int *)0x0) {
    piStack_b8 = local_c0;
    free(local_c0);
  }
  return uVar9;
}


// ==== 017418b8  FUN_017418b8  size=68

void FUN_017418b8(undefined8 *param_1)

{
  undefined8 *__ptr;
  
  __ptr = (undefined8 *)param_1[0x401];
  *param_1 = &PTR_FUN_0198c4a8;
  if (__ptr != param_1 + 1) {
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
    param_1[0x401] = param_1 + 1;
  }
  param_1[0x402] = 0;
  return;
}


// ==== 017418fc  FUN_017418fc  size=56

void FUN_017418fc(undefined8 *param_1)

{
  undefined8 *__ptr;
  
  __ptr = (undefined8 *)param_1[0x401];
  *param_1 = &PTR_FUN_0198c4a8;
  if ((__ptr != param_1 + 1) && (__ptr != (undefined8 *)0x0)) {
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 01741934  FUN_01741934  size=76

void FUN_01741934(long param_1,ulong param_2)

{
  void *__ptr;
  undefined8 uVar1;
  
  __ptr = *(void **)(param_1 + 0x2008);
  if (0x2000 < param_2) {
    if ((__ptr != (void *)(param_1 + 8)) && (__ptr != (void *)0x0)) {
      free(__ptr);
    }
    uVar1 = thunk_FUN_0068b3fc(param_2);
    *(undefined8 *)(param_1 + 0x2008) = uVar1;
  }
  *(ulong *)(param_1 + 0x2010) = param_2;
  return;
}


// ==== 01741980  FUN_01741980  size=780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_01741980(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
            undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if ((int)param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar7 = FUN_018069b4();
  uVar8 = FUN_01806ba8();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","StopLocationRequest");
    return 0;
  }
  if ((DAT_01a4c0a0 & 1) == 0) {
    DAT_01a4c088 = 0x26;
    DAT_01a4c090._1_7_ = (undefined7)s_StopLocationRequest_0037437b._8_8_;
    DAT_01a4c098._0_4_ = CONCAT31(0x747365,SUB81(s_StopLocationRequest_0037437b._8_8_,7));
    _DAT_01a4c089 = (undefined7)s_StopLocationRequest_0037437b._0_8_;
    DAT_01a4c090._0_1_ = SUB81(s_StopLocationRequest_0037437b._0_8_,7);
    DAT_01a4c098._4_4_ = DAT_01a4c098._4_4_ & 0xffffff00;
    __cxa_atexit(PTR_FUN_019972b0,&DAT_01a4c088,&PTR_LOOP_0192cc20);
    DAT_01a4c0a0 = 1;
  }
  if ((_DAT_01a4c0b0 & 1) == 0) {
    uVar4 = CONCAT71(DAT_01a4c090._1_7_,(char)DAT_01a4c090);
    pcVar2 = (char *)CONCAT44(DAT_01a4c098._4_4_,(undefined4)DAT_01a4c098);
    if ((DAT_01a4c088 & 1) == 0) {
      pcVar2 = &DAT_01a4c089;
      uVar4 = (ulong)(DAT_01a4c088 >> 1);
    }
    DAT_01a4c0a8 = 0x1505;
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      DAT_01a4c0a8 = DAT_01a4c0a8 * 0x21 + (int)*pcVar2;
      pcVar2 = pcVar2 + 1;
    }
    _DAT_01a4c0b0 = 1;
  }
  if ((_DAT_01a4c0c0 & 1) != 0) goto LAB_01741a00;
  if ((_DAT_019b83d8 & 1) == 0) {
    _DAT_019b83d8 = 1;
    uVar5 = 0xec321e1a;
    DAT_019b83c0 = &DAT_003a7171;
    DAT_019b83c8 = 0;
    _DAT_019b83d0 = 0x7c8e1e37;
    DAT_019b83b8 = &PTR_FUN_01932418;
    if ((DAT_019b83b0 & 1) != 0) goto LAB_01741bd4;
LAB_01741c48:
    DAT_019b83a8 = 0x1315f8f1;
    DAT_019b8398 = "NoResponse";
    DAT_019b83a0 = 0;
    _DAT_019b83a8 = 0x1315f8f1;
    DAT_019b8390 = &PTR_FUN_019321a0;
    DAT_019b83b0 = 1;
  }
  else {
    uVar5 = DAT_019b83d0 ^ 0x90bc002d;
    if ((DAT_019b83b0 & 1) == 0) goto LAB_01741c48;
LAB_01741bd4:
  }
  DAT_01a4c0b8 = uVar5 ^ DAT_019b83a8;
  _DAT_01a4c0c0 = 1;
LAB_01741a00:
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
  if (uVar3 <= uVar5) {
    uVar5 = uVar3;
  }
  puVar1 = &DAT_01a4c0b8;
  if ((uVar5 & 0xffff) < 2) {
    puVar1 = &DAT_01a4c0a8;
  }
  iVar6 = FUN_01741c8c(*(undefined4 *)((long)param_1 + 0xc),*puVar1,uVar5,"StopLocationRequest",
                       uVar7,uVar8,param_2,param_3,param_4,param_5,param_6);
  if (iVar6 != 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                        "StopLocationRequest");
    return 0;
  }
  return 1;
}


// ==== 01741c8c  FUN_01741c8c  size=976

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_01741c8c(undefined4 param_1,undefined4 param_2,uint param_3,undefined8 param_4,ulong param_5,
            ulong param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined8 param_10,
            char param_11)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  undefined **local_20f8;
  undefined2 local_20f0;
  void *local_20e8;
  void *pvStack_20e0;
  undefined8 local_20d8;
  void *pvStack_20d0;
  void *local_20c8;
  undefined8 uStack_20c0;
  void *local_20b8;
  void *pvStack_20b0;
  undefined8 local_20a8;
  undefined8 uStack_20a0;
  void *local_2098;
  void *local_2090;
  undefined8 uStack_2088;
  undefined **local_2080;
  undefined1 auStack_2078 [8192];
  undefined1 *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar5 = DAT_019b83b0 & 0xff;
  if ((DAT_019b83b0 & 1) == 0) {
    uVar5 = 1;
    DAT_019b8398 = "NoResponse";
    DAT_019b83a0 = 0;
    _DAT_019b83a8 = 0x1315f8f1;
    DAT_019b8390 = &PTR_FUN_019321a0;
    DAT_019b83b0 = 1;
  }
  if ((DAT_01a4c0d0 & 1) == 0) {
    if ((uVar5 & 1) == 0) {
      DAT_019b8398 = "NoResponse";
      DAT_019b83a0 = 0;
      _DAT_019b83a8 = 0x1315f8f1;
      DAT_019b8390 = &PTR_FUN_019321a0;
      DAT_019b83b0 = 1;
    }
    DAT_01a4c0c8 = &DAT_019b8390;
    DAT_01a4c0d0 = 1;
  }
  if ((_DAT_01a4c0e0 & 1) == 0) {
    _DAT_01a4c0e0 = 1;
    DAT_01a4c0d8 = DAT_019b83a8 == *(int *)(DAT_01a4c0c8 + 3);
  }
  if (((param_3 & 0xffff) < 2) && (DAT_01a4c0d8 != '\0')) {
    uVar2 = 8;
    goto LAB_01741f24;
  }
  if ((param_3 & 0xffff) < 4) {
    uVar5 = FUN_01806944(param_5);
    if ((uVar5 & 1) == 0) goto LAB_01741e3c;
    iVar4 = 1;
    if (2 < (param_3 & 0xffff)) {
      iVar4 = 2;
    }
  }
  else if ((param_9 == 0) ||
          (((param_9 != 1 && (uVar5 = FUN_01806d80(), (uVar5 & 1) == 0)) &&
           ((uVar5 = FUN_01806d0c(), (uVar5 & 1) != 0 ||
            (uVar5 = FUN_01806944(param_5), (uVar5 & 1) != 0)))))) {
    if (param_11 == '\0') {
      FUN_01806df4(param_6 ^ param_5);
      iVar4 = 3;
    }
    else {
      iVar4 = 3;
    }
  }
  else {
LAB_01741e3c:
    iVar4 = 0;
  }
  local_20f0 = 0;
  pvStack_20e0 = (void *)0x0;
  local_20e8 = (void *)0x0;
  pvStack_20d0 = (void *)0x0;
  local_20d8 = 0;
  uStack_20c0 = 0;
  local_20c8 = (void *)0x0;
  pvStack_20b0 = (void *)0x0;
  local_20b8 = (void *)0x0;
  uStack_20a0 = 0;
  local_20a8 = 0;
  local_20f8 = &PTR_FUN_01932030;
  local_2090 = (void *)0x0;
  uStack_2088 = 0;
  local_2098 = (void *)0x0;
                    /* try { // try from 01741e78 to 01741e93 has its CatchHandler @ 01742080 */
  uVar5 = FUN_017420f4(param_1,param_2,param_3,DAT_01a4c0d8,iVar4,param_7,&local_20f8);
  if ((uVar5 & 1) == 0) {
    uVar2 = 2;
  }
  else {
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
                    /* try { // try from 01741e9c to 01741ebf has its CatchHandler @ 0174207c */
      uVar3 = FUN_01806ba8();
    }
    if (DAT_01a4c0d8 == '\0') {
      local_2080 = &PTR_FUN_0198c4a8;
      local_70 = 0;
                    /* try { // try from 01741f90 to 01741fdb has its CatchHandler @ 0174205c */
      local_78 = auStack_2078;
      uVar5 = FUN_0180593c(param_1,local_2098,(int)local_2090 - (int)local_2098,&local_2080);
      if ((uVar5 & 1) == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = FUN_01741258(param_1,param_3,iVar4,param_4,param_5,param_6,uVar3);
      }
      local_2080 = &PTR_FUN_0198c4a8;
      if ((local_78 != auStack_2078) && (local_78 != (undefined1 *)0x0)) {
        free(local_78);
      }
    }
    else {
      uVar5 = FUN_018059d4(param_1,local_2098,(int)local_2090 - (int)local_2098);
      uVar2 = 0;
      if ((uVar5 & 1) == 0) {
        uVar2 = 3;
      }
    }
  }
  local_20f8 = &PTR_FUN_01932030;
  if (local_2098 != (void *)0x0) {
    local_2090 = local_2098;
    free(local_2098);
  }
  local_20f8 = &PTR_FUN_01931f90;
  if (local_20b8 != (void *)0x0) {
    pvStack_20b0 = local_20b8;
    free(local_20b8);
  }
  if (pvStack_20d0 != (void *)0x0) {
    local_20c8 = pvStack_20d0;
    free(pvStack_20d0);
  }
  if (local_20e8 != (void *)0x0) {
    pvStack_20e0 = local_20e8;
    free(local_20e8);
  }
LAB_01741f24:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 017420f4  FUN_017420f4  size=772

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_017420f4(undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
            undefined8 param_6,long param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint *puVar7;
  byte bVar8;
  ushort local_44 [2];
  undefined4 local_38;
  uint local_34;
  
  if ((_DAT_019b83d8 & 1) == 0) {
    DAT_019b83c0 = &DAT_003a7171;
    DAT_019b83c8 = 0;
    _DAT_019b83d0 = 0x7c8e1e37;
    DAT_019b83b8 = &PTR_FUN_01932418;
    _DAT_019b83d8 = 1;
  }
  local_44[0] = param_3;
  local_38 = param_2;
  uVar5 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),local_44,2,1,
                       *(char *)(param_7 + 8) == '\0');
  lVar6 = *(long *)(param_7 + 0x58);
  if ((uVar5 & 1) != 0) {
    lVar6 = lVar6 + 2;
    *(long *)(param_7 + 0x58) = lVar6;
  }
  uVar5 = FUN_0076e218(param_7,lVar6,&local_38,4,1,*(char *)(param_7 + 8) == '\0');
  if ((uVar5 & 1) != 0) {
    *(long *)(param_7 + 0x58) = *(long *)(param_7 + 0x58) + 4;
  }
  if (local_44[0] < 2) {
    uVar5 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),&DAT_019b83d0,4,1,
                         *(char *)(param_7 + 8) == '\0');
    if ((uVar5 & 1) == 0) goto LAB_0174224c;
    lVar6 = *(long *)(param_7 + 0x58) + 4;
  }
  else {
    local_34 = CONCAT31(local_34._1_3_,param_4) & 0xffffff01;
    if (param_5 != 0) {
      bVar8 = 0xc;
      if ((param_5 & 0xfffffffe) != 2) {
        bVar8 = 4;
      }
      bVar8 = bVar8 | param_4 & 1;
      local_34 = CONCAT31(local_34._1_3_,bVar8);
      if (param_5 == 3) {
        local_34 = CONCAT31(local_34._1_3_,bVar8) | 0x10;
      }
    }
    uVar5 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),&local_34,1,1,
                         *(char *)(param_7 + 8) == '\0');
    if ((uVar5 & 1) == 0) goto LAB_0174224c;
    lVar6 = *(long *)(param_7 + 0x58) + 1;
  }
  *(long *)(param_7 + 0x58) = lVar6;
LAB_0174224c:
  (*(code *)DAT_019b83b8[5])(&DAT_019b83b8,param_6,param_7);
  puVar2 = *(uint **)(param_7 + 0x18);
  for (puVar1 = *(uint **)(param_7 + 0x10); puVar1 != puVar2; puVar1 = puVar1 + 4) {
    if (**(int **)(puVar1 + 2) == -1) {
      local_34 = 0;
      uVar3 = puVar1[1];
      puVar7 = &local_34;
    }
    else {
      uVar4 = FUN_018061d4(param_1,0);
      uVar3 = puVar1[1];
      *puVar1 = uVar4;
      puVar7 = puVar1;
    }
    FUN_0076e218(param_7,uVar3,puVar7,4,0,0);
  }
  puVar2 = *(uint **)(param_7 + 0x30);
  for (puVar1 = *(uint **)(param_7 + 0x28); puVar1 != puVar2; puVar1 = puVar1 + 4) {
    if (**(long **)(puVar1 + 2) == 0) {
      local_34 = 0;
      uVar3 = puVar1[1];
      puVar7 = &local_34;
    }
    else {
      uVar4 = FUN_018063fc(param_1,0);
      uVar3 = puVar1[1];
      *puVar1 = uVar4;
      puVar7 = puVar1;
    }
    FUN_0076e218(param_7,uVar3,puVar7,4,0,0);
  }
  puVar2 = *(uint **)(param_7 + 0x48);
  for (puVar1 = *(uint **)(param_7 + 0x40); puVar1 != puVar2; puVar1 = puVar1 + 4) {
    if (**(long **)(puVar1 + 2) == 0) {
      local_34 = 0;
      uVar3 = puVar1[1];
      puVar7 = &local_34;
    }
    else {
      uVar4 = FUN_01806624(param_1,0);
      uVar3 = puVar1[1];
      *puVar1 = uVar4;
      puVar7 = puVar1;
    }
    FUN_0076e218(param_7,uVar3,puVar7,4,0,0);
  }
  return 1;
}


// ==== 017423f8  FUN_017423f8  size=684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_017423f8(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
            undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  
  if ((int)param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar7 = FUN_018069b4();
  uVar8 = FUN_01806ba8();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","StartWifiScan");
  }
  else {
    if ((DAT_01a4c100 & 1) == 0) {
      DAT_01a4c0e8 = 0x1a;
      DAT_01a4c0e9 = s_StartWifiScan_00391ec5[0];
      DAT_01a4c0ea = s_StartWifiScan_00391ec5[1];
      DAT_01a4c0e9_1._1_1_ = s_StartWifiScan_00391ec5[2];
      DAT_01a4c0e9_1._2_1_ = s_StartWifiScan_00391ec5[3];
      DAT_01a4c0e9_1._3_1_ = s_StartWifiScan_00391ec5[4];
      _DAT_01a4c0ee = (undefined2)s_StartWifiScan_00391ec5._5_3_;
      DAT_01a4c0f0 = SUB31(s_StartWifiScan_00391ec5._5_3_,2);
      uRam0000000001a4c0f1._0_1_ = s_StartWifiScan_00391ec5[8];
      uRam0000000001a4c0f1._1_1_ = s_StartWifiScan_00391ec5[9];
      uRam0000000001a4c0f1._2_1_ = s_StartWifiScan_00391ec5[10];
      uRam0000000001a4c0f1._3_1_ = s_StartWifiScan_00391ec5[0xb];
      uRam0000000001a4c0f1._4_1_ = s_StartWifiScan_00391ec5[0xc];
      DAT_01a4c0f6 = 0;
      __cxa_atexit(PTR_FUN_019972b0,&DAT_01a4c0e8,&PTR_LOOP_0192cc20);
      DAT_01a4c100 = 1;
    }
    if ((_DAT_01a4c110 & 1) == 0) {
      uVar4 = CONCAT17(uRam0000000001a4c0f7,
                       CONCAT16(DAT_01a4c0f6,CONCAT51(uRam0000000001a4c0f1,DAT_01a4c0f0)));
      pcVar2 = DAT_01a4c0f8;
      if ((DAT_01a4c0e8 & 1) == 0) {
        pcVar2 = &DAT_01a4c0e9;
        uVar4 = (ulong)(DAT_01a4c0e8 >> 1);
      }
      DAT_01a4c108 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        DAT_01a4c108 = DAT_01a4c108 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      _DAT_01a4c110 = 1;
    }
    if ((_DAT_01a4c120 & 1) == 0) {
      lVar9 = FUN_01777678();
      if ((DAT_019b83b0 & 1) == 0) {
        DAT_019b83a8 = 0x1315f8f1;
        DAT_019b8398 = "NoResponse";
        DAT_019b83a0 = 0;
        _DAT_019b83a8 = 0x1315f8f1;
        DAT_019b8390 = &PTR_FUN_019321a0;
        DAT_019b83b0 = 1;
      }
      else {
      }
      DAT_01a4c118 = *(uint *)(lVar9 + 0x18) ^ DAT_019b83a8 ^ 0x46d5f2e7;
      _DAT_01a4c120 = 1;
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
    puVar1 = &DAT_01a4c118;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &DAT_01a4c108;
    }
    iVar6 = FUN_017426a4(*(undefined4 *)((long)param_1 + 0xc),*puVar1,uVar5,"StartWifiScan",uVar7,
                         uVar8,param_2,param_3,param_4,param_5,param_6);
    if (iVar6 == 0) {
      return 1;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                        "StartWifiScan");
  }
  return 0;
}


// ==== 017426a4  FUN_017426a4  size=976

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_017426a4(undefined4 param_1,undefined4 param_2,uint param_3,undefined8 param_4,ulong param_5,
            ulong param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined8 param_10,
            char param_11)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  undefined **local_20f8;
  undefined2 local_20f0;
  void *local_20e8;
  void *pvStack_20e0;
  undefined8 local_20d8;
  void *pvStack_20d0;
  void *local_20c8;
  undefined8 uStack_20c0;
  void *local_20b8;
  void *pvStack_20b0;
  undefined8 local_20a8;
  undefined8 uStack_20a0;
  void *local_2098;
  void *local_2090;
  undefined8 uStack_2088;
  undefined **local_2080;
  undefined1 auStack_2078 [8192];
  undefined1 *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar5 = DAT_019b83b0 & 0xff;
  if ((DAT_019b83b0 & 1) == 0) {
    uVar5 = 1;
    DAT_019b8398 = "NoResponse";
    DAT_019b83a0 = 0;
    _DAT_019b83a8 = 0x1315f8f1;
    DAT_019b8390 = &PTR_FUN_019321a0;
    DAT_019b83b0 = 1;
  }
  if ((DAT_01a4c130 & 1) == 0) {
    if ((uVar5 & 1) == 0) {
      DAT_019b8398 = "NoResponse";
      DAT_019b83a0 = 0;
      _DAT_019b83a8 = 0x1315f8f1;
      DAT_019b8390 = &PTR_FUN_019321a0;
      DAT_019b83b0 = 1;
    }
    DAT_01a4c128 = &DAT_019b8390;
    DAT_01a4c130 = 1;
  }
  if ((_DAT_01a4c140 & 1) == 0) {
    _DAT_01a4c140 = 1;
    DAT_01a4c138 = DAT_019b83a8 == *(int *)(DAT_01a4c128 + 3);
  }
  if (((param_3 & 0xffff) < 2) && (DAT_01a4c138 != '\0')) {
    uVar2 = 8;
    goto LAB_0174293c;
  }
  if ((param_3 & 0xffff) < 4) {
    uVar5 = FUN_01806944(param_5);
    if ((uVar5 & 1) == 0) goto LAB_01742854;
    iVar4 = 1;
    if (2 < (param_3 & 0xffff)) {
      iVar4 = 2;
    }
  }
  else if ((param_9 == 0) ||
          (((param_9 != 1 && (uVar5 = FUN_01806d80(), (uVar5 & 1) == 0)) &&
           ((uVar5 = FUN_01806d0c(), (uVar5 & 1) != 0 ||
            (uVar5 = FUN_01806944(param_5), (uVar5 & 1) != 0)))))) {
    if (param_11 == '\0') {
      FUN_01806df4(param_6 ^ param_5);
      iVar4 = 3;
    }
    else {
      iVar4 = 3;
    }
  }
  else {
LAB_01742854:
    iVar4 = 0;
  }
  local_20f0 = 0;
  pvStack_20e0 = (void *)0x0;
  local_20e8 = (void *)0x0;
  pvStack_20d0 = (void *)0x0;
  local_20d8 = 0;
  uStack_20c0 = 0;
  local_20c8 = (void *)0x0;
  pvStack_20b0 = (void *)0x0;
  local_20b8 = (void *)0x0;
  uStack_20a0 = 0;
  local_20a8 = 0;
  local_20f8 = &PTR_FUN_01932030;
  local_2090 = (void *)0x0;
  uStack_2088 = 0;
  local_2098 = (void *)0x0;
                    /* try { // try from 01742890 to 017428ab has its CatchHandler @ 01742a98 */
  uVar5 = FUN_01742b0c(param_1,param_2,param_3,DAT_01a4c138,iVar4,param_7,&local_20f8);
  if ((uVar5 & 1) == 0) {
    uVar2 = 2;
  }
  else {
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
                    /* try { // try from 017428b4 to 017428d7 has its CatchHandler @ 01742a94 */
      uVar3 = FUN_01806ba8();
    }
    if (DAT_01a4c138 == '\0') {
      local_2080 = &PTR_FUN_0198c4a8;
      local_70 = 0;
                    /* try { // try from 017429a8 to 017429f3 has its CatchHandler @ 01742a74 */
      local_78 = auStack_2078;
      uVar5 = FUN_0180593c(param_1,local_2098,(int)local_2090 - (int)local_2098,&local_2080);
      if ((uVar5 & 1) == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = FUN_01741258(param_1,param_3,iVar4,param_4,param_5,param_6,uVar3);
      }
      local_2080 = &PTR_FUN_0198c4a8;
      if ((local_78 != auStack_2078) && (local_78 != (undefined1 *)0x0)) {
        free(local_78);
      }
    }
    else {
      uVar5 = FUN_018059d4(param_1,local_2098,(int)local_2090 - (int)local_2098);
      uVar2 = 0;
      if ((uVar5 & 1) == 0) {
        uVar2 = 3;
      }
    }
  }
  local_20f8 = &PTR_FUN_01932030;
  if (local_2098 != (void *)0x0) {
    local_2090 = local_2098;
    free(local_2098);
  }
  local_20f8 = &PTR_FUN_01931f90;
  if (local_20b8 != (void *)0x0) {
    pvStack_20b0 = local_20b8;
    free(local_20b8);
  }
  if (pvStack_20d0 != (void *)0x0) {
    local_20c8 = pvStack_20d0;
    free(pvStack_20d0);
  }
  if (local_20e8 != (void *)0x0) {
    pvStack_20e0 = local_20e8;
    free(local_20e8);
  }
LAB_0174293c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01742b0c  FUN_01742b0c  size=728

undefined8
FUN_01742b0c(undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
            undefined8 param_6,long param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined3 uVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  uint *puVar9;
  byte bVar10;
  ushort local_44 [2];
  undefined4 local_38;
  uint local_34;
  
  local_44[0] = param_3;
  local_38 = param_2;
  plVar6 = (long *)FUN_01777678();
  if (plVar6 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar7 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),local_44,2,1,
                       *(char *)(param_7 + 8) == '\0');
  lVar8 = *(long *)(param_7 + 0x58);
  if ((uVar7 & 1) != 0) {
    lVar8 = lVar8 + 2;
    *(long *)(param_7 + 0x58) = lVar8;
  }
  uVar7 = FUN_0076e218(param_7,lVar8,&local_38,4,1,*(char *)(param_7 + 8) == '\0');
  if ((uVar7 & 1) != 0) {
    *(long *)(param_7 + 0x58) = *(long *)(param_7 + 0x58) + 4;
  }
  if (local_44[0] < 2) {
    uVar7 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),plVar6 + 3,4,1,
                         *(char *)(param_7 + 8) == '\0');
    if ((uVar7 & 1) == 0) goto LAB_01742c58;
    lVar8 = *(long *)(param_7 + 0x58) + 4;
  }
  else {
    uVar4 = local_34._1_3_;
    local_34 = CONCAT31(local_34._1_3_,param_4) & 0xffffff01;
    if (param_5 != 0) {
      bVar10 = 0xc;
      if ((param_5 & 0xfffffffe) != 2) {
        bVar10 = 4;
      }
      bVar10 = bVar10 | param_4 & 1;
      local_34 = CONCAT31(uVar4,bVar10);
      if (param_5 == 3) {
        local_34 = CONCAT31(uVar4,bVar10) | 0x10;
      }
    }
    uVar7 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),&local_34,1,1,
                         *(char *)(param_7 + 8) == '\0');
    if ((uVar7 & 1) == 0) goto LAB_01742c58;
    lVar8 = *(long *)(param_7 + 0x58) + 1;
  }
  *(long *)(param_7 + 0x58) = lVar8;
LAB_01742c58:
  (**(code **)(*plVar6 + 0x28))(plVar6,param_6,param_7);
  puVar2 = *(uint **)(param_7 + 0x18);
  for (puVar1 = *(uint **)(param_7 + 0x10); puVar1 != puVar2; puVar1 = puVar1 + 4) {
    if (**(int **)(puVar1 + 2) == -1) {
      local_34 = 0;
      uVar3 = puVar1[1];
      puVar9 = &local_34;
    }
    else {
      uVar5 = FUN_018061d4(param_1,0);
      uVar3 = puVar1[1];
      *puVar1 = uVar5;
      puVar9 = puVar1;
    }
    FUN_0076e218(param_7,uVar3,puVar9,4,0,0);
  }
  puVar2 = *(uint **)(param_7 + 0x30);
  for (puVar1 = *(uint **)(param_7 + 0x28); puVar1 != puVar2; puVar1 = puVar1 + 4) {
    if (**(long **)(puVar1 + 2) == 0) {
      local_34 = 0;
      uVar3 = puVar1[1];
      puVar9 = &local_34;
    }
    else {
      uVar5 = FUN_018063fc(param_1,0);
      uVar3 = puVar1[1];
      *puVar1 = uVar5;
      puVar9 = puVar1;
    }
    FUN_0076e218(param_7,uVar3,puVar9,4,0,0);
  }
  puVar2 = *(uint **)(param_7 + 0x48);
  for (puVar1 = *(uint **)(param_7 + 0x40); puVar1 != puVar2; puVar1 = puVar1 + 4) {
    if (**(long **)(puVar1 + 2) == 0) {
      local_34 = 0;
      uVar3 = puVar1[1];
      puVar9 = &local_34;
    }
    else {
      uVar5 = FUN_01806624(param_1,0);
      uVar3 = puVar1[1];
      *puVar1 = uVar5;
      puVar9 = puVar1;
    }
    FUN_0076e218(param_7,uVar3,puVar9,4,0,0);
  }
  return 1;
}


// ==== 01742de4  FUN_01742de4  size=516

void FUN_01742de4(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  uVar1 = DAT_00418898;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  *param_1 = &PTR_FUN_0198c4f8;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[8] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = "LocationSignalState";
  param_1[0x20] = 0x7ff8000000000000;
  param_1[0x1f] = 0x7ff8000000000000;
  *(undefined4 *)(param_1 + 0x22) = 0x7fc00000;
  param_1[0x23] = 0xffffffffffffffff;
  param_1[0x21] = 0x7fc000007fc00000;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  *(undefined1 *)((long)param_1 + 300) = 0;
  param_1[0x26] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = "WifiScanState";
  *(undefined4 *)(param_1 + 0x2a) = 0;
  param_1[0xf4] = 0;
  *(undefined4 *)(param_1 + 0xf5) = 0;
  param_1[0xf6] = 0;
  memset(param_1 + 0x2b,0,0x645);
  param_1[0xf7] = "UserState";
  *(undefined8 *)((long)param_1 + 0x7f4) = 0;
  *(undefined8 *)((long)param_1 + 0x7ec) = 0;
  *(undefined4 *)((long)param_1 + 0x7fc) = 0;
  param_1[0xf9] = 0;
  param_1[0xf8] = 0;
  param_1[0xfb] = 0;
  param_1[0xfa] = 0;
  *(undefined8 *)((long)param_1 + 0x7e1) = 0;
  *(undefined8 *)((long)param_1 + 0x7d9) = 0;
                    /* try { // try from 01742ed4 to 01742edb has its CatchHandler @ 01743094 */
  puVar2 = (undefined8 *)FUN_0068b3fc(0x50);
  puVar2[8] = 0;
  *(undefined4 *)(puVar2 + 2) = 0xc59de97a;
  *puVar2 = &PTR_FUN_0198c5d0;
  puVar2[1] = "LocationAvailabilityState";
  param_1[0x100] = puVar2;
                    /* try { // try from 01742f08 to 01742f0f has its CatchHandler @ 01743080 */
  puVar3 = (undefined8 *)FUN_0068b3fc(0x20);
  puVar3[2] = 0;
  puVar3[3] = puVar2;
  *puVar3 = &PTR_FUN_0198c610;
  puVar3[1] = 0;
  param_1[0x101] = puVar3;
                    /* try { // try from 01742f28 to 01742f2f has its CatchHandler @ 01743050 */
  puVar2 = (undefined8 *)FUN_0068b3fc(0x50);
  puVar2[8] = 0;
  *(undefined4 *)(puVar2 + 2) = 0xa5aedff0;
  *puVar2 = &PTR_FUN_0198c660;
  puVar2[1] = "WifiAvailabilityState";
  param_1[0x102] = puVar2;
                    /* try { // try from 01742f5c to 01742f63 has its CatchHandler @ 01743034 */
  puVar3 = (undefined8 *)FUN_0068b3fc(0x20);
  puVar3[2] = 0;
  puVar3[3] = puVar2;
  *puVar3 = &PTR_FUN_0198c6a0;
  puVar3[1] = 0;
  param_1[0x103] = puVar3;
                    /* try { // try from 01742f7c to 01742f83 has its CatchHandler @ 01743004 */
  puVar2 = (undefined8 *)FUN_0068b3fc(0x50);
  puVar2[8] = 0;
  *(undefined4 *)(puVar2 + 2) = 0xab0987a0;
  *puVar2 = &PTR_FUN_0198c6f0;
  puVar2[1] = "UserAvailabilityState";
  param_1[0x104] = puVar2;
                    /* try { // try from 01742fb0 to 01742fb7 has its CatchHandler @ 01742fe8 */
  puVar3 = (undefined8 *)FUN_0068b3fc(0x20);
  puVar3[2] = 0;
  puVar3[3] = puVar2;
  *puVar3 = &PTR_FUN_0198c730;
  puVar3[1] = 0;
  param_1[0x105] = puVar3;
  *(undefined2 *)(param_1 + 0x106) = 0xffff;
  *(undefined1 *)((long)param_1 + 0x832) = 0xff;
  return;
}


// ==== 017580dc  FUN_017580dc  size=16

void FUN_017580dc(void)

{
  FUN_017580ec();
  return;
}


