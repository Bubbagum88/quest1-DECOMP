// module-slam part 162 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f121d4  FUN_00f121d4  [none]
//   00f123e8  FUN_00f123e8  [none]
//   00f1252c  FUN_00f1252c  [none]
//   00f12580  FUN_00f12580  [none]
//   00f126d4  FUN_00f126d4  [none]
//   00f128b4  FUN_00f128b4  [none]
//   00f12aa4  FUN_00f12aa4  [none]
//   00f12c4c  FUN_00f12c4c  [none]
//   00f12da8  FUN_00f12da8  [none]
//   00f12e80  FUN_00f12e80  [none]
//   00f135b8  FUN_00f135b8  [none]
//   00f14048  FUN_00f14048  [none]
//   00f14130  FUN_00f14130  [none]
//   00f14470  FUN_00f14470  [none]
//   00f145d8  FUN_00f145d8  [none]
//   00f14a48  FUN_00f14a48  [none]
//   00f14f18  FUN_00f14f18  [none]
//   00f15508  FUN_00f15508  [none]
//   00f1566c  FUN_00f1566c  [none]
//   00f15838  FUN_00f15838  [none]
//   00f15908  FUN_00f15908  [none]
//   00f15c30  FUN_00f15c30  [none]
//   00f15f5c  FUN_00f15f5c  [none]
//   00f1601c  FUN_00f1601c  [none]
//   00f160d8  FUN_00f160d8  [none]
//   00f16114  FUN_00f16114  [none]
//   00f16170  FUN_00f16170  [none]
//   00f164c0  FUN_00f164c0  [none]
//   00f16870  FUN_00f16870  [none]
//   00f16894  FUN_00f16894  [none]
//   00f168c0  FUN_00f168c0  [none]
//   00f168e0  FUN_00f168e0  [none]
//   00f16924  FUN_00f16924  [none]
//   00f16980  FUN_00f16980  [none]
//   00f18a68  FUN_00f18a68  [none]
//   00f19578  FUN_00f19578  [none]
//   00f19630  FUN_00f19630  [none]
//   00f19774  FUN_00f19774  [none]
//   00f198d4  FUN_00f198d4  [none]
//   00f19914  FUN_00f19914  [none]
//   00f199cc  FUN_00f199cc  [none]
//   00f19b60  FUN_00f19b60  [none]
//   00f19c30  FUN_00f19c30  [none]
//   00f19e34  FUN_00f19e34  [none]
//   00f1a0f8  FUN_00f1a0f8  [none]
//   00f1a224  FUN_00f1a224  [none]
//   00f1a4e8  FUN_00f1a4e8  [none]
//   00f1a748  FUN_00f1a748  [none]
//   00f1a9d4  FUN_00f1a9d4  [none]
//   00f1be80  FUN_00f1be80  [none]
//   00f1de8c  FUN_00f1de8c  [none]
//   00f1df74  FUN_00f1df74  [none]
//   00f1e290  FUN_00f1e290  [none]
//   00f1e304  FUN_00f1e304  [none]
//   00f1e354  FUN_00f1e354  [none]
//   00f1e3c4  FUN_00f1e3c4  [none]
//   00f1e4f4  FUN_00f1e4f4  [none]
//   00f1e660  FUN_00f1e660  [none]
//   00f1e78c  FUN_00f1e78c  [none]
//   00f1ea18  FUN_00f1ea18  [none]
//   00f1ed4c  FUN_00f1ed4c  [none]
//   00f1ef24  FUN_00f1ef24  [none]
//   00f1efd4  FUN_00f1efd4  [none]
//   00f1f024  FUN_00f1f024  [none]
//   00f1f2c0  FUN_00f1f2c0  [none]
//   00f1f5c8  FUN_00f1f5c8  [none]
//   00f1f5dc  FUN_00f1f5dc  [none]
//   00f1f608  FUN_00f1f608  [none]
//   00f1f65c  FUN_00f1f65c  [none]

// ==== 00f121d4  FUN_00f121d4  size=528

long * FUN_00f121d4(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined1 auStack_38 [8];
  
  uVar6 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar6 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00f12204 to 00f1220b has its CatchHandler @ 00f123e4 */
  uVar6 = FUN_01914734(auStack_38,pbVar2,uVar6);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      uVar10 = uVar11 - 1 & uVar6;
    }
    else {
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = 0;
        if (uVar11 != 0) {
          uVar10 = uVar6 / uVar11;
        }
        uVar10 = uVar6 - uVar10 * uVar11;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar10 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (1 < uVar8) {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar7[3];
            }
            if (sVar1 == __n) {
              pvVar9 = (void *)plVar7[4];
              if ((bVar3 & 1) == 0) {
                pvVar9 = (void *)((long)plVar7 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) {
                  return plVar7;
                }
                uVar8 = 0;
                while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                  uVar8 = uVar8 + 1;
                  if (bVar3 >> 1 == uVar8) {
                    return plVar7;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return plVar7;
                }
                iVar5 = memcmp(pvVar9,pbVar2,__n);
                if (iVar5 == 0) {
                  return plVar7;
                }
              }
            }
          }
          else {
            if (uVar11 <= uVar8) {
              uVar4 = 0;
              if (uVar11 != 0) {
                uVar4 = uVar8 / uVar11;
              }
              uVar8 = uVar8 - uVar4 * uVar11;
            }
            if (uVar8 != uVar10) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (plVar7[1] == uVar6) {
          bVar3 = *(byte *)(plVar7 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar7[3];
          }
          if (sVar1 == __n) {
            pvVar9 = (void *)plVar7[4];
            if ((bVar3 & 1) == 0) {
              pvVar9 = (void *)((long)plVar7 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) {
                return plVar7;
              }
              uVar8 = 0;
              while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                uVar8 = uVar8 + 1;
                if (bVar3 >> 1 == uVar8) {
                  return plVar7;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar7;
              }
              iVar5 = memcmp(pvVar9,pbVar2,__n);
              if (iVar5 == 0) {
                return plVar7;
              }
            }
          }
        }
        else if ((plVar7[1] & uVar11 - 1) != uVar10) {
          return (long *)0x0;
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 00f123e8  FUN_00f123e8  size=296

void FUN_00f123e8(undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  byte local_38;
  undefined7 uStack_37;
  ulong uStack_30;
  ulong local_28;
  
  uVar1 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 == 0) {
    FUN_01911874(param_1,param_2);
    return;
  }
  FUN_01911874(&local_38,param_2);
  uVar1 = (ulong)&local_38 | 1;
  uVar2 = (ulong)(local_38 >> 1);
  if ((local_38 & 1) != 0) {
    uVar1 = local_28;
    uVar2 = uStack_30;
  }
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      if ((0x3f < (ulong)*(byte *)(uVar1 + uVar3)) ||
         ((1L << ((ulong)*(byte *)(uVar1 + uVar3) & 0x3f) & 0x100003e00U) == 0)) goto LAB_00f12478;
      uVar3 = uVar3 + 1;
    } while (uVar2 != uVar3);
  }
  uVar3 = 0xffffffffffffffff;
LAB_00f12478:
                    /* try { // try from 00f12478 to 00f12483 has its CatchHandler @ 00f12510 */
  FUN_019122e8(&local_38,0,uVar3);
  uVar1 = (ulong)(local_38 >> 1);
  uVar2 = (ulong)&local_38 | 1;
  if ((local_38 & 1) != 0) {
    uVar1 = uStack_30;
    uVar2 = local_28;
  }
  while (uVar3 = uVar1, uVar3 != 0) {
    uVar4 = (ulong)*(byte *)((uVar2 - 1) + uVar3);
    if ((0x3f < uVar4) || (uVar1 = uVar3 - 1, (1L << (uVar4 & 0x3f) & 0x100003e00U) == 0))
    goto LAB_00f124e4;
  }
  uVar3 = 0;
LAB_00f124e4:
                    /* try { // try from 00f124e4 to 00f124ef has its CatchHandler @ 00f12510 */
  FUN_019122e8(&local_38,uVar3,0xffffffffffffffff);
  param_1[2] = local_28;
  param_1[1] = uStack_30;
  *param_1 = CONCAT71(uStack_37,local_38);
  return;
}


// ==== 00f1252c  FUN_00f1252c  size=84

void FUN_00f1252c(byte *param_1,undefined8 param_2)

{
  ulong uVar1;
  byte *pbVar2;
  int iVar3;
  
  FUN_01911874(param_1,param_2);
  uVar1 = *(ulong *)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
    uVar1 = (ulong)(*param_1 >> 1);
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    iVar3 = toupper((int)(char)*pbVar2);
    *pbVar2 = (byte)iVar3;
    pbVar2 = pbVar2 + 1;
  }
  return;
}


// ==== 00f12580  FUN_00f12580  size=340

bool FUN_00f12580(void)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  bool bVar7;
  byte local_28 [8];
  ulong local_20;
  char *local_18;
  
  FUN_00f123e8(local_28);
  uVar5 = (ulong)(local_28[0] >> 1);
  uVar1 = uVar5;
  if ((local_28[0] & 1) != 0) {
    uVar1 = local_20;
  }
  if (uVar1 == 0) {
LAB_00f126a4:
    bVar7 = false;
    goto joined_r0x00f126a4;
  }
  if ((local_28[0] & 1) == 0) {
    if (local_28[0] >> 1 == 0) {
LAB_00f126c0:
      iVar4 = 0;
    }
    else {
      bVar3 = false;
      iVar4 = 0;
      bVar7 = false;
      pcVar6 = (char *)((ulong)local_28 | 1);
      do {
        cVar2 = *pcVar6;
        if ((int)cVar2 - 0x30U < 10) {
          iVar4 = iVar4 + 1;
        }
        else if ((cVar2 == '+') || (cVar2 == '-')) {
          if (bVar7) goto LAB_00f126a4;
          bVar7 = true;
        }
        else {
          if ((bVar3) || (cVar2 != '.')) goto LAB_00f126a4;
          bVar3 = true;
        }
        uVar5 = uVar5 - 1;
        pcVar6 = pcVar6 + 1;
      } while (uVar5 != 0);
    }
  }
  else {
    if (local_20 == 0) goto LAB_00f126c0;
    bVar3 = false;
    iVar4 = 0;
    bVar7 = false;
    pcVar6 = local_18;
    do {
      cVar2 = *pcVar6;
      if ((int)cVar2 - 0x30U < 10) {
        iVar4 = iVar4 + 1;
      }
      else if ((cVar2 == '-') || (cVar2 == '+')) {
        if (bVar7) goto LAB_00f126a4;
        bVar7 = true;
      }
      else {
        if ((bVar3) || (cVar2 != '.')) goto LAB_00f126a4;
        bVar3 = true;
      }
      local_20 = local_20 - 1;
      pcVar6 = pcVar6 + 1;
    } while (local_20 != 0);
  }
  bVar7 = 0 < iVar4;
joined_r0x00f126a4:
  if ((local_28[0] & 1) != 0) {
    free(local_18);
  }
  return bVar7;
}


// ==== 00f126d4  FUN_00f126d4  size=380

bool FUN_00f126d4(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  ulong uVar6;
  byte local_58 [8];
  ulong uStack_50;
  char *local_48;
  ulong local_40;
  ulong uStack_38;
  char *local_30;
  
  FUN_00f123e8(&local_40);
  pcVar5 = (char *)((ulong)&local_40 | 1);
  uVar6 = local_40 >> 1 & 0x7f;
  if ((local_40 & 1) != 0) {
    pcVar5 = local_30;
    uVar6 = uStack_38;
  }
  if (uVar6 == 0) {
LAB_00f12728:
                    /* try { // try from 00f12728 to 00f12737 has its CatchHandler @ 00f12858 */
    FUN_01911874(local_58,&local_40);
    pcVar5 = (char *)((ulong)local_58 | 1);
    uVar6 = (ulong)(local_58[0] >> 1);
    if ((local_58[0] & 1) != 0) {
      pcVar5 = local_48;
      uVar6 = uStack_50;
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      iVar3 = toupper((int)*pcVar5);
      *pcVar5 = (char)iVar3;
      pcVar5 = pcVar5 + 1;
    }
    if (((byte)local_40 & 1) != 0) {
      free(local_30);
    }
    local_40 = (ulong)local_58[0];
    uStack_38 = uStack_50;
    local_30 = local_48;
    uVar4 = (ulong)(local_58[0] >> 1);
    uVar6 = uVar4;
    if ((local_58[0] & 1) != 0) {
      uVar6 = uStack_50;
    }
    bVar1 = local_58[0];
    if (uVar6 == 4) {
                    /* try { // try from 00f127a8 to 00f127c3 has its CatchHandler @ 00f12854 */
      iVar3 = FUN_01912414(&local_40,0,0xffffffffffffffff,&DAT_003b1d69,4);
      if (iVar3 == 0) {
        bVar2 = true;
        if ((local_40 & 1) == 0) {
          return true;
        }
        goto LAB_00f12824;
      }
      uVar4 = (ulong)((byte)local_40 >> 1);
      bVar1 = (byte)local_40;
    }
    local_40._0_1_ = bVar1;
    if (((byte)local_40 & 1) != 0) {
      uVar4 = uStack_38;
    }
    if (uVar4 != 5) goto LAB_00f12818;
                    /* try { // try from 00f127e8 to 00f12803 has its CatchHandler @ 00f12850 */
    iVar3 = FUN_01912414(&local_40,0,0xffffffffffffffff,"FALSE",5);
    bVar2 = iVar3 == 0;
  }
  else {
    do {
      uVar6 = uVar6 - 1;
      iVar3 = isalpha((int)*pcVar5);
      if (uVar6 == 0) break;
      pcVar5 = pcVar5 + 1;
    } while (iVar3 != 0);
    if (iVar3 != 0) goto LAB_00f12728;
LAB_00f12818:
    bVar2 = false;
  }
  if (((byte)local_40 & 1) == 0) {
    return bVar2;
  }
LAB_00f12824:
  free(local_30);
  return bVar2;
}


// ==== 00f128b4  FUN_00f128b4  size=496

void FUN_00f128b4(float param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined8 uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack_48;
  float fStack_44;
  
  if ((((ABS(param_1) == INFINITY) || (NAN(ABS(param_1)))) || (param_1 < *param_2)) ||
     (*param_2 + 1.0 <= param_1)) {
    pfVar4 = (float *)FUN_00c71534((double)param_1,0,"Fatal error",
                                   "TemperatureBin: Out of range temperature: {}",0x2c);
    pfVar5 = pfVar4 + 2;
    *(undefined8 *)(pfVar4 + 4) = *(undefined8 *)pfVar5;
    pfVar6 = pfVar4 + 8;
    fVar9 = pfVar4[1];
    iVar7 = -1;
    *(undefined8 *)(pfVar4 + 10) = *(undefined8 *)pfVar6;
    if ((ABS(fVar9) != INFINITY) && (!NAN(ABS(fVar9)))) {
      if (*pfVar4 <= fVar9) {
        iVar7 = (int)(fVar9 - *pfVar4);
      }
      else {
        iVar7 = -1;
      }
    }
    iVar1 = iVar7 + 1;
    FUN_00f12da8(pfVar5,(long)iVar1);
    FUN_00f12da8(pfVar6,(long)iVar1);
    uVar3 = DAT_004188b8;
    if (-1 < iVar7) {
      iVar7 = 0;
      do {
        while( true ) {
          fStack_44 = *pfVar4 + (float)iVar7;
          pfVar2 = *(float **)(pfVar4 + 4);
          if (pfVar2 < *(float **)(pfVar4 + 6)) {
            *(undefined8 *)(pfVar2 + 0x13) = uVar3;
            pfVar2[0x17] = 0.0;
            pfVar2[0x18] = 0.0;
            pfVar2[0x15] = 0.0;
            pfVar2[0x16] = 0.0;
            *(undefined8 *)(pfVar2 + 1) = uVar3;
            pfVar2[5] = 0.0;
            pfVar2[6] = 0.0;
            pfVar2[3] = 0.0;
            pfVar2[4] = 0.0;
            *(undefined8 *)(pfVar2 + 7) = uVar3;
            pfVar2[0xb] = 0.0;
            pfVar2[0xc] = 0.0;
            pfVar2[9] = 0.0;
            pfVar2[10] = 0.0;
            *(undefined8 *)(pfVar2 + 0xd) = uVar3;
            pfVar2[0x11] = 0.0;
            pfVar2[0x12] = 0.0;
            pfVar2[0xf] = 0.0;
            pfVar2[0x10] = 0.0;
            *pfVar2 = (float)(int)fStack_44;
            *(float **)(pfVar4 + 4) = pfVar2 + 0x19;
          }
          else {
            FUN_00f14470(pfVar5,&fStack_44);
          }
          fStack_48 = *pfVar4 + (float)iVar7;
          pfVar2 = *(float **)(pfVar4 + 10);
          if (*(float **)(pfVar4 + 0xc) <= pfVar2) break;
          *(undefined8 *)(pfVar2 + 0x13) = uVar3;
          pfVar2[0x17] = 0.0;
          pfVar2[0x18] = 0.0;
          pfVar2[0x15] = 0.0;
          pfVar2[0x16] = 0.0;
          *(undefined8 *)(pfVar2 + 1) = uVar3;
          pfVar2[5] = 0.0;
          pfVar2[6] = 0.0;
          pfVar2[3] = 0.0;
          pfVar2[4] = 0.0;
          *(undefined8 *)(pfVar2 + 7) = uVar3;
          pfVar2[0xb] = 0.0;
          pfVar2[0xc] = 0.0;
          pfVar2[9] = 0.0;
          pfVar2[10] = 0.0;
          *(undefined8 *)(pfVar2 + 0xd) = uVar3;
          pfVar2[0x11] = 0.0;
          pfVar2[0x12] = 0.0;
          pfVar2[0xf] = 0.0;
          pfVar2[0x10] = 0.0;
          *pfVar2 = (float)(int)fStack_48;
          *(float **)(pfVar4 + 10) = pfVar2 + 0x19;
          iVar7 = iVar7 + 1;
          if (iVar1 == iVar7) {
            return;
          }
        }
        FUN_00f14470(pfVar6,&fStack_48);
        iVar7 = iVar7 + 1;
      } while (iVar1 != iVar7);
    }
    return;
  }
  fVar8 = *param_3;
  fVar9 = param_2[6];
  fVar12 = fVar8;
  if (param_2[1] <= fVar8) {
    fVar12 = param_2[1];
  }
  fVar10 = (float)((int)fVar9 + 1);
  fVar11 = fVar8;
  if (fVar8 <= param_2[2]) {
    fVar11 = param_2[2];
  }
  param_2[6] = fVar10;
  param_2[1] = fVar12;
  param_2[2] = fVar11;
  param_2[3] = fVar8 + param_2[3];
  if (fVar9 == 0.0) {
    param_2[4] = fVar8;
    param_2[5] = 0.0;
  }
  else {
    fVar12 = fVar8 - param_2[4];
    fVar9 = param_2[4] + fVar12 / (float)(int)fVar10;
    param_2[4] = fVar9;
    param_2[5] = fVar12 + (fVar8 - fVar9) * param_2[5];
  }
  fVar8 = param_3[1];
  fVar9 = param_2[0xc];
  fVar12 = fVar8;
  if (param_2[7] <= fVar8) {
    fVar12 = param_2[7];
  }
  fVar10 = (float)((int)fVar9 + 1);
  fVar11 = fVar8;
  if (fVar8 <= param_2[8]) {
    fVar11 = param_2[8];
  }
  param_2[0xc] = fVar10;
  param_2[7] = fVar12;
  param_2[8] = fVar11;
  param_2[9] = fVar8 + param_2[9];
  if (fVar9 == 0.0) {
    param_2[10] = fVar8;
    param_2[0xb] = 0.0;
  }
  else {
    fVar12 = fVar8 - param_2[10];
    fVar9 = param_2[10] + fVar12 / (float)(int)fVar10;
    param_2[10] = fVar9;
    param_2[0xb] = fVar12 + (fVar8 - fVar9) * param_2[0xb];
  }
  fVar8 = param_3[2];
  fVar9 = param_2[0x12];
  fVar12 = fVar8;
  if (param_2[0xd] <= fVar8) {
    fVar12 = param_2[0xd];
  }
  fVar10 = (float)((int)fVar9 + 1);
  fVar11 = fVar8;
  if (fVar8 <= param_2[0xe]) {
    fVar11 = param_2[0xe];
  }
  param_2[0x12] = fVar10;
  param_2[0xd] = fVar12;
  param_2[0xe] = fVar11;
  param_2[0xf] = fVar8 + param_2[0xf];
  if (fVar9 == 0.0) {
    param_2[0x10] = fVar8;
    param_2[0x11] = 0.0;
  }
  else {
    fVar12 = fVar8 - param_2[0x10];
    fVar9 = param_2[0x10] + fVar12 / (float)(int)fVar10;
    param_2[0x10] = fVar9;
    param_2[0x11] = fVar12 + (fVar8 - fVar9) * param_2[0x11];
  }
  fVar9 = param_2[0x18];
  fVar12 = param_1;
  if (param_2[0x13] <= param_1) {
    fVar12 = param_2[0x13];
  }
  fVar8 = (float)((int)fVar9 + 1);
  fVar10 = param_1;
  if (param_1 <= param_2[0x14]) {
    fVar10 = param_2[0x14];
  }
  param_2[0x18] = fVar8;
  param_2[0x13] = fVar12;
  param_2[0x14] = fVar10;
  param_2[0x15] = param_2[0x15] + param_1;
  if (fVar9 == 0.0) {
    param_2[0x16] = param_1;
    param_2[0x17] = 0.0;
    return;
  }
  fVar12 = param_1 - param_2[0x16];
  fVar9 = param_2[0x16] + fVar12 / (float)(int)fVar8;
  param_2[0x16] = fVar9;
  param_2[0x17] = fVar12 + (param_1 - fVar9) * param_2[0x17];
  return;
}


// ==== 00f12aa4  FUN_00f12aa4  size=424

void FUN_00f12aa4(float *param_1)

{
  int iVar1;
  float *pfVar2;
  undefined8 uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float local_38;
  float local_34;
  
  pfVar4 = param_1 + 2;
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)pfVar4;
  pfVar5 = param_1 + 8;
  fVar7 = param_1[1];
  iVar6 = -1;
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)pfVar5;
  if ((ABS(fVar7) != INFINITY) && (!NAN(ABS(fVar7)))) {
    if (*param_1 <= fVar7) {
      iVar6 = (int)(fVar7 - *param_1);
    }
    else {
      iVar6 = -1;
    }
  }
  iVar1 = iVar6 + 1;
  FUN_00f12da8(pfVar4,(long)iVar1);
  FUN_00f12da8(pfVar5,(long)iVar1);
  uVar3 = DAT_004188b8;
  if (-1 < iVar6) {
    iVar6 = 0;
    do {
      while( true ) {
        local_34 = *param_1 + (float)iVar6;
        pfVar2 = *(float **)(param_1 + 4);
        if (pfVar2 < *(float **)(param_1 + 6)) {
          *(undefined8 *)(pfVar2 + 0x13) = uVar3;
          pfVar2[0x17] = 0.0;
          pfVar2[0x18] = 0.0;
          pfVar2[0x15] = 0.0;
          pfVar2[0x16] = 0.0;
          *(undefined8 *)(pfVar2 + 1) = uVar3;
          pfVar2[5] = 0.0;
          pfVar2[6] = 0.0;
          pfVar2[3] = 0.0;
          pfVar2[4] = 0.0;
          *(undefined8 *)(pfVar2 + 7) = uVar3;
          pfVar2[0xb] = 0.0;
          pfVar2[0xc] = 0.0;
          pfVar2[9] = 0.0;
          pfVar2[10] = 0.0;
          *(undefined8 *)(pfVar2 + 0xd) = uVar3;
          pfVar2[0x11] = 0.0;
          pfVar2[0x12] = 0.0;
          pfVar2[0xf] = 0.0;
          pfVar2[0x10] = 0.0;
          *pfVar2 = (float)(int)local_34;
          *(float **)(param_1 + 4) = pfVar2 + 0x19;
        }
        else {
          FUN_00f14470(pfVar4,&local_34);
        }
        local_38 = *param_1 + (float)iVar6;
        pfVar2 = *(float **)(param_1 + 10);
        if (*(float **)(param_1 + 0xc) <= pfVar2) break;
        *(undefined8 *)(pfVar2 + 0x13) = uVar3;
        pfVar2[0x17] = 0.0;
        pfVar2[0x18] = 0.0;
        pfVar2[0x15] = 0.0;
        pfVar2[0x16] = 0.0;
        *(undefined8 *)(pfVar2 + 1) = uVar3;
        pfVar2[5] = 0.0;
        pfVar2[6] = 0.0;
        pfVar2[3] = 0.0;
        pfVar2[4] = 0.0;
        *(undefined8 *)(pfVar2 + 7) = uVar3;
        pfVar2[0xb] = 0.0;
        pfVar2[0xc] = 0.0;
        pfVar2[9] = 0.0;
        pfVar2[10] = 0.0;
        *(undefined8 *)(pfVar2 + 0xd) = uVar3;
        pfVar2[0x11] = 0.0;
        pfVar2[0x12] = 0.0;
        pfVar2[0xf] = 0.0;
        pfVar2[0x10] = 0.0;
        *pfVar2 = (float)(int)local_38;
        *(float **)(param_1 + 10) = pfVar2 + 0x19;
        iVar6 = iVar6 + 1;
        if (iVar1 == iVar6) {
          return;
        }
      }
      FUN_00f14470(pfVar5,&local_38);
      iVar6 = iVar6 + 1;
    } while (iVar1 != iVar6);
  }
  return;
}


// ==== 00f12c4c  FUN_00f12c4c  size=348

void FUN_00f12c4c(float *param_1,long *param_2)

{
  float *pfVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  float *pfVar6;
  float fVar7;
  
  puVar2 = PTR_PTR_019a28c8;
  pfVar6 = (float *)*param_2;
  pfVar1 = (float *)param_2[1];
  if (pfVar6 != pfVar1) {
    do {
      fVar7 = *pfVar6;
      if ((((ABS(fVar7) == INFINITY) || (NAN(ABS(fVar7)))) || (fVar7 < *param_1)) ||
         ((param_1[1] < fVar7 || (uVar3 = (uint)(fVar7 - *param_1), (int)uVar3 < 0)))) {
        if ((puVar2[0x10] & 0xe) != 0) {
          thunk_FUN_01849690(2,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8),
                             "Load TemperatureBinContainer with temperature offset pairs, Skip a temperature offset pair which includes an invalid temperature."
                             ,0x81);
        }
      }
      else {
        uVar5 = (ulong)uVar3;
        uVar4 = (*(long *)(param_1 + 4) - *(long *)(param_1 + 2) >> 2) * -0x70a3d70a3d70a3d7;
        if (uVar4 < uVar5 || uVar4 - uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(param_1 + 2);
        }
        FUN_00f128b4(*(long *)(param_1 + 2) + uVar5 * 100,pfVar6 + 1);
        uVar4 = (*(long *)(param_1 + 10) - *(long *)(param_1 + 8) >> 2) * -0x70a3d70a3d70a3d7;
        if (uVar4 < uVar5 || uVar4 - uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(param_1 + 8);
        }
        FUN_00f128b4(*pfVar6,*(long *)(param_1 + 8) + uVar5 * 100,pfVar6 + 1);
      }
      pfVar6 = pfVar6 + 4;
    } while (pfVar1 != pfVar6);
  }
  return;
}


