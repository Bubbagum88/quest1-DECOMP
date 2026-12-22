// module-constellation part 8 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0085e8cc  FUN_0085e8cc  [none]
//   0085f068  FUN_0085f068  [none]
//   0085f0c4  FUN_0085f0c4  [none]
//   0085f238  FUN_0085f238  [none]
//   0085f278  FUN_0085f278  [none]
//   0085f2d8  FUN_0085f2d8  [none]
//   0085fa64  FUN_0085fa64  [none]
//   0085fb74  FUN_0085fb74  [none]
//   0085fdd4  FUN_0085fdd4  [none]
//   0085febc  FUN_0085febc  [none]
//   008600b0  FUN_008600b0  [none]
//   00860818  FUN_00860818  [none]
//   00861274  FUN_00861274  [none]
//   008613e4  FUN_008613e4  [none]
//   00861584  FUN_00861584  [none]
//   008618b0  FUN_008618b0  [none]
//   00861a5c  FUN_00861a5c  [none]
//   008a09c8  FUN_008a09c8  [none]
//   008a0c2c  FUN_008a0c2c  [none]
//   008a1b04  FUN_008a1b04  [none]
//   008a1c14  FUN_008a1c14  [none]
//   008a2464  FUN_008a2464  [none]
//   008a2630  FUN_008a2630  [none]
//   0095e6f0  FUN_0095e6f0  [none]
//   009b81d8  FUN_009b81d8  [none]
//   00a4fec0  FUN_00a4fec0  [none]
//   00a5b594  FUN_00a5b594  [none]
//   00b63c28  FUN_00b63c28  [none]
//   00b63c88  FUN_00b63c88  [none]
//   00b63ce4  FUN_00b63ce4  [none]
//   00b63d64  FUN_00b63d64  [none]
//   00b641c4  FUN_00b641c4  [none]
//   00b64400  FUN_00b64400  [none]
//   00b644c4  FUN_00b644c4  [none]
//   00b64510  FUN_00b64510  [none]
//   00b649e4  FUN_00b649e4  [none]
//   00b64afc  FUN_00b64afc  [none]
//   00b64bec  FUN_00b64bec  [none]

// ==== 0085e8cc  FUN_0085e8cc  size=1904

void FUN_0085e8cc(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  char *pcVar1;
  char *pcVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double dVar6;
  byte *__s;
  double *pdVar7;
  byte *pbVar8;
  double *pdVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  double dVar14;
  long lVar15;
  double *pdVar16;
  long lVar17;
  double *pdVar18;
  int iVar19;
  ulong uVar20;
  double dVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  int iVar25;
  double *pdVar26;
  int iVar27;
  size_t __n;
  byte *pbVar28;
  void *local_78;
  long local_70;
  long local_68;
  byte *pbVar9;
  
  lVar17 = *param_1;
  lVar15 = param_1[1];
  if (lVar17 == lVar15) {
    return;
  }
  uVar11 = (lVar15 - lVar17) - 0x240;
  if (uVar11 < 0x240) {
    uVar20 = 0;
    lVar12 = lVar17;
  }
  else {
    uVar11 = uVar11 / 0x240 + 1;
    uVar13 = uVar11 & 0xfffffffffffffe;
    lVar23 = 0;
    lVar22 = 0;
    lVar12 = lVar17 + uVar13 * 0x240;
    uVar20 = uVar13;
    do {
      pcVar2 = (char *)(lVar17 + 8);
      pcVar1 = (char *)(lVar17 + 0x248);
      lVar17 = lVar17 + 0x480;
      if (*pcVar2 != '\0') {
        lVar23 = lVar23 + 1;
      }
      if (*pcVar1 != '\0') {
        lVar22 = lVar22 + 1;
      }
      uVar20 = uVar20 - 2;
    } while (uVar20 != 0);
    uVar20 = lVar22 + lVar23;
    if (uVar11 == uVar13) goto LAB_0085e994;
  }
  do {
    pcVar2 = (char *)(lVar12 + 8);
    lVar12 = lVar12 + 0x240;
    if (*pcVar2 != '\0') {
      uVar20 = uVar20 + 1;
    }
  } while (lVar15 != lVar12);
LAB_0085e994:
  if (uVar20 < 2) {
    return;
  }
  if (*(long *)(param_4 + 0xe0) == 0) {
    return;
  }
  uVar11 = 0;
  do {
    iVar25 = *(int *)(param_4 + uVar11 * 0x38 + 0x30);
    __n = (size_t)iVar25;
    if ((iVar25 == -1) || ((iVar25 != 0 && (*(long *)(param_4 + uVar11 * 0x38) == 0)))) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    local_78 = (void *)0x0;
    local_70 = 0;
    local_68 = 0;
    if (iVar25 == 0) {
      pbVar28 = (byte *)0x0;
      __s = (byte *)0x0;
      lVar17 = *param_1;
      lVar15 = param_1[1];
      if (lVar15 != lVar17) goto LAB_0085ea5c;
    }
    else {
      if (iVar25 < 0) {
                    /* try { // try from 0085f034 to 0085f03b has its CatchHandler @ 0085f048 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_78);
      }
      local_78 = (void *)FUN_0068b3fc(__n);
      lVar17 = (long)local_78 + __n;
      local_68 = lVar17;
      memset(local_78,0xff,__n);
      local_70 = lVar17;
                    /* try { // try from 0085ea1c to 0085ea23 has its CatchHandler @ 0085f03c */
      __s = (byte *)FUN_0068b3fc(__n);
      pbVar28 = __s + __n;
      memset(__s,0,__n);
      lVar17 = *param_1;
      lVar15 = param_1[1];
      if (lVar15 != lVar17) {
LAB_0085ea5c:
        uVar20 = 0;
        do {
          lVar23 = lVar17 + uVar20 * 0x240 + uVar11 * 0x28;
          lVar12 = *(long *)(lVar23 + 0x78);
          lVar23 = *(long *)(lVar23 + 0x80);
          if (lVar12 != lVar23) {
            do {
              lVar17 = (long)*(short *)(lVar12 + 2);
              if (uVar20 != (long)*(char *)((long)local_78 + lVar17)) {
                __s[lVar17] = __s[lVar17] + 1;
                *(char *)((long)local_78 + (long)*(short *)(lVar12 + 2)) = (char)uVar20;
              }
              lVar12 = lVar12 + 4;
            } while (lVar23 != lVar12);
            lVar17 = *param_1;
            lVar15 = param_1[1];
          }
          uVar20 = uVar20 + 1;
        } while (uVar20 < (ulong)((lVar15 - lVar17 >> 6) * -0x71c71c71c71c71c7));
      }
    }
    if (__s == pbVar28) {
      uVar20 = 0;
    }
    else {
      uVar13 = (long)pbVar28 - (long)__s;
      if (uVar13 < 2) {
        uVar20 = 0;
        pbVar9 = __s;
      }
      else {
        uVar24 = uVar13 & 0xfffffffffffffffe;
        lVar17 = 0;
        lVar15 = 0;
        pbVar9 = __s + uVar24;
        pbVar8 = __s + 1;
        uVar20 = uVar24;
        do {
          if (1 < pbVar8[-1]) {
            lVar17 = lVar17 + 1;
          }
          if (1 < *pbVar8) {
            lVar15 = lVar15 + 1;
          }
          uVar20 = uVar20 - 2;
          pbVar8 = pbVar8 + 2;
        } while (uVar20 != 0);
        uVar20 = lVar15 + lVar17;
        if (uVar24 == uVar13) goto LAB_0085eb50;
      }
      do {
        pbVar8 = pbVar9 + 1;
        if (1 < *pbVar9) {
          uVar20 = uVar20 + 1;
        }
        pbVar9 = pbVar8;
      } while (pbVar28 != pbVar8);
    }
LAB_0085eb50:
    if (__s != (byte *)0x0) {
      free(__s);
    }
    if (local_78 != (void *)0x0) {
      free(local_78);
    }
    if (1 < uVar20) {
      pdVar10 = (double *)*param_1;
      if (*(char *)(pdVar10 + 1) == '\0') break;
      dVar14 = pdVar10[0x22];
      lVar17 = (long)dVar14 * 0x28;
      if (lVar17 == 0) goto LAB_0085ebc8;
      pdVar18 = pdVar10 + 0x12;
      goto LAB_0085eba8;
    }
    uVar11 = uVar11 + 1;
    if (*(ulong *)(param_4 + 0xe0) <= uVar11) {
      return;
    }
  } while( true );
LAB_0085ec40:
  if (*(char *)(pdVar10 + 0x49) != '\0') {
    lVar17 = (long)pdVar10[0x6a] * 0x28;
    if (lVar17 != 0) {
      pdVar18 = pdVar10 + 0x5a;
      lVar15 = 1;
      do {
        if (*(int *)pdVar18 != 0) {
          if (*(int *)pdVar18 == 1) goto LAB_0085ec80;
          break;
        }
        lVar17 = lVar17 + -0x28;
        pdVar18 = pdVar18 + 5;
      } while (lVar17 != 0);
      goto LAB_0085efb4;
    }
LAB_0085efb0:
    lVar15 = 1;
    goto LAB_0085efb4;
  }
LAB_0085ec80:
  dVar14 = pdVar10[0x22];
  pdVar18 = pdVar10 + 0xe;
  if ((long)dVar14 * 0x28 == 0) {
    iVar25 = 0;
  }
  else {
    uVar11 = (long)dVar14 * 0x28 - 0x28;
    if (uVar11 < 0x50) {
      iVar25 = 0;
      pdVar7 = pdVar18;
    }
    else {
      uVar11 = uVar11 / 0x28 + 1;
      uVar13 = uVar11 & 0xffffffffffffffe;
      iVar19 = 0;
      iVar25 = 0;
      pdVar7 = pdVar18 + uVar13 * 5;
      pdVar16 = pdVar10 + 0x15;
      uVar20 = uVar13;
      do {
        pdVar26 = pdVar16 + -1;
        dVar21 = *pdVar16;
        pdVar3 = pdVar16 + -6;
        pdVar4 = pdVar16 + -5;
        uVar20 = uVar20 - 2;
        pdVar16 = pdVar16 + 10;
        iVar19 = iVar19 + (int)((ulong)((long)*pdVar4 - (long)*pdVar3) >> 2);
        iVar25 = iVar25 + (int)((ulong)((long)dVar21 - (long)*pdVar26) >> 2);
      } while (uVar20 != 0);
      iVar25 = iVar25 + iVar19;
      if (uVar11 == uVar13) goto LAB_0085ed40;
    }
    do {
      pdVar16 = pdVar7 + 1;
      pdVar26 = pdVar7 + 2;
      pdVar7 = pdVar7 + 5;
      iVar25 = iVar25 + (int)((ulong)((long)*pdVar26 - (long)*pdVar16) >> 2);
    } while (pdVar10 + (long)dVar14 * 5 + 0xe != pdVar7);
  }
LAB_0085ed40:
  dVar21 = pdVar10[0x6a];
  pdVar16 = pdVar10 + 0x56;
  if ((long)dVar21 * 0x28 == 0) {
    iVar19 = 0;
  }
  else {
    uVar11 = (long)dVar21 * 0x28 - 0x28;
    if (uVar11 < 0x50) {
      iVar19 = 0;
      pdVar26 = pdVar16;
    }
    else {
      uVar11 = uVar11 / 0x28 + 1;
      uVar13 = uVar11 & 0xffffffffffffffe;
      iVar27 = 0;
      iVar19 = 0;
      pdVar26 = pdVar16 + uVar13 * 5;
      pdVar7 = pdVar10 + 0x5d;
      uVar20 = uVar13;
      do {
        pdVar3 = pdVar7 + -1;
        dVar6 = *pdVar7;
        pdVar4 = pdVar7 + -6;
        pdVar5 = pdVar7 + -5;
        uVar20 = uVar20 - 2;
        pdVar7 = pdVar7 + 10;
        iVar27 = iVar27 + (int)((ulong)((long)*pdVar5 - (long)*pdVar4) >> 2);
        iVar19 = iVar19 + (int)((ulong)((long)dVar6 - (long)*pdVar3) >> 2);
      } while (uVar20 != 0);
      iVar19 = iVar19 + iVar27;
      if (uVar11 == uVar13) goto LAB_0085ee0c;
    }
    do {
      pdVar7 = pdVar26 + 1;
      pdVar3 = pdVar26 + 2;
      pdVar26 = pdVar26 + 5;
      iVar19 = iVar19 + (int)((ulong)((long)*pdVar3 - (long)*pdVar7) >> 2);
    } while (pdVar10 + (long)dVar21 * 5 + 0x56 != pdVar26);
  }
LAB_0085ee0c:
  if (iVar19 <= iVar25) {
    if (pdVar18 + (long)dVar14 * 5 == pdVar18) {
      iVar25 = 0;
    }
    else {
      uVar11 = (long)dVar14 * 0x28 - 0x28;
      if (uVar11 < 0x50) {
        iVar25 = 0;
      }
      else {
        uVar11 = uVar11 / 0x28 + 1;
        uVar13 = uVar11 & 0xffffffffffffffe;
        iVar19 = 0;
        iVar25 = 0;
        pdVar18 = pdVar18 + uVar13 * 5;
        pdVar7 = pdVar10 + 0x15;
        uVar20 = uVar13;
        do {
          pdVar26 = pdVar7 + -1;
          dVar6 = *pdVar7;
          pdVar3 = pdVar7 + -6;
          pdVar4 = pdVar7 + -5;
          uVar20 = uVar20 - 2;
          pdVar7 = pdVar7 + 10;
          iVar19 = iVar19 + (int)((ulong)((long)*pdVar4 - (long)*pdVar3) >> 2);
          iVar25 = iVar25 + (int)((ulong)((long)dVar6 - (long)*pdVar26) >> 2);
        } while (uVar20 != 0);
        iVar25 = iVar25 + iVar19;
        if (uVar11 == uVar13) goto LAB_0085eedc;
      }
      do {
        pdVar7 = pdVar18 + 1;
        pdVar26 = pdVar18 + 2;
        pdVar18 = pdVar18 + 5;
        iVar25 = iVar25 + (int)((ulong)((long)*pdVar26 - (long)*pdVar7) >> 2);
      } while (pdVar10 + (long)dVar14 * 5 + 0xe != pdVar18);
    }
LAB_0085eedc:
    if (pdVar16 + (long)dVar21 * 5 == pdVar16) {
      iVar19 = 0;
    }
    else {
      uVar11 = (long)dVar21 * 0x28 - 0x28;
      if (uVar11 < 0x50) {
        iVar19 = 0;
      }
      else {
        uVar11 = uVar11 / 0x28 + 1;
        uVar13 = uVar11 & 0xffffffffffffffe;
        iVar27 = 0;
        iVar19 = 0;
        pdVar16 = pdVar16 + uVar13 * 5;
        pdVar18 = pdVar10 + 0x5d;
        uVar20 = uVar13;
        do {
          pdVar7 = pdVar18 + -1;
          dVar14 = *pdVar18;
          pdVar26 = pdVar18 + -6;
          pdVar3 = pdVar18 + -5;
          uVar20 = uVar20 - 2;
          pdVar18 = pdVar18 + 10;
          iVar27 = iVar27 + (int)((ulong)((long)*pdVar3 - (long)*pdVar26) >> 2);
          iVar19 = iVar19 + (int)((ulong)((long)dVar14 - (long)*pdVar7) >> 2);
        } while (uVar20 != 0);
        iVar19 = iVar19 + iVar27;
        if (uVar11 == uVar13) goto LAB_0085ef98;
      }
      do {
        pdVar18 = pdVar16 + 1;
        pdVar7 = pdVar16 + 2;
        pdVar16 = pdVar16 + 5;
        iVar19 = iVar19 + (int)((ulong)((long)*pdVar7 - (long)*pdVar18) >> 2);
      } while (pdVar10 + (long)dVar21 * 5 + 0x56 != pdVar16);
    }
LAB_0085ef98:
    if ((iVar19 < iVar25) || (*pdVar10 <= pdVar10[0x48])) goto LAB_0085efb0;
  }
  goto LAB_0085ee14;
  while( true ) {
    lVar17 = lVar17 + -0x28;
    pdVar18 = pdVar18 + 5;
    if (lVar17 == 0) break;
LAB_0085eba8:
    if (*(int *)pdVar18 != 0) {
      if (*(int *)pdVar18 == 1) goto LAB_0085ec04;
      break;
    }
  }
LAB_0085ebc8:
  if (*(char *)(pdVar10 + 0x49) != '\0') {
    lVar17 = (long)pdVar10[0x6a] * 0x28;
    if (lVar17 != 0) {
      pdVar18 = pdVar10 + 0x5a;
      do {
        if (*(int *)pdVar18 != 0) {
          if (*(int *)pdVar18 == 1) goto LAB_0085ee14;
          break;
        }
        lVar17 = lVar17 + -0x28;
        pdVar18 = pdVar18 + 5;
      } while (lVar17 != 0);
    }
LAB_0085ec04:
    if (pdVar10 + 0xe + (long)dVar14 * 5 != pdVar10 + 0xe) {
      lVar17 = (long)dVar14 * 0x28;
      pdVar18 = pdVar10 + 0x12;
      do {
        if (*(int *)pdVar18 != 0) {
          if (*(int *)pdVar18 == 1) goto LAB_0085ec40;
          break;
        }
        lVar17 = lVar17 + -0x28;
        pdVar18 = pdVar18 + 5;
      } while (lVar17 != 0);
    }
    goto LAB_0085ec80;
  }
LAB_0085ee14:
  lVar15 = 0;
LAB_0085efb4:
  pdVar10 = pdVar10 + lVar15 * 0x48;
  pdVar10[3] = NAN;
  pdVar10[2] = NAN;
  pdVar10[5] = NAN;
  pdVar10[4] = NAN;
  pdVar10[7] = NAN;
  pdVar10[6] = NAN;
  pdVar10[9] = NAN;
  pdVar10[8] = NAN;
  pdVar10[0xb] = NAN;
  pdVar10[10] = NAN;
  pdVar10[0xd] = NAN;
  pdVar10[0xc] = NAN;
  *pdVar10 = INFINITY;
  *(undefined1 *)(pdVar10 + 1) = 0;
  pdVar10[0x24] = 0.0;
  pdVar10[0x23] = 0.0;
  pdVar10[0x26] = 0.0;
  pdVar10[0x25] = 0.0;
  pdVar10[0x28] = 0.0;
  pdVar10[0x27] = 0.0;
  pdVar10[0x2a] = 0.0;
  pdVar10[0x29] = 0.0;
  pdVar10[0x2c] = 0.0;
  pdVar10[0x2b] = 0.0;
  pdVar10[0x2e] = 0.0;
  pdVar10[0x2d] = 0.0;
  pdVar10[0x30] = 0.0;
  pdVar10[0x2f] = 0.0;
  pdVar10[0x32] = 0.0;
  pdVar10[0x31] = 0.0;
  pdVar10[0x34] = 0.0;
  pdVar10[0x33] = 0.0;
  pdVar10[0x36] = 0.0;
  pdVar10[0x35] = 0.0;
  pdVar10[0x38] = 0.0;
  pdVar10[0x37] = 0.0;
  pdVar10[0x3a] = 0.0;
  pdVar10[0x39] = 0.0;
  pdVar10[0x3c] = 0.0;
  pdVar10[0x3b] = 0.0;
  pdVar10[0x3e] = 0.0;
  pdVar10[0x3d] = 0.0;
  pdVar10[0x40] = 0.0;
  pdVar10[0x3f] = 0.0;
  pdVar10[0x42] = 0.0;
  pdVar10[0x41] = 0.0;
  pdVar10[0x44] = 0.0;
  pdVar10[0x43] = 0.0;
  pdVar10[0x46] = 0.0;
  pdVar10[0x45] = 0.0;
  *(undefined1 *)((long)pdVar10 + 0x23c) = 2;
  return;
}


// ==== 0085f068  FUN_0085f068  size=92

bool FUN_0085f068(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(param_1 + 0x110) * 0x28;
  if (lVar2 != 0) {
    lVar3 = 0;
    do {
      iVar1 = *(int *)(param_1 + lVar3 + 0x90);
      if (iVar1 != 0) {
        if (iVar1 != 1) {
          return false;
        }
        iVar1 = FUN_0085f0c4();
        return iVar1 < 4;
      }
      lVar3 = lVar3 + 0x28;
    } while (lVar2 - lVar3 != 0);
  }
  return false;
}


// ==== 0085f0c4  FUN_0085f0c4  size=348

ulong FUN_0085f0c4(long param_1)

{
  short *psVar1;
  short sVar2;
  long ******pppppplVar3;
  long lVar4;
  long *****ppppplVar5;
  ulong uVar6;
  short *psVar7;
  long ******pppppplVar8;
  long ******pppppplVar9;
  long *****local_68;
  long *****local_60;
  ulong local_58;
  
  local_60 = (long *****)0x0;
  local_58 = 0;
  lVar4 = *(long *)(param_1 + 0x110) * 0x28;
  local_68 = (long *****)&local_60;
  if (lVar4 == 0) {
    uVar6 = 0;
  }
  else {
    param_1 = param_1 + 0x70;
    uVar6 = 0;
    lVar4 = param_1 + lVar4;
    do {
      psVar1 = *(short **)(param_1 + 0x10);
      for (psVar7 = *(short **)(param_1 + 8); psVar7 != psVar1; psVar7 = psVar7 + 2) {
        pppppplVar8 = &local_60;
        pppppplVar9 = &local_60;
        if ((long ******)local_60 != (long ******)0x0) {
          pppppplVar3 = (long ******)local_60;
          do {
            while (pppppplVar9 = pppppplVar3, *psVar7 < *(short *)((long)pppppplVar9 + 0x1a)) {
              pppppplVar8 = pppppplVar9;
              pppppplVar3 = (long ******)*pppppplVar9;
              if ((long ******)*pppppplVar9 == (long ******)0x0) {
                ppppplVar5 = *pppppplVar9;
                goto joined_r0x0085f1e0;
              }
            }
            if (*psVar7 <= *(short *)((long)pppppplVar9 + 0x1a)) break;
            pppppplVar8 = pppppplVar9 + 1;
            pppppplVar3 = (long ******)*pppppplVar8;
          } while ((long ******)*pppppplVar8 != (long ******)0x0);
        }
        ppppplVar5 = *pppppplVar8;
joined_r0x0085f1e0:
        if (ppppplVar5 == (long *****)0x0) {
                    /* try { // try from 0085f1a0 to 0085f1ab has its CatchHandler @ 0085f220 */
          ppppplVar5 = (long *****)FUN_0068b3fc(0x20);
          sVar2 = *psVar7;
          *ppppplVar5 = (long ****)0x0;
          ppppplVar5[1] = (long ****)0x0;
          ppppplVar5[2] = (long ****)pppppplVar9;
          *(short *)((long)ppppplVar5 + 0x1a) = sVar2;
          *pppppplVar8 = ppppplVar5;
          if ((long ******)*local_68 != (long ******)0x0) {
            ppppplVar5 = *pppppplVar8;
            local_68 = (long *****)*local_68;
          }
          FUN_0068b434(local_60,ppppplVar5);
          uVar6 = local_58 + 1;
          local_58 = uVar6;
        }
      }
      param_1 = param_1 + 0x28;
    } while (param_1 != lVar4);
  }
  FUN_0068cfac(&local_68,local_60);
  return uVar6 & 0xffffffff;
}


// ==== 0085f238  FUN_0085f238  size=64

void FUN_0085f238(undefined8 *param_1,undefined8 param_2,byte param_3)

{
  long lVar1;
  
  *param_1 = param_2;
  lVar1 = FUN_017653d8();
  param_1[1] = (double)lVar1 / 1000000000.0;
  *(byte *)(param_1 + 2) = param_3 & 1;
  return;
}


// ==== 0085f278  FUN_0085f278  size=92

void FUN_0085f278(undefined8 *param_1)

{
  long lVar1;
  double dVar2;
  
  if (*(char *)(param_1 + 2) == '\0') {
    dVar2 = 0.0;
  }
  else {
    dVar2 = *(double *)*param_1;
  }
                    /* try { // try from 0085f29c to 0085f29f has its CatchHandler @ 0085f2d4 */
  lVar1 = FUN_017653d8();
  *(double *)*param_1 = (dVar2 + (double)lVar1 / 1000000000.0) - (double)param_1[1];
  return;
}


// ==== 0085f2d8  FUN_0085f2d8  size=1876

bool FUN_0085f2d8(long *param_1,long param_2,char *param_3,long param_4,long param_5)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  void *__ptr;
  undefined8 *__ptr_00;
  double dVar9;
  bool bVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  long lVar25;
  float *pfVar26;
  ulong uVar27;
  ulong uVar28;
  char cVar29;
  ulong uVar30;
  void *pvVar31;
  ulong uVar32;
  ulong uVar33;
  undefined2 uVar34;
  undefined8 uVar35;
  double dVar36;
  float fVar37;
  float fVar38;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  void *local_a0;
  ulong uStack_98;
  void *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  
  dVar9 = DAT_00418c30;
  lVar17 = *param_1;
  if (*(char *)(lVar17 + param_5 * 0x240 + 8) == '\0') {
LAB_0085f380:
    bVar10 = false;
  }
  else {
    lVar13 = lVar17 + param_5 * 0x240;
    uVar11 = *(ulong *)(lVar13 + 0x110);
    lVar21 = uVar11 * 0x28;
    if (lVar21 != 0) {
      piVar18 = (int *)(lVar17 + param_5 * 0x240 + 0x90);
      do {
        if (*piVar18 != 0) {
          if (*piVar18 == 1) goto LAB_0085f380;
          break;
        }
        lVar21 = lVar21 + -0x28;
        piVar18 = piVar18 + 10;
      } while (lVar21 != 0);
      if (*param_3 != '\0') {
        lVar21 = uVar11 * 0x28;
        piVar18 = (int *)(lVar17 + param_5 * 0x240 + 0x90);
        do {
          if (*piVar18 != 0) {
            if (*piVar18 == 2) {
              if (NAN(*(double *)(param_3 + 0x70))) {
                return false;
              }
              if (SQRT(*(double *)(param_3 + 0x70) + 0.0 + *(double *)(param_3 + 0xa8) +
                       *(double *)(param_3 + 0xe0)) < DAT_00417df8) {
                return false;
              }
            }
            break;
          }
          lVar21 = lVar21 + -0x28;
          piVar18 = piVar18 + 10;
        } while (lVar21 != 0);
      }
    }
    if (uVar11 != 0) {
      uVar32 = 0;
      do {
        plVar14 = (long *)(param_2 + uVar32 * 0x38);
        uVar22 = *(uint *)(plVar14 + 6);
        uVar33 = (ulong)(int)uVar22;
        if ((uVar22 == 0xffffffff) || ((lVar17 = *plVar14, lVar17 == 0 && (uVar22 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        if (0x1d < uVar22) {
          uStack_98 = 0;
          local_a0 = (void *)0x0;
          uStack_88 = 0;
          local_90 = (void *)0x0;
          local_80 = 0x3f800000;
          lVar25 = param_1[1];
          for (lVar21 = *param_1; lVar21 != lVar25; lVar21 = lVar21 + 0x240) {
            lVar12 = lVar21 + uVar32 * 0x28;
            lVar2 = *(long *)(lVar12 + 0x80);
            for (lVar12 = *(long *)(lVar12 + 0x78); lVar12 != lVar2; lVar12 = lVar12 + 4) {
                    /* try { // try from 0085f47c to 0085f487 has its CatchHandler @ 0085fa30 */
              FUN_0085fb74(&local_a0,lVar12 + 2,lVar12 + 2);
            }
          }
          lVar21 = lVar13 + 0x70 + uVar32 * 0x28;
          lVar25 = *(long *)(lVar21 + 0x10);
          for (lVar21 = *(long *)(lVar21 + 8); lVar21 != lVar25; lVar21 = lVar21 + 4) {
            uVar30 = 0;
            uVar11 = 0;
            do {
              if (uStack_98 != 0) {
                uVar35 = CONCAT17(POPCOUNT((char)(uStack_98 >> 0x38)),
                                  CONCAT16(POPCOUNT((char)(uStack_98 >> 0x30)),
                                           CONCAT15(POPCOUNT((char)(uStack_98 >> 0x28)),
                                                    CONCAT14(POPCOUNT((char)(uStack_98 >> 0x20)),
                                                             CONCAT13(POPCOUNT((char)(uStack_98 >>
                                                                                     0x18)),
                                                                      CONCAT12(POPCOUNT((char)(
                                                  uStack_98 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uStack_98 >> 8)),
                                                           POPCOUNT((char)uStack_98))))))));
                uVar34 = NEON_uaddlv(uVar35,1);
                uVar27 = CONCAT62((int6)((ulong)uVar35 >> 0x10),uVar34) & 0xffffffff;
                if (uVar27 < 2) {
                  uVar15 = uStack_98 - 1 & uVar30;
                }
                else {
                  uVar15 = uVar30;
                  if (uStack_98 <= uVar30) {
                    uVar15 = 0;
                    if (uStack_98 != 0) {
                      uVar15 = uVar30 / uStack_98;
                    }
                    uVar15 = uVar30 - uVar15 * uStack_98;
                  }
                }
                plVar14 = *(long **)((long)local_a0 + uVar15 * 8);
                if ((plVar14 != (long *)0x0) && (plVar14 = (long *)*plVar14, plVar14 != (long *)0x0)
                   ) {
                  if (uVar27 < 2) {
                    do {
                      if (plVar14[1] == uVar30) {
                        if ((uint)*(ushort *)(plVar14 + 2) == ((uint)uVar30 & 0xffff))
                        goto LAB_0085f4bc;
                      }
                      else if ((plVar14[1] & uStack_98 - 1) != uVar15) break;
                      plVar14 = (long *)*plVar14;
                    } while (plVar14 != (long *)0x0);
                  }
                  else {
                    do {
                      uVar27 = plVar14[1];
                      if (uVar27 == uVar30) {
                        if ((uint)*(ushort *)(plVar14 + 2) == ((uint)uVar30 & 0xffff))
                        goto LAB_0085f4bc;
                      }
                      else {
                        if (uStack_98 <= uVar27) {
                          uVar28 = 0;
                          if (uStack_98 != 0) {
                            uVar28 = uVar27 / uStack_98;
                          }
                          uVar27 = uVar27 - uVar28 * uStack_98;
                        }
                        if (uVar27 != uVar15) break;
                      }
                      plVar14 = (long *)*plVar14;
                    } while (plVar14 != (long *)0x0);
                  }
                }
              }
              lVar12 = lVar17 + uVar30 * 0x50;
              local_b8 = *(undefined8 *)(lVar12 + 0x10);
              local_b0 = *(undefined8 *)(lVar12 + 0x18);
              local_a8 = *(undefined8 *)(lVar12 + 0x20);
              lVar12 = lVar17 + (long)*(short *)(lVar21 + 2) * 0x50;
              local_d0 = *(undefined8 *)(lVar12 + 0x10);
              local_c8 = *(undefined8 *)(lVar12 + 0x18);
              local_c0 = *(undefined8 *)(lVar12 + 0x20);
                    /* try { // try from 0085f5d8 to 0085f5e3 has its CatchHandler @ 0085fa2c */
              dVar36 = (double)FUN_015cad6c(&local_b8,&local_d0);
              if (dVar36 < dVar9) {
                uVar11 = uVar11 + 1;
              }
LAB_0085f4bc:
              uVar30 = (ulong)(short)((short)uVar30 + 1);
            } while (uVar30 < uVar33);
            if (6 < uVar11) {
              cVar29 = true;
              __ptr = local_a0;
              __ptr_00 = (undefined8 *)local_90;
              goto joined_r0x0085f664;
            }
          }
          piVar18 = (int *)(*(long *)(param_4 + uVar32 * 0x18) + param_5 * 0x14);
          iVar20 = *piVar18;
          iVar19 = piVar18[1];
          cVar29 = (char)piVar18[4];
          if (cVar29 == '\0') {
            iVar23 = -1;
          }
          else {
            uVar22 = (uint)((double)(iVar20 - iVar19) * 0.5);
            uVar22 = uVar22 & ((int)uVar22 >> 0x1f ^ 0xffffffffU);
            iVar20 = uVar22 + iVar20;
            iVar19 = iVar19 - uVar22;
            iVar23 = piVar18[2] - piVar18[3];
          }
          bVar10 = cVar29 != '\0';
          iVar3 = 0;
          if (bVar10 && 0 < (int)((double)iVar23 * 0.5)) {
            iVar3 = (int)((double)iVar23 * 0.5);
          }
          iVar23 = iVar3 + piVar18[2];
          iVar3 = piVar18[3] - iVar3;
          iVar24 = 0x23;
          iVar16 = iVar24;
          if (cVar29 != '\0') {
            iVar16 = (int)(0x46U - (long)(iVar23 - iVar3) >> 1);
            iVar24 = (int)(0x46U - (long)(iVar20 - iVar19) >> 1);
          }
          iVar1 = 0;
          if (bVar10 && 0 < iVar16) {
            iVar1 = iVar16;
          }
          iVar16 = 0;
          if (bVar10 && 0 < iVar24) {
            iVar16 = iVar24;
          }
          fVar8 = (float)(iVar3 - iVar1);
          fVar6 = (float)(iVar19 - iVar16);
          fVar5 = (float)(iVar16 + iVar20);
          fVar7 = (float)(iVar1 + iVar23);
          if (uStack_98 == 0) {
            uVar11 = uVar33;
            if (uVar33 < 2) {
              uVar11 = 1;
            }
            if (uVar11 < 2) {
              uVar27 = 0;
              uVar15 = 0;
              iVar20 = 0;
            }
            else {
              uVar30 = uVar33;
              if (uVar33 < 2) {
                uVar30 = 1;
              }
              iVar20 = 0;
              uVar27 = 0;
              if ((short)((short)(uVar30 - 1) + 1) < 1) {
                uVar15 = 0;
              }
              else {
                uVar15 = 0;
                if (uVar30 - 1 >> 0xf == 0) {
                  uVar27 = uVar11 & 0xfffffffffffffffe;
                  lVar21 = 0;
                  iVar20 = (int)uVar27;
                  pfVar26 = (float *)(lVar17 + 0x58);
                  lVar25 = 0;
                  uVar30 = uVar27;
                  do {
                    uVar30 = uVar30 - 2;
                    lVar21 = lVar21 + (ulong)(pfVar26[-0x14] <= fVar7 &&
                                             (fVar8 <= pfVar26[-0x14] &&
                                             (pfVar26[-0x15] <= fVar5 &&
                                             (cVar29 != '\0' && fVar6 <= pfVar26[-0x15]))));
                    lVar25 = lVar25 + (ulong)(*pfVar26 <= fVar7 &&
                                             (fVar8 <= *pfVar26 &&
                                             (pfVar26[-1] <= fVar5 &&
                                             (cVar29 != '\0' && fVar6 <= pfVar26[-1]))));
                    pfVar26 = pfVar26 + 0x28;
                  } while (uVar30 != 0);
                  uVar15 = lVar25 + lVar21;
                  if (uVar11 == uVar27) goto LAB_0085f8c4;
                }
              }
            }
            do {
              lVar21 = lVar17 + uVar27 * 0x50;
              fVar37 = *(float *)(lVar21 + 4);
              fVar38 = *(float *)(lVar21 + 8);
              iVar20 = iVar20 + 1;
              uVar27 = (ulong)(short)iVar20;
              uVar15 = uVar15 + (fVar38 <= fVar7 &&
                                (fVar8 <= fVar38 &&
                                (fVar37 <= fVar5 && (cVar29 != '\0' && fVar6 <= fVar37))));
            } while (uVar27 < uVar33);
          }
          else {
            uVar35 = CONCAT17(POPCOUNT((char)(uStack_98 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(uStack_98 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(uStack_98 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(uStack_98 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(uStack_98 >> 0x18)
                                                                          ),
                                                                  CONCAT12(POPCOUNT((char)(uStack_98
                                                                                          >> 0x10)),
                                                                           CONCAT11(POPCOUNT((char)(
                                                  uStack_98 >> 8)),POPCOUNT((char)uStack_98))))))));
            uVar34 = NEON_uaddlv(uVar35,1);
            uVar11 = 0;
            uVar15 = 0;
            uVar30 = CONCAT62((int6)((ulong)uVar35 >> 0x10),uVar34) & 0xffffffff;
            do {
              if (uVar30 < 2) {
                uVar27 = uStack_98 - 1 & uVar11;
              }
              else {
                uVar27 = uVar11;
                if (uStack_98 <= uVar11) {
                  uVar27 = 0;
                  if (uStack_98 != 0) {
                    uVar27 = uVar11 / uStack_98;
                  }
                  uVar27 = uVar11 - uVar27 * uStack_98;
                }
              }
              plVar14 = *(long **)((long)local_a0 + uVar27 * 8);
              if ((plVar14 != (long *)0x0) && (plVar14 = (long *)*plVar14, plVar14 != (long *)0x0))
              {
                if (uVar30 < 2) {
                  do {
                    if (plVar14[1] == uVar11) {
                      if ((uint)*(ushort *)(plVar14 + 2) == ((uint)uVar11 & 0xffff))
                      goto LAB_0085f790;
                    }
                    else if ((plVar14[1] & uStack_98 - 1) != uVar27) break;
                    plVar14 = (long *)*plVar14;
                  } while (plVar14 != (long *)0x0);
                }
                else {
                  do {
                    uVar28 = plVar14[1];
                    if (uVar28 == uVar11) {
                      if ((uint)*(ushort *)(plVar14 + 2) == ((uint)uVar11 & 0xffff))
                      goto LAB_0085f790;
                    }
                    else {
                      if (uStack_98 <= uVar28) {
                        uVar4 = 0;
                        if (uStack_98 != 0) {
                          uVar4 = uVar28 / uStack_98;
                        }
                        uVar28 = uVar28 - uVar4 * uStack_98;
                      }
                      if (uVar28 != uVar27) break;
                    }
                    plVar14 = (long *)*plVar14;
                  } while (plVar14 != (long *)0x0);
                }
              }
              lVar21 = lVar17 + uVar11 * 0x50;
              fVar37 = *(float *)(lVar21 + 4);
              fVar38 = *(float *)(lVar21 + 8);
              uVar15 = uVar15 + (fVar38 <= fVar7 &&
                                (fVar8 <= fVar38 &&
                                (fVar37 <= fVar5 && (cVar29 != '\0' && fVar6 <= fVar37))));
LAB_0085f790:
              uVar11 = (ulong)(short)((short)uVar11 + 1);
            } while (uVar11 < uVar33);
          }
LAB_0085f8c4:
          cVar29 = 7 < uVar15;
          __ptr = local_a0;
          __ptr_00 = (undefined8 *)local_90;
joined_r0x0085f664:
          while (__ptr_00 != (undefined8 *)0x0) {
            pvVar31 = (void *)*__ptr_00;
            local_a0 = __ptr;
            free(__ptr_00);
            __ptr = local_a0;
            __ptr_00 = (undefined8 *)pvVar31;
          }
          local_a0 = (void *)0x0;
          if (__ptr != (void *)0x0) {
            free(__ptr);
          }
          if ((bool)cVar29 != false) goto LAB_0085f9fc;
          uVar11 = *(ulong *)(lVar13 + 0x110);
        }
        uVar32 = uVar32 + 1;
      } while (uVar32 < uVar11);
    }
    cVar29 = '\x02';
LAB_0085f9fc:
    bVar10 = cVar29 != '\x02';
  }
  return bVar10;
}


// ==== 0085fa64  FUN_0085fa64  size=272

void FUN_0085fa64(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *__s;
  void *pvVar2;
  ulong uVar3;
  void *pvVar4;
  size_t __n;
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2 >> 1) < param_2) {
    pvVar4 = (void *)*param_1;
    __n = (long)pvVar2 - (long)pvVar4;
    uVar1 = ((long)__n >> 1) + param_2;
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    uVar3 = param_1[2] - (long)pvVar4;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0x3ffffffffffffffe < (ulong)((long)uVar3 >> 1)) {
      uVar1 = 0x7fffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar2 = (void *)FUN_0068b3fc(uVar1 << 1);
    }
    __s = (void *)((long)pvVar2 + ((long)__n >> 1) * 2);
    memset(__s,0,param_2 * 2);
    if (0 < (long)__n) {
      memcpy(pvVar2,pvVar4,__n);
    }
    *param_1 = pvVar2;
    param_1[1] = (void *)(param_2 * 2 + (long)__s);
    param_1[2] = (void *)((long)pvVar2 + uVar1 * 2);
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
      return;
    }
  }
  else {
    pvVar4 = pvVar2;
    if (param_2 != 0) {
      pvVar4 = (void *)(param_2 * 2 + (long)pvVar2);
      memset(pvVar2,0,param_2 * 2);
    }
    param_1[1] = pvVar4;
  }
  return;
}


// ==== 0085fb74  FUN_0085fb74  size=588

long * FUN_0085fb74(long *param_1,short *param_2,undefined2 *param_3)

{
  short sVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x24;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar7 = param_1[1];
  sVar1 = *param_2;
  uVar8 = (ulong)sVar1;
  if (uVar7 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar5 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar7 - 1 & uVar8;
      plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar6 != (long *)0x0) {
LAB_0085fbf4:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar8 || ((plVar6[1] & uVar7 - 1) == unaff_x24))))) {
          if (*(short *)(plVar6 + 2) == sVar1) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = 0;
        if (uVar7 != 0) {
          uVar2 = uVar8 / uVar7;
        }
        unaff_x24 = uVar8 - uVar2 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_0085fbf4;
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar8) {
            if (uVar7 <= uVar5) {
              uVar2 = 0;
              if (uVar7 != 0) {
                uVar2 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar2 * uVar7;
            }
            if (uVar5 != unaff_x24) break;
          }
          if ((short)plVar6[2] == sVar1) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x18);
  uVar9 = *param_3;
  *plVar6 = 0;
  plVar6[1] = uVar8;
  *(undefined2 *)(plVar6 + 2) = uVar9;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 0085fce4 to 0085fceb has its CatchHandler @ 0085fdc0 */
    FUN_0085fdd4(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x24 = uVar7 - 1 & uVar8;
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x0085fd54;
    }
    if (uVar8 < uVar7) {
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + uVar8 * 8);
      unaff_x24 = uVar8;
      goto joined_r0x0085fd54;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar8 / uVar7;
    }
    unaff_x24 = uVar8 - uVar5 * uVar7;
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_0085fc70;
LAB_0085fd0c:
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar3;
    if (*plVar6 == 0) goto LAB_0085fd98;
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
    plVar3 = (long *)(*param_1 + uVar8 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x0085fd54:
    if (plVar3 == (long *)0x0) goto LAB_0085fd0c;
LAB_0085fc70:
    *plVar6 = *plVar3;
  }
  *plVar3 = (long)plVar6;
LAB_0085fd98:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 0085fdd4  FUN_0085fdd4  size=232

void FUN_0085fdd4(long param_1,ulong param_2)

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
    FUN_0085febc(param_1);
    return;
  }
  FUN_0085febc(param_1,param_2);
  return;
}


// ==== 0085febc  FUN_0085febc  size=500

void FUN_0085febc(long *param_1,ulong param_2)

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
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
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
                } while ((short)plVar6[2] == (short)plVar9[2]);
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
                } while ((short)plVar6[2] == (short)plVar9[2]);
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


// ==== 008600b0  FUN_008600b0  size=1712