// ==== 00f12da8  FUN_00f12da8  size=216

void FUN_00f12da8(undefined8 *param_1,ulong param_2)

{
  void *__dest;
  void *__src;
  size_t __n;
  
  __src = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__src >> 2) * -0x70a3d70a3d70a3d7) < param_2) {
    if (0x28f5c28f5c28f5c < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __n = param_1[1] - (long)__src;
    __dest = (void *)FUN_0068b3fc(param_2 * 100);
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    *param_1 = __dest;
    param_1[1] = (long)__dest + __n;
    param_1[2] = (void *)((long)__dest + param_2 * 100);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  return;
}


// ==== 00f12e80  FUN_00f12e80  size=720

void FUN_00f12e80(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined4 uVar8;
  void *local_240;
  void *local_238;
  undefined8 local_230;
  long *local_228;
  long *local_220;
  undefined8 local_218;
  byte local_210 [16];
  void *local_200;
  byte local_1f8;
  void *local_1e8;
  void *local_b0;
  void *local_a8;
  void *local_78;
  void *local_70;
  short local_50;
  undefined8 local_48;
  
  uVar4 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *param_1 = uVar4;
  param_1[2] = *param_3;
  lVar3 = param_3[1];
  param_1[3] = lVar3;
  if (lVar3 != 0) {
    FUN_0192a820(1,lVar3 + 8);
  }
  param_1[4] = 0;
  param_1[5] = 0;
  uVar8 = *(undefined4 *)((long)param_2 + 4);
  puVar5 = param_1 + 6;
  *(undefined4 *)puVar5 = *(undefined4 *)param_1;
  *(undefined4 *)((long)param_1 + 0x34) = uVar8;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
                    /* try { // try from 00f12f00 to 00f12f07 has its CatchHandler @ 00f131cc */
  FUN_00f12aa4(puVar5);
  uVar8 = *(undefined4 *)((long)param_2 + 4);
  puVar6 = param_1 + 0xd;
  *(undefined4 *)puVar6 = *(undefined4 *)param_1;
  *(undefined4 *)((long)param_1 + 0x6c) = uVar8;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
                    /* try { // try from 00f12f30 to 00f12f37 has its CatchHandler @ 00f131a8 */
  FUN_00f12aa4(puVar6);
  if (param_1[2] == 0) {
                    /* try { // try from 00f130fc to 00f13117 has its CatchHandler @ 00f13338 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(provider_ != nullptr)",&DAT_0040e0d9,0);
  }
                    /* try { // try from 00f12f40 to 00f12f47 has its CatchHandler @ 00f13198 */
  FUN_00f1e304(local_210);
  if (local_50 < 0) {
                    /* try { // try from 00f13134 to 00f1314f has its CatchHandler @ 00f13188 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid IMU factory calibration.",0x20);
  }
                    /* try { // try from 00f12f54 to 00f12f6b has its CatchHandler @ 00f13178 */
  FUN_00f5ed44(&local_228,0x408f400000000000,local_210,local_48);
  if (local_228 == (long *)0x0) {
    plVar7 = (long *)param_1[5];
    param_1[4] = 0;
    param_1[5] = 0;
  }
  else {
                    /* try { // try from 00f12f74 to 00f12f7b has its CatchHandler @ 00f13154 */
    plVar2 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_01997d70;
    plVar2[2] = 0;
    plVar2[3] = (long)local_228;
    *plVar2 = (long)(puVar1 + 0x10);
    plVar2[1] = 0;
    plVar7 = (long *)param_1[5];
    param_1[4] = local_228;
    param_1[5] = plVar2;
  }
  local_228 = (long *)0x0;
  if (plVar7 != (long *)0x0) {
    local_228 = (long *)0x0;
    lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1);
    if (lVar3 == 0) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
  }
  plVar7 = local_228;
  local_228 = (long *)0x0;
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 8))();
  }
  if (param_1[4] != 0) {
    local_228 = (long *)0x0;
    local_220 = (long *)0x0;
    local_218 = 0;
    local_240 = (void *)0x0;
    local_238 = (void *)0x0;
    local_230 = 0;
                    /* try { // try from 00f13014 to 00f1301f has its CatchHandler @ 00f131f0 */
    FUN_00f1e3c4(param_1[2],&local_228,&local_240);
    if (2 < (*(uint *)(PTR_PTR_019a28c8 + 0x10) & 0xf)) {
                    /* try { // try from 00f13050 to 00f1306b has its CatchHandler @ 00f13150 */
      FUN_008b30b4(PTR_PTR_019a28c8,3,"Initializing TemperatureBiasContainer (accel: {}, gyro: {})",
                   0x3b,(long)local_220 - (long)local_228 >> 4,
                   (long)local_238 - (long)local_240 >> 4);
    }
                    /* try { // try from 00f1306c to 00f13083 has its CatchHandler @ 00f131f0 */
    FUN_00f12c4c(puVar5,&local_228);
    FUN_00f12c4c(puVar6,&local_240);
    if (local_240 != (void *)0x0) {
      local_238 = local_240;
      free(local_240);
    }
    if (local_228 != (long *)0x0) {
      local_220 = local_228;
      free(local_228);
    }
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
    if (local_b0 != (void *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
    if ((local_1f8 & 1) != 0) {
      free(local_1e8);
    }
    if ((local_210[0] & 1) != 0) {
      free(local_200);
    }
    return;
  }
                    /* try { // try from 00f13118 to 00f13133 has its CatchHandler @ 00f132e8 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(factoryModel_ != nullptr)",&DAT_0040e0d9,0);
}


// ==== 00f135b8  FUN_00f135b8  size=1884

undefined4 FUN_00f135b8(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  void *pvVar9;
  void *pvVar10;
  ulong uVar11;
  long lVar12;
  ulong extraout_x10;
  void *extraout_x11;
  void *pvVar13;
  undefined4 uVar14;
  char *pcVar15;
  void *pvVar16;
  void *pvVar17;
  byte bVar18;
  ulong uVar19;
  void *pvVar20;
  undefined4 local_810 [2];
  undefined8 local_808;
  long *local_800;
  undefined8 local_7f8;
  void *local_7f0;
  void *local_7e8;
  void *local_7d8;
  void *local_7d0;
  undefined8 local_7c0;
  void *local_7b8;
  void *local_7b0;
  void *local_7a0;
  void *local_798;
  void *local_788;
  void *local_780;
  void *local_770;
  void *local_768;
  undefined4 local_758;
  undefined2 local_754;
  undefined8 local_750;
  undefined8 uStack_748;
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined1 auStack_720 [304];
  byte local_5f0;
  byte bStack_5ef;
  undefined6 uStack_5ee;
  undefined2 uStack_5e8;
  undefined6 uStack_5e6;
  void *local_5e0;
  byte local_5d8;
  undefined1 uStack_5d7;
  undefined6 uStack_5d6;
  undefined2 local_5d0;
  undefined6 uStack_5ce;
  void *local_5c8;
  undefined1 auStack_5c0 [240];
  undefined4 local_4d0;
  undefined8 local_4c8;
  undefined8 local_4c0;
  undefined8 local_4b8;
  undefined8 local_4b0;
  undefined8 local_4a8;
  undefined8 local_4a0;
  undefined8 local_498;
  void *local_490;
  void *local_488;
  void *local_480;
  undefined4 local_478;
  undefined4 uStack_474;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 local_460;
  void *local_458;
  void *local_450;
  ulong local_448;
  undefined8 local_440;
  undefined8 uStack_438;
  byte local_430 [16];
  void *local_420;
  byte local_418;
  void *local_408;
  void *local_2d0;
  void *local_2c8;
  void *local_298;
  void *local_290;
  short local_270;
  void *local_268;
  undefined6 local_250;
  undefined2 uStack_24a;
  undefined6 uStack_248;
  char local_240 [8];
  byte local_238;
  byte local_237;
  undefined6 local_236;
  undefined2 uStack_230;
  undefined6 uStack_22e;
  void *local_228;
  byte local_220;
  undefined1 local_21f;
  void *local_210;
  undefined1 auStack_208 [304];
  void *local_d8;
  void *local_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  ulong local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  short local_78;
  undefined4 local_76;
  undefined2 local_72;
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_808 = *(undefined8 *)(param_1 + 0x10);
  plVar3 = *(long **)(param_1 + 0x18);
  local_810[0] = *(undefined4 *)(param_1 + 8);
  local_800 = plVar3;
  if (plVar3 != (long *)0x0) {
    FUN_0192a820(1,plVar3 + 1);
    FUN_0192a820(1,plVar3 + 1);
  }
  local_7f8 = *(undefined8 *)(param_1 + 0x30);
                    /* try { // try from 00f13628 to 00f1362b has its CatchHandler @ 00f13f44 */
  FUN_00f14048(&local_7f0,param_1 + 0x38);
                    /* try { // try from 00f13634 to 00f13637 has its CatchHandler @ 00f13f2c */
  FUN_00f14048(&local_7d8,param_1 + 0x50);
  local_7c0 = *(undefined8 *)(param_1 + 0x68);
                    /* try { // try from 00f1364c to 00f1364f has its CatchHandler @ 00f13ea4 */
  FUN_00f14048(&local_7b8,param_1 + 0x70);
                    /* try { // try from 00f13658 to 00f1365b has its CatchHandler @ 00f13e8c */
  FUN_00f14048(&local_7a0,param_1 + 0x88);
  puVar2 = PTR_PTR_019a28c8;
  if (2 < (*(uint *)(PTR_PTR_019a28c8 + 0x10) & 0xf)) {
                    /* try { // try from 00f13678 to 00f1369b has its CatchHandler @ 00f13f4c */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a28c8,*(undefined8 *)(PTR_PTR_019a28c8 + 8),
                       "Estimating a new IMU online temperature calibration...",0x36);
  }
  FUN_00f14130(&local_770,local_810,&local_7f8);
                    /* try { // try from 00f136a0 to 00f136ab has its CatchHandler @ 00f13e7c */
  FUN_00f14130(&local_788,local_810,&local_7c0);
  if ((local_770 == local_768) || (local_788 == local_780)) {
    if ((puVar2[0x10] & 0xf) != 0) {
                    /* try { // try from 00f139b4 to 00f139c7 has its CatchHandler @ 00f13e6c */
      thunk_FUN_01849690(1,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8),
                         "Failed to updateTemperatureOffsetPairs: empty temperature offset pairs.",
                         0x47);
    }
    uVar14 = 0;
  }
  else {
                    /* try { // try from 00f136c8 to 00f136cf has its CatchHandler @ 00f13e6c */
    FUN_00f1e304(local_430,local_808);
                    /* try { // try from 00f136d4 to 00f136db has its CatchHandler @ 00f13d3c */
    FUN_00f1e354(local_240,local_808);
    if ((local_240[0] == '\0') || (local_78 < 0)) {
      if ((puVar2[0x10] & 0xe) != 0) {
                    /* try { // try from 00f136fc to 00f1370f has its CatchHandler @ 00f13d38 */
        thunk_FUN_01849690(2,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8),
                           "IMU online calibration not set: creating an online model with factory calibration parameters."
                           ,0x5d);
      }
      if (-1 < local_270) {
                    /* try { // try from 00f13718 to 00f13727 has its CatchHandler @ 00f13d34 */
        FUN_00ef4acc(&local_5f0,local_430);
        pvVar10 = local_458;
        pvVar9 = local_490;
        pvVar17 = local_5c8;
        uVar8 = uStack_5d7;
        bVar7 = local_5d8;
        pvVar16 = local_5e0;
        uStack_248 = uStack_5e6;
        uStack_24a = uStack_5e8;
        local_250 = uStack_5ee;
        bVar6 = bStack_5ef;
        bVar18 = local_5f0;
        local_4b0 = 0;
        local_4b8 = 0;
        local_4c8 = 0;
        local_4c0 = 0;
        local_498 = 0;
        local_4a8 = 0;
        local_4a0 = 0;
        local_460 = 0;
        uStack_470 = 0;
        local_468 = 0;
        local_4d0 = 2;
        local_478 = 2;
        uVar19 = (ulong)local_5f0;
        pcVar15 = (char *)(ulong)bStack_5ef;
        uStack_5e8 = 0;
        uStack_5e6 = 0;
        local_5f0 = 0;
        bStack_5ef = 0;
        uStack_5ee = 0;
        local_5e0 = (void *)0x0;
        local_5d0 = 0;
        uStack_5ce = 0;
        local_5d8 = 0;
        uStack_5d7 = 0;
        uStack_5d6 = 0;
        local_5c8 = (void *)0x0;
        memcpy(auStack_720,auStack_5c0,0x130);
        uVar11 = local_448;
        pvVar13 = local_480;
        local_488 = (void *)0x0;
        local_490 = (void *)0x0;
        local_480 = (void *)0x0;
        local_740 = CONCAT44(uStack_474,local_478);
        uStack_738 = uStack_470;
        uStack_728 = local_460;
        uStack_730 = local_468;
        local_450 = (void *)0x0;
        local_458 = (void *)0x0;
        local_448 = 0;
        uStack_748 = uStack_438;
        local_750 = local_440;
        pvVar20 = local_268;
        local_237 = bVar6;
        if (local_240[0] == '\0') goto LAB_00f13bfc;
        if ((local_238 & 1) != 0) {
          free(local_228);
        }
        local_238 = bVar18;
        local_236 = local_250;
        local_228 = pvVar16;
        uStack_230 = uStack_24a;
        uStack_22e = uStack_248;
        if ((local_220 & 1) != 0) {
          free(local_210);
        }
        local_220 = bVar7;
        local_21f = uVar8;
        local_210 = pvVar17;
        memcpy(auStack_208,auStack_720,0x130);
        if (local_d8 != (void *)0x0) {
          local_d0 = local_d8;
          free(local_d8);
        }
        local_d8 = pvVar9;
        local_d0 = pvVar9;
        uStack_b8 = uStack_738;
        local_c0 = local_740;
        local_c8 = pvVar13;
        uStack_a8 = uStack_728;
        local_b0 = uStack_730;
        if (local_a0 != (void *)0x0) {
          local_98 = local_a0;
          free(local_a0);
        }
        local_90 = uVar11;
        local_a0 = pvVar10;
        local_98 = pvVar10;
        uStack_80 = uStack_748;
        local_88 = local_750;
        local_78 = 0;
        local_76 = local_758;
        local_72 = local_754;
        local_70 = local_268;
        pvVar16 = pvVar9;
        uVar11 = uVar19;
        pvVar20 = pvVar10;
        if (local_458 != (void *)0x0) {
          local_450 = local_458;
          free(local_458);
        }
        while( true ) {
          bVar18 = (byte)uVar11;
          if (local_490 != (void *)0x0) {
            local_488 = local_490;
            free(local_490);
          }
          if ((local_5d8 & 1) != 0) {
            free(local_5c8);
          }
          if ((local_5f0 & 1) != 0) {
            free(local_5e0);
          }
          if (local_240[0] != '\0') break;
                    /* try { // try from 00f13bd4 to 00f13be3 has its CatchHandler @ 00f13d44 */
          FUN_0191138c(&local_5f0,
                       "Attempted to access the value of an uninitialized optional object.");
          puVar1 = PTR_DAT_01997908 + 0x10;
          local_5f0 = (byte)puVar1;
          bStack_5ef = (byte)((ulong)puVar1 >> 8);
          uStack_5ee = (undefined6)((ulong)puVar1 >> 0x10);
                    /* try { // try from 00f13bf4 to 00f13bfb has its CatchHandler @ 00f13d1c */
          FUN_006be334(&local_5f0);
          uVar11 = extraout_x10;
          pvVar13 = extraout_x11;
          local_237 = (byte)pcVar15;
LAB_00f13bfc:
          local_238 = bVar18;
          uStack_22e = uStack_248;
          uStack_230 = uStack_24a;
          local_236 = local_250;
          pcVar15 = local_240;
          local_250 = 0;
          uStack_24a = 0;
          uStack_248 = 0;
          local_220 = bVar7;
          local_21f = uVar8;
          local_228 = pvVar16;
          local_210 = pvVar17;
          memcpy(auStack_208,auStack_720,0x130);
          local_d8 = pvVar9;
          uStack_b8 = uStack_738;
          local_c0 = local_740;
          uStack_a8 = uStack_728;
          local_b0 = uStack_730;
          local_76 = local_758;
          local_72 = local_754;
          local_a0 = pvVar10;
          uStack_80 = uStack_748;
          local_88 = local_750;
          local_78 = 0;
          local_240[0] = '\x01';
          pvVar17 = pvVar13;
          local_d0 = local_d8;
          local_c8 = pvVar13;
          local_98 = local_a0;
          local_90 = uVar11;
          local_70 = pvVar20;
        }
        goto LAB_00f13944;
      }
      if ((puVar2[0x10] & 0xf) != 0) {
                    /* try { // try from 00f13a10 to 00f13a23 has its CatchHandler @ 00f13d18 */
        thunk_FUN_01849690(1,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8),
                           "Failed to create online calibration using factory calibration, no factory calibration available."
                           ,0x60);
      }
LAB_00f13a24:
      uVar14 = 0;
    }
    else {
LAB_00f13944:
                    /* try { // try from 00f1394c to 00f13993 has its CatchHandler @ 00f13d44 */
      uVar11 = FUN_00f5ebcc(&local_770,&local_d8);
      if ((uVar11 & 1) == 0) {
LAB_00f139d8:
        if ((puVar2[0x10] & 0xf) != 0) {
                    /* try { // try from 00f139e8 to 00f139fb has its CatchHandler @ 00f13d30 */
          thunk_FUN_01849690(1,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8),
                             "Updated offset pairs are invalid!",0x21);
        }
        goto LAB_00f13a24;
      }
      if (local_240[0] == '\0') {
                    /* try { // try from 00f13cc0 to 00f13ccf has its CatchHandler @ 00f13d44 */
        FUN_0191138c(&local_5f0,"Attempted to access the value of an uninitialized optional object."
                    );
        puVar2 = PTR_DAT_01997908 + 0x10;
        local_5f0 = (byte)puVar2;
        bStack_5ef = (byte)((ulong)puVar2 >> 8);
        uStack_5ee = (undefined6)((ulong)puVar2 >> 0x10);
                    /* try { // try from 00f13ce0 to 00f13ce7 has its CatchHandler @ 00f13d20 */
        FUN_006be334(&local_5f0);
LAB_00f13ce8:
                    /* try { // try from 00f13ce8 to 00f13cf7 has its CatchHandler @ 00f13d44 */
        FUN_0191138c(&local_5f0,"Attempted to access the value of an uninitialized optional object."
                    );
        puVar2 = PTR_DAT_01997908 + 0x10;
        local_5f0 = (byte)puVar2;
        bStack_5ef = (byte)((ulong)puVar2 >> 8);
        uStack_5ee = (undefined6)((ulong)puVar2 >> 0x10);
                    /* try { // try from 00f13d08 to 00f13d0f has its CatchHandler @ 00f13d14 */
        FUN_006be334(&local_5f0);
        goto LAB_00f13d10;
      }
      uVar11 = FUN_00f5ebcc(&local_788,&local_a0);
      if ((uVar11 & 1) == 0) goto LAB_00f139d8;
      if (local_240[0] == '\0') goto LAB_00f13ce8;
      local_78 = 0;
      FUN_00f1df74(local_808,&local_238,0,0);
      uVar14 = 1;
    }
    if (local_240[0] != '\0') {
      if (local_a0 != (void *)0x0) {
        local_98 = local_a0;
        free(local_a0);
      }
      if (local_d8 != (void *)0x0) {
        local_d0 = local_d8;
        free(local_d8);
      }
      if ((local_220 & 1) != 0) {
        free(local_210);
      }
      if ((local_238 & 1) != 0) {
        free(local_228);
      }
    }
    if (local_298 != (void *)0x0) {
      local_290 = local_298;
      free(local_298);
    }
    if (local_2d0 != (void *)0x0) {
      local_2c8 = local_2d0;
      free(local_2d0);
    }
    if ((local_418 & 1) != 0) {
      free(local_408);
    }
    if ((local_430[0] & 1) != 0) {
      free(local_420);
    }
  }
  if (local_788 != (void *)0x0) {
    free(local_788);
  }
  if (local_770 != (void *)0x0) {
    local_768 = local_770;
    free(local_770);
  }
  if (local_7a0 != (void *)0x0) {
    local_798 = local_7a0;
    free(local_7a0);
  }
  if (local_7b8 != (void *)0x0) {
    local_7b0 = local_7b8;
    free(local_7b8);
  }
  if (local_7d8 != (void *)0x0) {
    local_7d0 = local_7d8;
    free(local_7d8);
  }
  if (local_7f0 != (void *)0x0) {
    local_7e8 = local_7f0;
    free(local_7f0);
  }
  plVar5 = local_800;
  if ((local_800 != (long *)0x0) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,local_800 + 1), lVar12 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  if ((plVar3 != (long *)0x0) && (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar12 == 0)
     ) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return uVar14;
  }
LAB_00f13d10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f14048  FUN_00f14048  size=200

void FUN_00f14048(undefined8 *param_1,long *param_2)

{
  void *__dest;
  size_t __n;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 2;
    if (0x28f5c28f5c28f5c < (ulong)(lVar1 * -0x70a3d70a3d70a3d7)) {
                    /* try { // try from 00f14108 to 00f1410f has its CatchHandler @ 00f14110 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00f140a0 to 00f140a3 has its CatchHandler @ 00f14110 */
    __dest = (void *)FUN_0068b3fc();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + lVar1 * 4);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + (__n / 100) * 100);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00f14130  FUN_00f14130  size=780

void FUN_00f14130(ulong *param_1,int *param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *__ptr;
  long lVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar13 = *(long *)(param_3 + 8);
  lVar6 = *(long *)(param_3 + 0x10);
  if (lVar6 - lVar13 != 0) {
    lVar3 = lVar6 - lVar13 >> 2;
    if ((ulong)(lVar3 * -0x70a3d70a3d70a3d7) >> 0x3c != 0) {
                    /* try { // try from 00f14430 to 00f1443b has its CatchHandler @ 00f1443c */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00f14198 to 00f1419b has its CatchHandler @ 00f1443c */
    uVar2 = FUN_0068b3fc(lVar3 * -0xa3d70a3d70a3d70);
    *param_1 = uVar2;
    param_1[1] = uVar2;
    param_1[2] = uVar2 + lVar3 * -0xa3d70a3d70a3d70;
  }
  if (lVar6 != lVar13) {
    uVar2 = 0;
    do {
      uVar4 = (lVar6 - lVar13 >> 2) * -0x70a3d70a3d70a3d7;
      if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
                    /* try { // try from 00f14400 to 00f14407 has its CatchHandler @ 00f14450 */
                    /* WARNING: Subroutine does not return */
        FUN_01914bb8(param_3 + 8);
      }
      lVar6 = *(long *)(param_3 + 0x20);
      uVar4 = (*(long *)(param_3 + 0x28) - lVar6 >> 2) * -0x70a3d70a3d70a3d7;
      if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
                    /* try { // try from 00f143f8 to 00f143ff has its CatchHandler @ 00f14454 */
                    /* WARNING: Subroutine does not return */
        FUN_01914bb8(param_3 + 0x20);
      }
      iVar1 = *(int *)(lVar13 + uVar2 * 100 + 0x60);
      if ((iVar1 == 0) || (iVar1 < *param_2)) {
        if (*(int *)(lVar6 + uVar2 * 100 + 0x60) != 0) {
          lVar6 = lVar6 + uVar2 * 100;
          __ptr = (undefined4 *)param_1[1];
          uVar16 = *(undefined4 *)(lVar6 + 0x10);
          uVar15 = *(undefined4 *)(lVar6 + 0x28);
          uVar14 = *(undefined4 *)(lVar6 + 0x40);
          uVar17 = *(undefined4 *)(lVar6 + 0x58);
          if ((undefined4 *)param_1[2] <= __ptr) {
            puVar11 = (undefined4 *)*param_1;
            lVar13 = (long)__ptr - (long)puVar11 >> 4;
            uVar4 = lVar13 + 1;
            if (uVar4 >> 0x3c != 0) {
                    /* try { // try from 00f14408 to 00f1440f has its CatchHandler @ 00f1444c */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(param_1);
            }
            lVar6 = (long)param_1[2] - (long)puVar11;
            uVar9 = lVar6 >> 3;
            if (uVar4 <= uVar9) {
              uVar4 = uVar9;
            }
            if (0x7fffffffffffffe < (ulong)(lVar6 >> 4)) {
              uVar4 = 0xfffffffffffffff;
            }
            if (uVar4 == 0) {
              lVar6 = 0;
            }
            else {
              if (uVar4 >> 0x3c != 0) {
                    /* try { // try from 00f14418 to 00f14423 has its CatchHandler @ 00f1444c */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 00f142bc to 00f142bf has its CatchHandler @ 00f14444 */
              lVar6 = FUN_0068b3fc(uVar4 << 4);
            }
            puVar5 = (undefined4 *)(lVar6 + lVar13 * 0x10);
            *puVar5 = uVar17;
            puVar5[1] = uVar16;
            puVar5[2] = uVar15;
            puVar5[3] = uVar14;
            puVar7 = puVar5;
            puVar8 = puVar5;
            if (__ptr != puVar11) {
              do {
                puVar12 = __ptr + -4;
                puVar8 = puVar7 + -4;
                *puVar8 = *puVar12;
                uVar10 = *(undefined8 *)(__ptr + -3);
                puVar7[-1] = __ptr[-1];
                *(undefined8 *)(puVar7 + -3) = uVar10;
                puVar7 = puVar8;
                __ptr = puVar12;
              } while (puVar11 != puVar12);
              goto LAB_00f143ac;
            }
            goto LAB_00f143b0;
          }
          goto LAB_00f141dc;
        }
      }
      else {
        lVar13 = lVar13 + uVar2 * 100;
        __ptr = (undefined4 *)param_1[1];
        uVar16 = *(undefined4 *)(lVar13 + 0x10);
        uVar15 = *(undefined4 *)(lVar13 + 0x28);
        uVar14 = *(undefined4 *)(lVar13 + 0x40);
        uVar17 = *(undefined4 *)(lVar13 + 0x58);
        if (__ptr < (undefined4 *)param_1[2]) {
LAB_00f141dc:
          *__ptr = uVar17;
          __ptr[1] = uVar16;
          __ptr[2] = uVar15;
          __ptr[3] = uVar14;
          param_1[1] = (ulong)(__ptr + 4);
        }
        else {
          puVar11 = (undefined4 *)*param_1;
          lVar13 = (long)__ptr - (long)puVar11 >> 4;
          uVar4 = lVar13 + 1;
          if (uVar4 >> 0x3c != 0) {
                    /* try { // try from 00f14410 to 00f14417 has its CatchHandler @ 00f14448 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_1);
          }
          lVar6 = (long)param_1[2] - (long)puVar11;
          uVar9 = lVar6 >> 3;
          if (uVar4 <= uVar9) {
            uVar4 = uVar9;
          }
          if (0x7fffffffffffffe < (ulong)(lVar6 >> 4)) {
            uVar4 = 0xfffffffffffffff;
          }
          if (uVar4 == 0) {
            lVar6 = 0;
          }
          else {
            if (uVar4 >> 0x3c != 0) {
                    /* try { // try from 00f14424 to 00f1442f has its CatchHandler @ 00f14448 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00f14328 to 00f1432b has its CatchHandler @ 00f14440 */
            lVar6 = FUN_0068b3fc(uVar4 << 4);
          }
          puVar5 = (undefined4 *)(lVar6 + lVar13 * 0x10);
          *puVar5 = uVar17;
          puVar5[1] = uVar16;
          puVar5[2] = uVar15;
          puVar5[3] = uVar14;
          puVar7 = puVar5;
          puVar8 = puVar5;
          if (__ptr != puVar11) {
            do {
              puVar12 = __ptr + -4;
              puVar8 = puVar7 + -4;
              *puVar8 = *puVar12;
              uVar10 = *(undefined8 *)(__ptr + -3);
              puVar7[-1] = __ptr[-1];
              *(undefined8 *)(puVar7 + -3) = uVar10;
              puVar7 = puVar8;
              __ptr = puVar12;
            } while (puVar11 != puVar12);
LAB_00f143ac:
            __ptr = (undefined4 *)*param_1;
          }
LAB_00f143b0:
          *param_1 = (ulong)puVar8;
          param_1[1] = (ulong)(puVar5 + 4);
          param_1[2] = lVar6 + uVar4 * 0x10;
          if (__ptr != (undefined4 *)0x0) {
            free(__ptr);
          }
        }
      }
      lVar13 = *(long *)(param_3 + 8);
      lVar6 = *(long *)(param_3 + 0x10);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (ulong)((lVar6 - lVar13 >> 2) * -0x70a3d70a3d70a3d7));
  }
  return;
}