void FUN_008600b0(long param_1,long param_2,long *param_3,undefined8 param_4,double *param_5)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  short *psVar4;
  void *pvVar5;
  void *pvVar6;
  long lVar7;
  double *pdVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  double *pdVar12;
  long *plVar13;
  int iVar14;
  int iVar15;
  double *pdVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  float *pfVar20;
  float *pfVar21;
  long lVar22;
  short *psVar23;
  ulong uVar24;
  long lVar25;
  double dVar26;
  double dVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  double local_250;
  double dStack_248;
  int local_240;
  undefined4 uStack_23c;
  double dStack_238;
  double local_230;
  double dStack_228;
  double dStack_220;
  double dStack_218;
  double local_210;
  double dStack_208;
  double dStack_200;
  double dStack_1f8;
  double local_1f0;
  double dStack_1e8;
  double dStack_1e0;
  double dStack_1d8;
  double local_1d0;
  double dStack_1c8;
  double dStack_1c0;
  double dStack_1b8;
  double local_1b0;
  double dStack_1a8;
  double dStack_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  double dStack_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double dStack_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double dStack_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double dStack_120;
  double local_118;
  double dStack_110;
  double local_108;
  double dStack_100;
  double local_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double *local_d0;
  double *local_c8;
  double *local_c0;
  void *local_b8;
  void *local_b0;
  void *local_a8;
  void *local_a0;
  void *local_98;
  void *local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  
  lVar25 = *param_3;
  uVar24 = (param_3[1] - lVar25 >> 2) * -0x71c71c71c71c71c7;
  local_80 = (void *)0x0;
  local_88 = (void *)0x0;
  local_78 = (void *)0x0;
  if (uVar24 << 0x20 == 0) {
    pvVar5 = (void *)0x0;
    pvVar6 = (void *)0x0;
    local_98 = (void *)0x0;
    local_a0 = (void *)0x0;
    local_90 = (void *)0x0;
    local_b8 = (void *)0x0;
    local_a8 = (void *)0x0;
    local_b0 = local_a8;
  }
  else {
    if ((long)(uVar24 << 0x20) < 0) {
                    /* try { // try from 0086074c to 00860753 has its CatchHandler @ 00860784 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_88);
    }
    lVar22 = (long)(int)uVar24;
                    /* try { // try from 00860130 to 00860137 has its CatchHandler @ 00860784 */
    pvVar5 = (void *)FUN_0068b3fc(lVar22 * 0x18);
    local_80 = (void *)((long)pvVar5 + lVar22 * 0x18);
    local_88 = pvVar5;
    local_78 = local_80;
                    /* try { // try from 00860150 to 00860157 has its CatchHandler @ 00860770 */
    pvVar6 = (void *)FUN_0068b3fc(lVar22 * 0x18);
    local_98 = (void *)((long)pvVar6 + lVar22 * 0x18);
    local_a0 = pvVar6;
    local_90 = local_98;
                    /* try { // try from 00860174 to 00860177 has its CatchHandler @ 00860760 */
    local_b8 = (void *)FUN_0068b3fc((uVar24 & 0xffffffff) << 5);
    local_b0 = (void *)((long)local_b8 + lVar22 * 0x20);
  }
  local_a8 = local_b0;
  if ((int)uVar24 != 0) {
    uVar24 = 0;
    pdVar16 = (double *)((long)local_b8 + 0x10);
    do {
      lVar18 = ((long)(int)uVar24 + (long)(int)uVar24 * 8) * 4;
      pfVar20 = (float *)(lVar25 + lVar18);
      pdVar8 = (double *)((long)pvVar5 + uVar24 * 0x18);
      *pdVar8 = (double)*pfVar20;
      pdVar12 = (double *)((long)pvVar6 + uVar24 * 0x18);
      pdVar8[1] = (double)pfVar20[1];
      pdVar8[2] = (double)pfVar20[2];
      *pdVar12 = (double)pfVar20[3];
      pdVar12[1] = (double)pfVar20[4];
      pdVar12[2] = (double)pfVar20[5];
      lVar25 = *param_3;
      lVar22 = param_3[3];
      uVar17 = (ulong)*(int *)(lVar25 + lVar18 + 0x20);
      uVar19 = (param_3[4] - lVar22 >> 3) * -0x71c71c71c71c71c7;
      if (uVar19 < uVar17 || uVar19 - uVar17 == 0) {
                    /* try { // try from 00860744 to 0086074b has its CatchHandler @ 008607a0 */
                    /* WARNING: Subroutine does not return */
        FUN_01914bb8(param_3 + 3);
      }
      pfVar20 = (float *)(lVar22 + uVar17 * 0x48);
      lVar18 = *(long *)(pfVar20 + 0x10);
      lVar7 = lVar18 * 4;
      if (lVar7 != 0) {
        uVar19 = lVar7 - 4;
        pdVar8 = (double *)((long)local_b8 + uVar24 * 0x20);
        if ((uVar19 < 0xc) ||
           ((pvVar5 = (void *)((long)local_b8 + uVar24 * 0x20),
            pvVar5 < (void *)(lVar22 + (uVar17 * 0x12 + (uVar19 >> 2)) * 4 + 4) &&
            (lVar22 + uVar17 * 0x48 < (long)pvVar5 + uVar19 * 2 + 8)))) {
LAB_00860310:
          do {
            pfVar21 = pfVar20 + 1;
            *pdVar8 = (double)*pfVar20;
            pdVar8 = pdVar8 + 1;
            pfVar20 = pfVar21;
          } while ((float *)(lVar22 + uVar17 * 0x48 + lVar18 * 4) != pfVar21);
        }
        else {
          uVar19 = (uVar19 >> 2) + 1;
          uVar9 = uVar19 & 0x7ffffffffffffffc;
          pdVar8 = (double *)((long)local_b8 + uVar9 * 8 + uVar24 * 0x20);
          pfVar20 = pfVar20 + uVar9;
          puVar10 = (undefined8 *)(lVar22 + uVar17 * 0x48 + 8);
          uVar11 = uVar9;
          pdVar12 = pdVar16;
          do {
            uVar28 = puVar10[-1];
            uVar29 = *puVar10;
            puVar10 = puVar10 + 2;
            uVar11 = uVar11 - 4;
            pdVar12[-1] = (double)(float)((ulong)uVar28 >> 0x20);
            pdVar12[-2] = (double)(float)uVar28;
            pdVar12[1] = (double)(float)((ulong)uVar29 >> 0x20);
            *pdVar12 = (double)(float)uVar29;
            pdVar12 = pdVar12 + 4;
          } while (uVar11 != 0);
          if (uVar19 != uVar9) goto LAB_00860310;
        }
        lVar25 = *param_3;
      }
      uVar24 = uVar24 + 1;
      if ((ulong)(long)((int)((ulong)(param_3[1] - lVar25) >> 2) * 0x38e38e39) <= uVar24) break;
      pdVar16 = pdVar16 + 4;
      pvVar5 = local_88;
    } while( true );
  }
  local_d0 = (double *)0x0;
  local_c8 = (double *)0x0;
  local_c0 = (double *)0x0;
  dVar26 = param_5[0x22];
  pdVar16 = param_5 + 0xe;
  if (((long)dVar26 * 5 & 0x1fffffffffffffffU) == 0) goto LAB_00860448;
  uVar24 = (long)dVar26 * 0x28 - 0x28;
  if (uVar24 < 0x50) {
    iVar14 = 0;
    pdVar12 = pdVar16;
LAB_008603fc:
    do {
      pdVar8 = pdVar12 + 1;
      pdVar1 = pdVar12 + 2;
      pdVar12 = pdVar12 + 5;
      iVar14 = iVar14 + (int)((ulong)((long)*pdVar1 - (long)*pdVar8) >> 2);
    } while (param_5 + (long)dVar26 * 5 + 0xe != pdVar12);
  }
  else {
    uVar24 = uVar24 / 0x28 + 1;
    uVar17 = uVar24 & 0xffffffffffffffe;
    iVar15 = 0;
    iVar14 = 0;
    pdVar12 = pdVar16 + uVar17 * 5;
    pdVar8 = param_5 + 0x15;
    uVar19 = uVar17;
    do {
      pdVar1 = pdVar8 + -1;
      dVar27 = *pdVar8;
      pdVar2 = pdVar8 + -6;
      pdVar3 = pdVar8 + -5;
      uVar19 = uVar19 - 2;
      pdVar8 = pdVar8 + 10;
      iVar15 = iVar15 + (int)((ulong)((long)*pdVar3 - (long)*pdVar2) >> 2);
      iVar14 = iVar14 + (int)((ulong)((long)dVar27 - (long)*pdVar1) >> 2);
    } while (uVar19 != 0);
    iVar14 = iVar14 + iVar15;
    if (uVar24 != uVar17) goto LAB_008603fc;
  }
  if (iVar14 != 0) {
    if (iVar14 < 0) {
                    /* try { // try from 00860754 to 0086075f has its CatchHandler @ 00860780 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00860434 to 00860437 has its CatchHandler @ 00860780 */
    local_c8 = (double *)FUN_0068b3fc((long)iVar14 * 0x18);
    local_c0 = local_c8 + (long)iVar14 * 3;
  }
LAB_00860448:
  local_d0 = local_c8;
  if (dVar26 != 0.0) {
    dVar27 = 0.0;
    do {
      plVar13 = (long *)(param_2 + (long)dVar27 * 0x38);
      iVar15 = (int)plVar13[6];
      if ((iVar15 == -1) || ((lVar25 = *plVar13, lVar25 == 0 && (iVar15 != 0)))) goto LAB_00860740;
      psVar23 = (short *)pdVar16[(long)dVar27 * 5 + 1];
      psVar4 = (short *)pdVar16[(long)dVar27 * 5 + 2];
      if (psVar23 != psVar4) {
        do {
          lVar22 = lVar25 + (long)psVar23[1] * 0x50;
          local_250 = *(double *)(lVar22 + 0x10) / *(double *)(lVar22 + 0x20);
          dStack_248 = *(double *)(lVar22 + 0x18) / *(double *)(lVar22 + 0x20);
          local_240 = (int)*psVar23;
          uStack_23c = SUB84(dVar27,0);
          if (local_c8 < local_c0) {
            local_c8[2] = (double)CONCAT44(uStack_23c,local_240);
            local_c8[1] = dStack_248;
            *local_c8 = local_250;
            local_c8 = local_c8 + 3;
          }
          else {
                    /* try { // try from 008604fc to 00860507 has its CatchHandler @ 008607b0 */
            FUN_00707f48(&local_d0,&local_250);
          }
          psVar23 = psVar23 + 2;
        } while (psVar4 != psVar23);
        dVar26 = param_5[0x22];
      }
      dVar27 = (double)((long)dVar27 + 1);
    } while ((ulong)dVar27 < (ulong)dVar26);
  }
  local_118 = 0.0;
  dStack_100 = 0.0;
  local_108 = 0.0;
  dStack_120 = 0.0;
  dStack_128 = 0.0;
  local_130 = 1.0;
  dStack_110 = 1.0;
  local_f8 = 0.0;
  local_f0 = 1.0;
  local_e0 = 0.0;
  dStack_d8 = 0.0;
  dStack_e8 = 0.0;
  if (((((*(long *)(param_1 + 0x180) != -1) &&
        (lVar25 = (long)local_80 - (long)local_88, lVar25 != -0x18)) &&
       ((local_88 != (void *)0x0 || (lVar25 == 0)))) &&
      (lVar22 = (long)local_98 - (long)local_a0, lVar22 != -0x18)) &&
     (((((local_a0 != (void *)0x0 || (lVar22 == 0)) && ((long)local_b0 - (long)local_b8 != -0x20))
       && ((local_b8 != (void *)0x0 || (local_b0 == (void *)0x0)))) &&
      (((long)local_c8 - (long)local_d0 != -0x18 &&
       ((local_d0 != (double *)0x0 || (local_c8 == (double *)0x0)))))))) {
                    /* try { // try from 008605e8 to 0086063b has its CatchHandler @ 0086079c */
    dVar26 = (double)FUN_015ccadc(param_5 + 2,*(long *)(param_1 + 0x180),param_1,
                                  (lVar25 >> 3) * -0x5555555555555555,local_88,
                                  (lVar22 >> 3) * -0x5555555555555555);
    uVar24 = FUN_015b899c(param_5 + 2,param_4);
    if (((uVar24 & 1) == 0) || (uVar24 = FUN_015b899c(&local_130,param_4), (uVar24 & 1) != 0)) {
      param_5[0x24] = dStack_248;
      param_5[0x23] = local_250;
      param_5[0x26] = dStack_238;
      param_5[0x25] = (double)CONCAT44(uStack_23c,local_240);
      param_5[0x28] = dStack_228;
      param_5[0x27] = local_230;
      param_5[0x2a] = dStack_218;
      param_5[0x29] = dStack_220;
      param_5[0x2c] = dStack_208;
      param_5[0x2b] = local_210;
      param_5[0x2e] = dStack_1f8;
      param_5[0x2d] = dStack_200;
      param_5[0x30] = dStack_1e8;
      param_5[0x2f] = local_1f0;
      param_5[0x32] = dStack_1d8;
      param_5[0x31] = dStack_1e0;
      param_5[0x34] = dStack_1c8;
      param_5[0x33] = local_1d0;
      param_5[0x36] = dStack_1b8;
      param_5[0x35] = dStack_1c0;
      param_5[0x38] = dStack_1a8;
      param_5[0x37] = local_1b0;
      param_5[0x3a] = dStack_198;
      param_5[0x39] = dStack_1a0;
      param_5[0x3c] = dStack_188;
      param_5[0x3b] = local_190;
      param_5[0x3e] = dStack_178;
      param_5[0x3d] = dStack_180;
      param_5[0x40] = dStack_168;
      param_5[0x3f] = local_170;
      param_5[0x42] = dStack_158;
      param_5[0x41] = dStack_160;
      param_5[0x44] = dStack_148;
      param_5[0x43] = local_150;
      param_5[0x46] = dStack_138;
      param_5[0x45] = dStack_140;
      param_5[3] = dStack_128;
      param_5[2] = local_130;
      param_5[5] = local_118;
      param_5[4] = dStack_120;
      param_5[7] = local_108;
      param_5[6] = dStack_110;
      param_5[9] = local_f8;
      param_5[8] = dStack_100;
      param_5[0xb] = dStack_e8;
      param_5[10] = local_f0;
      param_5[0xd] = dStack_d8;
      param_5[0xc] = local_e0;
      *param_5 = SQRT(dVar26 / (double)(ulong)(((long)local_c8 - (long)local_d0 >> 3) *
                                              -0x5555555555555555));
    }
    else {
      *(undefined1 *)((long)param_5 + 0x23e) = 1;
    }
    if (local_d0 != (double *)0x0) {
      local_c8 = local_d0;
      free(local_d0);
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
    if (local_a0 != (void *)0x0) {
      local_98 = local_a0;
      free(local_a0);
    }
    if (local_88 != (void *)0x0) {
      local_80 = local_88;
      free(local_88);
    }
    return;
  }
LAB_00860740:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00860818  FUN_00860818  size=2652

void FUN_00860818(double *param_1,long *param_2,double *param_3,long param_4,long param_5)

{
  long lVar1;
  float *pfVar2;
  ulong uVar3;
  double *pdVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  double dVar16;
  undefined1 auVar17 [16];
  double dVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  double dVar21;
  double dVar22;
  double dVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double local_650;
  double local_648;
  double local_640;
  double local_638;
  double local_630;
  double local_620;
  double dStack_618;
  double dStack_610;
  double local_608;
  double local_600;
  double dStack_5f8;
  double local_5f0;
  double dStack_5e8;
  double local_5e0;
  double dStack_5d8;
  double local_5d0;
  double local_5c8;
  double local_5c0;
  double dStack_5b8;
  double local_5b0;
  double dStack_5a8;
  double local_5a0;
  double dStack_598;
  double local_590;
  double dStack_588;
  double local_580;
  double dStack_578;
  double local_570;
  double dStack_568;
  double local_560;
  double dStack_558;
  double local_550;
  double dStack_548;
  double local_540;
  double dStack_538;
  double local_530;
  double dStack_528;
  double local_520;
  double dStack_518;
  double local_510;
  double dStack_508;
  double local_500;
  double dStack_4f8;
  double dStack_4f0;
  double dStack_4e8;
  double local_4e0;
  double dStack_4d8;
  double dStack_4d0;
  double dStack_4c8;
  double local_4c0;
  double dStack_4b8;
  double dStack_4b0;
  double dStack_4a8;
  double local_4a0;
  double dStack_498;
  double dStack_490;
  double dStack_488;
  double local_480;
  double dStack_478;
  double dStack_470;
  double dStack_468;
  double local_460;
  double dStack_458;
  double dStack_450;
  double dStack_448;
  double local_440;
  double dStack_438;
  double dStack_430;
  double dStack_428;
  double local_420;
  double dStack_418;
  double dStack_410;
  double dStack_408;
  double local_400;
  double dStack_3f8;
  double dStack_3f0;
  double dStack_3e8;
  char local_3e0;
  double local_3d0;
  double dStack_3c8;
  double local_3c0;
  double local_3b8;
  double dStack_3b0;
  double local_3a8;
  double local_3a0;
  double dStack_398;
  double local_390;
  double local_388;
  double local_380;
  double local_378;
  double local_370;
  double dStack_368;
  double local_360;
  double dStack_358;
  double local_350;
  double dStack_348;
  double local_340;
  double dStack_338;
  double local_330;
  double dStack_328;
  double local_320;
  double dStack_318;
  double local_310;
  double dStack_308;
  double local_300;
  double dStack_2f8;
  double local_2f0;
  double dStack_2e8;
  double local_2e0;
  double dStack_2d8;
  double local_2d0;
  double dStack_2c8;
  double local_2c0;
  double dStack_2b8;
  double local_2b0;
  double dStack_2a8;
  double local_2a0;
  double dStack_298;
  double local_290;
  double dStack_288;
  double local_280;
  double dStack_278;
  double local_270;
  double dStack_268;
  double local_260;
  double dStack_258;
  double local_250;
  double dStack_248;
  double local_240;
  double dStack_238;
  double local_230;
  double dStack_228;
  double local_220;
  double dStack_218;
  double local_210;
  double dStack_208;
  double local_200;
  double dStack_1f8;
  double local_1f0;
  double dStack_1e8;
  double local_1e0;
  double dStack_1d8;
  double local_1d0;
  double dStack_1c8;
  double local_1c0;
  double dStack_1b8;
  double local_1b0;
  double dStack_1a8;
  double local_1a0;
  double dStack_198;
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
  double *local_128;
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
  double local_b8;
  double local_b0;
  double local_a8;
  
  dVar16 = DAT_00418e80;
  dVar14 = DAT_00417d48;
  dStack_258 = 0.0;
  local_260 = 0.0;
  dStack_268 = 0.0;
  local_270 = 0.0;
  dStack_278 = 0.0;
  local_280 = 0.0;
  dStack_298 = 0.0;
  local_2a0 = 0.0;
  dStack_288 = 0.0;
  local_290 = 0.0;
  dStack_2b8 = 0.0;
  local_2c0 = 0.0;
  dStack_2a8 = 0.0;
  local_2b0 = 0.0;
  dStack_2d8 = 0.0;
  local_2e0 = 0.0;
  dStack_2c8 = 0.0;
  local_2d0 = 0.0;
  dStack_2f8 = 0.0;
  local_300 = 0.0;
  dStack_2e8 = 0.0;
  local_2f0 = 0.0;
  dStack_318 = 0.0;
  local_320 = 0.0;
  dStack_308 = 0.0;
  local_310 = 0.0;
  dStack_338 = 0.0;
  local_340 = 0.0;
  dStack_328 = 0.0;
  local_330 = 0.0;
  dStack_358 = 0.0;
  local_360 = 0.0;
  dStack_348 = 0.0;
  local_350 = 0.0;
  dStack_368 = 0.0;
  local_370 = 0.0;
  if (*(long *)(param_4 + 0x180) != 0) {
    uVar6 = 0;
    iVar5 = 0;
    uVar3 = 0xffffffff;
    do {
      lVar8 = param_5 + uVar6 * 0x28;
      plVar9 = (long *)(lVar8 + 8);
      lVar1 = *plVar9;
      plVar7 = (long *)(lVar8 + 0x10);
      if (lVar1 != *plVar7) {
        pdVar4 = (double *)(param_4 + uVar6 * 0x60);
        dVar10 = *pdVar4;
        dVar18 = pdVar4[1];
        dVar13 = pdVar4[2];
        dVar11 = *param_3;
        dVar12 = param_3[1];
        dVar22 = param_3[4];
        dVar21 = param_3[3];
        dVar28 = param_3[6];
        dVar32 = param_3[7];
        dVar23 = param_3[2];
        dVar26 = param_3[5];
        dVar29 = param_3[8];
        dVar37 = param_3[9];
        dVar30 = pdVar4[3];
        dVar31 = pdVar4[4];
        dVar33 = pdVar4[5];
        dVar34 = pdVar4[6];
        dVar35 = pdVar4[7];
        dVar36 = pdVar4[8];
        dVar38 = param_3[10];
        dVar27 = param_3[0xb];
        local_3d0 = dVar21 * dVar18 + dVar11 * dVar10 + dVar28 * dVar13;
        dStack_3c8 = dVar22 * dVar18 + dVar12 * dVar10 + dVar32 * dVar13;
        local_3c0 = dVar18 * dVar26 + dVar23 * dVar10 + dVar29 * dVar13;
        lVar8 = 0;
        dStack_138 = 0.0;
        local_140 = 0.0;
        dStack_148 = 0.0;
        local_150 = 0.0;
        dStack_158 = 0.0;
        local_160 = 0.0;
        dStack_168 = 0.0;
        local_170 = 0.0;
        dStack_178 = 0.0;
        local_180 = 0.0;
        dStack_188 = 0.0;
        local_190 = 0.0;
        dStack_198 = 0.0;
        local_1a0 = 0.0;
        dStack_1a8 = 0.0;
        local_1b0 = 0.0;
        dStack_1b8 = 0.0;
        local_1c0 = 0.0;
        dStack_1c8 = 0.0;
        local_1d0 = 0.0;
        dStack_1d8 = 0.0;
        local_1e0 = 0.0;
        dStack_1e8 = 0.0;
        local_1f0 = 0.0;
        dStack_1f8 = 0.0;
        local_200 = 0.0;
        dStack_208 = 0.0;
        local_210 = 0.0;
        dStack_218 = 0.0;
        local_220 = 0.0;
        dStack_228 = 0.0;
        local_230 = 0.0;
        dStack_238 = 0.0;
        local_240 = 0.0;
        dStack_248 = 0.0;
        local_250 = 0.0;
        local_3b8 = dVar21 * dVar31 + dVar11 * dVar30 + dVar28 * dVar33;
        dStack_3b0 = dVar22 * dVar31 + dVar12 * dVar30 + dVar32 * dVar33;
        local_3a8 = dVar26 * dVar31 + dVar30 * dVar23 + dVar33 * dVar29;
        local_3a0 = dVar21 * dVar35 + dVar11 * dVar34 + dVar28 * dVar36;
        dStack_398 = dVar22 * dVar35 + dVar12 * dVar34 + dVar32 * dVar36;
        local_390 = dVar26 * dVar35 + dVar34 * dVar23 + dVar36 * dVar29;
        local_388 = pdVar4[9] + dVar18 * dVar38 + dVar37 * dVar10 + dVar27 * dVar13;
        local_380 = pdVar4[10] + dVar31 * dVar38 + dVar37 * dVar30 + dVar27 * dVar33;
        local_378 = dVar35 * dVar38 + dVar37 * dVar34 + dVar27 * dVar36 + pdVar4[0xb];
        uVar3 = 1;
        while( true ) {
          pfVar2 = (float *)(*param_2 + (long)*(short *)(lVar1 + lVar8) * 0x24);
          dVar11 = SQRT(local_380 * local_380 + local_388 * local_388 + local_378 * local_378);
          local_b8 = (double)*pfVar2;
          dVar12 = dVar11 / ABS(local_378);
          local_b0 = (double)pfVar2[1];
          dVar11 = (dVar11 * dVar16) / ABS(local_378) + dVar14 + dVar12 * dVar12 * 0.0;
          dVar11 = 1.0 / (dVar11 * dVar11);
          local_a8 = (double)pfVar2[2];
          FUN_015b94ac(&local_620,&local_3d0,&local_b8);
          auVar24._0_8_ = local_620 * 0.0;
          auVar24._8_8_ = dStack_618 * 0.0;
          auVar25 = NEON_ext(auVar24,auVar24,8,1);
          local_120 = auVar25._0_8_ + local_620 * dVar11;
          dStack_118 = auVar25._8_8_ + dStack_618 * dVar11;
          auVar25._0_8_ = dStack_610 * 0.0;
          auVar25._8_8_ = local_608 * 0.0;
          auVar25 = NEON_ext(auVar25,auVar25,8,1);
          local_110 = auVar25._0_8_ + dStack_610 * dVar11;
          dStack_108 = auVar25._8_8_ + local_608 * dVar11;
          auVar15._0_8_ = local_600 * 0.0;
          auVar15._8_8_ = dStack_5f8 * 0.0;
          auVar25 = NEON_ext(auVar15,auVar15,8,1);
          local_100 = auVar25._0_8_ + local_600 * dVar11;
          dStack_f8 = auVar25._8_8_ + dStack_5f8 * dVar11;
          auVar17._0_8_ = local_5f0 * 0.0;
          auVar17._8_8_ = dStack_5e8 * 0.0;
          auVar25 = NEON_ext(auVar17,auVar17,8,1);
          local_f0 = auVar25._0_8_ + local_5f0 * dVar11;
          dStack_e8 = auVar25._8_8_ + dStack_5e8 * dVar11;
          auVar19._0_8_ = local_5e0 * 0.0;
          auVar19._8_8_ = dStack_5d8 * 0.0;
          auVar25 = NEON_ext(auVar19,auVar19,8,1);
          local_e0 = auVar25._0_8_ + local_5e0 * dVar11;
          dStack_d8 = auVar25._8_8_ + dStack_5d8 * dVar11;
          auVar20._0_8_ = local_5d0 * 0.0;
          auVar20._8_8_ = local_5c8 * 0.0;
          auVar25 = NEON_ext(auVar20,auVar20,8,1);
          local_d0 = auVar25._0_8_ + local_5d0 * dVar11;
          dStack_c8 = auVar25._8_8_ + local_5c8 * dVar11;
          local_128 = &local_620;
          FUN_008613e4(&local_500,&local_120,&local_128);
          local_250 = local_500 + local_250;
          dStack_248 = dStack_4f8 + dStack_248;
          local_240 = dStack_4f0 + local_240;
          dStack_238 = dStack_4e8 + dStack_238;
          local_230 = local_4e0 + local_230;
          dStack_228 = dStack_4d8 + dStack_228;
          local_220 = dStack_4d0 + local_220;
          dStack_218 = dStack_4c8 + dStack_218;
          local_210 = local_4c0 + local_210;
          dStack_208 = dStack_4b8 + dStack_208;
          local_200 = dStack_4b0 + local_200;
          dStack_1f8 = dStack_4a8 + dStack_1f8;
          local_1f0 = local_4a0 + local_1f0;
          dStack_1e8 = dStack_498 + dStack_1e8;
          local_1e0 = dStack_490 + local_1e0;
          dStack_1d8 = dStack_488 + dStack_1d8;
          local_1d0 = local_480 + local_1d0;
          dStack_1c8 = dStack_478 + dStack_1c8;
          local_1c0 = dStack_470 + local_1c0;
          dStack_1b8 = dStack_468 + dStack_1b8;
          local_1b0 = local_460 + local_1b0;
          dStack_1a8 = dStack_458 + dStack_1a8;
          local_1a0 = dStack_450 + local_1a0;
          dStack_198 = dStack_448 + dStack_198;
          local_190 = local_440 + local_190;
          dStack_188 = dStack_438 + dStack_188;
          local_180 = dStack_430 + local_180;
          dStack_178 = dStack_428 + dStack_178;
          local_170 = local_420 + local_170;
          dStack_168 = dStack_418 + dStack_168;
          local_160 = dStack_410 + local_160;
          dStack_158 = dStack_408 + dStack_158;
          local_150 = local_400 + local_150;
          dStack_148 = dStack_3f8 + dStack_148;
          local_140 = dStack_3f0 + local_140;
          dStack_138 = dStack_3e8 + dStack_138;
          lVar1 = *plVar9;
          if ((ulong)(*plVar7 - lVar1 >> 2) <= uVar3) break;
          uVar3 = uVar3 + 1;
          lVar8 = lVar8 + 4;
        }
        local_620 = *pdVar4;
        local_608 = pdVar4[1];
        dVar28 = pdVar4[0xb];
        dStack_618 = pdVar4[3];
        local_600 = pdVar4[4];
        iVar5 = iVar5 + 1;
        dStack_610 = pdVar4[6];
        dStack_5f8 = pdVar4[7];
        local_5f0 = pdVar4[2];
        dStack_5e8 = pdVar4[5];
        dVar11 = pdVar4[10];
        local_5e0 = pdVar4[8];
        dVar12 = pdVar4[9];
        dStack_5d8 = -(dStack_618 * dVar11 + local_620 * dVar12 + dStack_610 * dVar28);
        local_5d0 = -(local_600 * dVar11 + local_608 * dVar12 + dStack_5f8 * dVar28);
        local_5c8 = -(dStack_5e8 * dVar11 + dVar12 * local_5f0 + dVar28 * local_5e0);
        FUN_015b97f4(&local_500,&local_250,&local_620);
        local_370 = local_500 + local_370;
        dStack_368 = dStack_4f8 + dStack_368;
        local_360 = dStack_4f0 + local_360;
        dStack_358 = dStack_4e8 + dStack_358;
        local_350 = local_4e0 + local_350;
        dStack_348 = dStack_4d8 + dStack_348;
        local_340 = dStack_4d0 + local_340;
        dStack_338 = dStack_4c8 + dStack_338;
        local_330 = local_4c0 + local_330;
        dStack_328 = dStack_4b8 + dStack_328;
        local_320 = dStack_4b0 + local_320;
        dStack_318 = dStack_4a8 + dStack_318;
        local_310 = local_4a0 + local_310;
        dStack_308 = dStack_498 + dStack_308;
        local_300 = dStack_490 + local_300;
        dStack_2f8 = dStack_488 + dStack_2f8;
        local_2f0 = local_480 + local_2f0;
        dStack_2e8 = dStack_478 + dStack_2e8;
        local_2e0 = dStack_470 + local_2e0;
        dStack_2d8 = dStack_468 + dStack_2d8;
        local_2d0 = local_460 + local_2d0;
        dStack_2c8 = dStack_458 + dStack_2c8;
        local_2c0 = dStack_450 + local_2c0;
        dStack_2b8 = dStack_448 + dStack_2b8;
        local_2b0 = local_440 + local_2b0;
        dStack_2a8 = dStack_438 + dStack_2a8;
        local_2a0 = dStack_430 + local_2a0;
        dStack_298 = dStack_428 + dStack_298;
        local_290 = local_420 + local_290;
        dStack_288 = dStack_418 + dStack_288;
        local_280 = dStack_410 + local_280;
        dStack_278 = dStack_408 + dStack_278;
        local_270 = local_400 + local_270;
        dStack_268 = dStack_3f8 + dStack_268;
        local_260 = dStack_3f0 + local_260;
        dStack_258 = dStack_3e8 + dStack_258;
        uVar3 = uVar6 & 0xffffffff;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ulong *)(param_4 + 0x180));
    if (iVar5 != 0) {
      if (iVar5 == 1) {
        pdVar4 = (double *)(param_4 + (long)(int)uVar3 * 0x60);
        dVar14 = param_3[9];
        dVar12 = param_3[10];
        dVar16 = param_3[0xb];
        dVar28 = pdVar4[9] + pdVar4[1] * dVar12 + dVar14 * *pdVar4 + dVar16 * pdVar4[2];
        dVar11 = pdVar4[10] + pdVar4[4] * dVar12 + dVar14 * pdVar4[3] + dVar16 * pdVar4[5];
        dVar14 = pdVar4[7] * dVar12 + dVar14 * pdVar4[6] + dVar16 * pdVar4[8] + pdVar4[0xb];
        dVar16 = 1.0 / SQRT(dVar11 * dVar11 + dVar28 * dVar28 + dVar14 * dVar14);
        dVar12 = dVar16 * -dVar28;
        dVar11 = dVar16 * -dVar11;
        dVar16 = dVar16 * -dVar14;
        local_370 = local_370 + (dVar12 * dVar12) / DAT_00417f80;
        dVar14 = (dVar12 * dVar11) / DAT_00417f80;
        dStack_368 = dStack_368 + dVar14;
        local_340 = dVar14 + local_340;
        dStack_2c8 = dStack_2c8 + (1.0 - dVar12 * dVar12) / DAT_00418590;
        dVar14 = (dVar12 * dVar16) / DAT_00417f80;
        local_360 = dVar14 + local_360;
        dVar32 = (dVar12 * dVar11) / DAT_00418b78;
        dVar28 = (dVar12 * dVar16) / DAT_00418b78;
        local_2c0 = local_2c0 + dVar32;
        dStack_298 = dVar32 + dStack_298;
        dStack_2b8 = dVar28 + dStack_2b8;
        local_290 = (1.0 - dVar11 * dVar11) / DAT_00418590 + local_290;
        dVar12 = (dVar11 * dVar16) / 8.999999999999999e-08;
        dStack_338 = (dVar11 * dVar11) / DAT_00417f80 + dStack_338;
        local_330 = dVar12 + local_330;
        dVar11 = (dVar11 * dVar16) / DAT_00418b78;
        dStack_288 = dVar11 + dStack_288;
        local_310 = dVar14 + local_310;
        dStack_268 = dVar28 + dStack_268;
        local_260 = dVar11 + local_260;
        dStack_308 = dVar12 + dStack_308;
        local_300 = (dVar16 * dVar16) / 8.999999999999999e-08 + local_300;
        dStack_258 = (1.0 - dVar16 * dVar16) / DAT_00418590 + dStack_258;
      }
      FUN_00861274(&local_500,&local_370);
      if (local_3e0 == '\0') {
        local_150 = 0.0;
        dStack_158 = 0.0;
        local_160 = 0.0;
        dStack_168 = 0.0;
        dStack_178 = 0.0;
        local_180 = 0.0;
        dStack_188 = 0.0;
        local_190 = 0.0;
        dStack_198 = 0.0;
        local_1a0 = 0.0;
        local_1b0 = 0.0;
        dStack_1b8 = 0.0;
        local_1c0 = 0.0;
        dStack_1c8 = 0.0;
        local_1d0 = 0.0;
        dStack_1d8 = 0.0;
        dStack_1e8 = 0.0;
        local_1f0 = 0.0;
        dStack_1f8 = 0.0;
        local_200 = 0.0;
        dStack_208 = 0.0;
        local_210 = 0.0;
        local_220 = 0.0;
        dStack_228 = 0.0;
        local_230 = 0.0;
        dStack_238 = 0.0;
        local_240 = 0.0;
        dStack_248 = 0.0;
        local_140 = 0.0;
        dStack_148 = 0.0;
        local_250 = 1.0;
        dStack_218 = 1.0;
        local_1e0 = 1.0;
        dStack_1a8 = 1.0;
        local_170 = 1.0;
        dStack_138 = 1.0;
        FUN_00861584(&local_620,&local_500,&local_250);
        local_648 = dStack_618;
        local_640 = dStack_610;
        local_638 = local_608;
        local_630 = local_620;
        local_650 = local_600;
      }
      else {
        local_638 = 0.0;
        local_630 = 10.0;
        local_640 = 0.0;
        local_648 = 0.0;
        local_650 = 0.0;
        dStack_5f8 = 0.0;
        local_5f0 = 0.0;
        dStack_5e8 = 10.0;
        local_5e0 = 0.0;
        dStack_5d8 = 0.0;
        local_5d0 = 0.0;
        local_5c8 = 0.0;
        local_5c0 = 0.0;
        dStack_5b8 = 0.0;
        local_5b0 = 10.0;
        dStack_5a8 = 0.0;
        local_5a0 = 0.0;
        dStack_598 = 0.0;
        local_590 = 0.0;
        dStack_588 = 0.0;
        local_580 = 0.0;
        dStack_578 = 10.0;
        local_570 = 0.0;
        dStack_568 = 0.0;
        local_560 = 0.0;
        dStack_558 = 0.0;
        local_550 = 0.0;
        dStack_548 = 0.0;
        local_540 = 10.0;
        dStack_538 = 0.0;
        local_530 = 0.0;
        dStack_528 = 0.0;
        local_520 = 0.0;
        dStack_518 = 0.0;
        local_510 = 0.0;
        dStack_508 = 10.0;
      }
      param_1[6] = local_5f0;
      param_1[7] = dStack_5e8;
      param_1[8] = local_5e0;
      param_1[9] = dStack_5d8;
      param_1[10] = local_5d0;
      param_1[0xb] = local_5c8;
      *param_1 = local_630;
      param_1[0xc] = local_5c0;
      param_1[0xd] = dStack_5b8;
      param_1[0xe] = local_5b0;
      param_1[0xf] = dStack_5a8;
      param_1[0x10] = local_5a0;
      param_1[0x11] = dStack_598;
      param_1[0x12] = local_590;
      param_1[0x13] = dStack_588;
      param_1[0x14] = local_580;
      param_1[0x15] = dStack_578;
      param_1[0x16] = local_570;
      param_1[0x17] = dStack_568;
      param_1[1] = local_648;
      param_1[2] = local_640;
      param_1[0x18] = local_560;
      param_1[0x19] = dStack_558;
      param_1[0x1a] = local_550;
      param_1[0x1b] = dStack_548;
      param_1[0x1c] = local_540;
      param_1[0x1d] = dStack_538;
      param_1[3] = local_638;
      param_1[0x1e] = local_530;
      param_1[0x1f] = dStack_528;
      param_1[0x20] = local_520;
      param_1[0x21] = dStack_518;
      param_1[0x22] = local_510;
      param_1[0x23] = dStack_508;
      param_1[4] = local_650;
      param_1[5] = dStack_5f8;
      return;
    }
  }
  param_1[2] = 0.0;
  param_1[1] = 0.0;
  param_1[0x22] = 0.0;
  param_1[0x21] = 0.0;
  param_1[0x20] = 0.0;
  param_1[0x1f] = 0.0;
  param_1[0x1e] = 0.0;
  param_1[0x1d] = 0.0;
  param_1[0x1c] = 0.0;
  param_1[0x1b] = 0.0;
  param_1[0x1a] = 0.0;
  param_1[0x19] = 0.0;
  param_1[0x18] = 0.0;
  param_1[0x17] = 0.0;
  param_1[0x16] = 0.0;
  param_1[0x15] = 0.0;
  param_1[0x14] = 0.0;
  param_1[0x13] = 0.0;
  param_1[0x12] = 0.0;
  param_1[0x11] = 0.0;
  param_1[0x10] = 0.0;
  param_1[0xf] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xb] = 0.0;
  param_1[10] = 0.0;
  param_1[9] = 0.0;
  param_1[8] = 0.0;
  param_1[7] = 0.0;
  param_1[6] = 0.0;
  param_1[5] = 0.0;
  param_1[4] = 0.0;
  param_1[3] = 0.0;
  *param_1 = 10.0;
  param_1[7] = 10.0;
  param_1[0xe] = 10.0;
  param_1[0x15] = 10.0;
  param_1[0x1c] = 10.0;
  param_1[0x23] = 10.0;
  return;
}


// ==== 00861274  FUN_00861274  size=368

void FUN_00861274(double *param_1,void *param_2)

{
  double *pdVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  double *pdVar5;
  undefined1 uVar6;
  ulong uVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  ulong uVar11;
  double dVar12;
  double dVar13;
  
  memcpy(param_1,param_2,0x120);
  uVar7 = 0;
  pdVar8 = param_1;
  pdVar9 = param_1;
  do {
    if (uVar7 == 0) {
      if (ABS(*param_1) <= 2.220446049250313e-16) {
        uVar6 = 1;
        goto LAB_008613d8;
      }
      dVar12 = 1.0 / *param_1;
      param_1[1] = param_1[6];
      param_1[6] = dVar12 * param_1[6];
      param_1[2] = param_1[0xc];
      param_1[0xc] = dVar12 * param_1[0xc];
      param_1[3] = param_1[0x12];
      param_1[0x12] = dVar12 * param_1[0x12];
      param_1[4] = param_1[0x18];
      param_1[0x18] = dVar12 * param_1[0x18];
      param_1[5] = param_1[0x1e];
      param_1[0x1e] = dVar12 * param_1[0x1e];
    }
    else {
      dVar12 = 1.0;
      bVar2 = true;
      pdVar10 = pdVar9;
      uVar11 = uVar7;
      do {
        lVar3 = uVar7 + uVar11 * 6;
        dVar13 = param_1[lVar3];
        uVar4 = 0;
        pdVar5 = pdVar8;
        do {
          pdVar1 = pdVar10 + uVar4;
          uVar4 = uVar4 + 1;
          dVar13 = dVar13 - *pdVar1 * *pdVar5;
          pdVar5 = pdVar5 + 6;
        } while (uVar7 != uVar4);
        if (uVar11 == uVar7) {
          param_1[lVar3] = dVar13;
          if (ABS(dVar13) <= 2.220446049250313e-16) {
            *(undefined1 *)(param_1 + 0x24) = 1;
            if (bVar2) {
              return;
            }
            break;
          }
          dVar12 = 1.0 / dVar13;
        }
        else {
          param_1[uVar11 + uVar7 * 6] = dVar13;
          param_1[lVar3] = dVar12 * dVar13;
        }
        bVar2 = uVar11 < 5;
        uVar11 = uVar11 + 1;
        pdVar10 = pdVar10 + 6;
      } while (uVar11 != 6);
    }
    uVar7 = uVar7 + 1;
    pdVar9 = pdVar9 + 6;
    pdVar8 = pdVar8 + 1;
  } while (uVar7 != 6);
  uVar6 = 0;
LAB_008613d8:
  *(undefined1 *)(param_1 + 0x24) = uVar6;
  return;
}


// ==== 008613e4  FUN_008613e4  size=416

void FUN_008613e4(double *param_1,double *param_2,long *param_3)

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
  
  pdVar1 = (double *)*param_3;
  dVar14 = *param_2;
  dVar15 = param_2[1];
  dVar2 = *pdVar1;
  dVar13 = pdVar1[1];
  dVar3 = pdVar1[2];
  dVar12 = pdVar1[3];
  dVar4 = pdVar1[4];
  dVar11 = pdVar1[5];
  dVar5 = pdVar1[6];
  dVar10 = pdVar1[7];
  dVar6 = pdVar1[8];
  dVar9 = pdVar1[9];
  dVar7 = pdVar1[10];
  dVar8 = pdVar1[0xb];
  *param_1 = dVar15 * dVar13 + dVar2 * dVar14;
  param_1[1] = dVar15 * dVar12 + dVar3 * dVar14;
  param_1[2] = dVar15 * dVar11 + dVar4 * dVar14;
  param_1[3] = dVar15 * dVar10 + dVar5 * dVar14;
  param_1[4] = dVar15 * dVar9 + dVar6 * dVar14;
  param_1[5] = dVar15 * dVar8 + dVar7 * dVar14;
  dVar15 = param_2[2];
  dVar14 = param_2[3];
  param_1[6] = dVar14 * dVar13 + dVar2 * dVar15;
  param_1[7] = dVar14 * dVar12 + dVar3 * dVar15;
  param_1[8] = dVar14 * dVar11 + dVar4 * dVar15;
  param_1[9] = dVar14 * dVar10 + dVar5 * dVar15;
  param_1[10] = dVar14 * dVar9 + dVar6 * dVar15;
  param_1[0xb] = dVar14 * dVar8 + dVar7 * dVar15;
  dVar15 = param_2[4];
  dVar14 = param_2[5];
  param_1[0xc] = dVar14 * dVar13 + dVar2 * dVar15;
  param_1[0xd] = dVar14 * dVar12 + dVar3 * dVar15;
  param_1[0xe] = dVar14 * dVar11 + dVar4 * dVar15;
  param_1[0xf] = dVar14 * dVar10 + dVar5 * dVar15;
  param_1[0x10] = dVar14 * dVar9 + dVar6 * dVar15;
  param_1[0x11] = dVar14 * dVar8 + dVar7 * dVar15;
  dVar15 = param_2[6];
  dVar14 = param_2[7];
  param_1[0x12] = dVar14 * dVar13 + dVar2 * dVar15;
  param_1[0x13] = dVar14 * dVar12 + dVar3 * dVar15;
  param_1[0x14] = dVar14 * dVar11 + dVar4 * dVar15;
  param_1[0x15] = dVar14 * dVar10 + dVar5 * dVar15;
  param_1[0x16] = dVar14 * dVar9 + dVar6 * dVar15;
  param_1[0x17] = dVar14 * dVar8 + dVar7 * dVar15;
  dVar15 = param_2[8];
  dVar14 = param_2[9];
  param_1[0x18] = dVar14 * dVar13 + dVar2 * dVar15;
  param_1[0x19] = dVar14 * dVar12 + dVar3 * dVar15;
  param_1[0x1a] = dVar14 * dVar11 + dVar4 * dVar15;
  param_1[0x1b] = dVar14 * dVar10 + dVar5 * dVar15;
  param_1[0x1c] = dVar14 * dVar9 + dVar6 * dVar15;
  param_1[0x1d] = dVar14 * dVar8 + dVar7 * dVar15;
  dVar15 = param_2[10];
  dVar14 = param_2[0xb];
  param_1[0x1e] = dVar14 * dVar13 + dVar2 * dVar15;
  param_1[0x1f] = dVar14 * dVar12 + dVar3 * dVar15;
  param_1[0x20] = dVar14 * dVar11 + dVar4 * dVar15;
  param_1[0x21] = dVar14 * dVar10 + dVar5 * dVar15;
  param_1[0x22] = dVar14 * dVar9 + dVar6 * dVar15;
  param_1[0x23] = dVar14 * dVar8 + dVar7 * dVar15;
  return;
}


// ==== 00861584  FUN_00861584  size=812

void FUN_00861584(double *param_1,double *param_2,double *param_3)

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
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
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
  double dVar45;
  double dVar46;
  
  dVar2 = param_3[1];
  dVar1 = *param_3;
  dVar4 = param_3[3];
  dVar3 = param_3[2];
  dVar6 = param_3[5];
  dVar5 = param_3[4];
  dVar12 = param_2[6];
  dVar10 = param_3[6] - dVar1 * dVar12;
  dVar11 = param_3[7] - dVar2 * dVar12;
  dVar8 = param_3[8] - dVar3 * dVar12;
  dVar9 = param_3[9] - dVar4 * dVar12;
  dVar7 = param_3[10] - dVar5 * dVar12;
  dVar12 = param_3[0xb] - dVar6 * dVar12;
  dVar26 = param_2[0xc];
  dVar29 = param_2[0xd];
  dVar13 = (param_3[0xc] - dVar1 * dVar26) - dVar10 * dVar29;
  dVar14 = (param_3[0xd] - dVar2 * dVar26) - dVar11 * dVar29;
  dVar20 = (param_3[0xe] - dVar3 * dVar26) - dVar8 * dVar29;
  dVar21 = (param_3[0xf] - dVar4 * dVar26) - dVar9 * dVar29;
  dVar22 = (param_3[0x10] - dVar5 * dVar26) - dVar7 * dVar29;
  dVar23 = (param_3[0x11] - dVar6 * dVar26) - dVar12 * dVar29;
  dVar26 = param_2[0x12];
  dVar29 = param_2[0x13];
  dVar18 = param_2[0x14];
  dVar32 = ((param_3[0x12] - dVar1 * dVar26) - dVar10 * dVar29) - dVar13 * dVar18;
  dVar33 = ((param_3[0x13] - dVar2 * dVar26) - dVar11 * dVar29) - dVar14 * dVar18;
  dVar30 = ((param_3[0x14] - dVar3 * dVar26) - dVar8 * dVar29) - dVar20 * dVar18;
  dVar31 = ((param_3[0x15] - dVar4 * dVar26) - dVar9 * dVar29) - dVar21 * dVar18;
  dVar27 = ((param_3[0x16] - dVar5 * dVar26) - dVar7 * dVar29) - dVar22 * dVar18;
  dVar28 = ((param_3[0x17] - dVar6 * dVar26) - dVar12 * dVar29) - dVar23 * dVar18;
  dVar26 = param_2[0x18];
  dVar25 = param_2[0x19];
  dVar42 = param_2[0x1a];
  dVar29 = param_2[0x1b];
  dVar18 = (((param_3[0x18] - dVar1 * dVar26) - dVar10 * dVar25) - dVar13 * dVar42) -
           dVar32 * dVar29;
  dVar15 = (((param_3[0x19] - dVar2 * dVar26) - dVar11 * dVar25) - dVar14 * dVar42) -
           dVar33 * dVar29;
  dVar16 = (((param_3[0x1a] - dVar3 * dVar26) - dVar8 * dVar25) - dVar20 * dVar42) - dVar30 * dVar29
  ;
  dVar17 = (((param_3[0x1b] - dVar4 * dVar26) - dVar9 * dVar25) - dVar21 * dVar42) - dVar31 * dVar29
  ;
  dVar19 = (((param_3[0x1c] - dVar5 * dVar26) - dVar7 * dVar25) - dVar22 * dVar42) - dVar27 * dVar29
  ;
  dVar25 = (((param_3[0x1d] - dVar6 * dVar26) - dVar12 * dVar25) - dVar23 * dVar42) -
           dVar28 * dVar29;
  dVar26 = param_2[0x1e];
  dVar42 = param_2[0x1f];
  dVar34 = param_2[0x20];
  dVar40 = param_2[0x21];
  dVar29 = param_2[0x22];
  dVar24 = 1.0 / param_2[7];
  dVar44 = 1.0 / param_2[0xe];
  dVar46 = 1.0 / param_2[0x15];
  dVar37 = 1.0 / param_2[0x1c];
  dVar45 = 1.0 / param_2[0x23];
  dVar43 = 1.0 / *param_2;
  dVar35 = (((((param_3[0x1e] - dVar1 * dVar26) - dVar10 * dVar42) - dVar13 * dVar34) -
            dVar32 * dVar40) - dVar18 * dVar29) * dVar45;
  dVar36 = (((((param_3[0x1f] - dVar2 * dVar26) - dVar11 * dVar42) - dVar14 * dVar34) -
            dVar33 * dVar40) - dVar15 * dVar29) * dVar45;
  dVar38 = (((((param_3[0x20] - dVar3 * dVar26) - dVar8 * dVar42) - dVar20 * dVar34) -
            dVar30 * dVar40) - dVar16 * dVar29) * dVar45;
  dVar39 = (((((param_3[0x21] - dVar4 * dVar26) - dVar9 * dVar42) - dVar21 * dVar34) -
            dVar31 * dVar40) - dVar17 * dVar29) * dVar45;
  dVar41 = (((((param_3[0x22] - dVar5 * dVar26) - dVar7 * dVar42) - dVar22 * dVar34) -
            dVar27 * dVar40) - dVar19 * dVar29) * dVar45;
  dVar45 = (((((param_3[0x23] - dVar6 * dVar26) - dVar12 * dVar42) - dVar23 * dVar34) -
            dVar28 * dVar40) - dVar25 * dVar29) * dVar45;
  param_1[0x1f] = dVar36;
  param_1[0x1e] = dVar35;
  param_1[0x21] = dVar39;
  param_1[0x20] = dVar38;
  param_1[0x23] = dVar45;
  param_1[0x22] = dVar41;
  dVar29 = param_2[0x22];
  dVar18 = dVar18 * dVar37 - dVar35 * dVar29;
  dVar15 = dVar15 * dVar37 - dVar36 * dVar29;
  dVar16 = dVar16 * dVar37 - dVar38 * dVar29;
  dVar17 = dVar17 * dVar37 - dVar39 * dVar29;
  dVar26 = dVar19 * dVar37 - dVar41 * dVar29;
  dVar29 = dVar25 * dVar37 - dVar45 * dVar29;
  param_1[0x19] = dVar15;
  param_1[0x18] = dVar18;
  param_1[0x1b] = dVar17;
  param_1[0x1a] = dVar16;
  param_1[0x1d] = dVar29;
  param_1[0x1c] = dVar26;
  dVar37 = param_2[0x1a];
  dVar25 = param_2[0x1b];
  dVar19 = param_2[0x21];
  dVar32 = (dVar32 * dVar46 - dVar18 * dVar25) - dVar35 * dVar19;
  dVar33 = (dVar33 * dVar46 - dVar15 * dVar25) - dVar36 * dVar19;
  dVar30 = (dVar30 * dVar46 - dVar16 * dVar25) - dVar38 * dVar19;
  dVar31 = (dVar31 * dVar46 - dVar17 * dVar25) - dVar39 * dVar19;
  dVar27 = (dVar27 * dVar46 - dVar26 * dVar25) - dVar41 * dVar19;
  dVar28 = (dVar28 * dVar46 - dVar29 * dVar25) - dVar45 * dVar19;
  param_1[0x13] = dVar33;
  param_1[0x12] = dVar32;
  param_1[0x15] = dVar31;
  param_1[0x14] = dVar30;
  param_1[0x17] = dVar28;
  param_1[0x16] = dVar27;
  dVar19 = param_2[0x14];
  dVar34 = param_2[0x20];
  dVar13 = ((dVar13 * dVar44 - dVar32 * dVar19) - dVar18 * dVar37) - dVar35 * dVar34;
  dVar42 = ((dVar14 * dVar44 - dVar33 * dVar19) - dVar15 * dVar37) - dVar36 * dVar34;
  dVar25 = ((dVar20 * dVar44 - dVar30 * dVar19) - dVar16 * dVar37) - dVar38 * dVar34;
  dVar21 = ((dVar21 * dVar44 - dVar31 * dVar19) - dVar17 * dVar37) - dVar39 * dVar34;
  dVar14 = ((dVar22 * dVar44 - dVar27 * dVar19) - dVar26 * dVar37) - dVar41 * dVar34;
  dVar19 = ((dVar23 * dVar44 - dVar28 * dVar19) - dVar29 * dVar37) - dVar45 * dVar34;
  param_1[0xd] = dVar42;
  param_1[0xc] = dVar13;
  param_1[0xf] = dVar21;
  param_1[0xe] = dVar25;
  param_1[0x11] = dVar19;
  param_1[0x10] = dVar14;
  dVar34 = param_2[0xd];
  dVar20 = param_2[0x13];
  dVar23 = param_2[0x19];
  dVar22 = param_2[0x1f];
  dVar10 = (((dVar10 * dVar24 - dVar13 * dVar34) - dVar32 * dVar20) - dVar18 * dVar23) -
           param_1[0x1e] * dVar22;
  dVar13 = (((dVar11 * dVar24 - dVar42 * dVar34) - dVar33 * dVar20) - dVar15 * dVar23) -
           param_1[0x1f] * dVar22;
  dVar8 = (((dVar8 * dVar24 - dVar25 * dVar34) - dVar30 * dVar20) - dVar16 * dVar23) -
          param_1[0x20] * dVar22;
  dVar9 = (((dVar9 * dVar24 - dVar21 * dVar34) - dVar31 * dVar20) - dVar17 * dVar23) -
          param_1[0x21] * dVar22;
  dVar7 = (((dVar7 * dVar24 - dVar14 * dVar34) - dVar27 * dVar20) - dVar26 * dVar23) -
          param_1[0x22] * dVar22;
  dVar12 = (((dVar12 * dVar24 - dVar19 * dVar34) - dVar28 * dVar20) - dVar29 * dVar23) -
           param_1[0x23] * dVar22;
  param_1[7] = dVar13;
  param_1[6] = dVar10;
  param_1[9] = dVar9;
  param_1[8] = dVar8;
  param_1[0xb] = dVar12;
  param_1[10] = dVar7;
  dVar26 = param_2[6];
  dVar14 = param_2[0xc];
  dVar29 = param_2[0x12];
  dVar18 = param_2[0x18];
  dVar11 = param_2[0x1e];
  param_1[1] = ((((dVar2 * dVar43 - dVar13 * dVar26) - param_1[0xd] * dVar14) -
                param_1[0x13] * dVar29) - param_1[0x19] * dVar18) - param_1[0x1f] * dVar11;
  *param_1 = ((((dVar1 * dVar43 - dVar10 * dVar26) - param_1[0xc] * dVar14) - param_1[0x12] * dVar29
              ) - param_1[0x18] * dVar18) - param_1[0x1e] * dVar11;
  param_1[3] = ((((dVar4 * dVar43 - dVar9 * dVar26) - param_1[0xf] * dVar14) -
                param_1[0x15] * dVar29) - param_1[0x1b] * dVar18) - param_1[0x21] * dVar11;
  param_1[2] = ((((dVar3 * dVar43 - dVar8 * dVar26) - param_1[0xe] * dVar14) -
                param_1[0x14] * dVar29) - param_1[0x1a] * dVar18) - param_1[0x20] * dVar11;
  param_1[5] = ((((dVar6 * dVar43 - dVar12 * dVar26) - param_1[0x11] * dVar14) -
                param_1[0x17] * dVar29) - param_1[0x1d] * dVar18) - param_1[0x23] * dVar11;
  param_1[4] = ((((dVar5 * dVar43 - dVar7 * dVar26) - param_1[0x10] * dVar14) -
                param_1[0x16] * dVar29) - param_1[0x1c] * dVar18) - param_1[0x22] * dVar11;
  return;
}