// ==== 00f14470  FUN_00f14470  size=360

void FUN_00f14470(undefined8 *param_1,float *param_2)

{
  ulong uVar1;
  void *__src;
  undefined8 uVar2;
  float *pfVar3;
  long lVar4;
  ulong uVar5;
  size_t __n;
  float fVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x70a3d70a3d70a3d7 + 1;
  if (0x28f5c28f5c28f5c < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - (long)__src >> 2;
  uVar5 = lVar4 * 0x1eb851eb851eb852;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x147ae147ae147ad < (ulong)(lVar4 * -0x70a3d70a3d70a3d7)) {
    uVar1 = 0x28f5c28f5c28f5c;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x28f5c28f5c28f5c < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 100);
  }
  uVar2 = DAT_004188b8;
  fVar6 = *param_2;
  pfVar3 = (float *)(lVar4 + ((long)__n >> 2) * 4);
  *(undefined8 *)(pfVar3 + 0x13) = DAT_004188b8;
  *(undefined8 *)(pfVar3 + 1) = uVar2;
  *(undefined8 *)(pfVar3 + 7) = uVar2;
  *(undefined8 *)(pfVar3 + 0xd) = uVar2;
  pfVar3[0x17] = 0.0;
  pfVar3[0x18] = 0.0;
  pfVar3[0x15] = 0.0;
  pfVar3[0x16] = 0.0;
  pfVar3[5] = 0.0;
  pfVar3[6] = 0.0;
  pfVar3[3] = 0.0;
  pfVar3[4] = 0.0;
  pfVar3[0xb] = 0.0;
  pfVar3[0xc] = 0.0;
  pfVar3[9] = 0.0;
  pfVar3[10] = 0.0;
  pfVar3[0x11] = 0.0;
  pfVar3[0x12] = 0.0;
  pfVar3[0xf] = 0.0;
  pfVar3[0x10] = 0.0;
  *pfVar3 = (float)(int)fVar6;
  if (0 < (long)__n) {
    memcpy((void *)((long)pfVar3 - __n),__src,__n);
  }
  *param_1 = (void *)((long)pfVar3 - __n);
  param_1[1] = pfVar3 + 0x19;
  param_1[2] = lVar4 + uVar1 * 100;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00f145d8  FUN_00f145d8  size=1136

void FUN_00f145d8(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  char *pcVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined1 *puVar7;
  double dVar8;
  undefined1 *puVar9;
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
  long local_170;
  long lStack_168;
  long lStack_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long lStack_140;
  long lStack_138;
  long local_130;
  undefined1 auStack_128 [72];
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_2 == 0) {
    pcVar2 = "!(initialCameras.empty())";
  }
  else {
    lStack_168 = *(undefined8 *)(param_5 + 0x50);
    local_170 = *(long *)(param_5 + 0x48);
    lStack_158 = *(undefined8 *)(param_5 + 0x60);
    lStack_160 = *(undefined8 *)(param_5 + 0x58);
    lStack_148 = *(undefined8 *)(param_5 + 0x70);
    local_150 = *(undefined8 *)(param_5 + 0x68);
    lStack_138 = *(undefined8 *)(param_5 + 0x80);
    lStack_140 = *(undefined8 *)(param_5 + 0x78);
    local_130 = *(undefined8 *)(param_5 + 0x88);
    FUN_00e90948(auStack_128,&local_170);
    dVar15 = *(double *)(param_5 + 0x98);
    dVar14 = *(double *)(param_5 + 0x90);
    dVar19 = *(double *)(param_5 + 0xa0);
    FUN_00706090(&local_a0,auStack_128);
    pcVar2 = (char *)(param_3 + 0x59);
    iVar3 = -1;
    puVar7 = &DAT_7fefffffffffffff;
    do {
      dVar8 = *(double *)(pcVar2 + -0x39);
      dVar10 = *(double *)(pcVar2 + -0x49);
      dVar13 = *(double *)(pcVar2 + -0x41);
      dVar16 = *(double *)(pcVar2 + -0x31);
      dVar17 = dVar19 * dVar13 - dVar15 * dVar8;
      dVar21 = dVar14 * dVar8 - dVar19 * dVar10;
      dVar17 = dVar17 + dVar17;
      dVar21 = dVar21 + dVar21;
      dVar18 = dVar15 * dVar10 - dVar14 * dVar13;
      dVar18 = dVar18 + dVar18;
      dVar11 = *(double *)(pcVar2 + -0x29) +
               dVar14 + dVar17 * dVar16 + (dVar13 * dVar18 - dVar8 * dVar21);
      dVar12 = *(double *)(pcVar2 + -0x21) +
               dVar15 + dVar21 * dVar16 + (dVar8 * dVar17 - dVar18 * dVar10);
      dVar8 = *(double *)(pcVar2 + -0x19) +
              dVar19 + dVar18 * dVar16 + (dVar10 * dVar21 - dVar13 * dVar17);
      puVar9 = (undefined1 *)(dVar11 * dVar11 + dVar12 * dVar12 + dVar8 * dVar8);
      if ((double)puVar9 < (double)puVar7) {
        iVar3 = (int)*pcVar2;
        puVar7 = puVar9;
      }
      param_2 = param_2 + -1;
      pcVar2 = pcVar2 + 0x80;
    } while (param_2 != 0);
    param_3 = param_3 + (long)iVar3 * 0x80;
    dVar8 = *(double *)(param_3 + 0x10);
    dVar10 = *(double *)(param_3 + 0x18);
    dVar12 = *(double *)(param_3 + 0x20);
    dVar11 = *(double *)(param_3 + 0x28);
    plVar5 = (long *)(param_4 + 8);
    plVar4 = (long *)*plVar5;
    local_80 = dVar14;
    dStack_78 = dVar15;
    local_70 = dVar19;
    if (plVar4 != (long *)0x0) {
      dVar13 = dVar15 * dVar8 - dVar14 * dVar10;
      dVar25 = dVar19 * dVar10 - dVar15 * dVar12;
      dVar24 = dVar14 * dVar12 - dVar19 * dVar8;
      dVar21 = (dVar11 * local_a0 + dStack_88 * dVar8 + local_90 * dVar10) - dStack_98 * dVar12;
      dVar17 = ((dVar11 * dStack_88 - dVar8 * local_a0) - dStack_98 * dVar10) - local_90 * dVar12;
      dVar16 = (dVar11 * local_90 + dStack_88 * dVar12 + dStack_98 * dVar8) - local_a0 * dVar10;
      dVar13 = dVar13 + dVar13;
      dVar22 = (dVar11 * dStack_98 + dStack_88 * dVar10 + local_a0 * dVar12) - local_90 * dVar8;
      dVar25 = dVar25 + dVar25;
      dVar24 = dVar24 + dVar24;
      dVar18 = SQRT(dVar16 * dVar16 + dVar21 * dVar21 + dVar17 * dVar17 + dVar22 * dVar22);
      dVar14 = *(double *)(param_3 + 0x30) +
               dVar14 + dVar25 * dVar11 + (dVar10 * dVar13 - dVar12 * dVar24);
      dVar15 = *(double *)(param_3 + 0x38) +
               dVar15 + dVar24 * dVar11 + (dVar12 * dVar25 - dVar13 * dVar8);
      dVar21 = dVar21 / dVar18;
      dVar22 = dVar22 / dVar18;
      dVar16 = dVar16 / dVar18;
      dVar17 = dVar17 / dVar18;
      dVar19 = *(double *)(param_3 + 0x40) +
               dVar19 + dVar13 * dVar11 + (dVar8 * dVar24 - dVar10 * dVar25);
      plVar6 = plVar5;
      do {
        if (iVar3 <= (int)plVar4[4]) {
          plVar6 = plVar4;
        }
        plVar4 = (long *)plVar4[(int)plVar4[4] < iVar3];
      } while (plVar4 != (long *)0x0);
      if ((plVar6 != plVar5) && ((int)plVar6[4] <= iVar3)) {
        lStack_168 = plVar6[0xf];
        local_170 = plVar6[0xe];
        lStack_158 = plVar6[0x11];
        lStack_160 = plVar6[0x10];
        lStack_148 = plVar6[0x13];
        local_150 = plVar6[0x12];
        lStack_138 = plVar6[0x15];
        lStack_140 = plVar6[0x14];
        local_130 = plVar6[0x16];
        FUN_00e90948(auStack_128,&local_170);
        dVar12 = (double)plVar6[0x18];
        dVar8 = (double)plVar6[0x17];
        dVar20 = (double)plVar6[0x19];
        FUN_00706090(&local_e0,auStack_128);
        dVar25 = dVar19 * dStack_d8 - local_d0 * dVar15;
        dVar24 = local_d0 * dVar14 - local_e0 * dVar19;
        dVar18 = (local_e0 * dVar17 + dStack_c8 * dVar21 + dStack_d8 * dVar16) - local_d0 * dVar22;
        dVar11 = (local_d0 * dVar17 + dStack_c8 * dVar16 + local_e0 * dVar22) - dStack_d8 * dVar21;
        dVar13 = ((dStack_c8 * dVar17 - local_e0 * dVar21) - dStack_d8 * dVar22) - local_d0 * dVar16
        ;
        dVar23 = local_e0 * dVar15 - dStack_d8 * dVar14;
        dVar16 = (dStack_d8 * dVar17 + dStack_c8 * dVar22 + local_d0 * dVar21) - local_e0 * dVar16;
        dVar23 = dVar23 + dVar23;
        dVar25 = dVar25 + dVar25;
        dVar24 = dVar24 + dVar24;
        dVar10 = SQRT(dVar11 * dVar11 + dVar18 * dVar18 + dVar13 * dVar13 + dVar16 * dVar16);
        dVar18 = dVar18 / dVar10;
        dVar16 = dVar16 / dVar10;
        dVar11 = dVar11 / dVar10;
        dVar13 = dVar13 / dVar10;
        FUN_00c4776c(param_1,param_5);
        *(double *)(param_1 + 0xa0) =
             dVar20 + dVar19 + dVar23 * dStack_c8 + (local_e0 * dVar24 - dStack_d8 * dVar25);
        dVar10 = dVar11 + dVar11;
        dVar19 = dVar16 + dVar16;
        *(double *)(param_1 + 0x98) =
             dVar12 + dVar15 + dVar24 * dStack_c8 + (local_d0 * dVar25 - dVar23 * local_e0);
        *(double *)(param_1 + 0x90) =
             dVar8 + dVar14 + dVar25 * dStack_c8 + (dStack_d8 * dVar23 - local_d0 * dVar24);
        dVar15 = (dVar18 + dVar18) * dVar13;
        dVar14 = (dVar18 + dVar18) * dVar18;
        *(double *)(param_1 + 0x58) = dVar10 * dVar18 + dVar19 * dVar13;
        *(double *)(param_1 + 0x60) = dVar19 * dVar18 + dVar10 * dVar13;
        *(double *)(param_1 + 0x68) = 1.0 - (dVar14 + dVar10 * dVar11);
        *(double *)(param_1 + 0x70) = dVar10 * dVar16 - dVar15;
        *(double *)(param_1 + 0x78) = dVar10 * dVar18 - dVar19 * dVar13;
        *(double *)(param_1 + 0x80) = dVar10 * dVar16 + dVar15;
        *(double *)(param_1 + 0x48) = 1.0 - (dVar19 * dVar16 + dVar10 * dVar11);
        *(double *)(param_1 + 0x50) = dVar19 * dVar18 - dVar10 * dVar13;
        *(double *)(param_1 + 0x88) = 1.0 - (dVar14 + dVar19 * dVar16);
        if (*(long *)(lVar1 + 0x28) == local_58) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
    pcVar2 = "it != calibs.end()";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar2,&DAT_0040e0d9,0);
}


// ==== 00f14a48  FUN_00f14a48  size=1232

void FUN_00f14a48(long param_1,long param_2,long param_3,long *param_4,long param_5)

{
  long *plVar1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  double dVar8;
  undefined1 *puVar9;
  double dVar10;
  undefined1 *puVar11;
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
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined1 auStack_e8 [72];
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (param_2 == 0) {
    pcVar3 = "!(initialCameras.empty())";
  }
  else {
    uStack_128 = *(undefined8 *)(param_5 + 0x50);
    local_130 = *(undefined8 *)(param_5 + 0x48);
    uStack_118 = *(undefined8 *)(param_5 + 0x60);
    uStack_120 = *(undefined8 *)(param_5 + 0x58);
    uStack_108 = *(undefined8 *)(param_5 + 0x70);
    local_110 = *(undefined8 *)(param_5 + 0x68);
    uStack_f8 = *(undefined8 *)(param_5 + 0x80);
    uStack_100 = *(undefined8 *)(param_5 + 0x78);
    local_f0 = *(undefined8 *)(param_5 + 0x88);
    FUN_00e90948(auStack_e8,&local_130);
    dVar22 = *(double *)(param_5 + 0x98);
    dVar8 = *(double *)(param_5 + 0x90);
    dVar23 = *(double *)(param_5 + 0xa0);
    FUN_00706090(&local_a0,auStack_e8);
    pcVar3 = (char *)(param_3 + 0x59);
    iVar4 = -1;
    puVar9 = &DAT_7fefffffffffffff;
    do {
      dVar10 = *(double *)(pcVar3 + -0x39);
      dVar12 = *(double *)(pcVar3 + -0x49);
      dVar16 = *(double *)(pcVar3 + -0x41);
      dVar18 = *(double *)(pcVar3 + -0x31);
      dVar20 = dVar23 * dVar16 - dVar22 * dVar10;
      dVar24 = dVar8 * dVar10 - dVar23 * dVar12;
      dVar20 = dVar20 + dVar20;
      dVar24 = dVar24 + dVar24;
      dVar21 = dVar22 * dVar12 - dVar8 * dVar16;
      dVar21 = dVar21 + dVar21;
      dVar13 = *(double *)(pcVar3 + -0x29) +
               dVar8 + dVar20 * dVar18 + (dVar16 * dVar21 - dVar10 * dVar24);
      dVar14 = *(double *)(pcVar3 + -0x21) +
               dVar22 + dVar24 * dVar18 + (dVar10 * dVar20 - dVar21 * dVar12);
      dVar10 = *(double *)(pcVar3 + -0x19) +
               dVar23 + dVar21 * dVar18 + (dVar12 * dVar24 - dVar16 * dVar20);
      puVar11 = (undefined1 *)(dVar13 * dVar13 + dVar14 * dVar14 + dVar10 * dVar10);
      if ((double)puVar11 < (double)puVar9) {
        iVar4 = (int)*pcVar3;
        puVar9 = puVar11;
      }
      param_2 = param_2 + -1;
      pcVar3 = pcVar3 + 0x80;
    } while (param_2 != 0);
    param_3 = param_3 + (long)iVar4 * 0x80;
    dVar12 = *(double *)(param_3 + 0x10);
    dVar10 = *(double *)(param_3 + 0x18);
    dVar14 = *(double *)(param_3 + 0x20);
    dVar13 = *(double *)(param_3 + 0x28);
    lVar5 = *param_4;
    plVar1 = (long *)param_4[1];
    plVar6 = plVar1;
    local_80 = dVar8;
    dStack_78 = dVar22;
    local_70 = dVar23;
    if (lVar5 == 0) {
LAB_00f14be0:
      if (plVar6 != plVar1 + lVar5) {
        lVar5 = *plVar6;
        dVar16 = dVar22 * dVar12 - dVar8 * dVar10;
        dVar33 = dVar23 * dVar10 - dVar22 * dVar14;
        dVar31 = dVar8 * dVar14 - dVar23 * dVar12;
        dVar27 = ((dVar13 * dStack_88 - dVar12 * local_a0) - dStack_98 * dVar10) - local_90 * dVar14
        ;
        dVar19 = (dVar13 * local_a0 + dStack_88 * dVar12 + local_90 * dVar10) - dStack_98 * dVar14;
        dVar29 = (dVar13 * dStack_98 + dStack_88 * dVar10 + local_a0 * dVar14) - local_90 * dVar12;
        dVar25 = (dVar13 * local_90 + dStack_88 * dVar14 + dStack_98 * dVar12) - local_a0 * dVar10;
        dVar33 = dVar33 + dVar33;
        dVar31 = dVar31 + dVar31;
        dVar16 = dVar16 + dVar16;
        dVar18 = *(double *)(param_3 + 0x40) +
                 dVar23 + dVar16 * dVar13 + (dVar12 * dVar31 - dVar10 * dVar33);
        dVar24 = -*(double *)(lVar5 + 0x20);
        dVar15 = *(double *)(lVar5 + 0x28);
        dVar21 = *(double *)(lVar5 + 0x18);
        dVar20 = *(double *)(lVar5 + 0x10);
        dVar17 = *(double *)(lVar5 + 0x40);
        dVar26 = SQRT(dVar25 * dVar25 + dVar19 * dVar19 + dVar27 * dVar27 + dVar29 * dVar29);
        dVar8 = *(double *)(param_3 + 0x30) +
                dVar8 + dVar33 * dVar13 + (dVar10 * dVar16 - dVar14 * dVar31);
        dVar23 = *(double *)(param_3 + 0x38) +
                 dVar22 + dVar31 * dVar13 + (dVar14 * dVar33 - dVar16 * dVar12);
        dVar22 = SQRT(dVar24 * dVar24 + dVar20 * dVar20 + dVar15 * dVar15 + dVar21 * dVar21);
        dVar25 = dVar25 / dVar26;
        dVar27 = dVar27 / dVar26;
        dVar19 = dVar19 / dVar26;
        dVar29 = dVar29 / dVar26;
        dVar13 = -dVar20 / dVar22;
        dVar20 = -dVar21 / dVar22;
        dVar24 = dVar24 / dVar22;
        dVar15 = dVar15 / dVar22;
        dVar26 = dVar17 * dVar13 - *(double *)(lVar5 + 0x30) * dVar24;
        dVar32 = *(double *)(lVar5 + 0x30) * dVar20 - *(double *)(lVar5 + 0x38) * dVar13;
        dVar33 = *(double *)(lVar5 + 0x38) * dVar24 - dVar17 * dVar20;
        dVar30 = dVar18 * dVar20 - dVar23 * dVar24;
        dVar31 = dVar8 * dVar24 - dVar18 * dVar13;
        dVar10 = ((dVar27 * dVar15 - dVar19 * dVar13) - dVar29 * dVar20) - dVar25 * dVar24;
        dVar35 = *(double *)(lVar5 + 0x38);
        dVar34 = *(double *)(lVar5 + 0x30);
        dVar28 = dVar23 * dVar13 - dVar8 * dVar20;
        dVar32 = dVar32 + dVar32;
        dVar14 = (dVar19 * dVar15 + dVar27 * dVar13 + dVar25 * dVar20) - dVar29 * dVar24;
        dVar21 = (dVar19 * dVar24 + dVar29 * dVar15 + dVar27 * dVar20) - dVar25 * dVar13;
        dVar28 = dVar28 + dVar28;
        dVar33 = dVar33 + dVar33;
        dVar26 = dVar26 + dVar26;
        dVar22 = (dVar25 * dVar15 + dVar27 * dVar24 + dVar29 * dVar13) - dVar19 * dVar20;
        dVar30 = dVar30 + dVar30;
        dVar31 = dVar31 + dVar31;
        dVar12 = SQRT(dVar22 * dVar22 + dVar14 * dVar14 + dVar10 * dVar10 + dVar21 * dVar21);
        dVar14 = dVar14 / dVar12;
        dVar21 = dVar21 / dVar12;
        dVar22 = dVar22 / dVar12;
        dVar10 = dVar10 / dVar12;
        FUN_00c4776c(param_1,param_5);
        *(double *)(param_1 + 0xa0) =
             (dVar32 * dVar15 - dVar17) + (dVar13 * dVar26 - dVar20 * dVar33) +
             dVar18 + dVar28 * dVar15 + (dVar13 * dVar31 - dVar20 * dVar30);
        dVar16 = dVar22 + dVar22;
        dVar12 = dVar21 + dVar21;
        *(double *)(param_1 + 0x98) =
             -dVar35 + dVar26 * dVar15 + (dVar24 * dVar33 - dVar32 * dVar13) +
             dVar23 + dVar31 * dVar15 + (dVar24 * dVar30 - dVar28 * dVar13);
        *(double *)(param_1 + 0x90) =
             -dVar34 + dVar33 * dVar15 + (dVar32 * dVar20 - dVar24 * dVar26) +
             dVar8 + dVar30 * dVar15 + (dVar28 * dVar20 - dVar24 * dVar31);
        dVar23 = (dVar14 + dVar14) * dVar10;
        dVar8 = (dVar14 + dVar14) * dVar14;
        *(double *)(param_1 + 0x58) = dVar16 * dVar14 + dVar12 * dVar10;
        *(double *)(param_1 + 0x60) = dVar12 * dVar14 + dVar16 * dVar10;
        *(double *)(param_1 + 0x68) = 1.0 - (dVar8 + dVar16 * dVar22);
        *(double *)(param_1 + 0x70) = dVar16 * dVar21 - dVar23;
        *(double *)(param_1 + 0x78) = dVar16 * dVar14 - dVar12 * dVar10;
        *(double *)(param_1 + 0x80) = dVar16 * dVar21 + dVar23;
        *(double *)(param_1 + 0x48) = 1.0 - (dVar12 * dVar21 + dVar16 * dVar22);
        *(double *)(param_1 + 0x50) = dVar12 * dVar14 - dVar16 * dVar10;
        *(double *)(param_1 + 0x88) = 1.0 - (dVar8 + dVar12 * dVar21);
        if (*(long *)(lVar2 + 0x28) == local_58) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
    else {
      lVar7 = lVar5 << 3;
      do {
        if (iVar4 == *(char *)(*plVar6 + 0x59)) goto LAB_00f14be0;
        lVar7 = lVar7 + -8;
        plVar6 = plVar6 + 1;
      } while (lVar7 != 0);
    }
    pcVar3 = "it != geometries.end()";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar3,&DAT_0040e0d9,0);
}


// ==== 00f14f18  FUN_00f14f18  size=1436

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f14f18(long param_1,double *param_2,double *param_3,long *param_4,long *param_5,
                 ulong param_6)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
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
  double local_298 [3];
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_268 [2];
  undefined8 local_258;
  double *local_248 [2];
  double *local_238 [5];
  double local_210;
  double dStack_208;
  double local_200;
  double dStack_1f8;
  double local_1f0;
  double local_1e8 [3];
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1b8 [2];
  undefined8 local_1a8;
  double *local_198 [2];
  double *local_188 [5];
  double local_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double *local_130 [2];
  double *local_120 [4];
  double local_100;
  double dStack_f8;
  double local_f0;
  double local_e0;
  double dStack_d8;
  double *local_d0;
  double *local_c8;
  double *local_c0;
  double *local_b8;
  double *local_b0;
  double *local_a8;
  
  iVar5 = (**(code **)(*param_4 + 0x80))(param_4);
  iVar6 = (**(code **)(*param_4 + 0x80))(param_4);
  local_b0 = (double *)0x0;
  local_b8 = (double *)0x0;
  local_a8 = (double *)0x0;
  local_c8 = (double *)0x0;
  local_d0 = (double *)0x0;
  local_c0 = (double *)0x0;
                    /* try { // try from 00f14f9c to 00f14fbb has its CatchHandler @ 00f154b8 */
  local_b8 = (double *)FUN_0068b3fc(0x200);
  local_a8 = local_b8 + 0x40;
  local_b0 = local_b8;
  local_d0 = (double *)FUN_0068b3fc(0x200);
  uVar4 = _UNK_00412ae8;
  uVar3 = _DAT_00412ae0;
  uVar2 = (uint)(short)iVar5;
  local_c0 = local_d0 + 0x40;
  dVar25 = (double)(int)uVar2 * 0.5;
  if ((param_6 & 1) == 0) {
    dVar25 = (double)((iVar5 << 0x10) >> 0xf);
  }
  local_c8 = local_d0;
  if (0x1ffff < iVar6) {
    uVar1 = iVar6 >> 0x10;
    dVar12 = -param_3[2];
    dVar15 = param_3[3];
    dVar13 = param_3[1];
    dVar10 = *param_3;
    dVar16 = param_3[6];
    dVar9 = SQRT(dVar12 * dVar12 + dVar10 * dVar10 + dVar15 * dVar15 + dVar13 * dVar13);
    dVar27 = -dVar10 / dVar9;
    dVar29 = -dVar13 / dVar9;
    dVar12 = dVar12 / dVar9;
    dVar15 = dVar15 / dVar9;
    dVar13 = dVar16 * dVar27 - param_3[4] * dVar12;
    dVar10 = param_3[5] * dVar12 - dVar16 * dVar29;
    dVar19 = param_3[4] * dVar29 - param_3[5] * dVar27;
    dVar19 = dVar19 + dVar19;
    dVar10 = dVar10 + dVar10;
    dVar13 = dVar13 + dVar13;
    dVar16 = (dVar19 * dVar15 - dVar16) + (dVar27 * dVar13 - dVar29 * dVar10);
    dVar9 = -param_3[4] + dVar10 * dVar15 + (dVar19 * dVar29 - dVar12 * dVar13);
    dVar10 = -param_3[5] + dVar13 * dVar15 + (dVar12 * dVar10 - dVar19 * dVar27);
    iVar6 = 1;
    do {
      if (0x10000 < iVar5 << 0x10) {
        dVar13 = (double)iVar6;
        iVar8 = 1;
        do {
          local_e0 = (double)iVar8;
          dVar19 = local_e0 - (double)(int)uVar2 * 0.5;
          dVar11 = dVar13 - (double)(int)uVar1 * 0.5;
          dStack_d8 = dVar13;
          if (SQRT(dVar19 * dVar19 + dVar11 * dVar11) <= dVar25) {
            local_120[0] = &local_e0;
            local_130[0] = &local_100;
                    /* try { // try from 00f151a8 to 00f151b7 has its CatchHandler @ 00f154cc */
            (**(code **)(*param_5 + 0x100))(param_5,local_120,local_130);
            dVar17 = local_100 * local_100 + dStack_f8 * dStack_f8 + local_f0 * local_f0;
            dVar19 = local_100;
            dVar11 = dStack_f8;
            dVar14 = local_f0;
            if (0.0 < dVar17) {
              dVar17 = SQRT(dVar17);
              dVar19 = local_100 / dVar17;
              dVar11 = dStack_f8 / dVar17;
              dVar14 = local_f0 / dVar17;
            }
            dVar24 = param_2[2];
            dVar28 = param_2[3];
            dVar23 = *param_2;
            dVar22 = param_2[1];
            dVar17 = dVar29 * dVar14 - dVar12 * dVar11;
            dVar18 = dVar12 * dVar19 - dVar14 * dVar27;
            dVar20 = dVar27 * dVar11 - dVar29 * dVar19;
            dVar17 = dVar17 + dVar17;
            dVar18 = dVar18 + dVar18;
            dVar20 = dVar20 + dVar20;
            dVar26 = dVar14 + dVar20 * dVar15 + (dVar27 * dVar18 - dVar29 * dVar17);
            dVar21 = dVar19 + dVar15 * dVar17 + (dVar29 * dVar20 - dVar12 * dVar18);
            dVar17 = dVar11 + dVar15 * dVar18 + (dVar12 * dVar17 - dVar20 * dVar27);
            dVar19 = dVar22 * dVar26 - dVar24 * dVar17;
            dVar11 = dVar24 * dVar21 - dVar26 * dVar23;
            dVar14 = dVar23 * dVar17 - dVar22 * dVar21;
            dVar19 = dVar19 + dVar19;
            dVar11 = dVar11 + dVar11;
            dVar14 = dVar14 + dVar14;
            local_140 = dVar26 + dVar14 * dVar28 + (dVar23 * dVar11 - dVar22 * dVar19);
            local_150 = dVar21 + dVar19 * dVar28 + (dVar22 * dVar14 - dVar24 * dVar11);
            dStack_148 = dVar17 + dVar11 * dVar28 + (dVar24 * dVar19 - dVar14 * dVar23);
            local_1b8[0] = 0;
            local_1a8 = 2;
            local_1e8[1] = 0.0;
            uStack_1c8 = uVar4;
            local_1d0 = uVar3;
                    /* try { // try from 00f152c8 to 00f152df has its CatchHandler @ 00f154c8 */
            local_198[0] = &local_160;
            local_188[0] = &local_150;
            uVar7 = (**(code **)(*param_4 + 0xd0))
                              (param_4,local_188,local_198,local_1b8,local_1e8 + 1);
            if ((uVar7 & 1) != 0) {
              local_1e8[0] = SQRT((local_160 - local_e0) * (local_160 - local_e0) +
                                  (dStack_158 - dStack_d8) * (dStack_158 - dStack_d8));
              if (local_c8 == local_c0) {
                    /* try { // try from 00f1531c to 00f15327 has its CatchHandler @ 00f154c0 */
                FUN_0075197c(&local_d0,local_1e8);
              }
              else {
                *local_c8 = local_1e8[0];
                local_c8 = local_c8 + 1;
              }
              dVar22 = param_2[2];
              dVar23 = param_2[3];
              dVar20 = *param_2;
              dVar18 = param_2[1];
              local_238[0] = &local_200;
              dVar19 = dVar9 * dVar21 + dVar10 * dVar17 + dVar26 * dVar16;
              dVar19 = dVar19 + dVar19;
              dVar19 = (SQRT(dVar19 * dVar19 -
                             (dVar9 * dVar9 + dVar10 * dVar10 + dVar16 * dVar16 + -1.0) * 4.0) -
                       dVar19) * 0.5;
              dVar11 = dVar9 + dVar21 * dVar19;
              dVar14 = dVar10 + dVar17 * dVar19;
              dVar19 = dVar16 + dVar19 * dVar26;
              dVar17 = dVar19 * dVar18 - dVar22 * dVar14;
              dVar21 = dVar22 * dVar11 - dVar20 * dVar19;
              dVar24 = dVar20 * dVar14 - dVar18 * dVar11;
              dVar24 = dVar24 + dVar24;
              dVar17 = dVar17 + dVar17;
              dVar21 = dVar21 + dVar21;
              local_200 = param_2[4] +
                          dVar11 + dVar17 * dVar23 + (dVar18 * dVar24 - dVar22 * dVar21);
              dStack_1f8 = param_2[5] +
                           dVar14 + dVar21 * dVar23 + (dVar22 * dVar17 - dVar24 * dVar20);
              local_1f0 = param_2[6] +
                          dVar19 + dVar24 * dVar23 + (dVar20 * dVar21 - dVar18 * dVar17);
              local_248[0] = &local_210;
              local_268[0] = 0;
              local_258 = 2;
              local_298[1] = 0.0;
              uStack_278 = uVar4;
              local_280 = uVar3;
                    /* try { // try from 00f153f4 to 00f1540b has its CatchHandler @ 00f154c4 */
              (**(code **)(*param_4 + 0xd0))(param_4,local_238,local_248,local_268,local_298 + 1);
              local_298[0] = SQRT((local_210 - local_e0) * (local_210 - local_e0) +
                                  (dStack_208 - dStack_d8) * (dStack_208 - dStack_d8));
              if (local_b0 == local_a8) {
                    /* try { // try from 00f15438 to 00f15443 has its CatchHandler @ 00f154bc */
                FUN_0075197c(&local_b8,local_298);
              }
              else {
                *local_b0 = local_298[0];
                local_b0 = local_b0 + 1;
              }
            }
          }
          iVar8 = iVar8 + ((int)((iVar5 + (uVar2 >> 0x1c & 7)) * 0x10000) >> 0x13);
        } while (iVar8 < (int)uVar2);
      }
      iVar6 = iVar6 + ((int)((uVar1 + (uVar1 >> 0x1c & 7)) * 0x10000) >> 0x13);
    } while (iVar6 < (int)uVar1);
  }
                    /* try { // try from 00f15448 to 00f15463 has its CatchHandler @ 00f154b4 */
  FUN_00f15508(param_1,&local_b8);
  FUN_00f15508(param_1 + 0x38,&local_d0);
  if (local_d0 != (double *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (local_b8 != (double *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  return;
}


// ==== 00f15508  FUN_00f15508  size=292

void FUN_00f15508(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  undefined1 auStack_28 [8];
  
  param_1[6] = 0x7ff8000000000000;
  param_1[1] = 0x7ff8000000000000;
  *param_1 = 0x7ff8000000000000;
  param_1[3] = 0x7ff8000000000000;
  param_1[2] = 0x7ff8000000000000;
  param_1[5] = 0x7ff8000000000000;
  param_1[4] = 0x7ff8000000000000;
  lVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar1 != lVar2) {
    uVar3 = FUN_016ec6a0();
    if ((uVar3 & 1) == 0) {
      FUN_018f4c7c(lVar1,lVar2,auStack_28);
    }
    else {
      FUN_007525f0(lVar1,lVar2);
    }
    *param_1 = *(undefined8 *)*param_2;
    param_1[1] = *(undefined8 *)(param_2[1] + -8);
    dVar6 = (double)(ulong)(param_2[1] - *param_2 >> 3) + -1.0;
    param_1[2] = *(undefined8 *)(*param_2 + (long)(dVar6 * DAT_00418a30) * 8);
    dVar5 = DAT_00417ea0;
    param_1[3] = *(undefined8 *)(*param_2 + (long)(dVar6 * 0.5) * 8);
    param_1[4] = *(undefined8 *)(*param_2 + (long)(dVar6 * dVar5) * 8);
    dVar5 = 0.0;
    for (pdVar4 = (double *)*param_2; pdVar4 != (double *)param_2[1]; pdVar4 = pdVar4 + 1) {
      dVar5 = dVar5 + *pdVar4;
    }
    param_1[5] = dVar5;
    param_1[6] = dVar5 / (double)(ulong)(param_2[1] - *param_2 >> 3);
  }
  return;
}


// ==== 00f1566c  FUN_00f1566c  size=428

void FUN_00f1566c(undefined8 *param_1,long param_2,undefined1 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 *param_6)

{
  long lVar1;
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
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined1 auStack_f8 [72];
  double local_b0;
  double dStack_a8;
  double local_a0;
  double local_98;
  double local_90;
  double dStack_88;
  double local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uStack_138 = *(undefined8 *)(param_2 + 0x18);
  local_140 = *(undefined8 *)(param_2 + 0x10);
  uStack_128 = *(undefined8 *)(param_2 + 0x28);
  uStack_130 = *(undefined8 *)(param_2 + 0x20);
  uStack_118 = *(undefined8 *)(param_2 + 0x38);
  local_120 = *(undefined8 *)(param_2 + 0x30);
  uStack_108 = *(undefined8 *)(param_2 + 0x48);
  uStack_110 = *(undefined8 *)(param_2 + 0x40);
  local_100 = *(undefined8 *)(param_2 + 0x50);
  FUN_00e90948(auStack_f8,&local_140);
  dVar6 = *(double *)(param_2 + 0x60);
  dVar3 = *(double *)(param_2 + 0x58);
  dVar11 = *(double *)(param_2 + 0x68);
  FUN_00706090(&local_b0,auStack_f8);
  uVar2 = *param_6;
  *param_6 = 0;
  dVar4 = -local_a0;
                    /* try { // try from 00f15718 to 00f15723 has its CatchHandler @ 00f15818 */
  local_90 = dVar3;
  dStack_88 = dVar6;
  local_80 = dVar11;
  FUN_01911874(&local_158,param_4);
  dVar8 = SQRT(dVar4 * dVar4 + local_b0 * local_b0 + local_98 * local_98 + dStack_a8 * dStack_a8);
  dVar5 = -local_b0 / dVar8;
  dVar7 = -dStack_a8 / dVar8;
  dVar4 = dVar4 / dVar8;
  local_98 = local_98 / dVar8;
  dVar9 = dVar11 * dVar5 - dVar3 * dVar4;
  dVar10 = dVar6 * dVar4 - dVar11 * dVar7;
  dVar8 = dVar3 * dVar7 - dVar6 * dVar5;
  dVar10 = dVar10 + dVar10;
  dVar9 = dVar9 + dVar9;
  param_1[0xd] = uStack_150;
  param_1[0xc] = local_158;
  dVar8 = dVar8 + dVar8;
  param_1[3] = dVar7;
  param_1[2] = dVar5;
  param_1[5] = local_98;
  param_1[4] = dVar4;
  *param_1 = uVar2;
  *(undefined1 *)((long)param_1 + 0x59) = param_3;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)((long)param_1 + 0x54) = param_5;
  *(undefined1 *)(param_1 + 0xb) = 0xff;
  param_1[0xe] = local_148;
  param_1[8] = (dVar8 * local_98 - dVar11) + (dVar5 * dVar9 - dVar7 * dVar10);
  param_1[7] = -dVar6 + dVar9 * local_98 + (dVar4 * dVar10 - dVar8 * dVar5);
  param_1[6] = -dVar3 + dVar10 * local_98 + (dVar7 * dVar8 - dVar4 * dVar9);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f15838  FUN_00f15838  size=152

void FUN_00f15838(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined4 param_6)

{
  long *plVar1;
  undefined1 auStack_b0 [120];
  long *local_38;
  long *local_28;
  
  FUN_00f4efb0(auStack_b0);
                    /* try { // try from 00f15874 to 00f1587b has its CatchHandler @ 00f158f0 */
  (**(code **)(*local_38 + 0x10))(&local_28);
                    /* try { // try from 00f1587c to 00f15897 has its CatchHandler @ 00f158d0 */
  FUN_00f1566c(param_1,auStack_b0,param_3,param_5,param_6,&local_28);
  plVar1 = local_28;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  FUN_006f3cd8(&local_38);
  return;
}


// ==== 00f15908  FUN_00f15908  size=724

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f15908(undefined8 *param_1,long *param_2,undefined8 param_3,undefined1 *param_4,
                 uint param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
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
  undefined8 local_d0;
  int local_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double local_78;
  double dStack_70;
  double local_68;
  undefined4 local_60;
  undefined1 auStack_58 [8];
  
  if ((long *)*param_2 == (long *)0x0) {
    if ((PTR_PTR_019a28e0[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a28e0,*(undefined8 *)(PTR_PTR_019a28e0 + 8),
                         "Camera Geometry\'s camera model has not been set, cannot convert.",0x40);
    }
    *param_4 = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    *(undefined4 *)(param_1 + 1) = 9;
    uVar2 = _UNK_0041aa60;
    uVar1 = _DAT_0041aa58;
    uVar6 = _UNK_0041aa50;
    uVar5 = _DAT_0041aa48;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    *(undefined4 *)(param_1 + 5) = 0xf;
    uVar7 = _DAT_0041aa68;
    param_1[0x10] = uVar2;
    param_1[0xf] = uVar1;
    uVar4 = _UNK_0041aa40;
    uVar3 = _DAT_0041aa38;
    uVar2 = _UNK_0041aa30;
    uVar1 = _DAT_0041aa28;
    param_1[0x25] = 0;
    param_1[0x24] = 0;
    param_1[0x27] = 0;
    param_1[0x26] = 0;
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
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[2] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[6] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    *(undefined4 *)(param_1 + 0x15) = 0;
    param_1[0x19] = 0;
    param_1[0x18] = 0;
    param_1[0x1b] = 0;
    param_1[0x1a] = 0;
    param_1[0x1d] = 0;
    param_1[0x1c] = 0;
    param_1[0x1f] = 0;
    param_1[0x1e] = 0;
    param_1[0x21] = 0;
    param_1[0x20] = 0;
    param_1[0x23] = 0;
    param_1[0x22] = 0;
    param_1[0x25] = 0;
    param_1[0x24] = 0;
    param_1[0xe] = uVar6;
    param_1[0xd] = uVar5;
    param_1[0xc] = uVar4;
    param_1[0xb] = uVar3;
    param_1[10] = uVar2;
    param_1[9] = uVar1;
    param_1[0x11] = uVar7;
    param_1[0x12] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    *(undefined8 *)((long)param_1 + 0x132) = 0;
    *(undefined8 *)((long)param_1 + 0x12a) = 0;
    param_1[0x2b] = 0;
    param_1[0x2a] = 0;
    param_1[0x2d] = 0;
    param_1[0x2c] = 0;
    param_1[0x29] = 0;
    param_1[0x28] = 0;
  }
  else {
    iVar8 = (**(code **)(*(long *)*param_2 + 0x80))();
    local_d0 = 0xffffffffffffffff;
    local_c8 = 0xffffffff;
    dStack_98 = (double)_UNK_0041aa50;
    local_a0 = (double)_DAT_0041aa48;
    dStack_88 = (double)_UNK_0041aa60;
    local_90 = (double)_DAT_0041aa58;
    dStack_70 = 0.0;
    local_68 = 0.0;
    dStack_b8 = (double)_UNK_0041aa30;
    local_c0 = (double)_DAT_0041aa28;
    dStack_a8 = (double)_UNK_0041aa40;
    local_b0 = (double)_DAT_0041aa38;
    local_80 = (double)_DAT_0041aa68;
    local_78 = 0.0;
    local_60 = 0;
    FUN_00f557d8(auStack_58);
    dVar15 = (double)param_2[3];
    dVar13 = (double)param_2[2];
    dVar9 = (double)param_2[8];
    dVar10 = -(double)param_2[4];
    dVar11 = (double)param_2[5];
    dVar12 = SQRT(dVar10 * dVar10 + dVar13 * dVar13 + dVar11 * dVar11 + dVar15 * dVar15);
    dVar14 = -dVar13 / dVar12;
    dVar15 = -dVar15 / dVar12;
    dVar10 = dVar10 / dVar12;
    dVar11 = dVar11 / dVar12;
    dVar19 = dVar10 + dVar10;
    dVar12 = (double)param_2[7] * dVar10 - dVar9 * dVar15;
    dVar16 = dVar9 * dVar14 - (double)param_2[6] * dVar10;
    dVar17 = (double)param_2[6] * dVar15 - (double)param_2[7] * dVar14;
    dVar13 = dVar15 + dVar15;
    dStack_88 = (dVar14 + dVar14) * dVar11;
    dVar18 = (dVar14 + dVar14) * dVar14;
    dVar17 = dVar17 + dVar17;
    dStack_98 = dVar19 * dVar15 - dStack_88;
    dStack_88 = dVar19 * dVar15 + dStack_88;
    dStack_b8 = dVar13 * dVar14 - dVar19 * dVar11;
    dStack_a8 = dVar13 * dVar14 + dVar19 * dVar11;
    local_b0 = dVar19 * dVar14 + dVar13 * dVar11;
    local_90 = dVar19 * dVar14 - dVar13 * dVar11;
    dVar12 = dVar12 + dVar12;
    dVar16 = dVar16 + dVar16;
    local_a0 = 1.0 - (dVar18 + dVar19 * dVar10);
    local_c0 = 1.0 - (dVar13 * dVar15 + dVar19 * dVar10);
    local_80 = 1.0 - (dVar18 + dVar13 * dVar15);
    local_68 = (dVar17 * dVar11 - dVar9) + (dVar14 * dVar16 - dVar15 * dVar12);
    local_78 = -(double)param_2[6] + dVar12 * dVar11 + (dVar17 * dVar15 - dVar10 * dVar16);
    dStack_70 = -(double)param_2[7] + dVar16 * dVar11 + (dVar10 * dVar12 - dVar17 * dVar14);
    local_60 = 0;
    local_d0 = CONCAT44((int)(short)iVar8,(int)*(char *)((long)param_2 + 0x59));
                    /* try { // try from 00f15ac8 to 00f15adf has its CatchHandler @ 00f15bdc */
    local_c8 = iVar8 >> 0x10;
    FUN_00f4fe7c(param_1,&local_d0,*param_2,param_3,param_4,param_5 & 1);
    FUN_006f3cd8(auStack_58);
  }
  return;
}


// ==== 00f15c30  FUN_00f15c30  size=600

void FUN_00f15c30(undefined8 *param_1,void *param_2,ulong param_3,long param_4)

{
  short *psVar1;
  undefined *puVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  short *psVar6;
  long lVar7;
  long lVar8;
  void *__dest;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  long local_60;
  undefined8 local_58;
  
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  if (0xffffffffffffffef < param_3) {
                    /* try { // try from 00f15f08 to 00f15f0f has its CatchHandler @ 00f15f48 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_80);
  }
  if (param_3 < 0x17) {
    __dest = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)((int)param_3 << 1));
    if (param_3 != 0) goto LAB_00f15ca8;
  }
  else {
    uVar5 = param_3 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00f15c90 to 00f15c97 has its CatchHandler @ 00f15f48 */
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_80 = uVar5 | 1;
    local_78 = param_3;
    local_70 = __dest;
LAB_00f15ca8:
    memcpy(__dest,param_2,param_3);
  }
  *(undefined1 *)((long)__dest + param_3) = 0;
                    /* try { // try from 00f15cbc to 00f15cc7 has its CatchHandler @ 00f15f30 */
  uVar5 = FUN_00fa0498(&local_80,&local_68);
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  lVar3 = local_60;
  puVar2 = PTR_PTR_019a28f8;
  if ((uVar5 & 1) == 0) {
LAB_00f15ea4:
    param_1[0x38] = 0;
    param_1[0x35] = 0;
    param_1[0x34] = 0;
    param_1[0x37] = 0;
    param_1[0x36] = 0;
    param_1[0x31] = 0;
    param_1[0x30] = 0;
    param_1[0x33] = 0;
    param_1[0x32] = 0;
    param_1[0x2d] = 0;
    param_1[0x2c] = 0;
    param_1[0x2f] = 0;
    param_1[0x2e] = 0;
    param_1[0x29] = 0;
    param_1[0x28] = 0;
    param_1[0x2b] = 0;
    param_1[0x2a] = 0;
    param_1[0x25] = 0;
    param_1[0x24] = 0;
    param_1[0x27] = 0;
    param_1[0x26] = 0;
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
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else {
    lVar8 = local_68;
    if (local_68 == local_60) {
LAB_00f15e24:
      if (lVar8 - local_68 != 0x1c0) {
        if ((*(uint *)(puVar2 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00f15e84 to 00f15ea3 has its CatchHandler @ 00f15f24 */
          FUN_0069c7cc(PTR_PTR_019a28f8,1,"Unable to find IMU calibration for device ID {}!",0x30,
                       param_4);
        }
        goto LAB_00f15ea4;
      }
      if ((*(uint *)(puVar2 + 0x10) & 0xe) != 0) {
                    /* try { // try from 00f15e40 to 00f15e5f has its CatchHandler @ 00f15f28 */
        FUN_0069c7cc(PTR_PTR_019a28f8,2,
                     "Unable to find IMU calibration for device ID {}! As only a single calibration was available we are continuing with that one."
                     ,0x7c,param_4);
      }
      *(undefined1 *)param_1 = 0;
                    /* try { // try from 00f15e6c to 00f15e6f has its CatchHandler @ 00f15f2c */
      FUN_00ef4acc(param_1 + 1,local_68);
    }
    else {
      do {
        uVar5 = (ulong)(*(byte *)(lVar8 + 0x18) >> 1);
        psVar1 = (short *)(lVar8 + 0x19);
        if ((*(byte *)(lVar8 + 0x18) & 1) != 0) {
          uVar5 = *(ulong *)(lVar8 + 0x20);
          psVar1 = *(short **)(lVar8 + 0x28);
        }
        psVar6 = psVar1;
        if ((2 < uVar5) &&
           (psVar6 = (short *)((long)psVar1 + 3), *psVar1 != 0x6d69 || (char)psVar1[1] != 'u')) {
          psVar6 = psVar1;
        }
                    /* try { // try from 00f15d54 to 00f15d57 has its CatchHandler @ 00f15d74 */
        iVar4 = FUN_00f1601c(psVar6,(long)psVar1 + uVar5);
        lVar7 = lVar8;
      } while ((iVar4 != param_4) && (lVar8 = lVar8 + 0x1c0, lVar7 = lVar3, lVar3 != lVar8));
      lVar8 = local_60;
      if (lVar7 == local_60) goto LAB_00f15e24;
      *(undefined1 *)param_1 = 0;
                    /* try { // try from 00f15e14 to 00f15e1b has its CatchHandler @ 00f15f2c */
      FUN_00ef4acc(param_1 + 1,lVar7);
    }
    *(undefined1 *)param_1 = 1;
  }
  FUN_00f15f5c(&local_68);
  return;
}


// ==== 00f15f5c  FUN_00f15f5c  size=192

void FUN_00f15f5c(undefined8 *param_1)

{
  byte bVar1;
  void *pvVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar3 = (byte *)*param_1;
  if (pbVar3 != (byte *)0x0) {
    pbVar5 = pbVar3;
    pbVar4 = (byte *)param_1[1];
    if ((byte *)param_1[1] != pbVar3) {
      do {
        pvVar2 = *(void **)(pbVar4 + -0x28);
        if (pvVar2 != (void *)0x0) {
          *(void **)(pbVar4 + -0x20) = pvVar2;
          free(pvVar2);
        }
        pvVar2 = *(void **)(pbVar4 + -0x60);
        if (pvVar2 != (void *)0x0) {
          *(void **)(pbVar4 + -0x58) = pvVar2;
          free(pvVar2);
        }
        pbVar5 = pbVar4 + -0x1c0;
        if ((pbVar4[-0x1a8] & 1) == 0) {
          bVar1 = *pbVar5;
        }
        else {
          free(*(void **)(pbVar4 + -0x198));
          bVar1 = *pbVar5;
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)(pbVar4 + -0x1b0));
        }
        pbVar4 = pbVar5;
      } while (pbVar3 != pbVar5);
      pbVar5 = (byte *)*param_1;
    }
    param_1[1] = pbVar3;
    free(pbVar5);
    return;
  }
  return;
}


// ==== 00f1601c  FUN_00f1601c  size=188

ulong FUN_00f1601c(char ***param_1,char ***param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  char ***unaff_x20;
  char ***pppcVar4;
  char ***local_60;
  char **local_58;
  char **ppcStack_50;
  undefined1 local_48;
  char **local_40;
  char **ppcStack_38;
  char ***local_30;
  char **ppcStack_28;
  
  local_40 = (char **)param_1;
  ppcStack_38 = (char **)param_2;
  local_30 = param_1;
  ppcStack_28 = (char **)param_2;
  uVar2 = FUN_015ac0c0(&local_30);
  local_48 = (undefined1)uVar2;
  if (((uint)uVar2 & 0xff) == 1) {
    uVar3 = uVar2 >> 0x20;
    local_58 = (char **)local_30;
    ppcStack_50 = ppcStack_28;
    unaff_x20 = (char ***)ppcStack_28;
  }
  else {
    uVar3 = 0;
    local_48 = 2;
    local_58 = (char **)CONCAT71(local_58._1_7_,(char)(uVar2 >> 8));
  }
  local_30 = &local_40;
  pppcVar4 = (char ***)local_58;
  if (((uint)uVar2 & 0xff) != 1) {
    FUN_00f160d8(&local_30);
                    /* WARNING: Subroutine does not return */
    FUN_00c5c904((ulong)local_58 & 0xff);
  }
  do {
    if (unaff_x20 == pppcVar4) {
      return uVar3;
    }
    iVar1 = isspace((int)*(char *)pppcVar4);
    pppcVar4 = (char ***)((long)pppcVar4 + 1);
  } while (iVar1 != 0);
  local_60 = &local_58;
  FUN_00f16114(&local_60,10);
                    /* WARNING: Subroutine does not return */
  FUN_00c5c904(10);
}


// ==== 00f160d8  FUN_00f160d8  size=60

void FUN_00f160d8(undefined8 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_28 [24];
  
  FUN_015ac47c(auStack_28,param_2,*(undefined8 *)*param_1,((undefined8 *)*param_1)[1]);
                    /* try { // try from 00f160f8 to 00f160ff has its CatchHandler @ 00f16100 */
  uVar1 = FUN_00c5c894(auStack_28);
                    /* catch() { ... } // from try @ 00f160f8 with catch @ 00f16100 */
  FUN_019237ac(auStack_28);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00f16114  FUN_00f16114  size=92

void FUN_00f16114(undefined8 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 *extraout_x8;
  uint uVar2;
  uint extraout_w9;
  undefined1 auStack_28 [24];
  
  param_1 = (undefined8 *)*param_1;
  uVar2 = (uint)*(byte *)(param_1 + 2);
  if (*(byte *)(param_1 + 2) == 1) {
    FUN_015ac47c(auStack_28,param_2,*param_1,param_1[1]);
                    /* try { // try from 00f16140 to 00f16147 has its CatchHandler @ 00f1615c */
    FUN_00c5c894(auStack_28);
    param_1 = extraout_x8;
    uVar2 = extraout_w9;
  }
  if (uVar2 == 2) {
                    /* WARNING: Subroutine does not return */
    FUN_00c5c904(*(undefined1 *)param_1);
  }
  uVar1 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 00f16140 with catch @ 00f1615c */
  FUN_019237ac(auStack_28);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00f16170  FUN_00f16170  size=848

void FUN_00f16170(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  uint *puVar5;
  char *pcVar6;
  undefined8 unaff_d8;
  short local_28;
  char local_26;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 0;
    FUN_00eb685c(&local_28,param_2);
    goto joined_r0x00f163b8;
  }
  if (*pcVar1 != '\x19') {
    FUN_0100ddc8(param_2,&local_28,0);
    goto joined_r0x00f163b8;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
  uVar4 = unaff_d8;
LAB_00f161a4:
  unaff_d8 = *param_1;
  *param_1 = uVar4;
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_00ed1ff0(param_2,param_1);
  *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 1;
    goto LAB_00f16390;
  }
  if (*pcVar1 != '\x1d') {
    uVar4 = 1;
    goto LAB_00f163ac;
  }
  puVar5 = (uint *)(pcVar1 + 1);
  *(uint **)(param_2 + 0x28) = puVar5;
  if (*(char **)(param_2 + 0x20) < pcVar1 + 5) goto LAB_00f16460;
LAB_00f161f8:
  uVar3 = *puVar5;
  *(uint **)(param_2 + 0x28) = puVar5 + 1;
LAB_00f16200:
  uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  *(uint *)((long)param_1 + 0xc) = uVar3 >> 0x10 | uVar3 << 0x10;
  *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 2;
    goto LAB_00f16390;
  }
  if (*pcVar1 != '\x1d') {
    uVar4 = 2;
    goto LAB_00f163ac;
  }
  puVar5 = (uint *)(pcVar1 + 1);
  *(uint **)(param_2 + 0x28) = puVar5;
  if (*(char **)(param_2 + 0x20) < pcVar1 + 5) goto LAB_00f1647c;
LAB_00f16240:
  uVar3 = *puVar5;
  *(uint **)(param_2 + 0x28) = puVar5 + 1;
LAB_00f16248:
  uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  *(uint *)(param_1 + 2) = uVar3 >> 0x10 | uVar3 << 0x10;
  *(byte *)((long)param_1 + 0x1b) = *(byte *)((long)param_1 + 0x1b) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 3;
    goto LAB_00f16390;
  }
  if (*pcVar1 != '\x1d') {
    uVar4 = 3;
    goto LAB_00f163ac;
  }
  puVar5 = (uint *)(pcVar1 + 1);
  *(uint **)(param_2 + 0x28) = puVar5;
  if (*(char **)(param_2 + 0x20) < pcVar1 + 5) goto LAB_00f16498;
LAB_00f16288:
  uVar3 = *puVar5;
  *(uint **)(param_2 + 0x28) = puVar5 + 1;
LAB_00f16290:
  uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  *(uint *)((long)param_1 + 0x14) = uVar3 >> 0x10 | uVar3 << 0x10;
  *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 4;
    goto LAB_00f16390;
  }
  if (*pcVar1 != '\x13') {
    uVar4 = 4;
    goto LAB_00f163ac;
  }
  pcVar6 = pcVar1 + 1;
  *(char **)(param_2 + 0x28) = pcVar6;
  if (*(char **)(param_2 + 0x20) < pcVar1 + 2) goto LAB_00f164b4;
LAB_00f162d0:
  cVar2 = *pcVar6;
  *(char **)(param_2 + 0x28) = pcVar6 + 1;
LAB_00f162d8:
  *(char *)(param_1 + 3) = cVar2;
  *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 5;
LAB_00f16390:
    FUN_00eb685c(&local_28,param_2);
  }
  else {
    if (*pcVar1 == '\0') {
      *(char **)(param_2 + 0x28) = pcVar1 + 1;
      return;
    }
    uVar4 = 5;
LAB_00f163ac:
    FUN_0100ddc8(param_2,&local_28,uVar4);
  }
joined_r0x00f163b8:
  do {
    if (local_26 == '\0') {
      return;
    }
    switch(local_28) {
    case 1:
      uVar4 = unaff_d8;
      if (local_26 == '\x0f') goto LAB_00f161a4;
      break;
    case 2:
      if (local_26 == '\x13') {
        puVar5 = *(uint **)(param_2 + 0x28);
        if (*(uint **)(param_2 + 0x20) < puVar5 + 1) goto LAB_00f16460;
        goto LAB_00f161f8;
      }
      break;
    case 3:
      if (local_26 == '\x13') {
        puVar5 = *(uint **)(param_2 + 0x28);
        if (*(uint **)(param_2 + 0x20) < puVar5 + 1) goto LAB_00f1647c;
        goto LAB_00f16240;
      }
      break;
    case 4:
      if (local_26 == '\x13') {
        puVar5 = *(uint **)(param_2 + 0x28);
        if (*(uint **)(param_2 + 0x20) < puVar5 + 1) goto LAB_00f16498;
        goto LAB_00f16288;
      }
      break;
    case 5:
      if (local_26 == '\x03') goto LAB_00f164a4;
    }
    FUN_00eb8bf8(param_2);
    FUN_00eb685c(&local_28,param_2);
  } while( true );
LAB_00f164a4:
  pcVar6 = *(char **)(param_2 + 0x28);
  if (pcVar6 + 1 <= *(char **)(param_2 + 0x20)) goto LAB_00f162d0;
LAB_00f164b4:
  cVar2 = FUN_00eb86d0(param_2 + 8);
  goto LAB_00f162d8;
LAB_00f16498:
  uVar3 = FUN_00eb87cc(param_2 + 8);
  goto LAB_00f16290;
LAB_00f1647c:
  uVar3 = FUN_00eb87cc(param_2 + 8);
  goto LAB_00f16248;
LAB_00f16460:
  uVar3 = FUN_00eb87cc(param_2 + 8);
  goto LAB_00f16200;
}


// ==== 00f164c0  FUN_00f164c0  size=944

int FUN_00f164c0(long param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  undefined1 *puVar9;
  long *plVar10;
  long *local_28;
  
  lVar6 = *param_2;
  *param_2 = lVar6 + -1;
  if (lVar6 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  uVar7 = param_2[9];
  if (uVar7 < 10) {
    *(short *)((long)param_2 + uVar7 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar5 = uVar7 & 0x3fffffffffffffff;
    uVar1 = 10;
    if ((long)uVar7 < 0) {
      uVar1 = param_2[0xb];
    }
    if (uVar1 == uVar5) {
      local_28 = param_2 + 0xd;
      FUN_00eb9920(param_2 + 9,uVar5 + 1,1,&local_28);
    }
    else {
      *(short *)(param_2[10] + uVar5 * 2) = (short)param_2[0xd];
    }
  }
  plVar10 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar10) {
    FUN_00eb8ab4(plVar10,0x19,1);
  }
  else {
    *(undefined1 *)*plVar10 = 0x19;
    *plVar10 = *plVar10 + 1;
  }
  *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  iVar4 = FUN_00ecd65c(param_2,param_1);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar10,0x1d,1);
    puVar8 = (uint *)*plVar10;
  }
  else {
    *(undefined1 *)param_2[1] = 0x1d;
    puVar8 = (uint *)(*plVar10 + 1);
    *plVar10 = (long)puVar8;
  }
  lVar6 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar6;
  uVar3 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  if ((ulong)(param_2[2] - (long)puVar8) < 4) {
    FUN_00eb9e68(plVar10,uVar3,4);
    puVar9 = (undefined1 *)*plVar10;
    if ((undefined1 *)param_2[2] != puVar9) goto LAB_00f16630;
LAB_00f16664:
    FUN_00eb8ab4(plVar10,0x1d,1);
    puVar8 = (uint *)*plVar10;
  }
  else {
    *puVar8 = uVar3;
    puVar9 = (undefined1 *)(*plVar10 + 4);
    *plVar10 = (long)puVar9;
    if ((undefined1 *)param_2[2] == puVar9) goto LAB_00f16664;
LAB_00f16630:
    *puVar9 = 0x1d;
    puVar8 = (uint *)(*plVar10 + 1);
    *plVar10 = (long)puVar8;
  }
  lVar6 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 3;
  *(short *)((long)param_2 + 0x6a) = (short)lVar6;
  uVar3 = (*(uint *)(param_1 + 0x10) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x10) & 0xff00ff) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  if ((ulong)(param_2[2] - (long)puVar8) < 4) {
    FUN_00eb9e68(plVar10,uVar3,4);
    puVar9 = (undefined1 *)*plVar10;
    if ((undefined1 *)param_2[2] != puVar9) goto LAB_00f166bc;
LAB_00f166f0:
    FUN_00eb8ab4(plVar10,0x1d,1);
    puVar8 = (uint *)*plVar10;
  }
  else {
    *puVar8 = uVar3;
    puVar9 = (undefined1 *)(*plVar10 + 4);
    *plVar10 = (long)puVar9;
    if ((undefined1 *)param_2[2] == puVar9) goto LAB_00f166f0;
LAB_00f166bc:
    *puVar9 = 0x1d;
    puVar8 = (uint *)(*plVar10 + 1);
    *plVar10 = (long)puVar8;
  }
  lVar6 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 4;
  *(short *)((long)param_2 + 0x6a) = (short)lVar6;
  uVar3 = (*(uint *)(param_1 + 0x14) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x14) & 0xff00ff) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  if ((ulong)(param_2[2] - (long)puVar8) < 4) {
    FUN_00eb9e68(plVar10,uVar3,4);
    if ((*(byte *)(param_1 + 0x1d) & 1) != 0) goto LAB_00f16744;
LAB_00f1677c:
    iVar4 = iVar4 + 0x10;
    puVar9 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] != puVar9) {
LAB_00f1678c:
      *puVar9 = 0;
      *plVar10 = *plVar10 + 1;
      uVar7 = param_2[9];
      goto joined_r0x00f167a0;
    }
  }
  else {
    *puVar8 = uVar3;
    *plVar10 = *plVar10 + 4;
    if ((*(byte *)(param_1 + 0x1d) & 1) == 0) goto LAB_00f1677c;
LAB_00f16744:
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar10,0x13,1);
      puVar9 = (undefined1 *)*plVar10;
    }
    else {
      *(undefined1 *)param_2[1] = 0x13;
      puVar9 = (undefined1 *)(*plVar10 + 1);
      *plVar10 = (long)puVar9;
    }
    lVar6 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 5;
    *(short *)((long)param_2 + 0x6a) = (short)lVar6;
    if ((undefined1 *)param_2[2] == puVar9) {
      FUN_00eb8ab4(plVar10,*(undefined1 *)(param_1 + 0x18),1);
    }
    else {
      *puVar9 = *(undefined1 *)(param_1 + 0x18);
      *plVar10 = *plVar10 + 1;
    }
    iVar4 = iVar4 + 0x12;
    puVar9 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] != puVar9) goto LAB_00f1678c;
  }
  FUN_00eb8ab4(plVar10,0,1);
  uVar7 = param_2[9];