// ==== 008618b0  FUN_008618b0  size=428

void FUN_008618b0(long param_1,long param_2,uint param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined2 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  undefined2 local_98 [4];
  ulong local_90;
  undefined2 local_88 [4];
  ulong local_80;
  ulong local_78 [3];
  
  uVar14 = (ulong)(int)param_3;
  local_78[2] = uVar14;
  lVar15 = *param_4;
  if (param_3 != 0) {
    lVar5 = param_4[1];
    uVar13 = 0;
    do {
      lVar16 = uVar13 * 8;
      uVar4 = FUN_00731d68(param_4 + 3,uVar13 & 0xffffffff,(int)((ulong)(lVar5 - lVar15) >> 3) + -1)
      ;
      uVar4 = -(uVar4 >> 0x1f & 1) & 0xfffffff800000000 | (uVar4 & 0xffffffff) << 3;
      uVar8 = *(undefined8 *)(lVar15 + lVar16);
      uVar13 = uVar13 + 1;
      *(undefined8 *)(lVar15 + lVar16) = *(undefined8 *)(lVar15 + uVar4);
      *(undefined8 *)(lVar15 + uVar4) = uVar8;
    } while (param_3 != uVar13);
    puVar6 = (undefined8 *)*param_4;
    uVar13 = uVar14 * 8 - 8;
    if (uVar13 < 0x18) {
      puVar7 = local_78;
      puVar9 = puVar6;
    }
    else {
      uVar13 = (uVar13 >> 3) + 1;
      uVar10 = uVar13 & 0x3ffffffffffffffc;
      puVar11 = puVar6 + 2;
      puVar7 = (ulong *)((long)local_78 + uVar10 * 4);
      puVar9 = puVar6 + uVar10;
      puVar12 = local_78 + 1;
      uVar4 = uVar10;
      do {
        puVar1 = puVar11 + -2;
        puVar3 = puVar11 + -1;
        uVar17 = puVar11[1];
        uVar8 = *puVar11;
        puVar11 = puVar11 + 4;
        uVar4 = uVar4 - 4;
        puVar12[-1] = CONCAT44((int)*puVar3,(int)*puVar1);
        *puVar12 = CONCAT44((int)uVar17,(int)uVar8);
        puVar12 = puVar12 + 2;
      } while (uVar4 != 0);
      if (uVar13 == uVar10) goto LAB_008619bc;
    }
    do {
      puVar11 = puVar9 + 1;
      *(int *)puVar7 = (int)*puVar9;
      puVar7 = (ulong *)((long)puVar7 + 4);
      puVar9 = puVar11;
    } while (puVar6 + uVar14 != puVar11);
  }
LAB_008619bc:
  uVar13 = 0;
  local_90 = uVar14;
  local_80 = uVar14;
  if (param_3 != 0) {
    lVar15 = *(long *)(param_2 + 8);
    uVar4 = 0;
    do {
      uVar10 = uVar4 + 1;
      puVar2 = (undefined2 *)(lVar15 + (long)*(int *)((long)local_78 + uVar4 * 4) * 4);
      local_88[uVar4] = *puVar2;
      local_98[uVar4] = puVar2[1];
      uVar13 = local_80;
      uVar4 = uVar10;
    } while (uVar10 < uVar14);
  }
  *(ulong *)(param_1 + 8) = uVar13;
  __memcpy_chk(param_1,local_88,uVar13 << 1,0x20);
  *(ulong *)(param_1 + 0x18) = local_90;
  __memcpy_chk(param_1 + 0x10,local_98,local_90 << 1,0x10);
  return;
}


// ==== 00861a5c  FUN_00861a5c  size=2400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00861a5c(undefined8 param_1,long param_2,undefined8 param_3,long param_4,char *param_5,
                 undefined8 param_6,int *param_7,code *param_8,double *param_9,double *param_10,
                 long *param_11)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong *puVar8;
  long *plVar9;
  double dVar10;
  ulong *puVar11;
  double *pdVar12;
  ulong uVar13;
  double *pdVar14;
  ulong *puVar15;
  ulong uVar16;
  double dVar17;
  long lVar18;
  ulong uVar19;
  double dVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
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
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  undefined1 auStack_200 [48];
  double local_1d0;
  double dStack_1c8;
  double local_1c0;
  double local_1b8;
  double dStack_1b0;
  double local_1a8;
  double local_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  double local_180;
  double dStack_178;
  undefined1 auStack_170 [8];
  double local_168;
  undefined1 auStack_160 [8];
  double local_158;
  undefined8 *local_150;
  undefined8 *local_148;
  undefined8 *local_140;
  undefined1 auStack_138 [8];
  long local_130 [19];
  long local_98;
  
  dVar20 = param_10[0x22];
  iVar6 = (int)*(undefined8 *)(param_2 + 0xe0);
  dVar17 = (double)(long)iVar6;
  if ((ulong)dVar17 < (ulong)dVar20) {
    pdVar12 = param_10 + (long)dVar20 * 5 + 0xb;
    lVar22 = (long)dVar20 - (long)iVar6;
    do {
      pvVar4 = (void *)pdVar12[-1];
      if (pvVar4 != (void *)0x0) {
        *pdVar12 = (double)pvVar4;
        free(pvVar4);
      }
      lVar22 = lVar22 + -1;
      pdVar12 = pdVar12 + -5;
    } while (lVar22 != 0);
  }
  param_10[0x22] = dVar17;
  if ((ulong)dVar20 < (ulong)dVar17) {
    lVar22 = (long)dVar17 - (long)dVar20;
    pdVar12 = param_10 + (long)dVar20 * 5 + 0xf;
    do {
      *(undefined1 *)(pdVar12 + -1) = 0;
      pdVar12[1] = 0.0;
      pdVar12[2] = 0.0;
      *pdVar12 = 0.0;
      *(undefined4 *)(pdVar12 + 3) = 0;
      lVar22 = lVar22 + -1;
      pdVar12 = pdVar12 + 5;
    } while (lVar22 != 0);
    dVar17 = param_10[0x22];
  }
  if (dVar17 != 0.0) {
    lVar22 = (long)dVar17 * 0x28;
    pdVar12 = param_10 + 0x12;
    do {
      *(undefined4 *)pdVar12 = 0;
      lVar22 = lVar22 + -0x28;
      pdVar12[-2] = pdVar12[-3];
      pdVar12 = pdVar12 + 5;
    } while (lVar22 != 0);
  }
  param_10[3] = NAN;
  param_10[2] = NAN;
  param_10[5] = NAN;
  param_10[4] = NAN;
  param_10[7] = NAN;
  param_10[6] = NAN;
  param_10[9] = NAN;
  param_10[8] = NAN;
  param_10[0xb] = NAN;
  param_10[10] = NAN;
  param_10[0xd] = NAN;
  param_10[0xc] = NAN;
  *(undefined1 *)(param_10 + 1) = 0;
  *param_10 = INFINITY;
  param_10[0x24] = 0.0;
  param_10[0x23] = 0.0;
  param_10[0x26] = 0.0;
  param_10[0x25] = 0.0;
  param_10[0x28] = 0.0;
  param_10[0x27] = 0.0;
  param_10[0x2a] = 0.0;
  param_10[0x29] = 0.0;
  param_10[0x2c] = 0.0;
  param_10[0x2b] = 0.0;
  param_10[0x2e] = 0.0;
  param_10[0x2d] = 0.0;
  param_10[0x30] = 0.0;
  param_10[0x2f] = 0.0;
  param_10[0x32] = 0.0;
  param_10[0x31] = 0.0;
  param_10[0x34] = 0.0;
  param_10[0x33] = 0.0;
  param_10[0x36] = 0.0;
  param_10[0x35] = 0.0;
  param_10[0x38] = 0.0;
  param_10[0x37] = 0.0;
  param_10[0x3a] = 0.0;
  param_10[0x39] = 0.0;
  param_10[0x3c] = 0.0;
  param_10[0x3b] = 0.0;
  param_10[0x3e] = 0.0;
  param_10[0x3d] = 0.0;
  param_10[0x40] = 0.0;
  param_10[0x3f] = 0.0;
  param_10[0x42] = 0.0;
  param_10[0x41] = 0.0;
  param_10[0x44] = 0.0;
  param_10[0x43] = 0.0;
  param_10[0x46] = 0.0;
  param_10[0x45] = 0.0;
  *(undefined8 *)((long)param_10 + 0x237) = 0;
  dVar20 = param_9[0x22];
  iVar6 = (int)*(undefined8 *)(param_2 + 0xe0);
  dVar17 = (double)(long)iVar6;
  if ((ulong)dVar17 < (ulong)dVar20) {
    lVar22 = (long)dVar20 - (long)iVar6;
    pdVar12 = param_9 + (long)dVar20 * 5 + 0xb;
    do {
      pvVar4 = (void *)pdVar12[-1];
      if (pvVar4 != (void *)0x0) {
        *pdVar12 = (double)pvVar4;
        free(pvVar4);
      }
      lVar22 = lVar22 + -1;
      pdVar12 = pdVar12 + -5;
    } while (lVar22 != 0);
  }
  param_9[0x22] = dVar17;
  if ((ulong)dVar20 < (ulong)dVar17) {
    lVar22 = (long)dVar17 - (long)dVar20;
    pdVar12 = param_9 + (long)dVar20 * 5 + 0xf;
    do {
      *(undefined1 *)(pdVar12 + -1) = 0;
      pdVar12[1] = 0.0;
      pdVar12[2] = 0.0;
      *pdVar12 = 0.0;
      *(undefined4 *)(pdVar12 + 3) = 0;
      lVar22 = lVar22 + -1;
      pdVar12 = pdVar12 + 5;
    } while (lVar22 != 0);
    dVar17 = param_9[0x22];
  }
  if (dVar17 != 0.0) {
    lVar22 = (long)dVar17 * 0x28;
    pdVar12 = param_9 + 0x12;
    do {
      *(undefined4 *)pdVar12 = 0;
      lVar22 = lVar22 + -0x28;
      pdVar12[-2] = pdVar12[-3];
      pdVar12 = pdVar12 + 5;
    } while (lVar22 != 0);
  }
  *(undefined1 *)(param_9 + 1) = 0;
  param_9[0x24] = 0.0;
  param_9[0x23] = 0.0;
  param_9[0x26] = 0.0;
  param_9[0x25] = 0.0;
  param_9[0x28] = 0.0;
  param_9[0x27] = 0.0;
  param_9[0x2a] = 0.0;
  param_9[0x29] = 0.0;
  param_9[0x2c] = 0.0;
  param_9[0x2b] = 0.0;
  param_9[0x2e] = 0.0;
  param_9[0x2d] = 0.0;
  param_9[0x30] = 0.0;
  param_9[0x2f] = 0.0;
  param_9[0x32] = 0.0;
  param_9[0x31] = 0.0;
  param_9[0x34] = 0.0;
  param_9[0x33] = 0.0;
  param_9[0x36] = 0.0;
  param_9[0x35] = 0.0;
  param_9[0x38] = 0.0;
  param_9[0x37] = 0.0;
  param_9[0x3a] = 0.0;
  param_9[0x39] = 0.0;
  param_9[0x3c] = 0.0;
  param_9[0x3b] = 0.0;
  param_9[0x3e] = 0.0;
  param_9[0x3d] = 0.0;
  param_9[0x40] = 0.0;
  param_9[0x3f] = 0.0;
  param_9[0x42] = 0.0;
  param_9[0x41] = 0.0;
  param_9[0x44] = 0.0;
  param_9[0x43] = 0.0;
  param_9[0x46] = 0.0;
  param_9[0x45] = 0.0;
  *(undefined8 *)((long)param_9 + 0x237) = 0;
  *param_9 = INFINITY;
  param_9[3] = NAN;
  param_9[2] = NAN;
  param_9[5] = NAN;
  param_9[4] = NAN;
  param_9[7] = NAN;
  param_9[6] = NAN;
  param_9[9] = NAN;
  param_9[8] = NAN;
  param_9[0xb] = NAN;
  param_9[10] = NAN;
  param_9[0xd] = NAN;
  param_9[0xc] = NAN;
  if (*param_5 == '\0') {
    return;
  }
  if (param_5[1] == '\0') {
    return;
  }
  FUN_015bca90(auStack_138,*(undefined8 *)(DAT_019ba180 + 0x10),param_1,param_2,param_4,param_5,
               param_6,param_3);
                    /* try { // try from 00861cf4 to 00861cfb has its CatchHandler @ 008623bc */
  local_150 = (undefined8 *)FUN_0068b3fc(0x180);
  local_150[9] = 0;
  local_150[10] = 0;
  local_150[0x15] = 0;
  local_150[0x16] = 0;
  local_150[0x22] = 0;
  local_150[0x23] = 0;
  local_150[0x21] = 0;
  local_140 = local_150 + 0x30;
  local_150[4] = 0;
  local_150[3] = 0;
  local_150[6] = 0;
  local_150[5] = 0;
  local_150[2] = 0;
  local_150[1] = 0;
  *local_150 = 0x3ff0000000000000;
  local_150[4] = 0x3ff0000000000000;
  local_150[7] = 0;
  local_150[8] = 0x3ff0000000000000;
  local_150[0x10] = 0;
  local_150[0xf] = 0;
  local_150[0xe] = 0;
  local_150[0xd] = 0;
  local_150[0x12] = 0;
  local_150[0x11] = 0;
  local_150[0xb] = 0;
  local_150[0xc] = 0x3ff0000000000000;
  local_150[0x10] = 0x3ff0000000000000;
  local_150[0x13] = 0;
  local_150[0x14] = 0x3ff0000000000000;
  local_150[0x1c] = 0;
  local_150[0x1b] = 0;
  local_150[0x1e] = 0;
  local_150[0x1d] = 0;
  local_150[0x1a] = 0;
  local_150[0x19] = 0;
  local_150[0x17] = 0;
  local_150[0x18] = 0x3ff0000000000000;
  local_150[0x1c] = 0x3ff0000000000000;
  local_150[0x1f] = 0;
  local_150[0x20] = 0x3ff0000000000000;
  local_150[0x2b] = 0;
  local_150[0x28] = 0;
  local_150[0x27] = 0;
  local_150[0x2a] = 0;
  local_150[0x29] = 0;
  local_150[0x26] = 0;
  local_150[0x25] = 0;
  local_150[0x24] = 0x3ff0000000000000;
  local_150[0x28] = 0x3ff0000000000000;
  local_150[0x2c] = 0x3ff0000000000000;
  local_150[0x2d] = 0;
  local_150[0x2e] = 0;
  local_150[0x2f] = 0;
  dVar17 = DAT_00418cc8;
  uVar16 = _UNK_0040ef18;
  uVar13 = _DAT_0040ef10;
  local_148 = local_150 + 0x30;
  uVar7 = *(ulong *)(param_2 + 0xe0);
  if (uVar7 != 0) {
    uVar21 = 0;
    do {
      plVar9 = (long *)(param_2 + uVar21 * 0x38);
      iVar6 = (int)plVar9[6];
      if ((iVar6 == -1) || ((lVar22 = *plVar9, lVar22 == 0 && (iVar6 != 0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      iVar2 = *param_7;
      uVar19 = local_130[uVar21 * 5 + 1] - local_130[uVar21 * 5] >> 2;
      if ((ulong)(long)iVar2 <= uVar19) {
        dVar20 = *(double *)(DAT_019ba170 + 0x10);
        dVar10 = *(double *)(DAT_019ba178 + 0x10);
        if (dVar17 <= ABS(dVar10 + -1.0)) {
          if (dVar10 <= dVar17) {
            uVar3 = 0x7fffffff;
          }
          else {
            dVar10 = pow(dVar10,(double)iVar2);
            dVar20 = log(1.0 - dVar20);
            dVar25 = log(1.0 - dVar10);
            uVar3 = (uint)(dVar20 / dVar25 + SQRT(1.0 - dVar10) / dVar10);
            if (99 < (int)uVar3) {
              uVar3 = 100;
            }
            if ((int)uVar3 < 2) {
              uVar3 = 1;
            }
          }
        }
        else {
          uVar3 = 1;
        }
        puVar11 = (ulong *)*param_11;
        puVar8 = (ulong *)param_11[1];
        if (iVar2 == 1) {
          uVar3 = 1;
        }
        uVar7 = (long)puVar8 - (long)puVar11 >> 3;
        lVar18 = uVar19 - uVar7;
        if (lVar18 != 0) {
          if (uVar19 < uVar7 || lVar18 == 0) {
            if (uVar19 < uVar7) {
              puVar8 = puVar11 + uVar19;
              param_11[1] = (long)puVar8;
            }
          }
          else {
                    /* try { // try from 00861f18 to 00861f23 has its CatchHandler @ 008623c4 */
            FUN_0069f664(param_11,lVar18);
            puVar11 = (ulong *)*param_11;
            puVar8 = (ulong *)param_11[1];
          }
          if (puVar11 != puVar8) {
            uVar7 = (long)puVar8 + (-8 - (long)puVar11);
            if (uVar7 < 0x18) {
              uVar19 = 0;
              puVar15 = puVar11;
            }
            else {
              uVar7 = (uVar7 >> 3) + 1;
              uVar19 = uVar7 & 0x3ffffffffffffffc;
              puVar15 = puVar11 + uVar19;
              puVar11 = puVar11 + 2;
              uVar5 = uVar19;
              uVar23 = uVar13;
              uVar24 = uVar16;
              do {
                puVar11[-1] = uVar24;
                puVar11[-2] = uVar23;
                puVar11[1] = uVar24 + 2;
                *puVar11 = uVar23 + 2;
                uVar23 = uVar23 + 4;
                uVar24 = uVar24 + 4;
                uVar5 = uVar5 - 4;
                puVar11 = puVar11 + 4;
              } while (uVar5 != 0);
              if (uVar7 == uVar19) goto LAB_00861fb4;
            }
            do {
              puVar11 = puVar15 + 1;
              *puVar15 = uVar19;
              uVar19 = uVar19 + 1;
              puVar15 = puVar11;
            } while (puVar8 != puVar11);
          }
        }
LAB_00861fb4:
        uVar19 = (ulong)uVar3;
        pdVar12 = (double *)(param_4 + uVar21 * 0x60);
        uVar7 = 0;
        if (uVar3 < 2) {
          uVar19 = 1;
        }
        do {
          local_158 = 0.0;
          local_168 = 0.0;
                    /* try { // try from 00862050 to 0086205f has its CatchHandler @ 008623d8 */
          FUN_008618b0(&local_1d0,auStack_138 + uVar21 * 0x28,*param_7,param_11);
          local_158 = dStack_1c8;
          __memcpy_chk(auStack_160,&local_1d0,(long)dStack_1c8 << 1,0x10);
          dStack_1c8 = 0.0;
          local_168 = local_1b8;
          __memcpy_chk(auStack_170,&local_1c0,(long)local_1b8 << 1,0x10);
          dVar25 = pdVar12[1];
          dVar30 = *(double *)(param_5 + 0x30);
          dVar29 = *(double *)(param_5 + 0x28);
          dVar34 = *(double *)(param_5 + 0x38);
          dVar38 = pdVar12[5];
          dVar37 = pdVar12[4];
          dVar10 = *pdVar12;
          dVar28 = *(double *)(param_5 + 0x18);
          dVar26 = *(double *)(param_5 + 0x10);
          dVar39 = pdVar12[6];
          dVar33 = *(double *)(param_5 + 0x20);
          dVar36 = pdVar12[3];
          dVar41 = *(double *)(param_5 + 0x60);
          dVar43 = *(double *)(param_5 + 0x68);
          dVar40 = pdVar12[7];
          dVar27 = *(double *)(param_5 + 0x50);
          dVar42 = *(double *)(param_5 + 0x58);
          dVar35 = pdVar12[8];
          dVar20 = pdVar12[2];
          dVar32 = *(double *)(param_5 + 0x48);
          dVar31 = *(double *)(param_5 + 0x40);
          local_1c0 = dVar25 * dVar34 + dVar33 * dVar10 + dVar27 * dVar20;
          local_1d0 = dVar29 * dVar25 + dVar26 * dVar10 + dVar31 * dVar20;
          dStack_1c8 = dVar30 * dVar25 + dVar28 * dVar10 + dVar32 * dVar20;
          local_1b8 = dVar29 * dVar37 + dVar26 * dVar36 + dVar31 * dVar38;
          dStack_1b0 = dVar30 * dVar37 + dVar28 * dVar36 + dVar32 * dVar38;
          local_1a0 = dVar29 * dVar40 + dVar26 * dVar39 + dVar31 * dVar35;
          dStack_198 = dVar30 * dVar40 + dVar28 * dVar39 + dVar32 * dVar35;
          local_1a8 = dVar34 * dVar37 + dVar36 * dVar33 + dVar38 * dVar27;
          local_190 = dVar34 * dVar40 + dVar39 * dVar33 + dVar35 * dVar27;
          dStack_188 = pdVar12[9] + dVar25 * dVar41 + dVar42 * dVar10 + dVar43 * dVar20;
          local_180 = pdVar12[10] + dVar37 * dVar41 + dVar42 * dVar36 + dVar43 * dVar38;
          dStack_178 = dVar40 * dVar41 + dVar42 * dVar39 + dVar43 * dVar35 + pdVar12[0xb];
                    /* try { // try from 0086219c to 008621af has its CatchHandler @ 008623d4 */
          uVar5 = FUN_015b9008(param_1,auStack_160,&local_1d0,0);
          if ((uVar5 & 1) != 0) {
                    /* try { // try from 008621b4 to 008621c3 has its CatchHandler @ 008623d0 */
            FUN_015b8910(&local_1d0,param_1,auStack_160);
                    /* try { // try from 008621c4 to 008621d7 has its CatchHandler @ 008623cc */
            FUN_015b894c(auStack_200,(long)iVar6,lVar22,auStack_170);
                    /* try { // try from 008621d8 to 00862203 has its CatchHandler @ 008623c8 */
            uVar3 = (*param_8)(&local_1d0,auStack_200,param_5,pdVar12,&local_150);
            if (0 < (int)uVar3) {
              lVar18 = 0;
              do {
                lVar1 = (long)local_150 + lVar18;
                    /* try { // try from 00862230 to 0086229b has its CatchHandler @ 008623dc */
                uVar5 = FUN_015b899c(lVar1,param_5);
                if ((((uVar5 & 1) != 0) &&
                    (FUN_015bc53c(*(undefined8 *)(DAT_019ba188 + 0x10),param_1,param_2,param_4,lVar1
                                  ,param_5,param_7,auStack_138,param_10,param_3),
                    *(char *)(param_10 + 1) != '\0')) && (*param_10 < *param_9)) {
                  FUN_0085c050(param_9,param_10);
                }
                lVar18 = lVar18 + 0x60;
              } while ((ulong)uVar3 * 0x60 - lVar18 != 0);
            }
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 != uVar19);
        uVar7 = *(ulong *)(param_2 + 0xe0);
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 < uVar7);
  }
  if (*(char *)(param_9 + 1) == '\0') goto LAB_00862340;
  dVar17 = param_9[0x22];
  if (((long)dVar17 * 5 & 0x1fffffffffffffffU) != 0) {
    uVar13 = (long)dVar17 * 0x28 - 0x28;
    pdVar12 = param_9 + 0xe;
    if (0x27 < uVar13) {
      uVar13 = uVar13 / 0x28 + 1;
      uVar7 = uVar13 & 0xffffffffffffffe;
      pdVar14 = param_9 + 0x12;
      pdVar12 = pdVar12 + uVar7 * 5;
      uVar16 = uVar7;
      do {
        *(undefined4 *)pdVar14 = 1;
        *(undefined4 *)(pdVar14 + 5) = 1;
        uVar16 = uVar16 - 2;
        pdVar14 = pdVar14 + 10;
      } while (uVar16 != 0);
      if (uVar13 == uVar7) goto LAB_00862334;
    }
    do {
      *(undefined4 *)(pdVar12 + 4) = 1;
      pdVar12 = pdVar12 + 5;
    } while (param_9 + (long)dVar17 * 5 + 0xe != pdVar12);
  }
LAB_00862334:
  *(int *)(param_9 + 0x47) = *param_7;
LAB_00862340:
  if (local_150 != (undefined8 *)0x0) {
    local_148 = local_150;
    free(local_150);
  }
  if (local_98 != 0) {
    pdVar12 = &local_158 + local_98 * 5;
    lVar22 = local_98;
    do {
      pvVar4 = (void *)*pdVar12;
      if (pvVar4 != (void *)0x0) {
        pdVar12[1] = (double)pvVar4;
        free(pvVar4);
      }
      lVar22 = lVar22 + -1;
      pdVar12 = pdVar12 + -5;
    } while (lVar22 != 0);
  }
  return;
}


// ==== 008a09c8  FUN_008a09c8  size=456

void FUN_008a09c8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_1f0 [136];
  long local_168 [3];
  undefined *apuStack_150 [8];
  byte local_110;
  void *local_100;
  undefined1 auStack_e8 [152];
  
  uVar8 = param_3[2];
  uVar5 = param_3[5];
  uVar4 = param_3[4];
  uVar7 = param_3[1];
  uVar6 = *param_3;
  uVar3 = param_3[6];
  param_1[3] = param_3[3];
  param_1[2] = uVar8;
  param_1[5] = uVar5;
  param_1[4] = uVar4;
  param_1[6] = uVar3;
  param_1[1] = uVar7;
  *param_1 = uVar6;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
                    /* try { // try from 008a0a20 to 008a0a27 has its CatchHandler @ 008a0c24 */
  puVar2 = (undefined1 *)FUN_0068b3fc(0x1c0);
  puVar2[0x150] = 0;
  puVar1 = PTR_DAT_0199a1a0 + 0x10;
  *puVar2 = 0xff;
  puVar2[0x70] = 0xff;
  puVar2[0xe0] = 0xff;
  param_1[0x18] = puVar1;
  param_1[0xf] = puVar2;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0x33f;
  *(undefined4 *)((long)param_1 + 0x8c) = 0x3f000000;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x15] = 4;
  param_1[0x14] = 4;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
                    /* try { // try from 008a0a7c to 008a0a83 has its CatchHandler @ 008a0c10 */
  puVar2 = (undefined1 *)FUN_0068b3fc(0x280);
  *puVar2 = 0xff;
  puVar2[0xa0] = 0xff;
  puVar2[0x140] = 0xff;
  puVar2[0x1e0] = 0;
  param_1[0x19] = puVar2;
  param_1[0x1a] = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0x33f;
  *(undefined4 *)((long)param_1 + 0xdc) = 0x3f000000;
  param_1[0x1c] = 0;
                    /* try { // try from 008a0aa4 to 008a0ab3 has its CatchHandler @ 008a0c00 */
  FUN_006bfa58(local_168,0x18);
                    /* try { // try from 008a0abc to 008a0abf has its CatchHandler @ 008a0b98 */
  FUN_018f9d38(local_168 + 2,*param_2,param_2[1]);
                    /* try { // try from 008a0ac0 to 008a0acf has its CatchHandler @ 008a0b94 */
  FUN_01423eec(auStack_1f0,local_168,0);
  FUN_0086b198(param_1 + 7,auStack_1f0);
  FUN_008211dc(auStack_1f0);
  if (2 < (*(uint *)(PTR_PTR_0199a208 + 0x10) & 0xf)) {
                    /* try { // try from 008a0b00 to 008a0b13 has its CatchHandler @ 008a0b90 */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199a208,*(undefined8 *)(PTR_PTR_0199a208 + 8),
                       "BlobSizeChecker Initialization Complete.",0x28);
  }
  puVar1 = PTR_PTR_01997930;
  local_168[0] = *(long *)PTR_PTR_01997930;
  uVar3 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_168 + *(long *)(local_168[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_150[0] = PTR_DAT_01997938 + 0x10;
  local_168[2] = uVar3;
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  FUN_018f6ec0(apuStack_150);
  FUN_0068f824(local_168,puVar1 + 8);
  thunk_FUN_018f67a0(auStack_e8);
  return;
}


// ==== 008a0c2c  FUN_008a0c2c  size=1908

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_008a0c2c(long param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  void *pvVar4;
  undefined *puVar5;
  void *pvVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined1 auVar18 [16];
  long *local_f0;
  uint local_e8;
  long *local_e0;
  long *local_d8;
  void *local_d0;
  void *local_c8;
  long *local_b8;
  uint local_b0;
  long local_a8 [2];
  long *local_98;
  long *local_90;
  ulong local_88;
  char *pcStack_80;
  long local_78;
  long *local_68;
  
  local_88 = param_2[1] - *param_2 >> 2;
  local_78 = param_3[1] - *param_3 >> 2;
  if (local_88 != local_78) {
    pcVar9 = "incidenceAngles.size() == distances.size()";
    pcStack_80 = "incidenceAngles.size() == distances.size()";
LAB_008a1350:
    pcStack_80 = pcStack_80 + 0x1a;
    local_90 = (long *)0x3cff1b;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4(pcVar9,&local_90,&DAT_0040e0d9,0);
  }
  local_78 = param_4[1] - *param_4 >> 2;
  if (local_88 != local_78) {
    pcStack_80 = "incidenceAngles.size() == radii.size()";
    pcVar9 = "incidenceAngles.size() == radii.size()";
    goto LAB_008a1350;
  }
  param_5[1] = *param_5;
  uVar12 = param_2[1] - *param_2;
  if ((int)(uVar12 >> 2) < 1) {
    return 1;
  }
  puVar8 = (undefined1 *)FUN_0182c074();
  uVar3 = *puVar8;
  auVar18 = FUN_01833b3c();
  FUN_0182c0d8(2);
  FUN_01833b68(auVar18._0_8_ & 0xfffffff7ffffffff,auVar18._8_8_ | 0x7000000000);
                    /* try { // try from 008a0cdc to 008a0ceb has its CatchHandler @ 008a1558 */
  uVar7 = FUN_015ae300();
  FUN_015ae31c(1);
  local_90 = (long *)((long)(uVar12 * 0x40000000) >> 0x20);
  pcStack_80 = (char *)_UNK_0040fc48;
  local_88 = _DAT_0040fc40;
  local_78 = 1;
                    /* try { // try from 008a0d08 to 008a0d23 has its CatchHandler @ 008a1548 */
  FUN_008a173c(&local_68,&local_90,4,0x6ff00,0);
                    /* try { // try from 008a0d24 to 008a0d2f has its CatchHandler @ 008a1540 */
  FUN_008a18d4(local_a8,&local_68);
  uVar13 = 0;
  uVar12 = uVar12 >> 2 & 0xffffffff;
  do {
    lVar11 = uVar13 * 4;
    fVar15 = *(float *)(*param_2 + lVar11);
    fVar17 = *(float *)(*param_3 + lVar11);
    uVar16 = *(undefined4 *)(*param_4 + lVar11);
    *(float *)(local_a8[0] + *local_98 * uVar13 * 4) = fVar15;
    *(float *)(local_a8[0] + *local_98 * uVar13 * 4 + local_98[1] * 4) = fVar17;
    *(undefined4 *)(local_a8[0] + *local_98 * uVar13 * 4 + local_98[1] * 8) = uVar16;
    fVar15 = cosf(fVar15);
    local_f0 = local_68;
    *(float *)(local_a8[0] + *local_98 * uVar13 * 4 + local_98[1] * 0xc) =
         fVar15 / (fVar17 * fVar17 * fVar17);
    *(float *)(local_a8[0] + *local_98 * uVar13 * 4 + local_98[1] * 0x10) =
         fVar15 / (fVar17 * fVar17);
    lVar11 = *local_98 * uVar13;
    uVar13 = uVar13 + 1;
    *(float *)(local_a8[0] + lVar11 * 4 + local_98[1] * 0x14) = fVar15 / fVar17;
    puVar5 = PTR_DAT_01999a68;
  } while (uVar12 != uVar13);
  local_b8 = (long *)0x0;
  local_b0 = 0;
  if (local_68 != (long *)PTR_DAT_01999a68) {
    FUN_0192a880(1,local_68 + 1);
  }
  local_e8 = 1;
                    /* try { // try from 008a0e50 to 008a0e5f has its CatchHandler @ 008a149c */
  FUN_0088330c(&local_d0,&local_f0,1);
                    /* try { // try from 008a0e64 to 008a0e6f has its CatchHandler @ 008a13bc */
  FUN_00869780(&local_90,param_1 + 0x38,&local_d0);
  plVar14 = local_b8;
  if ((local_b0 < 0x19) &&
     (((((1 << (ulong)(local_b0 & 0x1f) & 0x1f67ed4U) != 0 || (local_b0 == 1)) &&
       (local_b8 != (long *)puVar5)) &&
      (lVar11 = FUN_0192a880(0xffffffffffffffff,local_b8 + 1), lVar11 == 1)))) {
    if (plVar14[2] == 1) {
      if (plVar14 != (long *)0x0) {
LAB_008a0ef4:
        (**(code **)(*plVar14 + 8))(plVar14);
      }
    }
    else {
                    /* try { // try from 008a0ed4 to 008a0edb has its CatchHandler @ 008a13a8 */
      (**(code **)(*plVar14 + 0x10))(plVar14);
      lVar11 = FUN_0192a880(0xffffffffffffffff,plVar14 + 2);
      if ((plVar14 != (long *)0x0) && (lVar11 == 1)) goto LAB_008a0ef4;
    }
  }
  local_b8 = local_90;
  pvVar6 = local_d0;
  local_b0 = (uint)local_88;
  local_90 = (long *)0x0;
  local_88 = local_88 & 0xffffffff00000000;
  pvVar4 = local_c8;
  if (local_d0 != (void *)0x0) {
    for (; pvVar4 != pvVar6; pvVar4 = (void *)((long)pvVar4 + -0x10)) {
      uVar2 = *(uint *)((long)pvVar4 + -8);
      if ((((uVar2 < 0x19) && (((1 << (ulong)(uVar2 & 0x1f) & 0x1f67ed4U) != 0 || (uVar2 == 1)))) &&
          (plVar14 = *(long **)((long)pvVar4 + -0x10), plVar14 != (long *)puVar5)) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1), lVar11 == 1)) {
        if (plVar14[2] == 1) {
          if (plVar14 != (long *)0x0) goto LAB_008a0f48;
        }
        else {
                    /* try { // try from 008a0fb4 to 008a0fbb has its CatchHandler @ 008a1550 */
          (**(code **)(*plVar14 + 0x10))(plVar14);
          lVar11 = FUN_0192a880(0xffffffffffffffff,plVar14 + 2);
          if ((plVar14 != (long *)0x0) && (lVar11 == 1)) {
LAB_008a0f48:
            (**(code **)(*plVar14 + 8))(plVar14);
          }
        }
      }
    }
    local_c8 = pvVar6;
    free(local_d0);
  }
  plVar14 = local_f0;
  if (((local_e8 < 0x19) &&
      ((((1 << (ulong)(local_e8 & 0x1f) & 0x1f67ed4U) != 0 || (local_e8 == 1)) &&
       (local_f0 != (long *)puVar5)))) &&
     (lVar11 = FUN_0192a880(0xffffffffffffffff,local_f0 + 1), lVar11 == 1)) {
    if (plVar14[2] == 1) {
      if (plVar14 != (long *)0x0) {
LAB_008a107c:
        (**(code **)(*plVar14 + 8))(plVar14);
      }
    }
    else {
                    /* try { // try from 008a105c to 008a1063 has its CatchHandler @ 008a13a4 */
      (**(code **)(*plVar14 + 0x10))(plVar14);
      lVar11 = FUN_0192a880(0xffffffffffffffff,plVar14 + 2);
      if ((plVar14 != (long *)0x0) && (lVar11 == 1)) goto LAB_008a107c;
    }
  }
  if (local_b0 != 1) {
                    /* try { // try from 008a1364 to 008a136b has its CatchHandler @ 008a15e4 */
                    /* WARNING: Subroutine does not return */
    FUN_01564b8c(&local_b8);
  }
  local_d8 = local_b8;
  if (local_b8 != (long *)puVar5) {
    FUN_0192a880(1,local_b8 + 1);
  }
                    /* try { // try from 008a10b4 to 008a10bf has its CatchHandler @ 008a13b8 */
  FUN_008a19ec(&local_f0,&local_d8);
  uVar13 = 0;
  do {
    puVar1 = (undefined4 *)param_5[1];
    if (puVar1 == (undefined4 *)param_5[2]) {
                    /* try { // try from 008a1100 to 008a1107 has its CatchHandler @ 008a1560 */
      FUN_00705744(param_5);
    }
    else {
      *puVar1 = *(undefined4 *)((long)local_f0 + *local_e0 * uVar13 * 4);
      param_5[1] = (long)(puVar1 + 1);
    }
    uVar13 = uVar13 + 1;
  } while (uVar12 != uVar13);
  lVar10 = param_2[1] - *param_2 >> 2;
  lVar11 = param_5[1] - *param_5 >> 2;
  if (lVar10 != lVar11) {
    local_90 = (long *)0x3cff1b;
    pcStack_80 = "blobSizes.size()";
                    /* try { // try from 008a1384 to 008a139f has its CatchHandler @ 008a1564 */
    local_88 = lVar10;
    local_78 = lVar11;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("incidenceAngles.size() == blobSizes.size()",&local_90,&DAT_0040e0d9,0);
  }
  if ((local_d8 != (long *)puVar5) &&
     (lVar11 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar11 == 1)) {
    if (local_d8[2] != 1) {
                    /* try { // try from 008a116c to 008a116f has its CatchHandler @ 008a13b0 */
      (**(code **)(*local_d8 + 0x10))();
      lVar11 = FUN_0192a880(0xffffffffffffffff,local_d8 + 2);
      if (lVar11 != 1) goto LAB_008a119c;
    }
    if (local_d8 != (long *)0x0) {
      (**(code **)(*local_d8 + 8))();
    }
  }
LAB_008a119c:
  plVar14 = local_b8;
  if (((local_b0 < 0x19) &&
      ((((1 << (ulong)(local_b0 & 0x1f) & 0x1f67ed4U) != 0 || (local_b0 == 1)) &&
       (local_b8 != (long *)puVar5)))) &&
     (lVar11 = FUN_0192a880(0xffffffffffffffff,local_b8 + 1), lVar11 == 1)) {
    if (plVar14[2] == 1) {
      if (plVar14 != (long *)0x0) {
LAB_008a1220:
        (**(code **)(*plVar14 + 8))(plVar14);
      }
    }
    else {
                    /* try { // try from 008a1200 to 008a1207 has its CatchHandler @ 008a13a0 */
      (**(code **)(*plVar14 + 0x10))(plVar14);
      lVar11 = FUN_0192a880(0xffffffffffffffff,plVar14 + 2);
      if ((plVar14 != (long *)0x0) && (lVar11 == 1)) goto LAB_008a1220;
    }
  }
  if ((local_68 != (long *)puVar5) &&
     (lVar11 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar11 == 1)) {
    if (local_68[2] != 1) {
                    /* try { // try from 008a1270 to 008a1273 has its CatchHandler @ 008a13ac */
      (**(code **)(*local_68 + 0x10))();
      lVar11 = FUN_0192a880(0xffffffffffffffff,local_68 + 2);
      if (lVar11 != 1) goto LAB_008a12a0;
    }
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
LAB_008a12a0:
                    /* try { // try from 008a12a0 to 008a12ab has its CatchHandler @ 008a13b4 */
  FUN_015ae31c(uVar7 & 1);
                    /* try { // try from 008a12ac to 008a12bf has its CatchHandler @ 008a1554 */
  FUN_0182c0d8(uVar3);
  FUN_01833b68(auVar18._0_8_,auVar18._8_8_);
  return 1;
}


// ==== 008a1b04  FUN_008a1b04  size=272

bool FUN_008a1b04(undefined8 param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  
  if (*(char *)(param_2 + 8) == '\0') {
    return false;
  }
  lVar10 = *(long *)(param_2 + 0x110) * 0x28;
  if (lVar10 == 0) {
    return true;
  }
  lVar6 = param_2 + 0x70;
  lVar3 = lVar6 + lVar10;
  piVar11 = (int *)(param_2 + 0x90);
  do {
    if (*piVar11 != 0) {
      if (*piVar11 == 1) {
        return false;
      }
      break;
    }
    lVar10 = lVar10 + -0x28;
    piVar11 = piVar11 + 10;
  } while (lVar10 != 0);
  if (lVar3 == lVar6) {
    return true;
  }
  uVar7 = *(long *)(param_2 + 0x110) * 0x28 - 0x28;
  if (uVar7 < 0x50) {
    iVar8 = 0;
  }
  else {
    uVar2 = uVar7 / 0x28 + 1;
    uVar12 = uVar2 & 0xffffffffffffffe;
    iVar9 = 0;
    iVar8 = 0;
    lVar6 = lVar6 + uVar12 * 0x28;
    plVar13 = (long *)(param_2 + 0xa8);
    uVar14 = uVar12;
    do {
      plVar5 = plVar13 + -1;
      lVar10 = *plVar13;
      plVar1 = plVar13 + -6;
      plVar4 = plVar13 + -5;
      uVar14 = uVar14 - 2;
      plVar13 = plVar13 + 10;
      iVar9 = iVar9 + (int)((ulong)(*plVar4 - *plVar1) >> 2);
      iVar8 = iVar8 + (int)((ulong)(lVar10 - *plVar5) >> 2);
    } while (uVar14 != 0);
    iVar8 = iVar8 + iVar9;
    if (uVar2 == uVar12) goto LAB_008a1c08;
  }
  do {
    plVar13 = (long *)(lVar6 + 8);
    plVar5 = (long *)(lVar6 + 0x10);
    lVar6 = lVar6 + 0x28;
    iVar8 = iVar8 + (int)((ulong)(*plVar5 - *plVar13) >> 2);
  } while (uVar7 + param_2 + 0x98 != lVar6);
LAB_008a1c08:
  return iVar8 < 6;
}


// ==== 008a1c14  FUN_008a1c14  size=1988

undefined8
FUN_008a1c14(float *param_1,long param_2,long param_3,long param_4,long param_5,long param_6)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  short *psVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  double *pdVar11;
  float *pfVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  short *psVar25;
  float fVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  float fVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  float fVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  float fVar61;
  float local_104;
  void *local_100;
  void *local_f8;
  void *local_f0;
  float *local_e8;
  float *local_e0;
  float *local_d8;
  float *local_d0;
  float *local_c8;
  float *local_c0;
  float *local_b8;
  float *local_b0;
  float *local_a8;
  
  local_b8 = (float *)0x0;
  local_b0 = (float *)0x0;
  local_a8 = (float *)0x0;
  local_d0 = (float *)0x0;
  local_c8 = (float *)0x0;
  local_c0 = (float *)0x0;
  local_e8 = (float *)0x0;
  local_e0 = (float *)0x0;
  local_d8 = (float *)0x0;
  local_100 = (void *)0x0;
  local_f8 = (void *)0x0;
  local_f0 = (void *)0x0;
  lVar2 = param_2 + 0x70;
  if ((*(long *)(param_2 + 0x110) * 5 & 0x1fffffffffffffffU) == 0) goto LAB_008a1da4;
  uVar14 = *(long *)(param_2 + 0x110) * 0x28 - 0x28;
  if (uVar14 < 0x50) {
    iVar16 = 0;
    lVar22 = lVar2;
LAB_008a1d1c:
    do {
      plVar23 = (long *)(lVar22 + 8);
      plVar4 = (long *)(lVar22 + 0x10);
      lVar22 = lVar22 + 0x28;
      iVar16 = iVar16 + (int)((ulong)(*plVar4 - *plVar23) >> 2);
    } while (uVar14 + param_2 + 0x98 != lVar22);
  }
  else {
    uVar18 = uVar14 / 0x28 + 1;
    uVar21 = uVar18 & 0xffffffffffffffe;
    iVar9 = 0;
    lVar22 = lVar2 + uVar21 * 0x28;
    iVar16 = 0;
    plVar23 = (long *)(param_2 + 0xa8);
    uVar19 = uVar21;
    do {
      plVar4 = plVar23 + -1;
      lVar24 = *plVar23;
      plVar1 = plVar23 + -6;
      plVar3 = plVar23 + -5;
      uVar19 = uVar19 - 2;
      plVar23 = plVar23 + 10;
      iVar9 = iVar9 + (int)((ulong)(*plVar3 - *plVar1) >> 2);
      iVar16 = iVar16 + (int)((ulong)(lVar24 - *plVar4) >> 2);
    } while (uVar19 != 0);
    iVar16 = iVar16 + iVar9;
    if (uVar18 != uVar21) goto LAB_008a1d1c;
  }
  if (iVar16 != 0) {
    lVar22 = (long)iVar16;
    if (iVar16 < 0) {
                    /* try { // try from 008a23cc to 008a23d7 has its CatchHandler @ 008a23dc */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar24 = lVar22 * 4;
                    /* try { // try from 008a1d54 to 008a1d97 has its CatchHandler @ 008a23dc */
    local_b8 = (float *)FUN_0068b3fc(lVar24);
    local_a8 = local_b8 + lVar22;
    local_b0 = local_b8;
    local_d0 = (float *)FUN_0068b3fc(lVar24);
    local_c0 = local_d0 + lVar22;
    local_c8 = local_d0;
    local_e8 = (float *)FUN_0068b3fc(lVar24);
    local_d8 = local_e8 + lVar22;
    local_e0 = local_e8;
    local_f8 = (void *)FUN_0068b3fc(lVar24);
    local_f0 = (void *)((long)local_f8 + lVar22 * 4);
  }
LAB_008a1da4:
  local_100 = local_f8;
  if (*(long *)(param_4 + 0xe0) != 0) {
    uVar14 = 0;
    do {
      pdVar11 = (double *)(param_6 + uVar14 * 0x60);
      dVar43 = *pdVar11;
      dVar55 = pdVar11[1];
      dVar45 = pdVar11[5];
      dVar59 = pdVar11[6];
      dVar38 = *(double *)(param_2 + 0x10);
      dVar27 = *(double *)(param_2 + 0x18);
      dVar51 = *(double *)(param_2 + 0x30);
      dVar60 = *(double *)(param_2 + 0x38);
      dVar39 = *(double *)(param_2 + 0x40);
      dVar28 = *(double *)(param_2 + 0x48);
      dVar40 = *(double *)(param_2 + 0x20);
      dVar53 = *(double *)(param_2 + 0x28);
      dVar29 = pdVar11[2];
      dVar49 = pdVar11[7];
      dVar30 = pdVar11[8];
      dVar41 = pdVar11[3];
      dVar50 = pdVar11[4];
      dVar31 = pdVar11[9];
      dVar44 = pdVar11[10];
      dVar32 = pdVar11[0xb];
      dVar33 = *(double *)(param_2 + 0x50);
      dVar42 = *(double *)(param_2 + 0x58);
      dVar57 = *(double *)(param_2 + 0x60);
      dVar34 = *(double *)(param_2 + 0x68);
                    /* try { // try from 008a1e50 to 008a1e53 has its CatchHandler @ 008a23e4 */
      uVar10 = (**(code **)(**(long **)(param_5 + uVar14 * 8) + 0x80))();
      lVar22 = lVar2 + uVar14 * 0x28;
      psVar25 = *(short **)(lVar22 + 8);
      psVar5 = *(short **)(lVar22 + 0x10);
      if (psVar25 != psVar5) {
        uVar13 = (uint)((ulong)uVar10 >> 0x10);
        dVar35 = dVar55 * dVar53 + dVar38 * dVar43 + dVar39 * dVar29;
        dVar36 = dVar55 * dVar51 + dVar27 * dVar43 + dVar28 * dVar29;
        dVar52 = dVar55 * dVar60 + dVar40 * dVar43 + dVar33 * dVar29;
        dVar54 = dVar53 * dVar50 + dVar41 * dVar38 + dVar45 * dVar39;
        dVar56 = dVar51 * dVar50 + dVar41 * dVar27 + dVar45 * dVar28;
        dVar58 = dVar60 * dVar50 + dVar41 * dVar40 + dVar45 * dVar33;
        dVar38 = dVar53 * dVar49 + dVar59 * dVar38 + dVar30 * dVar39;
        dVar28 = dVar51 * dVar49 + dVar59 * dVar27 + dVar30 * dVar28;
        dVar27 = dVar60 * dVar49 + dVar59 * dVar40 + dVar30 * dVar33;
        iVar9 = (int)((uVar13 + ((uVar13 & 0x8000) >> 0xf)) * 0x10000) >> 0x11;
        iVar16 = (int)(((uint)uVar10 + (((uint)uVar10 & 0x8000) >> 0xf)) * 0x10000) >> 0x11;
        plVar23 = (long *)(param_4 + uVar14 * 0x38);
        do {
          iVar8 = (int)plVar23[6];
          if (iVar8 == -1) goto LAB_008a23c8;
          lVar22 = *plVar23;
          if ((lVar22 == 0) && (iVar8 != 0)) goto LAB_008a23c8;
          pfVar12 = (float *)(*(long *)(param_3 + 0x70) + (long)*psVar25 * 0x24);
          dVar39 = (double)pfVar12[1];
          dVar33 = (double)*pfVar12;
          dVar53 = (double)pfVar12[4];
          dVar51 = (double)pfVar12[3];
          dVar40 = (double)pfVar12[2];
          dVar60 = (double)pfVar12[5];
          sVar6 = psVar25[1];
          dVar46 = dVar31 + dVar55 * dVar57 + dVar42 * dVar43 + dVar34 * dVar29 +
                   dVar36 * dVar39 + dVar33 * dVar35 + dVar40 * dVar52;
          dVar48 = dVar44 + dVar50 * dVar57 + dVar42 * dVar41 + dVar34 * dVar45 +
                   dVar56 * dVar39 + dVar33 * dVar54 + dVar40 * dVar58;
          dVar33 = dVar49 * dVar57 + dVar42 * dVar59 + dVar34 * dVar30 + dVar32 +
                   dVar28 * dVar39 + dVar33 * dVar38 + dVar40 * dVar27;
          dVar39 = SQRT(dVar48 * dVar48 + dVar46 * dVar46 + dVar33 * dVar33);
          dVar33 = acos(-(dVar48 * (dVar56 * dVar53 + dVar51 * dVar54 + dVar60 * dVar58) +
                          (dVar36 * dVar53 + dVar51 * dVar35 + dVar60 * dVar52) * dVar46 +
                         (dVar28 * dVar53 + dVar51 * dVar38 + dVar60 * dVar27) * dVar33) / dVar39);
          local_104 = (float)dVar33;
          if (local_b0 < local_a8) {
            *local_b0 = local_104;
            local_b0 = local_b0 + 1;
          }
          else {
                    /* try { // try from 008a20ac to 008a20b7 has its CatchHandler @ 008a23e8 */
            FUN_00705744(&local_b8,&local_104);
          }
          local_104 = (float)dVar39;
          if (local_c8 < local_c0) {
            *local_c8 = local_104;
            local_c8 = local_c8 + 1;
          }
          else {
                    /* try { // try from 008a20d8 to 008a20e3 has its CatchHandler @ 008a23f0 */
            FUN_00705744(&local_d0,&local_104);
          }
                    /* try { // try from 008a20f0 to 008a20f3 has its CatchHandler @ 008a23f4 */
          sVar7 = (**(code **)(**(long **)(param_5 + uVar14 * 8) + 0x80))();
                    /* try { // try from 008a2104 to 008a2107 has its CatchHandler @ 008a23f8 */
          iVar8 = (**(code **)(**(long **)(param_5 + uVar14 * 8) + 0x80))();
          lVar22 = lVar22 + (long)sVar6 * 0x50;
          fVar26 = *(float *)(lVar22 + 4) - (float)(int)sVar7;
          fVar37 = *(float *)(lVar22 + 8) - (float)(iVar8 >> 0x10);
          local_104 = SQRT(fVar26 + fVar26 * fVar37 * fVar37) /
                      (float)(int)SQRT((double)(iVar9 * iVar9 + iVar16 * iVar16));
          if (local_e0 < local_d8) {
            *local_e0 = local_104;
            local_e0 = local_e0 + 1;
          }
          else {
                    /* try { // try from 008a2154 to 008a215f has its CatchHandler @ 008a23ec */
            FUN_00705744(&local_e8,&local_104);
          }
          psVar25 = psVar25 + 2;
        } while (psVar25 != psVar5);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(ulong *)(param_4 + 0xe0));
  }
                    /* try { // try from 008a2164 to 008a217f has its CatchHandler @ 008a23d8 */
  FUN_008a0c2c(param_1,&local_b8,&local_d0,&local_e8,&local_100);
  dVar27 = DAT_00417e90;
  if (*(long *)(param_4 + 0xe0) != 0) {
    lVar22 = 0;
    uVar14 = 0;
    do {
                    /* try { // try from 008a21dc to 008a21df has its CatchHandler @ 008a23e0 */
      iVar9 = (**(code **)(**(long **)(param_5 + uVar14 * 8) + 0x80))();
      lVar15 = lVar2 + uVar14 * 0x28;
      lVar24 = *(long *)(lVar15 + 8);
      lVar15 = *(long *)(lVar15 + 0x10);
      if (lVar24 != lVar15) {
        plVar23 = (long *)(param_4 + uVar14 * 0x38);
        iVar16 = (int)plVar23[6];
        if ((iVar16 == -1) || ((lVar17 = *plVar23, lVar17 == 0 && (iVar16 != 0)))) {
LAB_008a23c8:
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        do {
          if (param_1[9] <= local_d0[lVar22]) {
            lVar20 = lVar17 + (long)*(short *)(lVar24 + 2) * 0x50;
            fVar47 = *(float *)(lVar20 + 4);
            fVar61 = *(float *)(lVar20 + 8);
            uVar18 = (ulong)((local_d0[lVar22] - *param_1) / param_1[4]);
            fVar26 = (float)(iVar9 >> 0x10) - fVar61;
            fVar37 = (float)(int)(short)iVar9 - fVar47;
            if (fVar61 <= fVar26) {
              fVar26 = fVar61;
            }
            if (fVar47 <= fVar37) {
              fVar37 = fVar47;
            }
            uVar21 = *(long *)(param_1 + 6) - 1;
            uVar19 = *(long *)(param_1 + 2) - 1U;
            if (uVar18 <= *(long *)(param_1 + 2) - 1U) {
              uVar19 = uVar18;
            }
            uVar18 = (ulong)(((float)(((double)local_b8[lVar22] * 180.0) / dVar27) - param_1[5]) /
                            param_1[8]);
            if (uVar18 <= uVar21) {
              uVar21 = uVar18;
            }
            lVar20 = (uVar21 + uVar19 * *(long *)(param_1 + 6)) * 4;
            fVar47 = (float)*(int *)(lVar17 + (long)*(short *)(lVar24 + 2) * 0x50 + 0x40) -
                     *(float *)((long)local_100 + lVar22 * 4);
            if ((95.0 <= fVar37 + fVar26) &&
               (fVar47 < *(float *)(*(long *)(param_1 + 10) + lVar20) ||
                *(float *)(*(long *)(param_1 + 0xc) + lVar20) < fVar47)) {
              uVar10 = 1;
              goto joined_r0x008a2348;
            }
          }
          lVar24 = lVar24 + 4;
          lVar22 = lVar22 + 1;
        } while (lVar15 != lVar24);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(ulong *)(param_4 + 0xe0));
  }
  uVar10 = 0;
joined_r0x008a2348:
  if (local_100 != (void *)0x0) {
    local_f8 = local_100;
    free(local_100);
  }
  if (local_e8 != (float *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  if (local_d0 != (float *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (local_b8 != (float *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  return uVar10;
}


// ==== 008a2464  FUN_008a2464  size=428

void FUN_008a2464(long *param_1,int param_2)

{
  undefined *puVar1;
  long *plVar2;
  long *plVar3;
  undefined4 local_68 [2];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined *local_40;
  undefined *puStack_38;
  undefined *local_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_PTR_0199a208;
  if (2 < (*(uint *)(PTR_PTR_0199a208 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199a208,*(undefined8 *)(PTR_PTR_0199a208 + 8),
                       "Initializing BlobSizeChecker from serialized string",0x33);
  }
  if (param_2 == 3) {
    local_30 = &DAT_0042f140;
    uStack_28 = 0x21d0;
    local_50 = 9;
    local_58 = DAT_00418168;
    local_68[0] = 0;
    local_60 = 100;
    local_48 = DAT_004183e8;
    local_40 = &DAT_00431310;
    puStack_38 = &DAT_00432120;
    plVar2 = (long *)FUN_0068b3fc(0x100);
    plVar2[2] = 0;
    plVar3 = plVar2 + 3;
    *plVar2 = (long)(PTR_DAT_0199a218 + 0x10);
    plVar2[1] = 0;
                    /* try { // try from 008a25b4 to 008a25c3 has its CatchHandler @ 008a2610 */
    FUN_008a09c8(plVar3,&local_30,local_68);
  }
  else {
    if (param_2 != 2) {
      if ((puVar1[0x10] & 0xe) != 0) {
        thunk_FUN_01849690(2,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                           "Blob size checking is not enabled due to unimplemented device type",0x42
                          );
      }
      *param_1 = 0;
      param_1[1] = 0;
      return;
    }
    local_30 = &DAT_0042b434;
    uStack_28 = 0x20ec;
    local_50 = 9;
    local_58 = DAT_00418168;
    local_68[0] = 0;
    local_60 = 100;
    local_48 = DAT_004183e8;
    local_40 = &DAT_0042d520;
    puStack_38 = &DAT_0042e330;
    plVar2 = (long *)FUN_0068b3fc(0x100);
    plVar2[2] = 0;
    plVar3 = plVar2 + 3;
    *plVar2 = (long)(PTR_DAT_0199a218 + 0x10);
    plVar2[1] = 0;
                    /* try { // try from 008a252c to 008a253b has its CatchHandler @ 008a2614 */
    FUN_008a09c8(plVar3,&local_30,local_68);
  }
  *param_1 = (long)plVar3;
  param_1[1] = (long)plVar2;
  return;
}


// ==== 008a2630  FUN_008a2630  size=764

/* WARNING: Type propagation algorithm not settling */

void FUN_008a2630(long *param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long local_50;
  long *local_48;
  
  if (((DAT_019bb820 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019bb820), iVar3 != 0)) {
    DAT_019bb848 = (undefined8 *)0x0;
    DAT_019bb850 = 0;
    DAT_019bb840 = &DAT_019bb848;
    __cxa_atexit(FUN_008a296c,&DAT_019bb840,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bb820);
  }
  puVar10 = &DAT_019bb848;
  puVar8 = puVar10;
  puVar6 = puVar10;
  if (DAT_019bb848 == (undefined8 *)0x0) {
LAB_008a26b4:
    puVar9 = (undefined8 *)*puVar8;
    puVar11 = puVar8;
  }
  else {
    puVar8 = &DAT_019bb848;
    puVar9 = DAT_019bb848;
    do {
      while (puVar11 = puVar9, puVar6 = puVar11, *(int *)(puVar11 + 4) <= param_2) {
        if (param_2 <= *(int *)(puVar11 + 4)) goto LAB_008a26b4;
        puVar8 = puVar11 + 1;
        puVar9 = (undefined8 *)*puVar8;
        if ((undefined8 *)*puVar8 == (undefined8 *)0x0) goto LAB_008a26b4;
      }
      puVar8 = puVar11;
      puVar9 = (undefined8 *)*puVar11;
    } while ((undefined8 *)*puVar11 != (undefined8 *)0x0);
    puVar9 = (undefined8 *)*puVar11;
  }
  if (puVar9 == (undefined8 *)0x0) {
    puVar9 = (undefined8 *)FUN_0068b3fc(0x38);
    *(int *)(puVar9 + 4) = param_2;
    puVar9[5] = 0;
    puVar9[6] = 0;
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = puVar6;
    *puVar11 = puVar9;
    puVar6 = puVar9;
    if ((undefined8 *)*DAT_019bb840 != (undefined8 *)0x0) {
      puVar6 = (undefined8 *)*puVar11;
      DAT_019bb840 = (undefined8 *)*DAT_019bb840;
    }
    FUN_0068b434(DAT_019bb848,puVar6);
    DAT_019bb850 = DAT_019bb850 + 1;
    *param_1 = 0;
    param_1[1] = 0;
    lVar4 = puVar9[6];
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    lVar4 = puVar9[6];
  }
  if (lVar4 == 0) {
    plVar7 = (long *)0x0;
    param_1[1] = 0;
  }
  else {
    plVar7 = (long *)FUN_01910a88();
    param_1[1] = (long)plVar7;
    if ((plVar7 != (long *)0x0) && (lVar4 = puVar9[5], *param_1 = lVar4, lVar4 != 0)) {
      return;
    }
  }
                    /* try { // try from 008a275c to 008a2767 has its CatchHandler @ 008a2934 */
  FUN_008a2464(&local_50,param_2);
  plVar2 = local_48;
  lVar4 = local_50;
  local_50 = 0;
  local_48 = (long *)0x0;
  *param_1 = lVar4;
  param_1[1] = (long)plVar2;
  if ((plVar7 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
  }
  plVar7 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar4 == 0)) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
  }
  puVar6 = puVar10;
  if (DAT_019bb848 == (undefined8 *)0x0) {
LAB_008a2828:
    puVar8 = (undefined8 *)*puVar10;
  }
  else {
    puVar10 = &DAT_019bb848;
    puVar8 = DAT_019bb848;
    do {
      while (puVar6 = puVar8, *(int *)(puVar6 + 4) <= param_2) {
        if (param_2 <= *(int *)(puVar6 + 4)) goto LAB_008a2828;
        puVar10 = puVar6 + 1;
        puVar8 = (undefined8 *)*puVar10;
        if ((undefined8 *)*puVar10 == (undefined8 *)0x0) goto LAB_008a2828;
      }
      puVar10 = puVar6;
      puVar8 = (undefined8 *)*puVar6;
    } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
    puVar8 = (undefined8 *)*puVar6;
  }
  if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 008a2830 to 008a2837 has its CatchHandler @ 008a292c */
    puVar8 = (undefined8 *)FUN_0068b3fc(0x38);
    *(int *)(puVar8 + 4) = param_2;
    puVar8[5] = 0;
    puVar8[6] = 0;
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = puVar6;
    *puVar10 = puVar8;
    puVar6 = puVar8;
    if ((undefined8 *)*DAT_019bb840 != (undefined8 *)0x0) {
      puVar6 = (undefined8 *)*puVar10;
      DAT_019bb840 = (undefined8 *)*DAT_019bb840;
    }
    FUN_0068b434(DAT_019bb848,puVar6);
    DAT_019bb850 = DAT_019bb850 + 1;
  }
  lVar4 = *param_1;
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 0x10);
  }
  lVar5 = puVar8[6];
  puVar8[5] = lVar4;
  puVar8[6] = lVar1;
  if (lVar5 != 0) {
    FUN_01910a4c();
    return;
  }
  return;
}


// ==== 0095e6f0  FUN_0095e6f0  size=456

void FUN_0095e6f0(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  
  uVar9 = *(ulong *)(param_1 + 0x40);
  uVar8 = param_3 - param_2;
  uVar10 = (long)uVar8 >> 4;
  uVar1 = uVar10;
  if (uVar9 <= uVar10) {
    uVar1 = uVar9;
  }
  if (uVar1 == 0) {
    if (uVar9 == 0) goto LAB_0095e818;
  }
  else {
    lVar11 = -uVar1;
    plVar7 = (long *)(param_2 + 8);
    plVar5 = (long *)(param_1 + 8);
    do {
      lVar4 = plVar7[-1];
      lVar2 = *plVar7;
      if (lVar2 != 0) {
        FUN_0192a820(1,lVar2 + 8);
      }
      plVar6 = (long *)*plVar5;
      plVar5[-1] = lVar4;
      *plVar5 = lVar2;
      if ((plVar6 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar4 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
      bVar3 = lVar11 != -1;
      lVar11 = lVar11 + 1;
      plVar7 = plVar7 + 2;
      plVar5 = plVar5 + 2;
    } while (bVar3);
    if (*(ulong *)(param_1 + 0x40) <= uVar1) goto LAB_0095e818;
  }
  puVar12 = (undefined8 *)(param_1 + uVar1 * 0x10 + 8);
  uVar13 = uVar1;
  do {
    plVar7 = (long *)*puVar12;
    if ((plVar7 != (long *)0x0) &&
       (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar11 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    uVar13 = uVar13 + 1;
    puVar12 = puVar12 + 2;
  } while (uVar13 < *(ulong *)(param_1 + 0x40));
LAB_0095e818:
  *(ulong *)(param_1 + 0x40) = uVar10;
  if (uVar9 < uVar10) {
    uVar9 = uVar8;
    if ((long)uVar8 < 0) {
      uVar9 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar9) {
      uVar9 = 1;
    }
    uVar10 = param_2 - param_3;
    if (param_2 - param_3 <= (long)uVar8) {
      uVar10 = uVar8;
    }
    plVar7 = (long *)(param_1 + uVar1 * 0x10 + 8);
    lVar11 = uVar9 * (uVar10 >> 4) - uVar1;
    plVar5 = (long *)(param_2 + uVar1 * 0x10 + 8);
    do {
      plVar7[-1] = plVar5[-1];
      lVar4 = *plVar5;
      *plVar7 = lVar4;
      if (lVar4 != 0) {
        FUN_0192a820(1,lVar4 + 8);
      }
      lVar11 = lVar11 + -1;
      plVar7 = plVar7 + 2;
      plVar5 = plVar5 + 2;
    } while (lVar11 != 0);
  }
  return;
}


// ==== 009b81d8  FUN_009b81d8  size=244

void FUN_009b81d8(undefined1 *param_1,undefined8 param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  param_1[2] = 1;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = param_2;
  param_1[1] = param_3 == param_4;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = param_2;
  if (param_3 != 0) {
    if (param_3 < 0) {
                    /* try { // try from 009b82bc to 009b82c3 has its CatchHandler @ 009b83f0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x18);
    }
                    /* try { // try from 009b822c to 009b8237 has its CatchHandler @ 009b83f0 */
    puVar2 = (undefined8 *)FUN_009b1504(param_2,(long)param_3 << 5,8);
    puVar1 = puVar2 + (long)param_3 * 4;
    *(undefined8 **)(param_1 + 0x18) = puVar2;
    *(undefined8 **)(param_1 + 0x20) = puVar2;
    *(undefined8 **)(param_1 + 0x28) = puVar1;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = param_2;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
    *(undefined8 **)(param_1 + 0x20) = puVar1;
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = param_2;
  if (param_4 != 0) {
    if (param_4 < 0) {
                    /* try { // try from 009b82c4 to 009b82cb has its CatchHandler @ 009b82cc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x38);
    }
                    /* try { // try from 009b827c to 009b8287 has its CatchHandler @ 009b82cc */
    puVar2 = (undefined8 *)FUN_009b1504(param_2,(long)param_4 << 5,8);
    puVar1 = puVar2 + (long)param_4 * 4;
    *(undefined8 **)(param_1 + 0x38) = puVar2;
    *(undefined8 **)(param_1 + 0x40) = puVar2;
    *(undefined8 **)(param_1 + 0x48) = puVar1;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = param_2;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
    *(undefined8 **)(param_1 + 0x40) = puVar1;
  }
  return;
}


// ==== 00a4fec0  FUN_00a4fec0  size=160

void FUN_00a4fec0(ulong *param_1,ulong param_2,ulong param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (param_1[1] != param_2) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)param_2 < 1) {
      uVar3 = 0;
    }
    else {
      if ((param_2 >> 0x3d != 0) || (pvVar1 = malloc(param_2 * 8 + 0x10), pvVar1 == (void *)0x0)) {
LAB_00a4ff20:
        uVar2 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar3 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar3 - 8) = pvVar1;
      if (uVar3 == 0) goto LAB_00a4ff20;
    }
    *param_1 = uVar3;
  }
  param_1[1] = param_3;
  return;
}


// ==== 00a5b594  FUN_00a5b594  size=928

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a5b594(ulong *param_1,ulong *param_2,ulong *param_3,long param_4)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined *puVar15;
  ulong uVar16;
  ulong uVar17;
  
  if (((*PTR_DAT_01998398 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01998398), puVar15 = PTR_DAT_019983a0, uVar4 = _UNK_00411d48,
     uVar3 = _DAT_00411d40, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_019983a0 + 0x10) = 0x80000;
    *(undefined8 *)(puVar15 + 8) = uVar4;
    *(undefined8 *)puVar15 = uVar3;
    FUN_01921464(PTR_DAT_01998398);
  }
  uVar11 = *(ulong *)PTR_DAT_019983a0;
  uVar7 = *(ulong *)(PTR_DAT_019983a0 + 8);
  lVar9 = *(long *)(PTR_DAT_019983a0 + 0x10);
  if (1 < param_4) {
    uVar13 = *param_1;
    uVar8 = (long)(uVar11 - 0xc0) / 0x50;
    if (0x13f < (long)uVar8) {
      uVar8 = 0x140;
    }
    if ((long)uVar8 < (long)uVar13) {
      uVar13 = uVar8 + 7;
      if (-1 < (long)uVar8) {
        uVar13 = uVar8;
      }
      uVar13 = uVar13 & 0xfffffffffffffff8;
      *param_1 = uVar13;
    }
    uVar14 = *param_3;
    uVar8 = 0;
    if (uVar13 << 5 != 0) {
      uVar8 = (uVar7 - uVar11) / (uVar13 << 5);
    }
    lVar10 = 0;
    if (param_4 != 0) {
      lVar10 = (long)(param_4 + -1 + uVar14) / param_4;
    }
    if (lVar10 < (long)uVar8) {
      uVar11 = lVar10 + 6;
      if (-1 < (long)(lVar10 + 3U)) {
        uVar11 = lVar10 + 3U;
      }
      uVar13 = uVar11 & 0xfffffffffffffffc;
      if ((long)uVar14 <= (long)(uVar11 & 0xfffffffffffffffc)) {
        uVar13 = uVar14;
      }
      uVar8 = lVar9 - uVar7;
      *param_3 = uVar13;
      if (uVar8 == 0 || lVar9 < (long)uVar7) {
        return;
      }
    }
    else {
      uVar11 = uVar8 + 3;
      if (-1 < (long)uVar8) {
        uVar11 = uVar8;
      }
      uVar8 = lVar9 - uVar7;
      *param_3 = uVar11 & 0xfffffffffffffffc;
      if (uVar8 == 0 || lVar9 < (long)uVar7) {
        return;
      }
    }
    uVar7 = *param_2;
    uVar13 = param_4 * *param_1 * 8;
    uVar11 = 0;
    if (uVar13 != 0) {
      uVar11 = uVar8 / uVar13;
    }
    lVar9 = 0;
    if (param_4 != 0) {
      lVar9 = (long)(param_4 + -1 + uVar7) / param_4;
    }
    if (((long)uVar11 < 6) || (lVar9 <= (long)uVar11)) {
      lVar9 = SUB168(SEXT816(lVar9 + 5) * SEXT816(0x2aaaaaaaaaaaaaab),8);
      uVar11 = (lVar9 - (lVar9 >> 0x3f)) * 6;
      if ((long)uVar7 <= (long)uVar11) {
        uVar11 = uVar7;
      }
      *param_2 = uVar11;
      return;
    }
    uVar8 = (uVar11 / 6) * 6;
LAB_00a5b744:
    *param_2 = uVar8;
    return;
  }
  uVar13 = *param_2;
  uVar14 = *param_1;
  uVar8 = *param_3;
  if ((long)*param_3 <= (long)uVar13) {
    uVar8 = uVar13;
  }
  if ((long)uVar8 <= (long)uVar14) {
    uVar8 = uVar14;
  }
  if (0x2f < (long)uVar8) {
    uVar8 = (long)(uVar11 - 0xc0) / 0x50 & 0xfffffffffffffff8;
    if ((long)uVar8 < 2) {
      uVar8 = 1;
    }
    uVar17 = uVar14;
    if ((long)uVar8 < (long)uVar14) {
      lVar10 = 0;
      if (uVar8 != 0) {
        lVar10 = (long)uVar14 / (long)uVar8;
      }
      uVar13 = uVar14 - lVar10 * uVar8;
      uVar17 = uVar8;
      if (uVar13 != 0) {
        lVar10 = lVar10 * 8 + 8;
        lVar12 = 0;
        if (lVar10 != 0) {
          lVar12 = (long)(uVar8 + ~uVar13) / lVar10;
        }
        uVar17 = uVar8 + lVar12 * -8;
      }
      *param_1 = uVar17;
      uVar13 = *param_2;
    }
    puVar15 = (undefined *)((uVar11 - 0xc0) + uVar13 * uVar17 * -8);
    uVar2 = 0;
    if (uVar17 << 4 != 0) {
      uVar2 = 0x180000 / (uVar17 << 4);
    }
    bVar5 = SBORROW8((long)puVar15,uVar17 * 0x20);
    uVar8 = uVar8 << 5;
    if ((long)(puVar15 + uVar17 * -0x20) < 0 == bVar5) {
      uVar8 = uVar17 << 3;
    }
    puVar1 = &UNK_00480000;
    if ((long)(puVar15 + uVar17 * -0x20) < 0 == bVar5) {
      puVar1 = puVar15;
    }
    uVar16 = 0;
    if (uVar8 != 0) {
      uVar16 = (ulong)puVar1 / uVar8;
    }
    uVar8 = *param_3;
    if ((long)uVar2 <= (long)uVar16) {
      uVar16 = uVar2;
    }
    uVar16 = uVar16 & 0xfffffffffffffffc;
    if ((long)uVar16 < (long)uVar8) {
      lVar9 = 0;
      if (uVar16 != 0) {
        lVar9 = (long)uVar8 / (long)uVar16;
      }
      lVar10 = uVar8 - lVar9 * uVar16;
      if (lVar10 != 0) {
        lVar9 = lVar9 * 4 + 4;
        lVar12 = 0;
        if (lVar9 != 0) {
          lVar12 = (long)(uVar16 - lVar10) / lVar9;
        }
        uVar16 = uVar16 + lVar12 * -4;
      }
      *param_3 = uVar16;
      return;
    }
    if (uVar14 == uVar17) {
      lVar10 = uVar14 * uVar8 * 8;
      uVar8 = uVar13;
      if ((((0x400 < lVar10) && (uVar11 = 0x180000, lVar9 != 0)) && (lVar10 < 0x8001)) &&
         (uVar11 = uVar7, 0x23f < (long)uVar13)) {
        uVar8 = 0x240;
      }
      uVar7 = 0;
      if (uVar14 * 0x18 != 0) {
        uVar7 = uVar11 / (uVar14 * 0x18);
      }
      if ((long)uVar7 <= (long)uVar8) {
        uVar8 = uVar7;
      }
      if ((long)uVar8 < 7) {
        if (uVar8 == 0) {
          return;
        }
      }
      else {
        uVar8 = (uVar8 / 6) * 6;
      }
      lVar9 = 0;
      if (uVar8 != 0) {
        lVar9 = (long)uVar13 / (long)uVar8;
      }
      lVar10 = uVar13 - lVar9 * uVar8;
      if (lVar10 != 0) {
        lVar12 = lVar9 * 6 + 6;
        lVar9 = 0;
        if (lVar12 != 0) {
          lVar9 = (long)(uVar8 - lVar10) / lVar12;
        }
        *param_2 = uVar8 + lVar9 * -6;
        return;
      }
      goto LAB_00a5b744;
    }
  }
  return;
}


// ==== 00b63c28  FUN_00b63c28  size=96

void FUN_00b63c28(long *param_1)

{
  void *__ptr;
  
  *param_1 = (long)(PTR_DAT_0199d348 + 0x10);
  FUN_01910d74((long)param_1 + 0x3c);
  __ptr = (void *)param_1[5];
  param_1[5] = 0;
  if (__ptr != (void *)0x0) {
    FUN_00b64400(__ptr);
    free(__ptr);
  }
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    return;
  }
  free((void *)param_1[4]);
  return;
}


// ==== 00b63c88  FUN_00b63c88  size=92

void FUN_00b63c88(long *param_1)

{
  void *__ptr;
  
  *param_1 = (long)(PTR_DAT_0199d348 + 0x10);
  FUN_01910d74((long)param_1 + 0x3c);
  __ptr = (void *)param_1[5];
  param_1[5] = 0;
  if (__ptr != (void *)0x0) {
    FUN_00b64400(__ptr);
    free(__ptr);
  }
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    free((void *)param_1[4]);
  }
  free(param_1);
  return;
}


// ==== 00b63ce4  FUN_00b63ce4  size=108

void FUN_00b63ce4(long param_1)

{
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  local_90 = 0x3f800000;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  local_68 = 0x3f800000;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_40 = 0x3f800000;
  uStack_30 = 0;
  local_38 = 0;
  uStack_20 = 0;
  local_28 = 0;
  local_18 = 0x3f800000;
                    /* try { // try from 00b63d2c to 00b63d33 has its CatchHandler @ 00b63d50 */
  FUN_00b63d64(param_1,&local_e0);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_006dcf2c(&local_e0);
  return;
}


// ==== 00b63d64  FUN_00b63d64  size=1096

undefined8 FUN_00b63d64(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 local_7330;
  undefined8 local_7328;
  undefined8 uStack_7320;
  undefined8 local_7318;
  undefined8 local_7310;
  undefined8 uStack_7308;
  undefined8 local_7300;
  undefined1 auStack_72f8 [1416];
  undefined8 local_6d70;
  undefined8 uStack_6d68;
  undefined8 local_6d60;
  undefined8 local_6d58;
  undefined8 uStack_6d50;
  undefined8 local_6d48;
  undefined1 auStack_6d40 [1416];
  undefined8 local_67b8;
  undefined8 uStack_67b0;
  undefined8 local_67a8;
  undefined8 local_67a0;
  undefined8 uStack_6798;
  undefined8 local_6790;
  undefined1 auStack_6788 [1416];
  undefined8 local_6200;
  undefined8 uStack_61f8;
  undefined8 local_61f0;
  undefined8 local_61e8;
  undefined8 uStack_61e0;
  undefined8 local_61d8;
  undefined1 auStack_61d0 [1416];
  undefined8 local_5c48;
  undefined8 uStack_5c40;
  undefined8 local_5c38;
  undefined8 local_5c30;
  undefined8 uStack_5c28;
  undefined8 local_5c20;
  undefined1 auStack_5c18 [1416];
  undefined8 local_5690;
  undefined8 uStack_5688;
  undefined8 local_5680;
  undefined8 local_5678;
  undefined8 uStack_5670;
  undefined8 local_5668;
  undefined1 auStack_5660 [1416];
  undefined8 local_50d8;
  undefined8 uStack_50d0;
  undefined8 local_50c8;
  undefined8 local_50c0;
  undefined8 uStack_50b8;
  undefined8 local_50b0;
  undefined1 auStack_50a8 [1416];
  undefined8 local_4b20;
  undefined8 uStack_4b18;
  undefined8 local_4b10;
  undefined8 local_4b08;
  undefined8 uStack_4b00;
  undefined8 local_4af8;
  undefined1 auStack_4af0 [1416];
  undefined8 local_4568;
  undefined8 uStack_4560;
  undefined8 local_4558;
  undefined8 local_4550;
  undefined8 uStack_4548;
  undefined8 local_4540;
  undefined1 auStack_4538 [1416];
  undefined8 local_3fb0;
  undefined8 uStack_3fa8;
  undefined8 local_3fa0;
  undefined8 local_3f98;
  undefined8 uStack_3f90;
  undefined8 local_3f88;
  undefined1 auStack_3f80 [1416];
  undefined1 local_39f8;
  long *local_39f0;
  long local_39e8;
  long local_39e0;
  undefined8 local_39d8;
  undefined4 local_39d0;
  undefined8 local_39c8;
  undefined8 local_39c0;
  undefined8 uStack_39b8;
  undefined8 local_39b0;
  undefined8 local_39a8;
  undefined8 uStack_39a0;
  undefined8 local_3998;
  undefined1 auStack_3990 [1416];
  undefined8 local_3408;
  undefined8 uStack_3400;
  undefined8 local_33f8;
  undefined8 local_33f0;
  undefined8 uStack_33e8;
  undefined8 local_33e0;
  undefined1 auStack_33d8 [1416];
  undefined8 local_2e50;
  undefined8 uStack_2e48;
  undefined8 local_2e40;
  undefined8 local_2e38;
  undefined8 uStack_2e30;
  undefined8 local_2e28;
  undefined1 auStack_2e20 [1416];
  undefined8 local_2898;
  undefined8 uStack_2890;
  undefined8 local_2888;
  undefined8 local_2880;
  undefined8 uStack_2878;
  undefined8 local_2870;
  undefined1 auStack_2868 [1416];
  undefined8 local_22e0;
  undefined8 uStack_22d8;
  undefined8 local_22d0;
  undefined8 local_22c8;
  undefined8 uStack_22c0;
  undefined8 local_22b8;
  undefined1 auStack_22b0 [1416];
  undefined8 local_1d28;
  undefined8 uStack_1d20;
  undefined8 local_1d18;
  undefined8 local_1d10;
  undefined8 uStack_1d08;
  undefined8 local_1d00;
  undefined1 auStack_1cf8 [1416];
  undefined8 local_1770;
  undefined8 uStack_1768;
  undefined8 local_1760;
  undefined8 local_1758;
  undefined8 uStack_1750;
  undefined8 local_1748;
  undefined1 auStack_1740 [1416];
  undefined8 local_11b8;
  undefined8 uStack_11b0;
  undefined8 local_11a8;
  undefined8 local_11a0;
  undefined8 uStack_1198;
  undefined8 local_1190;
  undefined1 auStack_1188 [1416];
  undefined8 local_c00;
  undefined8 uStack_bf8;
  undefined8 local_bf0;
  undefined8 local_be8;
  undefined8 uStack_be0;
  undefined8 local_bd8;
  undefined1 auStack_bd0 [1416];
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined1 auStack_618 [1416];
  undefined1 local_90;
  long *local_88;
  long local_80;
  long local_78;
  undefined8 local_70;
  undefined4 local_68;
  
  FUN_00b641c4(&local_7330);
                    /* try { // try from 00b63d9c to 00b63da3 has its CatchHandler @ 00b641b0 */
  FUN_01910b30(param_1 + 0x3c);
  local_3998 = local_7300;
  uStack_39a0 = uStack_7308;
  local_39a8 = local_7310;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  local_39c8 = local_7330;
  uStack_39b8 = uStack_7320;
  local_39c0 = local_7328;
  local_7310 = 0;
  uStack_7308 = 0;
  local_7300 = 0;
  local_39b0 = local_7318;
  memcpy(auStack_3990,auStack_72f8,0x588);
  local_33e0 = local_6d48;
  uStack_33e8 = uStack_6d50;
  local_33f0 = local_6d58;
  uStack_6d50 = 0;
  local_6d48 = 0;
  local_6d58 = 0;
  uStack_3400 = uStack_6d68;
  local_3408 = local_6d70;
  local_33f8 = local_6d60;
  memcpy(auStack_33d8,auStack_6d40,0x588);
  local_2e28 = local_6790;
  uStack_2e30 = uStack_6798;
  local_2e38 = local_67a0;
  uStack_6798 = 0;
  local_67a0 = 0;
  local_6790 = 0;
  uStack_2e48 = uStack_67b0;
  local_2e50 = local_67b8;
  local_2e40 = local_67a8;
  memcpy(auStack_2e20,auStack_6788,0x588);
  local_2870 = local_61d8;
  uStack_2878 = uStack_61e0;
  local_2880 = local_61e8;
  uStack_2890 = uStack_61f8;
  local_2898 = local_6200;
  uStack_61e0 = 0;
  local_61d8 = 0;
  local_61e8 = 0;
  local_2888 = local_61f0;
  memcpy(auStack_2868,auStack_61d0,0x588);
  local_22b8 = local_5c20;
  uStack_22c0 = uStack_5c28;
  local_22c8 = local_5c30;
  uStack_22d8 = uStack_5c40;
  local_22e0 = local_5c48;
  local_22d0 = local_5c38;
  uStack_5c28 = 0;
  local_5c30 = 0;
  local_5c20 = 0;
  memcpy(auStack_22b0,auStack_5c18,0x588);
  local_1d00 = local_5668;
  uStack_1d08 = uStack_5670;
  local_1d10 = local_5678;
  uStack_1d20 = uStack_5688;
  local_1d28 = local_5690;
  uStack_5670 = 0;
  local_5668 = 0;
  local_5678 = 0;
  local_1d18 = local_5680;
  memcpy(auStack_1cf8,auStack_5660,0x588);
  local_1748 = local_50b0;
  uStack_1750 = uStack_50b8;
  local_1758 = local_50c0;
  uStack_1768 = uStack_50d0;
  local_1770 = local_50d8;
  local_1760 = local_50c8;
  uStack_50b8 = 0;
  local_50c0 = 0;
  local_50b0 = 0;
  memcpy(auStack_1740,auStack_50a8,0x588);
  local_1190 = local_4af8;
  uStack_1198 = uStack_4b00;
  local_11a0 = local_4b08;
  uStack_11b0 = uStack_4b18;
  local_11b8 = local_4b20;
  uStack_4b00 = 0;
  local_4af8 = 0;
  local_4b08 = 0;
  local_11a8 = local_4b10;
  memcpy(auStack_1188,auStack_4af0,0x588);
  local_bd8 = local_4540;
  uStack_be0 = uStack_4548;
  local_be8 = local_4550;
  uStack_bf8 = uStack_4560;
  local_c00 = local_4568;
  local_bf0 = local_4558;
  uStack_4548 = 0;
  local_4550 = 0;
  local_4540 = 0;
  memcpy(auStack_bd0,auStack_4538,0x588);
  local_620 = local_3f88;
  local_638 = local_3fa0;
  uStack_640 = uStack_3fa8;
  local_648 = local_3fb0;
  uStack_628 = uStack_3f90;
  local_630 = local_3f98;
  uStack_3f90 = 0;
  local_3f88 = 0;
  local_3f98 = 0;
  memcpy(auStack_618,auStack_3f80,0x588);
  local_90 = local_39f8;
  local_88 = local_39f0;
  local_80 = local_39e8;
  local_78 = local_39e0;
  if (local_39e0 == 0) {
    local_88 = &local_80;
  }
  else {
    local_39f0 = &local_39e8;
    *(long **)(local_39e8 + 0x10) = &local_80;
    local_39e0 = 0;
    local_39e8 = 0;
  }
  local_70 = local_39d8;
  local_68 = local_39d0;
  FUN_00b64510(&local_7330,uVar1);
  FUN_00b64510(uVar1,&local_39c8);
  FUN_00b64400(&local_39c8);
  FUN_01910b6c(param_1 + 0x3c);
                    /* try { // try from 00b64154 to 00b64163 has its CatchHandler @ 00b641ac */
  FUN_00b64d50(&local_7330,(undefined8 *)(param_1 + 0x30),param_2);
  *(undefined4 *)(param_1 + 0x38) = local_39d0;
  *(undefined8 *)(param_1 + 0x30) = local_39d8;
  FUN_00b64400(&local_7330);
  return 1;
}


// ==== 00b641c4  FUN_00b641c4  size=212

void FUN_00b641c4(long param_1)

{
  FUN_009942a0(param_1 + 8,2000);
                    /* try { // try from 00b641e0 to 00b641e7 has its CatchHandler @ 00b643e4 */
  FUN_009942a0(param_1 + 0x5c0,2000);
                    /* try { // try from 00b641ec to 00b641f3 has its CatchHandler @ 00b643c4 */
  FUN_009942a0(param_1 + 0xb78,2000);
                    /* try { // try from 00b641fc to 00b64203 has its CatchHandler @ 00b643a4 */
  FUN_009942a0(param_1 + 0x1130,2000);
                    /* try { // try from 00b6420c to 00b64213 has its CatchHandler @ 00b64384 */
  FUN_009942a0(param_1 + 0x16e8,2000);
                    /* try { // try from 00b6421c to 00b64223 has its CatchHandler @ 00b64364 */
  FUN_009942a0(param_1 + 0x1ca0,2000);
                    /* try { // try from 00b6422c to 00b64233 has its CatchHandler @ 00b64344 */
  FUN_009942a0(param_1 + 0x2258,2000);
                    /* try { // try from 00b6423c to 00b64243 has its CatchHandler @ 00b64324 */
  FUN_009942a0(param_1 + 0x2810,2000);
                    /* try { // try from 00b6424c to 00b64253 has its CatchHandler @ 00b64304 */
  FUN_009942a0(param_1 + 0x2dc8,2000);
                    /* try { // try from 00b6425c to 00b64263 has its CatchHandler @ 00b64298 */
  FUN_009942a0(param_1 + 0x3380,2000);
  *(undefined1 *)(param_1 + 0x3938) = 0;
  *(undefined8 *)(param_1 + 0x3950) = 0;
  *(undefined8 *)(param_1 + 0x3948) = 0;
  *(undefined8 *)(param_1 + 0x3958) = 0;
  *(long *)(param_1 + 0x3940) = param_1 + 0x3948;
  *(undefined4 *)(param_1 + 0x3960) = 0;
  return;
}


// ==== 00b64400  FUN_00b64400  size=196

void FUN_00b64400(long param_1)

{
  void *pvVar1;
  
  FUN_0068cfac(param_1 + 0x3940,*(undefined8 *)(param_1 + 0x3948));
  pvVar1 = *(void **)(param_1 + 0x3398);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x33a0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2de0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2de8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2828);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2830) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2270);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2278) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1cb8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1cc0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1700);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1708) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1148);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1150) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xb90);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xb98) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x5d8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x5e0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x20);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x28) = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00b644c4  FUN_00b644c4  size=56