joined_r0x00f167a0:
  if ((long)uVar7 < 0) {
    plVar10 = (long *)param_2[10];
  }
  else {
    plVar10 = param_2 + 10;
  }
  uVar2 = *(undefined2 *)((long)plVar10 + (uVar7 & 0x3fffffffffffffff) * 2 + -2);
  param_2[9] = (uVar7 & 0x3fffffffffffffff) - 1 | uVar7 & 0xc000000000000000;
  *(undefined2 *)(param_2 + 0xd) = uVar2;
  *param_2 = *param_2 + 1;
  return iVar4 + 1;
}


// ==== 00f16870  FUN_00f16870  size=36

void FUN_00f16870(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  uVar2 = *(undefined8 *)((long)param_2 + 0x14);
  uVar1 = *(undefined8 *)((long)param_2 + 0xc);
  *(undefined2 *)((long)param_1 + 0x1c) = *(undefined2 *)((long)param_2 + 0x1c);
  *(undefined8 *)((long)param_1 + 0x14) = uVar2;
  *(undefined8 *)((long)param_1 + 0xc) = uVar1;
  return;
}


// ==== 00f16894  FUN_00f16894  size=44

void FUN_00f16894(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  uVar2 = *(undefined8 *)(param_2 + 5);
  uVar1 = *(undefined8 *)(param_2 + 3);
  *(undefined2 *)(param_1 + 7) = *(undefined2 *)(param_2 + 7);
  *(undefined8 *)(param_1 + 5) = uVar2;
  *(undefined8 *)(param_1 + 3) = uVar1;
  return;
}


// ==== 00f168c0  FUN_00f168c0  size=32

void FUN_00f168c0(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = DAT_00418e90;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0xbf800000;
  *(undefined8 *)(param_1 + 0xc) = uVar1;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  return;
}


// ==== 00f168e0  FUN_00f168e0  size=68

void FUN_00f168e0(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  uVar1 = *(undefined4 *)((long)param_2 + 0x19);
  *(undefined1 *)((long)param_1 + 0x1d) = *(undefined1 *)((long)param_2 + 0x1d);
  *(undefined4 *)((long)param_1 + 0x19) = uVar1;
  return;
}


// ==== 00f16924  FUN_00f16924  size=92

void FUN_00f16924(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *param_2;
  *param_2 = *param_1;
  *param_1 = uVar1;
  uVar1 = param_2[1];
  param_2[1] = param_1[1];
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
  uVar1 = *(undefined4 *)((long)param_2 + 0x19);
  *(undefined1 *)((long)param_1 + 0x1d) = *(undefined1 *)((long)param_2 + 0x1d);
  *(undefined4 *)((long)param_1 + 0x19) = uVar1;
  return;
}


// ==== 00f16980  FUN_00f16980  size=16

void FUN_00f16980(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}


// ==== 00f18a68  FUN_00f18a68  size=2832

int FUN_00f18a68(uint *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  uint *puVar13;
  ulong *puVar14;
  undefined1 *puVar15;
  undefined2 *puVar16;
  long *plVar17;
  long *plVar18;
  
  lVar12 = *param_2;
  *param_2 = lVar12 + -1;
  if (lVar12 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  plVar17 = param_2 + 1;
  plVar18 = param_2 + 2;
  if ((undefined1 *)*plVar18 == (undefined1 *)*plVar17) {
    FUN_00eb8ab4(plVar17,8,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f18ad8;
LAB_00f18b14:
    FUN_00eb8b54(plVar17,0x100,2);
    puVar13 = (uint *)*plVar17;
  }
  else {
    *(undefined1 *)*plVar17 = 8;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f18b14;
LAB_00f18ad8:
    *puVar16 = 0x100;
    puVar13 = (uint *)(*plVar17 + 2);
    *plVar17 = (long)puVar13;
  }
  uVar1 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(*plVar18 - (long)puVar13) < 4) {
    FUN_00eb9e68(plVar17,uVar1,4);
    puVar15 = (undefined1 *)*plVar17;
    if ((undefined1 *)*plVar18 != puVar15) goto LAB_00f18b5c;
LAB_00f18bb4:
    FUN_00eb8ab4(plVar17,8,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f18b80;
LAB_00f18bd8:
    FUN_00eb8b54(plVar17,0x200,2);
    puVar13 = (uint *)*plVar17;
  }
  else {
    *puVar13 = uVar1;
    puVar15 = (undefined1 *)(*plVar17 + 4);
    *plVar17 = (long)puVar15;
    if ((undefined1 *)*plVar18 == puVar15) goto LAB_00f18bb4;
LAB_00f18b5c:
    *puVar15 = 8;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f18bd8;
LAB_00f18b80:
    *puVar16 = 0x200;
    puVar13 = (uint *)(*plVar17 + 2);
    *plVar17 = (long)puVar13;
  }
  uVar1 = (param_1[1] & 0xff00ff00) >> 8 | (param_1[1] & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(*plVar18 - (long)puVar13) < 4) {
    FUN_00eb9e68(plVar17,uVar1,4);
    puVar15 = (undefined1 *)*plVar17;
    if ((undefined1 *)*plVar18 != puVar15) goto LAB_00f18c20;
LAB_00f18c78:
    FUN_00eb8ab4(plVar17,8,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f18c44;
LAB_00f18c9c:
    FUN_00eb8b54(plVar17,0x300,2);
    puVar13 = (uint *)*plVar17;
  }
  else {
    *puVar13 = uVar1;
    puVar15 = (undefined1 *)(*plVar17 + 4);
    *plVar17 = (long)puVar15;
    if ((undefined1 *)*plVar18 == puVar15) goto LAB_00f18c78;
LAB_00f18c20:
    *puVar15 = 8;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f18c9c;
LAB_00f18c44:
    *puVar16 = 0x300;
    puVar13 = (uint *)(*plVar17 + 2);
    *plVar17 = (long)puVar13;
  }
  uVar1 = (param_1[2] & 0xff00ff00) >> 8 | (param_1[2] & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(*plVar18 - (long)puVar13) < 4) {
    FUN_00eb9e68(plVar17,uVar1,4);
    puVar15 = (undefined1 *)*plVar17;
    if ((undefined1 *)*plVar18 != puVar15) goto LAB_00f18ce4;
LAB_00f18d3c:
    FUN_00eb8ab4(plVar17,0xf,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f18d08;
LAB_00f18d60:
    FUN_00eb8b54(plVar17,0x400,2);
  }
  else {
    *puVar13 = uVar1;
    puVar15 = (undefined1 *)(*plVar17 + 4);
    *plVar17 = (long)puVar15;
    if ((undefined1 *)*plVar18 == puVar15) goto LAB_00f18d3c;
LAB_00f18ce4:
    *puVar15 = 0xf;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f18d60;
LAB_00f18d08:
    *puVar16 = 0x400;
    *plVar17 = *plVar17 + 2;
  }
  iVar2 = FUN_00eb6948(param_2,param_1 + 4);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,8,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f18db0;
LAB_00f18dec:
    FUN_00eb8b54(plVar17,0x500,2);
    puVar13 = (uint *)*plVar17;
  }
  else {
    *(undefined1 *)param_2[1] = 8;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f18dec;
LAB_00f18db0:
    *puVar16 = 0x500;
    puVar13 = (uint *)(*plVar17 + 2);
    *plVar17 = (long)puVar13;
  }
  uVar1 = (param_1[10] & 0xff00ff00) >> 8 | (param_1[10] & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(*plVar18 - (long)puVar13) < 4) {
    FUN_00eb9e68(plVar17,uVar1,4);
    puVar15 = (undefined1 *)*plVar17;
    if ((undefined1 *)*plVar18 != puVar15) goto LAB_00f18e34;
LAB_00f18e8c:
    FUN_00eb8ab4(plVar17,0xf,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f18e58;
LAB_00f18eb0:
    FUN_00eb8b54(plVar17,0x600,2);
  }
  else {
    *puVar13 = uVar1;
    puVar15 = (undefined1 *)(*plVar17 + 4);
    *plVar17 = (long)puVar15;
    if ((undefined1 *)*plVar18 == puVar15) goto LAB_00f18e8c;
LAB_00f18e34:
    *puVar15 = 0xf;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f18eb0;
LAB_00f18e58:
    *puVar16 = 0x600;
    *plVar17 = *plVar17 + 2;
  }
  iVar3 = FUN_00eb6948(param_2,param_1 + 0xc);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,0xf,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f18f00;
LAB_00f18f3c:
    FUN_00eb8b54(plVar17,0x700,2);
  }
  else {
    *(undefined1 *)param_2[1] = 0xf;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f18f3c;
LAB_00f18f00:
    *puVar16 = 0x700;
    *plVar17 = *plVar17 + 2;
  }
  iVar4 = FUN_00eb6948(param_2,param_1 + 0x12);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,0xf,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f18f8c;
LAB_00f18fc8:
    FUN_00eb8b54(plVar17,0x800,2);
  }
  else {
    *(undefined1 *)param_2[1] = 0xf;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f18fc8;
LAB_00f18f8c:
    *puVar16 = 0x800;
    *plVar17 = *plVar17 + 2;
  }
  iVar5 = FUN_00eb6948(param_2,param_1 + 0x18);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,8,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f19018;
LAB_00f19054:
    FUN_00eb8b54(plVar17,0x900,2);
    puVar13 = (uint *)*plVar17;
  }
  else {
    *(undefined1 *)param_2[1] = 8;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f19054;
LAB_00f19018:
    *puVar16 = 0x900;
    puVar13 = (uint *)(*plVar17 + 2);
    *plVar17 = (long)puVar13;
  }
  uVar1 = (param_1[0x1e] & 0xff00ff00) >> 8 | (param_1[0x1e] & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(*plVar18 - (long)puVar13) < 4) {
    FUN_00eb9e68(plVar17,uVar1,4);
    puVar15 = (undefined1 *)*plVar17;
    if ((undefined1 *)*plVar18 != puVar15) goto LAB_00f1909c;
LAB_00f190f4:
    FUN_00eb8ab4(plVar17,0xf,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f190c0;
LAB_00f19118:
    FUN_00eb8b54(plVar17,0xa00,2);
  }
  else {
    *puVar13 = uVar1;
    puVar15 = (undefined1 *)(*plVar17 + 4);
    *plVar17 = (long)puVar15;
    if ((undefined1 *)*plVar18 == puVar15) goto LAB_00f190f4;
LAB_00f1909c:
    *puVar15 = 0xf;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f19118;
LAB_00f190c0:
    *puVar16 = 0xa00;
    *plVar17 = *plVar17 + 2;
  }
  iVar6 = FUN_00eb6948(param_2,param_1 + 0x20);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,0xb,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f19168;
LAB_00f191a4:
    FUN_00eb8b54(plVar17,0xb00,2);
  }
  else {
    *(undefined1 *)param_2[1] = 0xb;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f191a4;
LAB_00f19168:
    *puVar16 = 0xb00;
    *plVar17 = *plVar17 + 2;
  }
  iVar7 = FUN_00f19578(param_2,param_1 + 0x26);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,0xb,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f191f4;
LAB_00f19230:
    FUN_00eb8b54(plVar17,0xc00,2);
  }
  else {
    *(undefined1 *)param_2[1] = 0xb;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f19230;
LAB_00f191f4:
    *puVar16 = 0xc00;
    *plVar17 = *plVar17 + 2;
  }
  iVar8 = FUN_00f19578(param_2,param_1 + 0x2c);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,0xf,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f19280;
LAB_00f192bc:
    FUN_00eb8b54(plVar17,0xd00,2);
  }
  else {
    *(undefined1 *)param_2[1] = 0xf;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f192bc;
LAB_00f19280:
    *puVar16 = 0xd00;
    *plVar17 = *plVar17 + 2;
  }
  iVar9 = FUN_00eb6948(param_2,param_1 + 0x32);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,4,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f1930c;
LAB_00f19348:
    FUN_00eb8b54(plVar17,0xe00,2);
    puVar14 = (ulong *)*plVar17;
  }
  else {
    *(undefined1 *)param_2[1] = 4;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f19348;
LAB_00f1930c:
    *puVar16 = 0xe00;
    puVar14 = (ulong *)(*plVar17 + 2);
    *plVar17 = (long)puVar14;
  }
  uVar11 = (*(ulong *)(param_1 + 0x38) & 0xff00ff00ff00ff00) >> 8 |
           (*(ulong *)(param_1 + 0x38) & 0xff00ff00ff00ff) << 8;
  uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
  uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
  if ((ulong)(*plVar18 - (long)puVar14) < 8) {
    FUN_00eb9aa4(plVar17,uVar11,8);
    puVar15 = (undefined1 *)*plVar17;
    if ((undefined1 *)*plVar18 != puVar15) goto LAB_00f19390;
LAB_00f193e8:
    FUN_00eb8ab4(plVar17,4,1);
    puVar16 = (undefined2 *)*plVar17;
    if (1 < (ulong)(*plVar18 - (long)puVar16)) goto LAB_00f193b4;
LAB_00f1940c:
    FUN_00eb8b54(plVar17,0xf00,2);
    puVar14 = (ulong *)*plVar17;
  }
  else {
    *puVar14 = uVar11;
    puVar15 = (undefined1 *)(*plVar17 + 8);
    *plVar17 = (long)puVar15;
    if ((undefined1 *)*plVar18 == puVar15) goto LAB_00f193e8;
LAB_00f19390:
    *puVar15 = 4;
    puVar16 = (undefined2 *)(*plVar17 + 1);
    *plVar17 = (long)puVar16;
    if ((ulong)(*plVar18 - (long)puVar16) < 2) goto LAB_00f1940c;
LAB_00f193b4:
    *puVar16 = 0xf00;
    puVar14 = (ulong *)(*plVar17 + 2);
    *plVar17 = (long)puVar14;
  }
  uVar11 = (*(ulong *)(param_1 + 0x3a) & 0xff00ff00ff00ff00) >> 8 |
           (*(ulong *)(param_1 + 0x3a) & 0xff00ff00ff00ff) << 8;
  uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
  uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
  if ((ulong)(*plVar18 - (long)puVar14) < 8) {
    FUN_00eb9aa4(plVar17,uVar11,8);
    puVar15 = (undefined1 *)*plVar17;
    if ((undefined1 *)*plVar18 != puVar15) goto LAB_00f19454;
  }
  else {
    *puVar14 = uVar11;
    puVar15 = (undefined1 *)(*plVar17 + 8);
    *plVar17 = (long)puVar15;
    if ((undefined1 *)*plVar18 != puVar15) {
LAB_00f19454:
      *puVar15 = 0xf;
      puVar16 = (undefined2 *)(*plVar17 + 1);
      *plVar17 = (long)puVar16;
      uVar11 = *plVar18 - (long)puVar16;
      goto joined_r0x00f194cc;
    }
  }
  FUN_00eb8ab4(plVar17,0xf,1);
  puVar16 = (undefined2 *)*plVar17;
  uVar11 = *plVar18 - (long)puVar16;