void FUN_00b644c4(long param_1,undefined8 param_2)

{
  FUN_01910b30(param_1 + 0x3c);
                    /* try { // try from 00b644e4 to 00b644eb has its CatchHandler @ 00b644fc */
  FUN_00b649e4(*(undefined8 *)(param_1 + 0x28),param_2);
  FUN_01910b6c(param_1 + 0x3c);
  return;
}


// ==== 00b64510  FUN_00b64510  size=1236

undefined8 * FUN_00b64510(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  *param_1 = *param_2;
  uVar5 = param_2[2];
  uVar2 = param_2[1];
  param_1[3] = param_2[3];
  param_1[2] = uVar5;
  param_1[1] = uVar2;
  pvVar1 = (void *)param_1[4];
  if (pvVar1 != (void *)0x0) {
    param_1[5] = pvVar1;
    free(pvVar1);
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  memcpy(param_1 + 7,param_2 + 7,0x588);
  uVar5 = param_2[0xb8];
  uVar2 = param_2[0xba];
  param_1[0xb9] = param_2[0xb9];
  param_1[0xb8] = uVar5;
  param_1[0xba] = uVar2;
  pvVar1 = (void *)param_1[0xbb];
  if (pvVar1 != (void *)0x0) {
    param_1[0xbc] = pvVar1;
    free(pvVar1);
    param_1[0xbb] = 0;
    param_1[0xbc] = 0;
    param_1[0xbd] = 0;
  }
  param_1[0xbb] = param_2[0xbb];
  param_1[0xbc] = param_2[0xbc];
  param_1[0xbd] = param_2[0xbd];
  param_2[0xbb] = 0;
  param_2[0xbc] = 0;
  param_2[0xbd] = 0;
  memcpy(param_1 + 0xbe,param_2 + 0xbe,0x588);
  uVar5 = param_2[0x16f];
  uVar2 = param_2[0x171];
  param_1[0x170] = param_2[0x170];
  param_1[0x16f] = uVar5;
  param_1[0x171] = uVar2;
  pvVar1 = (void *)param_1[0x172];
  if (pvVar1 != (void *)0x0) {
    param_1[0x173] = pvVar1;
    free(pvVar1);
    param_1[0x172] = 0;
    param_1[0x173] = 0;
    param_1[0x174] = 0;
  }
  param_1[0x172] = param_2[0x172];
  param_1[0x173] = param_2[0x173];
  param_1[0x174] = param_2[0x174];
  param_2[0x172] = 0;
  param_2[0x173] = 0;
  param_2[0x174] = 0;
  memcpy(param_1 + 0x175,param_2 + 0x175,0x588);
  uVar5 = param_2[0x226];
  uVar2 = param_2[0x228];
  param_1[0x227] = param_2[0x227];
  param_1[0x226] = uVar5;
  param_1[0x228] = uVar2;
  pvVar1 = (void *)param_1[0x229];
  if (pvVar1 != (void *)0x0) {
    param_1[0x22a] = pvVar1;
    free(pvVar1);
    param_1[0x229] = 0;
    param_1[0x22a] = 0;
    param_1[0x22b] = 0;
  }
  param_1[0x229] = param_2[0x229];
  param_1[0x22a] = param_2[0x22a];
  param_1[0x22b] = param_2[0x22b];
  param_2[0x229] = 0;
  param_2[0x22a] = 0;
  param_2[0x22b] = 0;
  memcpy(param_1 + 0x22c,param_2 + 0x22c,0x588);
  uVar5 = param_2[0x2dd];
  uVar2 = param_2[0x2df];
  param_1[0x2de] = param_2[0x2de];
  param_1[0x2dd] = uVar5;
  param_1[0x2df] = uVar2;
  pvVar1 = (void *)param_1[0x2e0];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2e1] = pvVar1;
    free(pvVar1);
    param_1[0x2e0] = 0;
    param_1[0x2e1] = 0;
    param_1[0x2e2] = 0;
  }
  param_1[0x2e0] = param_2[0x2e0];
  param_1[0x2e1] = param_2[0x2e1];
  param_1[0x2e2] = param_2[0x2e2];
  param_2[0x2e0] = 0;
  param_2[0x2e1] = 0;
  param_2[0x2e2] = 0;
  memcpy(param_1 + 0x2e3,param_2 + 0x2e3,0x588);
  uVar5 = param_2[0x394];
  uVar2 = param_2[0x396];
  param_1[0x395] = param_2[0x395];
  param_1[0x394] = uVar5;
  param_1[0x396] = uVar2;
  pvVar1 = (void *)param_1[0x397];
  if (pvVar1 != (void *)0x0) {
    param_1[0x398] = pvVar1;
    free(pvVar1);
    param_1[0x397] = 0;
    param_1[0x398] = 0;
    param_1[0x399] = 0;
  }
  param_1[0x397] = param_2[0x397];
  param_1[0x398] = param_2[0x398];
  param_1[0x399] = param_2[0x399];
  param_2[0x397] = 0;
  param_2[0x398] = 0;
  param_2[0x399] = 0;
  memcpy(param_1 + 0x39a,param_2 + 0x39a,0x588);
  uVar5 = param_2[1099];
  uVar2 = param_2[0x44d];
  param_1[0x44c] = param_2[0x44c];
  param_1[1099] = uVar5;
  param_1[0x44d] = uVar2;
  pvVar1 = (void *)param_1[0x44e];
  if (pvVar1 != (void *)0x0) {
    param_1[0x44f] = pvVar1;
    free(pvVar1);
    param_1[0x44e] = 0;
    param_1[0x44f] = 0;
    param_1[0x450] = 0;
  }
  param_1[0x44e] = param_2[0x44e];
  param_1[0x44f] = param_2[0x44f];
  param_1[0x450] = param_2[0x450];
  param_2[0x44e] = 0;
  param_2[0x44f] = 0;
  param_2[0x450] = 0;
  memcpy(param_1 + 0x451,param_2 + 0x451,0x588);
  uVar5 = param_2[0x502];
  uVar2 = param_2[0x504];
  param_1[0x503] = param_2[0x503];
  param_1[0x502] = uVar5;
  param_1[0x504] = uVar2;
  pvVar1 = (void *)param_1[0x505];
  if (pvVar1 != (void *)0x0) {
    param_1[0x506] = pvVar1;
    free(pvVar1);
    param_1[0x505] = 0;
    param_1[0x506] = 0;
    param_1[0x507] = 0;
  }
  param_1[0x505] = param_2[0x505];
  param_1[0x506] = param_2[0x506];
  param_1[0x507] = param_2[0x507];
  param_2[0x505] = 0;
  param_2[0x506] = 0;
  param_2[0x507] = 0;
  memcpy(param_1 + 0x508,param_2 + 0x508,0x588);
  uVar5 = param_2[0x5b9];
  uVar2 = param_2[0x5bb];
  param_1[0x5ba] = param_2[0x5ba];
  param_1[0x5b9] = uVar5;
  param_1[0x5bb] = uVar2;
  pvVar1 = (void *)param_1[0x5bc];
  if (pvVar1 != (void *)0x0) {
    param_1[0x5bd] = pvVar1;
    free(pvVar1);
    param_1[0x5bc] = 0;
    param_1[0x5bd] = 0;
    param_1[0x5be] = 0;
  }
  param_1[0x5bc] = param_2[0x5bc];
  param_1[0x5bd] = param_2[0x5bd];
  param_1[0x5be] = param_2[0x5be];
  param_2[0x5bc] = 0;
  param_2[0x5bd] = 0;
  param_2[0x5be] = 0;
  memcpy(param_1 + 0x5bf,param_2 + 0x5bf,0x588);
  uVar5 = param_2[0x670];
  uVar2 = param_2[0x672];
  param_1[0x671] = param_2[0x671];
  param_1[0x670] = uVar5;
  param_1[0x672] = uVar2;
  pvVar1 = (void *)param_1[0x673];
  if (pvVar1 != (void *)0x0) {
    param_1[0x674] = pvVar1;
    free(pvVar1);
    param_1[0x673] = 0;
    param_1[0x674] = 0;
    param_1[0x675] = 0;
  }
  param_1[0x673] = param_2[0x673];
  param_1[0x674] = param_2[0x674];
  param_1[0x675] = param_2[0x675];
  param_2[0x673] = 0;
  param_2[0x674] = 0;
  param_2[0x675] = 0;
  memcpy(param_1 + 0x676,param_2 + 0x676,0x588);
  *(undefined1 *)(param_1 + 0x727) = *(undefined1 *)(param_2 + 0x727);
  FUN_0068cfac(param_1 + 0x728,param_1[0x729]);
  param_1[0x728] = param_2[0x728];
  lVar3 = param_2[0x729];
  param_1[0x729] = lVar3;
  lVar4 = param_2[0x72a];
  param_1[0x72a] = lVar4;
  if (lVar4 == 0) {
    param_1[0x728] = param_1 + 0x729;
  }
  else {
    *(undefined8 **)(lVar3 + 0x10) = param_1 + 0x729;
    param_2[0x728] = param_2 + 0x729;
    param_2[0x729] = 0;
    param_2[0x72a] = 0;
  }
  uVar2 = param_2[0x72b];
  *(undefined4 *)(param_1 + 0x72c) = *(undefined4 *)(param_2 + 0x72c);
  param_1[0x72b] = uVar2;
  return param_1;
}


// ==== 00b649e4  FUN_00b649e4  size=280

void FUN_00b649e4(long param_1,undefined8 *param_2)

{
  FUN_00b64afc((float)(double)param_2[3],param_1 + 8);
  FUN_00b64afc((float)(double)param_2[4],param_1 + 0x5c0);
  FUN_00b64afc((float)(double)param_2[5],param_1 + 0xb78);
  FUN_00b64afc((float)(double)param_2[6],param_1 + 0x1130);
  FUN_00b64afc((float)(double)param_2[7],param_1 + 0x3380);
  FUN_00b64afc((float)(ulong)param_2[9],param_1 + 0x16e8);
  *(undefined1 *)(param_1 + 0x3938) = *(undefined1 *)(param_2 + 8);
  FUN_00b64bec(param_1 + 0x3940,*param_2,*(undefined4 *)(param_2 + 0xe));
  if (0.0 <= (double)param_2[0xc]) {
    FUN_00b64afc((float)(double)param_2[0xc],param_1 + 0x2810);
    FUN_00b64afc((float)(ulong)param_2[10],param_1 + 0x1ca0);
  }
  if (0.0 <= (double)param_2[0xd]) {
    FUN_00b64afc((float)(double)param_2[0xd],param_1 + 0x2dc8);
    FUN_00b64afc((float)(ulong)param_2[0xb],param_1 + 0x2258);
  }
  *(undefined4 *)(param_1 + 0x3958) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)(param_1 + 0x395c) = *(undefined4 *)((long)param_2 + 0xc);
  return;
}