joined_r0x00f194cc:
  if (uVar11 < 2) {
    FUN_00eb8b54(plVar17,0x1000,2);
  }
  else {
    *puVar16 = 0x1000;
    *plVar17 = *plVar17 + 2;
  }
  iVar10 = FUN_00f19630(param_2,param_1 + 0x3c);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,0,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0;
    *plVar17 = *plVar17 + 1;
  }
  *param_2 = *param_2 + 1;
  return iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + 0x55;
}


// ==== 00f19578  FUN_00f19578  size=184

void FUN_00f19578(long param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  uint uVar3;
  bool bVar4;
  ulong uVar5;
  long *plVar6;
  
  pbVar2 = *(byte **)(param_2 + 0x10);
  bVar4 = (*param_2 & 1) != 0;
  uVar1 = (ulong)(*param_2 >> 1);
  if (bVar4) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (!bVar4) {
    pbVar2 = param_2 + 1;
  }
  if (uVar1 >> 0x1f == 0) {
    plVar6 = (long *)(param_1 + 8);
    uVar3 = ((uint)uVar1 & 0xff00ff00) >> 8 | ((uint)uVar1 & 0xff00ff) << 8;
    uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
    if ((ulong)(*(long *)(param_1 + 0x10) - *plVar6) < 4) {
      FUN_00eb9e68(plVar6,uVar3,4);
    }
    else {
      *(uint *)*plVar6 = uVar3;
      *plVar6 = *plVar6 + 4;
    }
    uVar5 = FUN_00ec8f18(plVar6,pbVar2,uVar1);
    if (uVar5 == uVar1) {
      if (uVar1 < 0x7ffffffc) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar1 + 4,0x7fffffff);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00eb8714("overflow");
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414d08(uVar1,0x7fffffff);
}


// ==== 00f19630  FUN_00f19630  size=324

undefined1 * FUN_00f19630(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  long *plVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  
  uVar6 = param_2[1] - *param_2;
  if (uVar6 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar6,0x7fffffff);
  }
  lVar2 = *param_1;
  *param_1 = lVar2 + -1;
  if (lVar2 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  plVar4 = param_1 + 1;
  if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
    FUN_00eb8ab4(plVar4,3,1);
    puVar3 = (uint *)*plVar4;
  }
  else {
    *(undefined1 *)*plVar4 = 3;
    puVar3 = (uint *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
  }
  uVar1 = ((uint)uVar6 & 0xff00ff00) >> 8 | ((uint)uVar6 & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(param_1[2] - (long)puVar3) < 4) {
    FUN_00eb9e68(plVar4,uVar1,4);
    puVar7 = (undefined1 *)*param_2;
    puVar8 = (undefined1 *)param_2[1];
    if (puVar7 == puVar8) goto LAB_00f19740;
  }
  else {
    *puVar3 = uVar1;
    *plVar4 = *plVar4 + 4;
    puVar7 = (undefined1 *)*param_2;
    puVar8 = (undefined1 *)param_2[1];
    if (puVar7 == puVar8) {
LAB_00f19740:
      puVar5 = (undefined1 *)0x5;
      goto LAB_00f19744;
    }
  }
  puVar5 = puVar8 + (5 - (long)puVar7);
  do {
    while( true ) {
      if ((undefined1 *)param_1[2] == (undefined1 *)param_1[1]) break;
      *(undefined1 *)param_1[1] = *puVar7;
      *plVar4 = *plVar4 + 1;
      puVar7 = puVar7 + 1;
      if (puVar8 == puVar7) goto LAB_00f19744;
    }
    FUN_00eb8ab4(plVar4,*puVar7,1);
    puVar7 = puVar7 + 1;
  } while (puVar8 != puVar7);
LAB_00f19744:
  *param_1 = *param_1 + 1;
  return puVar5;
}


// ==== 00f19774  FUN_00f19774  size=352

undefined1 * FUN_00f19774(long *param_1,long *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  uVar5 = param_2[1] - *param_2;
  if (uVar5 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar5,0x7fffffff);
  }
  lVar4 = *param_1;
  *param_1 = lVar4 + -1;
  if (lVar4 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  if ((int)uVar5 < 0xf) {
    plVar3 = param_1 + 1;
    uVar1 = (int)uVar5 << 4 | 3;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar3) {
      puVar6 = (undefined1 *)0x1;
      FUN_00eb8ab4(plVar3,uVar1,1);
    }
    else {
      *(undefined1 *)*plVar3 = (char)uVar1;
      puVar6 = (undefined1 *)0x1;
      *plVar3 = *plVar3 + 1;
    }
  }
  else {
    plVar3 = param_1 + 1;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar3) {
      FUN_00eb8ab4(plVar3,0xf3,1);
    }
    else {
      *(undefined1 *)*plVar3 = 0xf3;
      *plVar3 = *plVar3 + 1;
    }
    uVar5 = FUN_00eb9b48(plVar3,uVar5 & 0xffffffff);
    puVar6 = (undefined1 *)((uVar5 & 0xff) + 1);
  }
  puVar7 = (undefined1 *)*param_2;
  puVar2 = (undefined1 *)param_2[1];
  if (puVar7 != puVar2) {
    plVar3 = param_1 + 1;
    puVar6 = puVar2 + ((long)puVar6 - (long)puVar7);
    do {
      while( true ) {
        if ((undefined1 *)param_1[2] == (undefined1 *)param_1[1]) break;
        *(undefined1 *)param_1[1] = *puVar7;
        *plVar3 = *plVar3 + 1;
        puVar7 = puVar7 + 1;
        if (puVar2 == puVar7) goto LAB_00f198a4;
      }
      FUN_00eb8ab4(plVar3,*puVar7,1);
      puVar7 = puVar7 + 1;
    } while (puVar2 != puVar7);
  }
LAB_00f198a4:
  *param_1 = *param_1 + 1;
  return puVar6;
}


// ==== 00f198d4  FUN_00f198d4  size=64

void FUN_00f198d4(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined8 *)((long)param_1 + 0x74) = 0;
  *(undefined8 *)((long)param_1 + 0x6c) = 0;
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
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  return;
}


// ==== 00f19914  FUN_00f19914  size=184

void FUN_00f19914(long param_1)

{
  byte bVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)(param_1 + 0xf0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xf8) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 200);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xd0) = pvVar2;
    free(pvVar2);
  }
  if ((*(byte *)(param_1 + 0xb0) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x98);
  }
  else {
    free(*(void **)(param_1 + 0xc0));
    bVar1 = *(byte *)(param_1 + 0x98);
  }
  if ((bVar1 & 1) == 0) {
    pvVar2 = *(void **)(param_1 + 0x80);
  }
  else {
    free(*(void **)(param_1 + 0xa8));
    pvVar2 = *(void **)(param_1 + 0x80);
  }
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x88) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x60);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x68) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x48);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x50) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x30);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x38) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x10);
  if (pvVar2 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x18) = pvVar2;
  free(pvVar2);
  return;
}


// ==== 00f199cc  FUN_00f199cc  size=404

void FUN_00f199cc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  uVar1 = param_2[2];
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[2] = uVar1;
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  uVar1 = param_2[10];
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  param_1[10] = uVar1;
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_2 + 0x12) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
  uVar1 = param_2[0x1e];
  *(undefined8 *)(param_2 + 0x1a) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  param_1[0x1e] = uVar1;
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
  *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_2 + 0x24);
  uVar3 = *(undefined8 *)(param_2 + 0x26);
  uVar2 = *(undefined8 *)(param_2 + 0x2a);
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x22) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x26) = uVar3;
  *(undefined8 *)(param_1 + 0x2a) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x2e);
  uVar2 = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x2a) = 0;
  *(undefined8 *)(param_2 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x2e) = uVar3;
  *(undefined8 *)(param_1 + 0x2c) = uVar2;
  *(undefined8 *)(param_2 + 0x2e) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_2 + 0x32);
  *(undefined8 *)(param_1 + 0x34) = *(undefined8 *)(param_2 + 0x34);
  *(undefined8 *)(param_1 + 0x36) = *(undefined8 *)(param_2 + 0x36);
  *(undefined8 *)(param_2 + 0x32) = 0;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  uVar2 = *(undefined8 *)(param_2 + 0x3a);
  *(undefined8 *)(param_1 + 0x3e) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x3a) = uVar2;
  *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_2 + 0x3c);
  *(undefined8 *)(param_1 + 0x3e) = *(undefined8 *)(param_2 + 0x3e);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0x3e) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  uVar2 = *(undefined8 *)(param_2 + 0x42);
  *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x42) = uVar2;
  return;
}


// ==== 00f19b60  FUN_00f19b60  size=208

undefined1 * FUN_00f19b60(undefined8 *param_1)

{
  ulong uVar1;
  undefined1 *puVar2;
  void *__dest;
  ulong uVar3;
  ulong uVar4;
  void *__src;
  size_t __n;
  undefined1 *puVar5;
  
  puVar2 = (undefined1 *)param_1[1];
  if (puVar2 < (undefined1 *)param_1[2]) {
    puVar5 = puVar2 + 1;
    *puVar2 = 0;
    param_1[1] = puVar5;
  }
  else {
    __src = (void *)*param_1;
    __n = (long)puVar2 - (long)__src;
    uVar1 = __n + 1;
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    uVar3 = (long)param_1[2] - (long)__src;
    uVar4 = uVar3 * 2;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x3ffffffffffffffe < uVar3) {
      uVar1 = 0x7fffffffffffffff;
    }
    if (uVar1 == 0) {
      __dest = (void *)0x0;
    }
    else {
      __dest = (void *)FUN_0068b3fc(uVar1);
    }
    puVar5 = (undefined1 *)((long)__dest + __n) + 1;
    *(undefined1 *)((long)__dest + __n) = 0;
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    *param_1 = __dest;
    param_1[1] = puVar5;
    param_1[2] = (long)__dest + uVar1;
    if (__src != (void *)0x0) {
      free(__src);
      puVar5 = (undefined1 *)param_1[1];
    }
  }
  return puVar5 + -1;
}


// ==== 00f19c30  FUN_00f19c30  size=516

void FUN_00f19c30(long *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  undefined1 uVar6;
  void *__dest;
  undefined1 *puVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  void *__src;
  size_t __n;
  undefined1 local_48 [4];
  uint local_44;
  
  lVar9 = *param_1;
  *param_1 = lVar9 + -1;
  if (lVar9 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar8 = FUN_00eb86d0(param_1 + 1);
      uVar13 = uVar8 & 0xffffffff;
      local_44 = (uint)uVar8 >> 4 & 0xf;
    }
    else {
      bVar4 = *pbVar1;
      uVar13 = (ulong)bVar4;
      param_1[5] = (long)(pbVar1 + 1);
      local_44 = (uint)(bVar4 >> 4);
    }
    if ((local_44 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_44), (int)local_44 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar12 = local_44;
    iVar3 = *(int *)((long)param_1 + 0x44);
    if ((iVar3 != 0) && (iVar3 < (int)local_44)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_44,(long)iVar3);
    }
    uVar13 = uVar13 & 0xf;
    if ((uint)uVar13 < 0xe) {
      if ((uint)uVar13 == 3) {
        uVar13 = (ulong)local_44;
        if ((param_1[7] == -1) || (uVar13 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar10 = (long *)param_1[1];
          uVar11 = param_1[4] - param_1[5];
          uVar8 = uVar13;
          do {
            bVar5 = uVar8 < uVar11;
            uVar8 = uVar8 - uVar11;
            if (bVar5 || uVar8 == 0) {
              __src = (void *)*param_2;
              if ((ulong)(param_2[2] - (long)__src) < uVar13) {
                __n = param_2[1] - (long)__src;
                __dest = (void *)FUN_0068b3fc(uVar13);
                if (0 < (long)__n) {
                  memcpy(__dest,__src,__n);
                }
                *param_2 = __dest;
                param_2[1] = (long)__dest + __n;
                param_2[2] = (long)__dest + uVar13;
                if (__src != (void *)0x0) {
                  free(__src);
                }
              }
              if (uVar12 != 0) {
                do {
                  uVar12 = uVar12 - 1;
                  puVar7 = (undefined1 *)FUN_00f19b60(param_2);
                  puVar2 = (undefined1 *)param_1[5];
                  if ((undefined1 *)param_1[4] < puVar2 + 1) {
                    uVar6 = FUN_00eb86d0(param_1 + 1);
                    *puVar7 = uVar6;
                  }
                  else {
                    uVar6 = *puVar2;
                    param_1[5] = (long)(puVar2 + 1);
                    *puVar7 = uVar6;
                  }
                } while (uVar12 != 0);
              }
              goto LAB_00f19dd8;
            }
            plVar10 = (long *)*plVar10;
            uVar11 = plVar10[4];
          } while (plVar10 != (long *)param_1[2]);
        }
        uVar13 = FUN_0141500c();
      }
      local_48[0] = (&DAT_00481114)[uVar13];
      FUN_00eb90f8(param_1,uVar12,local_48,1);
LAB_00f19dd8:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00f19e34  FUN_00f19e34  size=708

int FUN_00f19e34(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined2 *puVar6;
  ulong uVar7;
  long *plVar8;
  
  lVar5 = *param_2;
  *param_2 = lVar5 + -1;
  if (lVar5 + -1 != 0) {
    plVar8 = param_2 + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
      FUN_00eb8ab4(plVar8,0xc,1);
      puVar6 = (undefined2 *)*plVar8;
      uVar7 = param_2[2] - (long)puVar6;
    }
    else {
      *(undefined1 *)*plVar8 = 0xc;
      puVar6 = (undefined2 *)(*plVar8 + 1);
      *plVar8 = (long)puVar6;
      uVar7 = param_2[2] - (long)puVar6;
    }
    if (uVar7 < 2) {
      FUN_00eb8b54(plVar8,0x100,2);
    }
    else {
      *puVar6 = 0x100;
      *plVar8 = *plVar8 + 2;
    }
    iVar1 = FUN_00f1a4e8(param_1,param_2);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0xc,1);
      puVar6 = (undefined2 *)*plVar8;
      uVar7 = param_2[2] - (long)puVar6;
    }
    else {
      *(undefined1 *)param_2[1] = 0xc;
      puVar6 = (undefined2 *)(*plVar8 + 1);
      *plVar8 = (long)puVar6;
      uVar7 = param_2[2] - (long)puVar6;
    }
    if (uVar7 < 2) {
      FUN_00eb8b54(plVar8,0x200,2);
    }
    else {
      *puVar6 = 0x200;
      *plVar8 = *plVar8 + 2;
    }
    iVar2 = FUN_00f1a224(param_1 + 0x40,param_2);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0xc,1);
      puVar6 = (undefined2 *)*plVar8;
      uVar7 = param_2[2] - (long)puVar6;
    }
    else {
      *(undefined1 *)param_2[1] = 0xc;
      puVar6 = (undefined2 *)(*plVar8 + 1);
      *plVar8 = (long)puVar6;
      uVar7 = param_2[2] - (long)puVar6;
    }
    if (uVar7 < 2) {
      FUN_00eb8b54(plVar8,0x300,2);
    }
    else {
      *puVar6 = 0x300;
      *plVar8 = *plVar8 + 2;
    }
    iVar3 = FUN_00f1a748(param_1 + 0xa8,param_2);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0xf,1);
      puVar6 = (undefined2 *)*plVar8;
      uVar7 = param_2[2] - (long)puVar6;
    }
    else {
      *(undefined1 *)param_2[1] = 0xf;
      puVar6 = (undefined2 *)(*plVar8 + 1);
      *plVar8 = (long)puVar6;
      uVar7 = param_2[2] - (long)puVar6;
    }
    if (uVar7 < 2) {
      FUN_00eb8b54(plVar8,0x400,2);
    }
    else {
      *puVar6 = 0x400;
      *plVar8 = *plVar8 + 2;
    }
    iVar4 = FUN_00f1a0f8(param_2,param_1 + 0xd0);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0;
      *plVar8 = *plVar8 + 1;
    }
    *param_2 = *param_2 + 1;
    return iVar1 + iVar2 + iVar3 + iVar4 + 0xd;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00f1a0f8  FUN_00f1a0f8  size=300

long FUN_00f1a0f8(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  uVar4 = (param_2[1] - *param_2 >> 3) * -0x5075075075075075;
  if (uVar4 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar4,0x7fffffff);
  }
  lVar2 = *param_1;
  *param_1 = lVar2 + -1;
  if (lVar2 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  plVar6 = param_1 + 1;
  if ((undefined1 *)param_1[2] == (undefined1 *)*plVar6) {
    FUN_00eb8ab4(plVar6,0xc,1);
    puVar3 = (uint *)*plVar6;
  }
  else {
    *(undefined1 *)*plVar6 = 0xc;
    puVar3 = (uint *)(*plVar6 + 1);
    *plVar6 = (long)puVar3;
  }
  uVar1 = ((uint)uVar4 & 0xff00ff00) >> 8 | ((uint)uVar4 & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(param_1[2] - (long)puVar3) < 4) {
    FUN_00eb9e68(plVar6,uVar1,4);
    lVar5 = *param_2;
    lVar7 = param_2[1];
    lVar2 = 5;
    if (lVar5 == lVar7) goto LAB_00f1a1f4;
  }
  else {
    *puVar3 = uVar1;
    *plVar6 = *plVar6 + 4;
    lVar5 = *param_2;
    lVar7 = param_2[1];
    lVar2 = 5;
    if (lVar5 == lVar7) goto LAB_00f1a1f4;
  }
  do {
    uVar4 = FUN_00f18a68(lVar5,param_1);
    lVar5 = lVar5 + 0x118;
    lVar2 = lVar2 + (uVar4 & 0xffffffff);
  } while (lVar7 != lVar5);
LAB_00f1a1f4:
  *param_1 = *param_1 + 1;
  return lVar2;
}


// ==== 00f1a224  FUN_00f1a224  size=708

int FUN_00f1a224(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined2 *puVar6;
  ulong uVar7;
  long *plVar8;
  
  lVar5 = *param_2;
  *param_2 = lVar5 + -1;
  if (lVar5 + -1 != 0) {
    plVar8 = param_2 + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
      FUN_00eb8ab4(plVar8,0xb,1);
      puVar6 = (undefined2 *)*plVar8;
      uVar7 = param_2[2] - (long)puVar6;
    }
    else {
      *(undefined1 *)*plVar8 = 0xb;
      puVar6 = (undefined2 *)(*plVar8 + 1);
      *plVar8 = (long)puVar6;
      uVar7 = param_2[2] - (long)puVar6;
    }
    if (uVar7 < 2) {
      FUN_00eb8b54(plVar8,0x100,2);
    }
    else {
      *puVar6 = 0x100;
      *plVar8 = *plVar8 + 2;
    }
    iVar1 = FUN_00f19578(param_2,param_1);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0xb,1);
      puVar6 = (undefined2 *)*plVar8;
      uVar7 = param_2[2] - (long)puVar6;
    }
    else {
      *(undefined1 *)param_2[1] = 0xb;
      puVar6 = (undefined2 *)(*plVar8 + 1);
      *plVar8 = (long)puVar6;
      uVar7 = param_2[2] - (long)puVar6;
    }
    if (uVar7 < 2) {
      FUN_00eb8b54(plVar8,0x200,2);
    }
    else {
      *puVar6 = 0x200;
      *plVar8 = *plVar8 + 2;
    }
    iVar2 = FUN_00f19578(param_2,param_1 + 0x18);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0xb,1);
      puVar6 = (undefined2 *)*plVar8;
      uVar7 = param_2[2] - (long)puVar6;
    }
    else {
      *(undefined1 *)param_2[1] = 0xb;
      puVar6 = (undefined2 *)(*plVar8 + 1);
      *plVar8 = (long)puVar6;
      uVar7 = param_2[2] - (long)puVar6;
    }
    if (uVar7 < 2) {
      FUN_00eb8b54(plVar8,0x300,2);
    }
    else {
      *puVar6 = 0x300;
      *plVar8 = *plVar8 + 2;
    }
    iVar3 = FUN_00f19578(param_2,param_1 + 0x30);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0xb,1);
      puVar6 = (undefined2 *)*plVar8;
      uVar7 = param_2[2] - (long)puVar6;
    }
    else {
      *(undefined1 *)param_2[1] = 0xb;
      puVar6 = (undefined2 *)(*plVar8 + 1);
      *plVar8 = (long)puVar6;
      uVar7 = param_2[2] - (long)puVar6;
    }
    if (uVar7 < 2) {
      FUN_00eb8b54(plVar8,0x400,2);
    }
    else {
      *puVar6 = 0x400;
      *plVar8 = *plVar8 + 2;
    }
    iVar4 = FUN_00f19578(param_2,param_1 + 0x48);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0;
      *plVar8 = *plVar8 + 1;
    }
    *param_2 = *param_2 + 1;
    return iVar1 + iVar2 + iVar3 + iVar4 + 0xd;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00f1a4e8  FUN_00f1a4e8  size=608

int FUN_00f1a4e8(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined2 *puVar5;
  ulong *puVar6;
  undefined1 *puVar7;
  long *plVar8;
  
  lVar4 = *param_2;
  *param_2 = lVar4 + -1;
  if (lVar4 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  plVar8 = param_2 + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
    FUN_00eb8ab4(plVar8,0xb,1);
    puVar5 = (undefined2 *)*plVar8;
    if ((ulong)(param_2[2] - (long)puVar5) < 2) goto LAB_00f1a580;
LAB_00f1a544:
    *puVar5 = 0x100;
    *plVar8 = *plVar8 + 2;
  }
  else {
    *(undefined1 *)*plVar8 = 0xb;
    puVar5 = (undefined2 *)(*plVar8 + 1);
    *plVar8 = (long)puVar5;
    if (1 < (ulong)(param_2[2] - (long)puVar5)) goto LAB_00f1a544;
LAB_00f1a580:
    FUN_00eb8b54(plVar8,0x100,2);
  }
  iVar1 = FUN_00f19578(param_2,param_1);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar8,0xb,1);
    puVar5 = (undefined2 *)*plVar8;
    if ((ulong)(param_2[2] - (long)puVar5) < 2) goto LAB_00f1a60c;
LAB_00f1a5d0:
    *puVar5 = 0x200;
    *plVar8 = *plVar8 + 2;
  }
  else {
    *(undefined1 *)param_2[1] = 0xb;
    puVar5 = (undefined2 *)(*plVar8 + 1);
    *plVar8 = (long)puVar5;
    if (1 < (ulong)(param_2[2] - (long)puVar5)) goto LAB_00f1a5d0;
LAB_00f1a60c:
    FUN_00eb8b54(plVar8,0x200,2);
  }
  iVar2 = FUN_00f19578(param_2,param_1 + 0x18);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar8,10,1);
    puVar5 = (undefined2 *)*plVar8;
    if ((ulong)(param_2[2] - (long)puVar5) < 2) goto LAB_00f1a698;
LAB_00f1a65c:
    *puVar5 = 0x300;
    puVar6 = (ulong *)(*plVar8 + 2);
    *plVar8 = (long)puVar6;
  }
  else {
    *(undefined1 *)param_2[1] = 10;
    puVar5 = (undefined2 *)(*plVar8 + 1);
    *plVar8 = (long)puVar5;
    if (1 < (ulong)(param_2[2] - (long)puVar5)) goto LAB_00f1a65c;
LAB_00f1a698:
    FUN_00eb8b54(plVar8,0x300,2);
    puVar6 = (ulong *)*plVar8;
  }
  uVar3 = (*(ulong *)(param_1 + 0x30) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)(param_1 + 0x30) & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  uVar3 = uVar3 >> 0x20 | uVar3 << 0x20;
  if ((ulong)(param_2[2] - (long)puVar6) < 8) {
    FUN_00eb9aa4(plVar8,uVar3,8);
    puVar7 = (undefined1 *)*plVar8;
    if ((undefined1 *)param_2[2] == puVar7) goto LAB_00f1a710;
  }
  else {
    *puVar6 = uVar3;
    puVar7 = (undefined1 *)(*plVar8 + 8);
    *plVar8 = (long)puVar7;
    if ((undefined1 *)param_2[2] == puVar7) {
LAB_00f1a710:
      FUN_00eb8ab4(plVar8,0,1);
      goto LAB_00f1a720;
    }
  }
  *puVar7 = 0;
  *plVar8 = *plVar8 + 1;
LAB_00f1a720:
  *param_2 = *param_2 + 1;
  return iVar1 + iVar2 + 0x12;
}


// ==== 00f1a748  FUN_00f1a748  size=652

int FUN_00f1a748(uint *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint *puVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  ulong uVar7;
  long *plVar8;
  
  lVar3 = *param_2;
  *param_2 = lVar3 + -1;
  if (lVar3 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  plVar8 = param_2 + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
    FUN_00eb8ab4(plVar8,8,1);
    puVar6 = (undefined2 *)*plVar8;
    if (1 < (ulong)(param_2[2] - (long)puVar6)) goto LAB_00f1a7a0;
LAB_00f1a7dc:
    FUN_00eb8b54(plVar8,0x200,2);
    puVar4 = (uint *)*plVar8;
  }
  else {
    *(undefined1 *)*plVar8 = 8;
    puVar6 = (undefined2 *)(*plVar8 + 1);
    *plVar8 = (long)puVar6;
    if ((ulong)(param_2[2] - (long)puVar6) < 2) goto LAB_00f1a7dc;
LAB_00f1a7a0:
    *puVar6 = 0x200;
    puVar4 = (uint *)(*plVar8 + 2);
    *plVar8 = (long)puVar4;
  }
  uVar1 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(param_2[2] - (long)puVar4) < 4) {
    FUN_00eb9e68(plVar8,uVar1,4);
    puVar5 = (undefined1 *)*plVar8;
    if ((undefined1 *)param_2[2] != puVar5) goto LAB_00f1a824;
LAB_00f1a87c:
    FUN_00eb8ab4(plVar8,8,1);
    puVar6 = (undefined2 *)*plVar8;
    if (1 < (ulong)(param_2[2] - (long)puVar6)) goto LAB_00f1a848;
LAB_00f1a8a0:
    FUN_00eb8b54(plVar8,0x300,2);
    puVar4 = (uint *)*plVar8;
  }
  else {
    *puVar4 = uVar1;
    puVar5 = (undefined1 *)(*plVar8 + 4);
    *plVar8 = (long)puVar5;
    if ((undefined1 *)param_2[2] == puVar5) goto LAB_00f1a87c;
LAB_00f1a824:
    *puVar5 = 8;
    puVar6 = (undefined2 *)(*plVar8 + 1);
    *plVar8 = (long)puVar6;
    if ((ulong)(param_2[2] - (long)puVar6) < 2) goto LAB_00f1a8a0;
LAB_00f1a848:
    *puVar6 = 0x300;
    puVar4 = (uint *)(*plVar8 + 2);
    *plVar8 = (long)puVar4;
  }
  uVar1 = (param_1[1] & 0xff00ff00) >> 8 | (param_1[1] & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((ulong)(param_2[2] - (long)puVar4) < 4) {
    FUN_00eb9e68(plVar8,uVar1,4);
    puVar5 = (undefined1 *)*plVar8;
    if ((undefined1 *)param_2[2] != puVar5) goto LAB_00f1a8e8;
  }
  else {
    *puVar4 = uVar1;
    puVar5 = (undefined1 *)(*plVar8 + 4);
    *plVar8 = (long)puVar5;
    if ((undefined1 *)param_2[2] != puVar5) {
LAB_00f1a8e8:
      *puVar5 = 0xf;
      puVar6 = (undefined2 *)(*plVar8 + 1);
      *plVar8 = (long)puVar6;
      uVar7 = param_2[2] - (long)puVar6;
      goto joined_r0x00f1a960;
    }
  }
  FUN_00eb8ab4(plVar8,0xf,1);
  puVar6 = (undefined2 *)*plVar8;
  uVar7 = param_2[2] - (long)puVar6;
joined_r0x00f1a960:
  if (uVar7 < 2) {
    FUN_00eb8b54(plVar8,0x400,2);
  }
  else {
    *puVar6 = 0x400;
    *plVar8 = *plVar8 + 2;
  }
  iVar2 = FUN_00f1a9d4(param_2,param_1 + 2);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar8,0,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0;
    *plVar8 = *plVar8 + 1;
  }
  *param_2 = *param_2 + 1;
  return iVar2 + 0x12;
}


// ==== 00f1a9d4  FUN_00f1a9d4  size=428

long FUN_00f1a9d4(long *param_1,long *param_2)

{
  byte *pbVar1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  uint *puVar6;
  long *plVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  uVar9 = (param_2[1] - *param_2 >> 3) * -0x5555555555555555;
  if (uVar9 >> 0x1f != 0) {
LAB_00f1ab5c:
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar9,0x7fffffff);
  }
  lVar5 = *param_1;
  *param_1 = lVar5 + -1;
  if (lVar5 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  plVar7 = param_1 + 1;
  if ((undefined1 *)param_1[2] == (undefined1 *)*plVar7) {
    FUN_00eb8ab4(plVar7,0xb,1);
    puVar6 = (uint *)*plVar7;
  }
  else {
    *(undefined1 *)*plVar7 = 0xb;
    puVar6 = (uint *)(*plVar7 + 1);
    *plVar7 = (long)puVar6;
  }
  uVar8 = ((uint)uVar9 & 0xff00ff00) >> 8 | ((uint)uVar9 & 0xff00ff) << 8;
  uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
  if ((ulong)(param_1[2] - (long)puVar6) < 4) {
    FUN_00eb9e68(plVar7,uVar8,4);
    pbVar11 = (byte *)*param_2;
    pbVar10 = (byte *)param_2[1];
    lVar5 = 5;
    if (pbVar11 == pbVar10) goto LAB_00f1ab38;
  }
  else {
    *puVar6 = uVar8;
    *plVar7 = *plVar7 + 4;
    pbVar11 = (byte *)*param_2;
    pbVar10 = (byte *)param_2[1];
    lVar5 = 5;
    if (pbVar11 == pbVar10) goto LAB_00f1ab38;
  }
  do {
    pbVar1 = *(byte **)(pbVar11 + 0x10);
    bVar3 = (*pbVar11 & 1) != 0;
    uVar9 = (ulong)(*pbVar11 >> 1);
    if (bVar3) {
      uVar9 = *(ulong *)(pbVar11 + 8);
    }
    if (!bVar3) {
      pbVar1 = pbVar11 + 1;
    }
    if (uVar9 >> 0x1f != 0) goto LAB_00f1ab5c;
    uVar8 = (uint)uVar9;
    uVar2 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
    if ((ulong)(param_1[2] - param_1[1]) < 4) {
      FUN_00eb9e68(plVar7,uVar2,4);
    }
    else {
      *(uint *)param_1[1] = uVar2;
      *plVar7 = *plVar7 + 4;
    }
    uVar4 = FUN_00ec8f18(plVar7,pbVar1,uVar9);
    if (uVar4 != uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_00eb8714("overflow");
    }
    uVar8 = uVar8 + 4;
    if ((int)uVar8 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08((ulong)uVar8,0x7fffffff);
    }
    pbVar11 = pbVar11 + 0x18;
    lVar5 = lVar5 + (ulong)uVar8;
  } while (pbVar11 != pbVar10);
LAB_00f1ab38:
  *param_1 = *param_1 + 1;
  return lVar5;
}


// ==== 00f1be80  FUN_00f1be80  size=8

void FUN_00f1be80(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


// ==== 00f1de8c  FUN_00f1de8c  size=208

void FUN_00f1de8c(long param_1,long param_2,undefined8 param_3,uint param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  FUN_01910b30();
                    /* try { // try from 00f1deb0 to 00f1dec7 has its CatchHandler @ 00f1df60 */
  FUN_01912554(param_1 + 0x28,param_2);
  FUN_01912554(param_1 + 0x40,param_2 + 0x18);
  memcpy((void *)(param_1 + 0x58),(void *)(param_2 + 0x30),0x130);
  if (param_1 + 0x28 == param_2) {
    uVar3 = *(undefined8 *)(param_2 + 0x178);
    uVar2 = *(undefined8 *)(param_2 + 400);
    uVar1 = *(undefined8 *)(param_2 + 0x188);
    *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_2 + 0x180);
    *(undefined8 *)(param_1 + 0x1a0) = uVar3;
    *(undefined8 *)(param_1 + 0x1b8) = uVar2;
    *(undefined8 *)(param_1 + 0x1b0) = uVar1;
  }
  else {
                    /* try { // try from 00f1dee8 to 00f1df03 has its CatchHandler @ 00f1df60 */
    FUN_00739490(param_1 + 0x188,*(undefined8 *)(param_2 + 0x160),*(undefined8 *)(param_2 + 0x168));
    uVar3 = *(undefined8 *)(param_2 + 0x178);
    uVar2 = *(undefined8 *)(param_2 + 400);
    uVar1 = *(undefined8 *)(param_2 + 0x188);
    *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_2 + 0x180);
    *(undefined8 *)(param_1 + 0x1a0) = uVar3;
    *(undefined8 *)(param_1 + 0x1b8) = uVar2;
    *(undefined8 *)(param_1 + 0x1b0) = uVar1;
    FUN_00739490(param_1 + 0x1c0,*(undefined8 *)(param_2 + 0x198),*(undefined8 *)(param_2 + 0x1a0));
  }
  uVar1 = *(undefined8 *)(param_2 + 0x1b0);
  *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(param_2 + 0x1b8);
  *(undefined8 *)(param_1 + 0x1d8) = uVar1;
  *(undefined8 *)(param_1 + 0x1f0) = param_3;
  *(short *)(param_1 + 0x1e8) = (short)param_4;
  if ((param_4 >> 0xf & 1) == 0) {
    FUN_01910b6c(param_1);
    return;
  }
                    /* try { // try from 00f1df40 to 00f1df5b has its CatchHandler @ 00f1df5c */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Invalid IMU factory calibration",0x1f);
}


// ==== 00f1df74  FUN_00f1df74  size=748

void FUN_00f1df74(long param_1,long param_2,undefined8 param_3,undefined2 param_4)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  ulong local_400;
  undefined8 uStack_3f8;
  void *local_3f0;
  ulong local_3e8;
  undefined8 uStack_3e0;
  void *local_3d8;
  undefined1 auStack_3d0 [304];
  void *local_2a0;
  void *pvStack_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  void *local_268;
  void *pvStack_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined2 local_240;
  undefined6 uStack_23e;
  undefined8 local_238;
  undefined *local_230;
  ulong local_228;
  undefined8 uStack_220;
  void *local_218;
  ulong local_210;
  undefined8 uStack_208;
  void *local_200;
  undefined1 auStack_1f8 [304];
  void *local_c8;
  void *pvStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  void *local_90;
  void *pvStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  FUN_01910b30(param_1 + 0x1f8);
                    /* try { // try from 00f1dfb4 to 00f1dfc3 has its CatchHandler @ 00f1e27c */
  FUN_00ef4acc(&local_400,param_2);
  local_200 = local_3d8;
  uStack_208 = uStack_3e0;
  local_210 = local_3e8;
  local_218 = local_3f0;
  uStack_220 = uStack_3f8;
  local_228 = local_400;
  local_400 = 0;
  uStack_3f8 = 0;
  local_3f0 = (void *)0x0;
  local_3e8 = 0;
  uStack_3e0 = 0;
  local_3d8 = (void *)0x0;
  local_240 = param_4;
  local_238 = param_3;
  memcpy(auStack_1f8,auStack_3d0,0x130);
  local_80 = local_258;
  local_b8 = local_290;
  pvStack_c0 = pvStack_298;
  local_c8 = local_2a0;
  local_2a0 = (void *)0x0;
  pvStack_298 = (void *)0x0;
  local_290 = 0;
  local_258 = 0;
  uStack_a8 = uStack_280;
  local_b0 = local_288;
  uStack_98 = uStack_270;
  uStack_a0 = uStack_278;
  pvStack_88 = pvStack_260;
  local_90 = local_268;
  uStack_68 = CONCAT62(uStack_23e,local_240);
  uStack_70 = uStack_248;
  local_78 = local_250;
  uStack_60 = local_238;
  pcVar1 = (char *)(param_1 + 0x220);
  local_268 = (void *)0x0;
  pvStack_260 = (void *)0x0;
  local_230 = (undefined *)CONCAT71(local_230._1_7_,1);
  FUN_00f1e290(pcVar1,&local_230);
  if ((char)local_230 != '\0') {
    if (local_90 != (void *)0x0) {
      pvStack_88 = local_90;
      free(local_90);
    }
    if (local_c8 != (void *)0x0) {
      pvStack_c0 = local_c8;
      free(local_c8);
    }
    if ((local_210 & 1) != 0) {
      free(local_200);
    }
    if ((local_228 & 1) != 0) {
      free(local_218);
    }
    local_230 = (undefined *)((ulong)local_230 & 0xffffffffffffff00);
  }
  if (local_268 != (void *)0x0) {
    pvStack_260 = local_268;
    free(local_268);
  }
  if (local_2a0 != (void *)0x0) {
    pvStack_298 = local_2a0;
    free(local_2a0);
  }
  if ((local_3e8 & 1) != 0) {
    free(local_3d8);
  }
  if ((local_400 & 1) == 0) {
    cVar2 = *pcVar1;
  }
  else {
    free(local_3f0);
    cVar2 = *pcVar1;
  }
  if (cVar2 == '\0') {
                    /* try { // try from 00f1e218 to 00f1e227 has its CatchHandler @ 00f1e274 */
    FUN_0191138c(&local_230,"Attempted to access the value of an uninitialized optional object.");
    local_230 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00f1e238 to 00f1e23f has its CatchHandler @ 00f1e264 */
    FUN_006be334(&local_230);
  }
  else if (-1 < *(short *)(param_1 + 1000)) {
    if ((*(int *)(param_2 + 0x120) == 2 && *(long *)(param_2 + 0x160) == *(long *)(param_2 + 0x168))
       || (*(int *)(param_2 + 0x178) == 2 &&
           *(long *)(param_2 + 0x198) == *(long *)(param_2 + 0x1a0))) {
      if ((*(byte *)((long)PTR_PTR_019971a8 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00f1e158 to 00f1e16b has its CatchHandler @ 00f1e260 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019971a8,
                           *(undefined8 *)((long)PTR_PTR_019971a8 + 8),
                           "Calibration seems invalid. Piecewise linear without actual data?",0x40);
      }
      local_230 = (undefined *)((ulong)local_230 & 0xffffffffffffff00);
      FUN_00f1e290(pcVar1,&local_230);
      if ((char)local_230 != '\0') {
        if (local_90 != (void *)0x0) {
          pvStack_88 = local_90;
          free(local_90);
        }
        if (local_c8 != (void *)0x0) {
          pvStack_c0 = local_c8;
          free(local_c8);
        }
        if ((local_210 & 1) != 0) {
          free(local_200);
        }
        if ((local_228 & 1) != 0) {
          free(local_218);
        }
      }
    }
    FUN_01910b6c(param_1 + 0x1f8);
    if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* try { // try from 00f1e240 to 00f1e25b has its CatchHandler @ 00f1e278 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Invalid IMU online calibration",0x1e);
}


// ==== 00f1e290  FUN_00f1e290  size=112

undefined8 FUN_00f1e290(undefined8 param_1,char *param_2)

{
  void *pvVar1;
  
                    /* try { // try from 00f1e2a0 to 00f1e2a3 has its CatchHandler @ 00f1e300 */
  FUN_00f1e4f4();
  if (*param_2 != '\0') {
    pvVar1 = *(void **)(param_2 + 0x1a0);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_2 + 0x1a8) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)(param_2 + 0x168);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_2 + 0x170) = pvVar1;
      free(pvVar1);
    }
    if ((param_2[0x20] & 1U) != 0) {
      free(*(void **)(param_2 + 0x30));
    }
    if ((param_2[8] & 1U) != 0) {
      free(*(void **)(param_2 + 0x18));
    }
    *param_2 = '\0';
  }
  return param_1;
}


// ==== 00f1e304  FUN_00f1e304  size=60

void FUN_00f1e304(long param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_01910b30();
                    /* try { // try from 00f1e31c to 00f1e323 has its CatchHandler @ 00f1e340 */
  FUN_00ef4acc(param_1,param_2 + 0x28);
  uVar1 = *(undefined8 *)(param_2 + 0x1e8);
  *(undefined8 *)(param_1 + 0x1c8) = *(undefined8 *)(param_2 + 0x1f0);
  *(undefined8 *)(param_1 + 0x1c0) = uVar1;
  FUN_01910b6c(param_2);
  return;
}


// ==== 00f1e354  FUN_00f1e354  size=92

void FUN_00f1e354(undefined1 *param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_01910b30(param_2 + 0x1f8);
  *param_1 = 0;
  if (*(char *)(param_2 + 0x220) != '\0') {
                    /* try { // try from 00f1e384 to 00f1e387 has its CatchHandler @ 00f1e3b0 */
    FUN_00ef4acc(param_1 + 8,param_2 + 0x228);
    uVar1 = *(undefined8 *)(param_2 + 1000);
    *(undefined8 *)(param_1 + 0x1d0) = *(undefined8 *)(param_2 + 0x3f0);
    *(undefined8 *)(param_1 + 0x1c8) = uVar1;
    *param_1 = 1;
  }
  FUN_01910b6c(param_2 + 0x1f8);
  return;
}


// ==== 00f1e3c4  FUN_00f1e3c4  size=288

void FUN_00f1e3c4(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined *local_40 [2];
  
  lVar1 = param_1 + 0x1f8;
  FUN_01910b30(lVar1);
  if (*(char *)(param_1 + 0x220) == '\0') goto LAB_00f1e48c;
  if (*(int *)(param_1 + 0x348) == 2) {
                    /* try { // try from 00f1e404 to 00f1e447 has its CatchHandler @ 00f1e4e0 */
    uVar2 = FUN_00f5e9b4(param_1 + 0x388,param_2);
    if (*(char *)(param_1 + 0x220) == '\0') {
                    /* try { // try from 00f1e4a4 to 00f1e4b3 has its CatchHandler @ 00f1e4e0 */
      FUN_0191138c(local_40,"Attempted to access the value of an uninitialized optional object.");
      local_40[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00f1e4c4 to 00f1e4cb has its CatchHandler @ 00f1e4d0 */
      uVar4 = FUN_006be334(local_40);
                    /* catch() { ... } // from try @ 00f1e468 with catch @ 00f1e4cc */
                    /* catch() { ... } // from try @ 00f1e404 with catch @ 00f1e4e0
                       catch() { ... } // from try @ 00f1e4a4 with catch @ 00f1e4e0 */
      FUN_01910b6c(lVar1);
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
    if (*(int *)(param_1 + 0x3a0) == 2) goto LAB_00f1e43c;
  }
  else {
    if (*(int *)(param_1 + 0x3a0) != 2) goto LAB_00f1e48c;
    uVar2 = 1;
LAB_00f1e43c:
    uVar3 = FUN_00f5e9b4(param_1 + 0x3c0,param_3);
    uVar2 = uVar2 & uVar3;
  }
  if ((uVar2 & 1) == 0) {
    if ((*(byte *)((long)PTR_PTR_019971a8 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00f1e468 to 00f1e47b has its CatchHandler @ 00f1e4cc */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019971a8,
                         *(undefined8 *)((long)PTR_PTR_019971a8 + 8),
                         "Something went wrong when trying to get the latest offset pairs. Clearing data to be safe."
                         ,0x5a);
    }
    param_2[1] = *param_2;
    param_3[1] = *param_3;
  }
LAB_00f1e48c:
  FUN_01910b6c(lVar1);
  return;
}


// ==== 00f1e4f4  FUN_00f1e4f4  size=364

void FUN_00f1e4f4(char *param_1,char *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (*param_1 == '\0') {
    if (*param_2 != '\0') {
      uVar3 = *(undefined8 *)(param_2 + 0x10);
      uVar2 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0x10) = uVar3;
      *(undefined8 *)(param_1 + 8) = uVar2;
      uVar3 = *(undefined8 *)(param_2 + 0x28);
      uVar2 = *(undefined8 *)(param_2 + 0x20);
      param_2[0x10] = '\0';
      param_2[0x11] = '\0';
      param_2[0x12] = '\0';
      param_2[0x13] = '\0';
      param_2[0x14] = '\0';
      param_2[0x15] = '\0';
      param_2[0x16] = '\0';
      param_2[0x17] = '\0';
      param_2[0x18] = '\0';
      param_2[0x19] = '\0';
      param_2[0x1a] = '\0';
      param_2[0x1b] = '\0';
      param_2[0x1c] = '\0';
      param_2[0x1d] = '\0';
      param_2[0x1e] = '\0';
      param_2[0x1f] = '\0';
      param_2[8] = '\0';
      param_2[9] = '\0';
      param_2[10] = '\0';
      param_2[0xb] = '\0';
      param_2[0xc] = '\0';
      param_2[0xd] = '\0';
      param_2[0xe] = '\0';
      param_2[0xf] = '\0';
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
      *(undefined8 *)(param_1 + 0x28) = uVar3;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      param_2[0x28] = '\0';
      param_2[0x29] = '\0';
      param_2[0x2a] = '\0';
      param_2[0x2b] = '\0';
      param_2[0x2c] = '\0';
      param_2[0x2d] = '\0';
      param_2[0x2e] = '\0';
      param_2[0x2f] = '\0';
      param_2[0x30] = '\0';
      param_2[0x31] = '\0';
      param_2[0x32] = '\0';
      param_2[0x33] = '\0';
      param_2[0x34] = '\0';
      param_2[0x35] = '\0';
      param_2[0x36] = '\0';
      param_2[0x37] = '\0';
      param_2[0x20] = '\0';
      param_2[0x21] = '\0';
      param_2[0x22] = '\0';
      param_2[0x23] = '\0';
      param_2[0x24] = '\0';
      param_2[0x25] = '\0';
      param_2[0x26] = '\0';
      param_2[0x27] = '\0';
      memcpy(param_1 + 0x38,param_2 + 0x38,0x130);
      param_1[0x168] = '\0';
      param_1[0x169] = '\0';
      param_1[0x16a] = '\0';
      param_1[0x16b] = '\0';
      param_1[0x16c] = '\0';
      param_1[0x16d] = '\0';
      param_1[0x16e] = '\0';
      param_1[0x16f] = '\0';
      param_1[0x178] = '\0';
      param_1[0x179] = '\0';
      param_1[0x17a] = '\0';
      param_1[0x17b] = '\0';
      param_1[0x17c] = '\0';
      param_1[0x17d] = '\0';
      param_1[0x17e] = '\0';
      param_1[0x17f] = '\0';
      param_1[0x170] = '\0';
      param_1[0x171] = '\0';
      param_1[0x172] = '\0';
      param_1[0x173] = '\0';
      param_1[0x174] = '\0';
      param_1[0x175] = '\0';
      param_1[0x176] = '\0';
      param_1[0x177] = '\0';
      *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_2 + 0x168);
      *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_2 + 0x170);
      *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(param_2 + 0x178);
      param_2[0x168] = '\0';
      param_2[0x169] = '\0';
      param_2[0x16a] = '\0';
      param_2[0x16b] = '\0';
      param_2[0x16c] = '\0';
      param_2[0x16d] = '\0';
      param_2[0x16e] = '\0';
      param_2[0x16f] = '\0';
      param_2[0x178] = '\0';
      param_2[0x179] = '\0';
      param_2[0x17a] = '\0';
      param_2[0x17b] = '\0';
      param_2[0x17c] = '\0';
      param_2[0x17d] = '\0';
      param_2[0x17e] = '\0';
      param_2[0x17f] = '\0';
      uVar5 = *(undefined8 *)(param_2 + 0x188);
      uVar4 = *(undefined8 *)(param_2 + 0x180);
      uVar3 = *(undefined8 *)(param_2 + 0x198);
      uVar2 = *(undefined8 *)(param_2 + 400);
      param_2[0x170] = '\0';
      param_2[0x171] = '\0';
      param_2[0x172] = '\0';
      param_2[0x173] = '\0';
      param_2[0x174] = '\0';
      param_2[0x175] = '\0';
      param_2[0x176] = '\0';
      param_2[0x177] = '\0';
      param_1[0x1b0] = '\0';
      param_1[0x1b1] = '\0';
      param_1[0x1b2] = '\0';
      param_1[0x1b3] = '\0';
      param_1[0x1b4] = '\0';
      param_1[0x1b5] = '\0';
      param_1[0x1b6] = '\0';
      param_1[0x1b7] = '\0';
      param_1[0x1a0] = '\0';
      param_1[0x1a1] = '\0';
      param_1[0x1a2] = '\0';
      param_1[0x1a3] = '\0';
      param_1[0x1a4] = '\0';
      param_1[0x1a5] = '\0';
      param_1[0x1a6] = '\0';
      param_1[0x1a7] = '\0';
      *(undefined8 *)(param_1 + 0x188) = uVar5;
      *(undefined8 *)(param_1 + 0x180) = uVar4;
      *(undefined8 *)(param_1 + 0x198) = uVar3;
      *(undefined8 *)(param_1 + 400) = uVar2;
      param_1[0x1a8] = '\0';
      param_1[0x1a9] = '\0';
      param_1[0x1aa] = '\0';
      param_1[0x1ab] = '\0';
      param_1[0x1ac] = '\0';
      param_1[0x1ad] = '\0';
      param_1[0x1ae] = '\0';
      param_1[0x1af] = '\0';
      *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_2 + 0x1a0);
      *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_2 + 0x1a8);
      *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_2 + 0x1b0);
      param_2[0x1a0] = '\0';
      param_2[0x1a1] = '\0';
      param_2[0x1a2] = '\0';
      param_2[0x1a3] = '\0';
      param_2[0x1a4] = '\0';
      param_2[0x1a5] = '\0';
      param_2[0x1a6] = '\0';
      param_2[0x1a7] = '\0';
      param_2[0x1b0] = '\0';
      param_2[0x1b1] = '\0';
      param_2[0x1b2] = '\0';
      param_2[0x1b3] = '\0';
      param_2[0x1b4] = '\0';
      param_2[0x1b5] = '\0';
      param_2[0x1b6] = '\0';
      param_2[0x1b7] = '\0';
      uVar2 = *(undefined8 *)(param_2 + 0x1b8);
      param_2[0x1a8] = '\0';
      param_2[0x1a9] = '\0';
      param_2[0x1aa] = '\0';
      param_2[0x1ab] = '\0';
      param_2[0x1ac] = '\0';
      param_2[0x1ad] = '\0';
      param_2[0x1ae] = '\0';
      param_2[0x1af] = '\0';
      *(undefined8 *)(param_1 + 0x1c0) = *(undefined8 *)(param_2 + 0x1c0);
      *(undefined8 *)(param_1 + 0x1b8) = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0x1c8);
      *(undefined8 *)(param_1 + 0x1d0) = *(undefined8 *)(param_2 + 0x1d0);
      *(undefined8 *)(param_1 + 0x1c8) = uVar2;
      *param_1 = '\x01';
    }
    return;
  }
  if (*param_2 != '\0') {
    FUN_00f1e660(param_1,param_2 + 8);
    return;
  }
  pvVar1 = *(void **)(param_1 + 0x1a0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1a8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x168);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x170) = pvVar1;
    free(pvVar1);
  }
  if ((param_1[0x20] & 1U) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  if ((param_1[8] & 1U) != 0) {
    free(*(void **)(param_1 + 0x18));
  }
  *param_1 = '\0';
  return;
}


// ==== 00f1e660  FUN_00f1e660  size=300