// ==== 00b64afc  FUN_00b64afc  size=240

void FUN_00b64afc(float param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_14;
  
  fVar5 = param_2[5];
  fVar4 = param_1;
  if (*param_2 <= param_1) {
    fVar4 = *param_2;
  }
  fVar6 = param_1;
  if (param_1 <= param_2[1]) {
    fVar6 = param_2[1];
  }
  *param_2 = fVar4;
  param_2[1] = fVar6;
  fVar4 = (float)((int)fVar5 + 1);
  param_2[5] = fVar4;
  param_2[2] = param_2[2] + param_1;
  if (fVar5 == 0.0) {
    param_2[3] = param_1;
    param_2[4] = 0.0;
  }
  else {
    fVar6 = param_1 - param_2[3];
    fVar5 = param_2[3] + fVar6 / (float)(int)fVar4;
    param_2[3] = fVar5;
    param_2[4] = fVar6 + (param_1 - fVar5) * param_2[4];
  }
  lVar3 = *(long *)(param_2 + 6);
  pfVar1 = *(float **)(param_2 + 8);
  local_14 = param_1;
  if ((ulong)((long)pfVar1 - lVar3) < (ulong)((long)*(float **)(param_2 + 10) - lVar3)) {
    if (pfVar1 == *(float **)(param_2 + 10)) {
      FUN_00705744(param_2 + 6,&local_14);
      return;
    }
    *pfVar1 = param_1;
    *(float **)(param_2 + 8) = pfVar1 + 1;
  }
  else {
    iVar2 = FUN_00731d68(param_2 + 0xc,0);
    if ((ulong)(long)iVar2 < (ulong)(*(long *)(param_2 + 8) - *(long *)(param_2 + 6) >> 2)) {
      *(float *)(*(long *)(param_2 + 6) + (long)iVar2 * 4) = param_1;
      return;
    }
  }
  return;
}


// ==== 00b64bec  FUN_00b64bec  size=356

void FUN_00b64bec(long *param_1,long param_2,int param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  double dVar8;
  
  if (param_1[2] != 0) {
    plVar6 = param_1 + 1;
    plVar2 = (long *)*plVar6;
    plVar7 = plVar2;
    if (plVar2 == (long *)0x0) {
      plVar3 = param_1 + 3;
      if (*(long **)*plVar3 == plVar6) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
        } while (*(long *)*plVar3 == lVar4);
      }
      plVar3 = (long *)*plVar3;
    }
    else {
      do {
        plVar3 = plVar7;
        plVar7 = (long *)plVar3[1];
      } while ((long *)plVar3[1] != (long *)0x0);
    }
    if (((ulong)param_1[2] < 0x32) && ((int)plVar3[5] != param_3)) {
      dVar8 = (double)param_2 / 1000000000.0;
      plVar7 = plVar6;
      if (plVar2 != (long *)0x0) {
        plVar7 = param_1 + 1;
        do {
          while (plVar6 = plVar2, dVar8 < (double)plVar6[4]) {
            plVar2 = (long *)*plVar6;
            plVar7 = plVar6;
            if ((long *)*plVar6 == (long *)0x0) {
              puVar5 = (undefined8 *)*plVar6;
              goto joined_r0x00b64d18;
            }
          }
          if (dVar8 <= (double)plVar6[4]) break;
          plVar7 = plVar6 + 1;
          plVar2 = (long *)*plVar7;
        } while ((long *)*plVar7 != (long *)0x0);
      }
      puVar5 = (undefined8 *)*plVar7;
joined_r0x00b64d18:
      if (puVar5 == (undefined8 *)0x0) {
        puVar5 = (undefined8 *)FUN_0068b3fc(0x30);
        puVar5[4] = dVar8;
        *(undefined4 *)(puVar5 + 5) = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = plVar6;
        *plVar7 = (long)puVar5;
        puVar1 = puVar5;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar1 = (undefined8 *)*plVar7;
        }
        FUN_0068b434(param_1[1],puVar1);
        param_1[2] = param_1[2] + 1;
      }
      *(int *)(puVar5 + 5) = param_3;
    }
  }
  return;
}