void FUN_00f1e660(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    free(*(void **)(param_1 + 0x18));
  }
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined8 *)(param_1 + 0x18) = param_2[2];
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined2 *)param_2 = 0;
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  uVar3 = param_2[4];
  uVar2 = param_2[3];
  *(undefined8 *)(param_1 + 0x30) = param_2[5];
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  *(undefined2 *)(param_2 + 3) = 0;
  memcpy((void *)(param_1 + 0x38),param_2 + 6,0x130);
  pvVar1 = *(void **)(param_1 + 0x168);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x170) = pvVar1;
    free(pvVar1);
    *(undefined8 *)(param_1 + 0x168) = 0;
    *(undefined8 *)(param_1 + 0x170) = 0;
    *(undefined8 *)(param_1 + 0x178) = 0;
  }
  *(undefined8 *)(param_1 + 0x168) = param_2[0x2c];
  *(undefined8 *)(param_1 + 0x170) = param_2[0x2d];
  *(undefined8 *)(param_1 + 0x178) = param_2[0x2e];
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  uVar4 = param_2[0x2f];
  uVar3 = param_2[0x32];
  uVar2 = param_2[0x31];
  pvVar1 = *(void **)(param_1 + 0x1a0);
  *(undefined8 *)(param_1 + 0x188) = param_2[0x30];
  *(undefined8 *)(param_1 + 0x180) = uVar4;
  *(undefined8 *)(param_1 + 0x198) = uVar3;
  *(undefined8 *)(param_1 + 400) = uVar2;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1a8) = pvVar1;
    free(pvVar1);
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    *(undefined8 *)(param_1 + 0x1b0) = 0;
  }
  *(undefined8 *)(param_1 + 0x1a0) = param_2[0x33];
  *(undefined8 *)(param_1 + 0x1a8) = param_2[0x34];
  *(undefined8 *)(param_1 + 0x1b0) = param_2[0x35];
  param_2[0x33] = 0;
  param_2[0x34] = 0;
  param_2[0x35] = 0;
  uVar2 = param_2[0x36];
  *(undefined8 *)(param_1 + 0x1c0) = param_2[0x37];
  *(undefined8 *)(param_1 + 0x1b8) = uVar2;
  uVar2 = param_2[0x38];
  *(undefined8 *)(param_1 + 0x1d0) = param_2[0x39];
  *(undefined8 *)(param_1 + 0x1c8) = uVar2;
  return;
}


// ==== 00f1e78c  FUN_00f1e78c  size=652

void FUN_00f1e78c(undefined8 *param_1,long param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  ulong uVar5;
  ushort uVar6;
  ulong uVar7;
  undefined1 auStack_2c [4];
  uint local_28;
  int local_24;
  
  pbVar1 = *(byte **)(param_2 + 0x28);
  if (*(byte **)(param_2 + 0x20) < pbVar1 + 1) {
    uVar5 = FUN_00eb86d0(param_2 + 8);
    uVar7 = uVar5 & 0xffffffff;
    if ((uVar5 & 0xff) == 0) goto LAB_00f1e9bc;
  }
  else {
    bVar2 = *pbVar1;
    uVar7 = (ulong)bVar2;
    *(byte **)(param_2 + 0x28) = pbVar1 + 1;
    if (bVar2 == 0) goto LAB_00f1e9bc;
  }
  uVar4 = (uint)uVar7 >> 4 & 0xf;
  uVar6 = (ushort)uVar4;
  if (uVar4 == 0) {
    FUN_00eb921c(param_2 + 8,&local_28);
    uVar6 = -((ushort)local_28 & 1) ^ (ushort)(local_28 >> 1);
  }
  uVar4 = (uint)(uVar7 & 0xf);
  if (uVar4 < 0xe) {
    if ((uVar4 - 1 & 0xff) < 2) {
      *(undefined1 *)(param_2 + 0x72) = 1;
      *(bool *)(param_2 + 0x73) = uVar4 == 1;
    }
    else if (uVar4 == 0) {
LAB_00f1e9bc:
      FUN_00f1ef24(param_1);
      return;
    }
    uVar3 = (&DAT_00481114)[uVar7 & 0xf];
    switch(uVar6) {
    case 1:
      if (uVar4 != 8) break;
      FUN_00f1ef24(param_1,uVar3);
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
      *(undefined4 *)(param_1 + 3) = 1;
      local_24 = 0;
      FUN_00eb921c(param_2 + 8,&local_24);
      if (local_24 < 0) goto LAB_00f1ea0c;
      if ((0 < *(int *)(param_2 + 0x40)) && (*(int *)(param_2 + 0x40) < local_24)) {
                    /* WARNING: Subroutine does not return */
        FUN_01414d08(local_24);
      }
      FUN_00ec8ff0(param_2,param_1);
      goto LAB_00f1e940;
    case 2:
      if (uVar4 == 9) {
        FUN_00f1ef24(param_1,uVar3);
        param_1[1] = 0;
        param_1[2] = 0;
        *(undefined4 *)(param_1 + 3) = 2;
        *param_1 = 0;
        FUN_00ef7ab8(param_2,param_1);
        goto LAB_00f1e940;
      }
      break;
    case 3:
      if (uVar4 == 9) {
        FUN_00f1ef24(param_1,uVar3);
        param_1[1] = 0;
        param_1[2] = 0;
        *(undefined4 *)(param_1 + 3) = 3;
        *param_1 = 0;
        FUN_00f1f65c(param_2,param_1);
        goto LAB_00f1e940;
      }
      break;
    case 4:
      if (uVar4 == 9) {
        FUN_00f1ef24(param_1,uVar3);
        param_1[1] = 0;
        param_1[2] = 0;
        *(undefined4 *)(param_1 + 3) = 4;
        *param_1 = 0;
        FUN_00f19c30(param_2,param_1);
        goto LAB_00f1e940;
      }
    }
    FUN_00eb8bf8(param_2);
LAB_00f1e940:
    pbVar1 = *(byte **)(param_2 + 0x28);
    if (*(byte **)(param_2 + 0x20) < pbVar1 + 1) goto LAB_00f1e9d8;
    bVar2 = *pbVar1;
    uVar4 = (uint)bVar2;
    *(byte **)(param_2 + 0x28) = pbVar1 + 1;
    if (bVar2 == 0) {
      return;
    }
  }
  else {
    FUN_0100dcb0();
LAB_00f1e9d8:
    uVar4 = FUN_00eb86d0(param_2 + 8);
    if ((uVar4 & 0xff) == 0) {
      return;
    }
  }
  if ((uVar4 & 0xff) < 0x10) {
    FUN_00eb921c(param_2 + 8,auStack_2c);
  }
  uVar4 = uVar4 & 0xf;
  if (uVar4 < 0xe) {
    if ((uVar4 - 1 & 0xff) < 2) goto LAB_00f1e9f4;
    if (uVar4 == 0) {
      return;
    }
  }
  else {
    uVar4 = FUN_0100dcb0();
LAB_00f1e9f4:
    *(undefined1 *)(param_2 + 0x72) = 1;
    *(bool *)(param_2 + 0x73) = uVar4 == 1;
  }
  FUN_01414b7c();
LAB_00f1ea0c:
                    /* WARNING: Subroutine does not return */
  FUN_01414c88();
}


// ==== 00f1ea18  FUN_00f1ea18  size=820

int FUN_00f1ea18(byte *param_1,long *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  long *plVar8;
  int iVar9;
  ulong *puVar10;
  long *local_38;
  
  lVar5 = *param_2;
  *param_2 = lVar5 + -1;
  if (lVar5 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  puVar10 = (ulong *)(param_2 + 9);
  uVar6 = *puVar10;
  if (uVar6 < 10) {
    *(short *)((long)param_2 + uVar6 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar4 = uVar6 & 0x3fffffffffffffff;
    uVar3 = 10;
    if ((long)uVar6 < 0) {
      uVar3 = param_2[0xb];
    }
    if (uVar3 == uVar4) {
      local_38 = param_2 + 0xd;
      FUN_00eb9920(puVar10,uVar4 + 1,1,&local_38);
    }
    else {
      *(short *)(param_2[10] + uVar4 * 2) = (short)param_2[0xd];
    }
  }
  *puVar10 = *puVar10 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 1:
    plVar8 = param_2 + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
      FUN_00eb8ab4(plVar8,0x18,1);
    }
    else {
      *(undefined1 *)*plVar8 = 0x18;
      *plVar8 = *plVar8 + 1;
    }
    lVar5 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    *(short *)((long)param_2 + 0x6a) = (short)lVar5;
    bVar1 = *param_1;
    uVar6 = (ulong)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      uVar6 = *(ulong *)(param_1 + 8);
    }
    if (uVar6 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar6,0x7fffffff);
    }
    pbVar7 = *(byte **)(param_1 + 0x10);
    if ((bVar1 & 1) == 0) {
      pbVar7 = param_1 + 1;
    }
    uVar3 = FUN_00eb9b48(plVar8,uVar6 & 0xffffffff);
    uVar4 = FUN_00ec8f18(plVar8,pbVar7,uVar6);
    if (uVar4 != uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00eb8714("overflow");
    }
    uVar6 = uVar6 + (uVar3 & 0xff);
    if (uVar6 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar6,0x7fffffff);
    }
    break;
  case 2:
    plVar8 = param_2 + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
      FUN_00eb8ab4(plVar8,0x29,1);
    }
    else {
      *(undefined1 *)*plVar8 = 0x29;
      *plVar8 = *plVar8 + 1;
    }
    *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 2;
    uVar6 = FUN_00ef6988(param_2,param_1);
    break;
  case 3:
    plVar8 = param_2 + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
      FUN_00eb8ab4(plVar8,0x39,1);
    }
    else {
      *(undefined1 *)*plVar8 = 0x39;
      *plVar8 = *plVar8 + 1;
    }
    *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 3;
    uVar6 = FUN_00f1ed4c(param_2,param_1);
    break;
  case 4:
    plVar8 = param_2 + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
      FUN_00eb8ab4(plVar8,0x49,1);
    }
    else {
      *(undefined1 *)*plVar8 = 0x49;
      *plVar8 = *plVar8 + 1;
    }
    *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 4;
    uVar6 = FUN_00f19774(param_2,param_1);
    break;
  default:
    iVar9 = 0;
    goto LAB_00f1eca0;
  }
  iVar9 = (int)uVar6 + 1;
LAB_00f1eca0:
  plVar8 = param_2 + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
    FUN_00eb8ab4(plVar8,0,1);
    uVar6 = param_2[9];
  }
  else {
    *(undefined1 *)*plVar8 = 0;
    *plVar8 = *plVar8 + 1;
    uVar6 = param_2[9];
  }
  if ((long)uVar6 < 0) {
    plVar8 = (long *)param_2[10];
  }
  else {
    plVar8 = param_2 + 10;
  }
  uVar2 = *(undefined2 *)((long)plVar8 + (uVar6 & 0x3fffffffffffffff) * 2 + -2);
  param_2[9] = (uVar6 & 0x3fffffffffffffff) - 1 | uVar6 & 0xc000000000000000;
  *(undefined2 *)(param_2 + 0xd) = uVar2;
  *param_2 = *param_2 + 1;
  return iVar9 + 1;
}


// ==== 00f1ed4c  FUN_00f1ed4c  size=472

long FUN_00f1ed4c(long *param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  uVar8 = (param_2[1] - *param_2 >> 3) * -0x5555555555555555;
  if (uVar8 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar8,0x7fffffff);
  }
  lVar6 = *param_1;
  *param_1 = lVar6 + -1;
  if (lVar6 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  if ((int)uVar8 < 0xf) {
    plVar3 = param_1 + 1;
    uVar1 = (int)uVar8 << 4 | 8;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar3) {
      lVar6 = 1;
      FUN_00eb8ab4(plVar3,uVar1,1);
      pbVar10 = (byte *)*param_2;
      pbVar9 = (byte *)param_2[1];
      if (pbVar10 == pbVar9) goto LAB_00f1eecc;
    }
    else {
      *(undefined1 *)*plVar3 = (char)uVar1;
      lVar6 = 1;
      *plVar3 = *plVar3 + 1;
      pbVar10 = (byte *)*param_2;
      pbVar9 = (byte *)param_2[1];
      if (pbVar10 == pbVar9) goto LAB_00f1eecc;
    }
  }
  else {
    plVar3 = param_1 + 1;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar3) {
      FUN_00eb8ab4(plVar3,0xf8,1);
    }
    else {
      *(undefined1 *)*plVar3 = 0xf8;
      *plVar3 = *plVar3 + 1;
    }
    uVar8 = FUN_00eb9b48(plVar3,uVar8 & 0xffffffff);
    lVar6 = (uVar8 & 0xff) + 1;
    pbVar10 = (byte *)*param_2;
    pbVar9 = (byte *)param_2[1];
    if (pbVar10 == pbVar9) goto LAB_00f1eecc;
  }
  do {
    bVar2 = *pbVar10;
    uVar8 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar8 = *(ulong *)(pbVar10 + 8);
    }
    if (uVar8 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar8,0x7fffffff);
    }
    pbVar7 = *(byte **)(pbVar10 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar7 = pbVar10 + 1;
    }
    uVar4 = FUN_00eb9b48(param_1 + 1,uVar8 & 0xffffffff);
    uVar5 = FUN_00ec8f18(param_1 + 1,pbVar7,uVar8);
    if (uVar5 != uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00eb8714("overflow");
    }
    uVar8 = uVar8 + (uVar4 & 0xff);
    if (uVar8 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar8,0x7fffffff);
    }
    pbVar10 = pbVar10 + 0x18;
    lVar6 = uVar8 + lVar6;
  } while (pbVar10 != pbVar9);
LAB_00f1eecc:
  *param_1 = *param_1 + 1;
  return lVar6;
}


// ==== 00f1ef24  FUN_00f1ef24  size=176

void FUN_00f1ef24(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 0:
    goto switchD_00f1ef50_caseD_0;
  case 1:
    if ((*param_1 & 1) != 0) {
      pbVar1 = *(byte **)(param_1 + 0x10);
LAB_00f1efc0:
      free(pbVar1);
    }
    break;
  case 2:
  case 4:
    pbVar1 = *(byte **)param_1;
    if (pbVar1 != (byte *)0x0) {
      *(byte **)(param_1 + 8) = pbVar1;
      goto LAB_00f1efc0;
    }
    break;
  case 3:
    pbVar3 = *(byte **)param_1;
    if (pbVar3 != (byte *)0x0) {
      pbVar2 = *(byte **)(param_1 + 8);
      pbVar1 = pbVar3;
      if (pbVar2 != pbVar3) {
        do {
          pbVar1 = pbVar2 + -0x18;
          if ((*pbVar1 & 1) != 0) {
            free(*(void **)(pbVar2 + -8));
          }
          pbVar2 = pbVar1;
        } while (pbVar3 != pbVar1);
        pbVar1 = *(byte **)param_1;
      }
      *(byte **)(param_1 + 8) = pbVar3;
      goto LAB_00f1efc0;
    }
  }
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
switchD_00f1ef50_caseD_0:
  return;
}


// ==== 00f1efd4  FUN_00f1efd4  size=80

void FUN_00f1efd4(undefined8 param_1,undefined8 param_2)

{
  undefined1 auStack_40 [32];
  
  FUN_00933290(auStack_40,param_1);
  FUN_00933364(param_1,param_2);
  FUN_00933364(param_2,auStack_40);
  FUN_00f1ef24(auStack_40);
  return;
}


// ==== 00f1f024  FUN_00f1f024  size=668

void FUN_00f1f024(uint *param_1,long param_2)

{
  byte *pbVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  short local_30;
  char local_2e;
  uint local_28;
  undefined4 uStack_24;
  
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_30 = 0;
    goto LAB_00f1f294;
  }
  if (*pcVar2 != '\x15') {
    FUN_0100ddc8(param_2,&local_30,0);
    goto LAB_00f1f2a0;
  }
  *(char **)(param_2 + 0x28) = pcVar2 + 1;
LAB_00f1f058:
  FUN_00eb921c(param_2 + 8,&local_28);
  *(byte *)(param_1 + 5) = (byte)param_1[5] | 1;
  *param_1 = -(local_28 & 1) ^ local_28 >> 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_30 = 1;
    goto LAB_00f1f294;
  }
  if (*pcVar2 != '\x15') {
    uVar4 = 1;
    goto LAB_00f1f148;
  }
  *(char **)(param_2 + 0x28) = pcVar2 + 1;
LAB_00f1f0a0:
  FUN_00eb921c(param_2 + 8,&local_28);
  *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) | 1;
  param_1[1] = -(local_28 & 1) ^ local_28 >> 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_30 = 2;
    goto LAB_00f1f294;
  }
  if (*pcVar2 != '\x16') {
    uVar4 = 2;
    goto LAB_00f1f148;
  }
  pbVar1 = (byte *)(pcVar2 + 1);
  *(byte **)(param_2 + 0x28) = pbVar1;
  lVar3 = (long)*(char **)(param_2 + 0x20) - (long)pbVar1;
joined_r0x00f1f0ec:
  if ((lVar3 == 0) || ((char)*pbVar1 < '\0')) {
    FUN_00eb945c(param_2 + 8,&local_28,pbVar1,lVar3);
    uVar5 = CONCAT44(uStack_24,local_28);
  }
  else {
    uVar5 = (ulong)*pbVar1;
    *(byte **)(param_2 + 0x28) = pbVar1 + 1;
  }
  *(ulong *)(param_1 + 2) = -(uVar5 & 1) ^ uVar5 >> 1;
  *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) | 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_30 = 3;
    goto LAB_00f1f294;
  }
  if (*pcVar2 != '\x15') {
    uVar4 = 3;
    goto LAB_00f1f148;
  }
  *(char **)(param_2 + 0x28) = pcVar2 + 1;
LAB_00f1f224:
  FUN_00eb921c(param_2 + 8,&local_28);
  *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) | 1;
  param_1[4] = -(local_28 & 1) ^ local_28 >> 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_30 = 4;
LAB_00f1f294:
    FUN_00eb685c(&local_30,param_2);
  }
  else {
    if (*pcVar2 == '\0') {
      *(char **)(param_2 + 0x28) = pcVar2 + 1;
      return;
    }
    uVar4 = 4;
LAB_00f1f148:
    FUN_0100ddc8(param_2,&local_30,uVar4);
  }
LAB_00f1f2a0:
  if (local_2e == '\0') {
    return;
  }
  do {
    switch(local_30) {
    case 1:
      if (local_2e == '\b') goto LAB_00f1f058;
      break;
    case 2:
      if (local_2e == '\b') goto LAB_00f1f0a0;
      break;
    case 3:
      if (local_2e == '\n') {
        pbVar1 = *(byte **)(param_2 + 0x28);
        lVar3 = *(long *)(param_2 + 0x20) - (long)pbVar1;
        goto joined_r0x00f1f0ec;
      }
      break;
    case 4:
      if (local_2e == '\b') goto LAB_00f1f224;
    }
    FUN_00eb8bf8(param_2);
    FUN_00eb685c(&local_30,param_2);
    if (local_2e == '\0') {
      return;
    }
  } while( true );
}


// ==== 00f1f2c0  FUN_00f1f2c0  size=776

int FUN_00f1f2c0(int *param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined1 *puVar10;
  long *plVar11;
  long *local_38;
  
  lVar8 = *param_2;
  *param_2 = lVar8 + -1;
  if (lVar8 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  uVar9 = param_2[9];
  if (uVar9 < 10) {
    *(short *)((long)param_2 + uVar9 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar7 = uVar9 & 0x3fffffffffffffff;
    uVar1 = 10;
    if ((long)uVar9 < 0) {
      uVar1 = param_2[0xb];
    }
    if (uVar1 == uVar7) {
      local_38 = param_2 + 0xd;
      FUN_00eb9920(param_2 + 9,uVar7 + 1,1,&local_38);
    }
    else {
      *(short *)(param_2[10] + uVar7 * 2) = (short)param_2[0xd];
    }
  }
  plVar11 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar11) {
    FUN_00eb8ab4(plVar11,0x15,1);
  }
  else {
    *(undefined1 *)*plVar11 = 0x15;
    *plVar11 = *plVar11 + 1;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  uVar5 = FUN_00eb9b48(plVar11,*param_1 << 1 ^ *param_1 >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar11,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar11 = *plVar11 + 1;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  bVar3 = FUN_00eb9b48(plVar11,param_1[1] << 1 ^ param_1[1] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar11,0x16,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x16;
    *plVar11 = *plVar11 + 1;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 3;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  uVar9 = *(long *)(param_1 + 2) << 1 ^ *(long *)(param_1 + 2) >> 0x3f;
  if (uVar9 < 0x80) {
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      uVar6 = 1;
      FUN_00eb8ab4(plVar11,uVar9,1);
      puVar10 = (undefined1 *)param_2[1];
      if ((undefined1 *)param_2[2] == puVar10) goto LAB_00f1f4f0;
    }
    else {
      *(undefined1 *)param_2[1] = (char)uVar9;
      uVar6 = 1;
      *plVar11 = *plVar11 + 1;
      puVar10 = (undefined1 *)param_2[1];
      if ((undefined1 *)param_2[2] == puVar10) {
LAB_00f1f4f0:
        FUN_00eb8ab4(plVar11,0x15,1);
        goto LAB_00f1f500;
      }
    }
  }
  else {
    uVar6 = FUN_00eb9d04(plVar11);
    uVar6 = uVar6 & 0xff;
    puVar10 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] == puVar10) goto LAB_00f1f4f0;
  }
  *puVar10 = 0x15;
  *plVar11 = *plVar11 + 1;
LAB_00f1f500:
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 4;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  bVar4 = FUN_00eb9b48(plVar11,param_1[4] << 1 ^ param_1[4] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar11,0,1);
    uVar9 = param_2[9];
  }
  else {
    *(undefined1 *)param_2[1] = 0;
    *plVar11 = *plVar11 + 1;
    uVar9 = param_2[9];
  }
  if ((long)uVar9 < 0) {
    plVar11 = (long *)param_2[10];
  }
  else {
    plVar11 = param_2 + 10;
  }
  uVar2 = *(undefined2 *)((long)plVar11 + (uVar9 & 0x3fffffffffffffff) * 2 + -2);
  param_2[9] = (uVar9 & 0x3fffffffffffffff) - 1 | uVar9 & 0xc000000000000000;
  *(undefined2 *)(param_2 + 0xd) = uVar2;
  *param_2 = *param_2 + 1;
  return (uVar5 & 0xff) + (uint)bVar3 + uVar6 + (uint)bVar4 + 5;
}


// ==== 00f1f5c8  FUN_00f1f5c8  size=20

void FUN_00f1f5c8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar2;
  *param_1 = uVar1;
  return;
}


// ==== 00f1f5dc  FUN_00f1f5dc  size=44

void FUN_00f1f5dc(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  return;
}


// ==== 00f1f608  FUN_00f1f608  size=84

void FUN_00f1f608(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar1;
  uVar2 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_2 + 2) = uVar2;
  uVar1 = param_1[4];
  param_1[4] = param_2[4];
  param_2[4] = uVar1;
  uVar1 = param_1[5];
  param_1[5] = param_2[5];
  param_2[5] = uVar1;
  return;
}


// ==== 00f1f65c  FUN_00f1f65c  size=512

void FUN_00f1f65c(long *param_1,long param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 local_48;
  undefined8 uStack_40;
  void *local_38;
  
  lVar7 = *param_1;
  *param_1 = lVar7 + -1;
  if (lVar7 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  pbVar2 = (byte *)param_1[5];
  if ((byte *)param_1[4] < pbVar2 + 1) {
    uVar9 = FUN_00eb86d0(param_1 + 1);
    uVar11 = uVar9 & 0xffffffff;
    uVar5 = (uint)uVar9 >> 4;
    uVar10 = uVar5 & 0xf;
    local_48 = CONCAT44(local_48._4_4_,uVar5) & 0xffffffff0000000f;
  }
  else {
    bVar4 = *pbVar2;
    uVar11 = (ulong)bVar4;
    param_1[5] = (long)(pbVar2 + 1);
    uVar10 = (uint)(bVar4 >> 4);
    local_48 = CONCAT44(local_48._4_4_,uVar10);
  }
  if (uVar10 == 0xf) {
    FUN_00eb921c(param_1 + 1,&local_48);
    uVar10 = (uint)local_48;
    if ((int)(uint)local_48 < 0) goto LAB_00f1f848;
  }
  iVar3 = *(int *)((long)param_1 + 0x44);
  if ((iVar3 != 0) && (iVar3 < (int)uVar10)) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar10,(long)iVar3);
  }
  uVar11 = uVar11 & 0xf;
  if (0xd < (uint)uVar11) {
    FUN_0100dcb0();
LAB_00f1f848:
                    /* WARNING: Subroutine does not return */
    FUN_01414c88();
  }
  if ((uint)uVar11 == 8) {
    uVar11 = (ulong)uVar10;
    if ((param_1[7] == -1) || (uVar11 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
      plVar8 = (long *)param_1[1];
      uVar9 = param_1[4] - param_1[5];
      do {
        bVar6 = uVar11 < uVar9;
        uVar11 = uVar11 - uVar9;
        if (bVar6 || uVar11 == 0) {
          FUN_00e69444(param_2);
          if (uVar10 == 0) goto LAB_00f1f804;
          goto LAB_00f1f780;
        }
        plVar8 = (long *)*plVar8;
        uVar9 = plVar8[4];
      } while (plVar8 != (long *)param_1[2]);
    }
    uVar11 = FUN_0141500c();
  }
  local_48 = CONCAT71(local_48._1_7_,(&DAT_00481114)[uVar11]);
  FUN_00eb90f8(param_1,uVar10,&local_48,1);
  goto LAB_00f1f804;
  while( true ) {
    if ((0 < (int)param_1[8]) && ((int)param_1[8] < (int)(uint)local_48)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_48 & 0xffffffff);
    }
    uVar10 = uVar10 - 1;
    FUN_00ec8ff0(param_1,puVar12 + -3);
    if (uVar10 == 0) break;
LAB_00f1f780:
    local_48 = 0;
    uStack_40 = 0;
    local_38 = (void *)0x0;
    puVar1 = *(undefined8 **)(param_2 + 8);
    if (puVar1 < *(undefined8 **)(param_2 + 0x10)) {
      puVar12 = puVar1 + 3;
      puVar1[2] = 0;
      puVar1[1] = 0;
      *puVar1 = 0;
      *(undefined8 **)(param_2 + 8) = puVar12;
    }
    else {
                    /* try { // try from 00f1f7b0 to 00f1f7bb has its CatchHandler @ 00f1f85c */
      FUN_0086db1c(param_2,&local_48);
      puVar12 = *(undefined8 **)(param_2 + 8);
      if ((local_48 & 1) != 0) {
        free(local_38);
      }
    }
    local_48 = local_48 & 0xffffffff00000000;
    FUN_00eb921c(param_1 + 1,&local_48);
    if ((int)(uint)local_48 < 0) goto LAB_00f1f848;
  }
LAB_00f1f804:
  *param_1 = *param_1 + 1;
  return;
}


