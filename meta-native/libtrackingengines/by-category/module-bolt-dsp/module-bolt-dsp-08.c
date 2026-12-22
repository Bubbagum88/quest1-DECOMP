// module-bolt-dsp part 8 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   008eed2c  FUN_008eed2c  [none]
//   008f0e64  FUN_008f0e64  [none]
//   008f0fec  FUN_008f0fec  [none]
//   008f13b0  FUN_008f13b0  [none]
//   008f1a8c  FUN_008f1a8c  [none]
//   008f1bb4  FUN_008f1bb4  [none]
//   008f1d6c  FUN_008f1d6c  [none]
//   008f1e84  FUN_008f1e84  [none]
//   008f1f88  FUN_008f1f88  [none]
//   008f2320  FUN_008f2320  [none]
//   008f2688  FUN_008f2688  [none]
//   008f2904  FUN_008f2904  [none]
//   008f2b28  FUN_008f2b28  [none]
//   008f2d24  FUN_008f2d24  [none]
//   008f2e3c  FUN_008f2e3c  [none]
//   008f2f04  FUN_008f2f04  [none]
//   008f32dc  FUN_008f32dc  [none]
//   008f3548  FUN_008f3548  [none]
//   008f367c  FUN_008f367c  [none]
//   008f3888  FUN_008f3888  [none]
//   008f3914  FUN_008f3914  [none]
//   008f3b94  FUN_008f3b94  [none]
//   00902710  FUN_00902710  [none]
//   00902888  FUN_00902888  [none]
//   009029ac  FUN_009029ac  [none]
//   00902ab8  FUN_00902ab8  [none]
//   00902bac  FUN_00902bac  [none]
//   00903340  FUN_00903340  [none]
//   00903388  FUN_00903388  [none]
//   009033c0  FUN_009033c0  [none]
//   0090349c  FUN_0090349c  [none]
//   00903914  FUN_00903914  [none]
//   009039f0  FUN_009039f0  [none]
//   00903e68  FUN_00903e68  [none]
//   00903e84  FUN_00903e84  [none]
//   00903fc4  FUN_00903fc4  [none]
//   00904398  FUN_00904398  [none]

// ==== 008eed2c  FUN_008eed2c  size=8504

void FUN_008eed2c(long *param_1,long *param_2,long param_3)

{
  undefined2 uVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  void *pvVar14;
  undefined2 uVar15;
  byte *pbVar16;
  uint uVar17;
  double *pdVar18;
  undefined1 *puVar19;
  void *pvVar20;
  int iVar21;
  char *pcVar22;
  ulong *puVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  byte bVar27;
  int iVar28;
  long lVar29;
  long *plVar30;
  int iVar31;
  int iVar32;
  long lVar33;
  double dVar34;
  double dVar35;
  
  plVar30 = param_2 + 5;
  pcVar22 = (char *)*plVar30;
  cVar2 = *pcVar22;
  lVar33 = param_2[7];
  lVar29 = param_2[2];
  if (cVar2 == '-') {
    if (pcVar22 < (char *)param_2[4]) {
      *plVar30 = (long)(pcVar22 + 1);
    }
    else if ((char)param_2[8] == '\0') {
      lVar11 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = lVar11 + lVar33;
      param_2[4] = lVar29 + param_2[3] + -1;
      param_2[5] = lVar29;
      plVar7 = (long *)FUN_018f82d0(*param_2,lVar29);
      if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
        lVar11 = *(long *)(*param_2 + 8);
        param_2[6] = lVar11;
        param_2[4] = param_2[2] + lVar11;
        *(undefined1 *)(param_2[2] + lVar11) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
  }
  pbVar10 = (byte *)*plVar30;
  bVar27 = *pbVar10;
  if (bVar27 == 0x30) {
    puVar19 = (undefined1 *)param_1[3];
    if (param_1[4] - (long)puVar19 < 1) {
      pvVar20 = (void *)param_1[2];
      if (pvVar20 == (void *)0x0) {
        if (*param_1 == 0) {
          lVar11 = FUN_0068b3fc(1);
          *param_1 = lVar11;
          param_1[1] = lVar11;
        }
        uVar24 = param_1[5];
        pvVar14 = (void *)0x0;
      }
      else {
        lVar11 = param_1[4] - (long)pvVar20;
        uVar24 = lVar11 + (lVar11 + 1U >> 1);
        pvVar14 = pvVar20;
      }
      lVar11 = (long)puVar19 - (long)pvVar14;
      if (uVar24 < lVar11 + 1U) {
        uVar24 = lVar11 + 1;
      }
      if (uVar24 == 0) {
        free(pvVar20);
        pvVar20 = (void *)0x0;
      }
      else {
        pvVar20 = realloc(pvVar20,uVar24);
      }
      puVar19 = (undefined1 *)((long)pvVar20 + lVar11);
      param_1[2] = (long)pvVar20;
      param_1[4] = (long)pvVar20 + uVar24;
    }
    param_1[3] = (long)(puVar19 + 1);
    *puVar19 = 0x30;
    if ((ulong)param_2[5] < (ulong)param_2[4]) {
      uVar24 = 0;
      bVar4 = false;
      iVar21 = 0;
      bVar6 = false;
      uVar17 = 0;
      bVar5 = false;
      dVar35 = 0.0;
      *plVar30 = param_2[5] + 1;
      iVar32 = 1;
    }
    else {
      dVar35 = 0.0;
      if ((char)param_2[8] == '\0') {
        lVar11 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar11;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar7 = (long *)FUN_018f82d0(*param_2);
        iVar32 = 1;
        uVar24 = 0;
        bVar4 = false;
        iVar21 = 0;
        if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) == 0) {
          bVar6 = false;
          uVar17 = 0;
          bVar5 = false;
        }
        else {
          bVar6 = false;
          uVar17 = 0;
          lVar11 = *(long *)(*param_2 + 8);
          bVar5 = false;
          param_2[6] = lVar11;
          param_2[4] = param_2[2] + lVar11;
          *(undefined1 *)(param_2[2] + lVar11) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
      else {
        uVar24 = 0;
        bVar4 = false;
        iVar21 = 0;
        bVar6 = false;
        uVar17 = 0;
        bVar5 = false;
        iVar32 = 1;
      }
    }
    goto LAB_008ef6dc;
  }
  if ('0' < (char)bVar27) {
    if ((char)bVar27 < ':') {
      pbVar10 = (byte *)param_1[3];
      if (param_1[4] - (long)pbVar10 < 1) {
        pvVar20 = (void *)param_1[2];
        if (pvVar20 == (void *)0x0) {
          if (*param_1 == 0) {
            lVar11 = FUN_0068b3fc(1);
            *param_1 = lVar11;
            param_1[1] = lVar11;
          }
          uVar24 = param_1[5];
          pvVar14 = (void *)0x0;
        }
        else {
          lVar11 = param_1[4] - (long)pvVar20;
          uVar24 = lVar11 + (lVar11 + 1U >> 1);
          pvVar14 = pvVar20;
        }
        lVar11 = (long)pbVar10 - (long)pvVar14;
        if (uVar24 < lVar11 + 1U) {
          uVar24 = lVar11 + 1;
        }
        if (uVar24 == 0) {
          free(pvVar20);
          pvVar20 = (void *)0x0;
        }
        else {
          pvVar20 = realloc(pvVar20,uVar24);
        }
        pbVar10 = (byte *)((long)pvVar20 + lVar11);
        param_1[2] = (long)pvVar20;
        param_1[4] = (long)pvVar20 + uVar24;
      }
      param_1[3] = (long)(pbVar10 + 1);
      *pbVar10 = bVar27;
      pcVar13 = (char *)param_2[5];
      cVar3 = *pcVar13;
      if (pcVar13 < (char *)param_2[4]) {
        *plVar30 = (long)(pcVar13 + 1);
      }
      else if ((char)param_2[8] == '\0') {
        lVar11 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar11;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar7 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
          lVar11 = *(long *)(*param_2 + 8);
          param_2[6] = lVar11;
          param_2[4] = param_2[2] + lVar11;
          *(undefined1 *)(param_2[2] + lVar11) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
      uVar17 = (int)cVar3 - 0x30;
      dVar35 = 0.0;
      bVar27 = *(byte *)*plVar30;
      if (cVar2 == '-') {
        iVar32 = 1;
        if ((byte)(bVar27 - 0x30) < 10) {
          iVar21 = 0;
LAB_008eef48:
          if (uVar17 < 0xccccccc) {
LAB_008eef50:
            pbVar10 = (byte *)param_1[3];
            if (param_1[4] - (long)pbVar10 < 1) {
              pvVar20 = (void *)param_1[2];
              if (pvVar20 == (void *)0x0) {
                if (*param_1 == 0) {
                  lVar11 = FUN_0068b3fc(1);
                  *param_1 = lVar11;
                  param_1[1] = lVar11;
                }
                uVar24 = param_1[5];
                pvVar14 = (void *)0x0;
              }
              else {
                lVar11 = param_1[4] - (long)pvVar20;
                uVar24 = lVar11 + (lVar11 + 1U >> 1);
                pvVar14 = pvVar20;
              }
              lVar11 = (long)pbVar10 - (long)pvVar14;
              if (uVar24 < lVar11 + 1U) {
                uVar24 = lVar11 + 1;
              }
              if (uVar24 == 0) {
                free(pvVar20);
                pvVar20 = (void *)0x0;
              }
              else {
                pvVar20 = realloc(pvVar20,uVar24);
              }
              pbVar10 = (byte *)((long)pvVar20 + lVar11);
              param_1[2] = (long)pvVar20;
              param_1[4] = (long)pvVar20 + uVar24;
            }
            param_1[3] = (long)(pbVar10 + 1);
            *pbVar10 = bVar27;
            pcVar13 = (char *)param_2[5];
            cVar3 = *pcVar13;
            if (pcVar13 < (char *)param_2[4]) {
              *plVar30 = (long)(pcVar13 + 1);
            }
            else if ((char)param_2[8] == '\0') {
              lVar11 = param_2[6];
              param_2[6] = param_2[3];
              param_2[7] = param_2[7] + lVar11;
              param_2[4] = param_2[2] + param_2[3] + -1;
              param_2[5] = param_2[2];
              plVar7 = (long *)FUN_018f82d0(*param_2);
              if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
                lVar11 = *(long *)(*param_2 + 8);
                param_2[6] = lVar11;
                param_2[4] = param_2[2] + lVar11;
                *(undefined1 *)(param_2[2] + lVar11) = 0;
                *(undefined1 *)(param_2 + 8) = 1;
              }
            }
            iVar21 = iVar21 + 1;
            bVar27 = *(byte *)*plVar30;
            uVar17 = (uVar17 * 10 + (int)cVar3) - 0x30;
            if (9 < bVar27 - 0x30) goto LAB_008ef20c;
            goto LAB_008eef48;
          }
          if (uVar17 != 0xccccccc) goto LAB_008ef238;
          if ((char)bVar27 < '9') goto LAB_008eef50;
          bVar27 = 0x39;
          uVar17 = 0xccccccc;
LAB_008ef238:
          iVar32 = iVar21 + 1;
          uVar24 = (ulong)uVar17;
          if (cVar2 == '-') {
            do {
              if ((0xccccccccccccccb < uVar24) &&
                 ((uVar24 != 0xccccccccccccccc || ('8' < (char)bVar27)))) goto LAB_008ef570;
              pbVar10 = (byte *)param_1[3];
              if (param_1[4] - (long)pbVar10 < 1) {
                pvVar20 = (void *)param_1[2];
                if (pvVar20 == (void *)0x0) {
                  if (*param_1 == 0) {
                    lVar11 = FUN_0068b3fc(1);
                    *param_1 = lVar11;
                    param_1[1] = lVar11;
                  }
                  uVar12 = param_1[5];
                  pvVar14 = (void *)0x0;
                }
                else {
                  lVar11 = param_1[4] - (long)pvVar20;
                  uVar12 = lVar11 + (lVar11 + 1U >> 1);
                  pvVar14 = pvVar20;
                }
                lVar11 = (long)pbVar10 - (long)pvVar14;
                if (uVar12 < lVar11 + 1U) {
                  uVar12 = lVar11 + 1;
                }
                if (uVar12 == 0) {
                  free(pvVar20);
                  pvVar20 = (void *)0x0;
                }
                else {
                  pvVar20 = realloc(pvVar20,uVar12);
                }
                pbVar10 = (byte *)((long)pvVar20 + lVar11);
                param_1[2] = (long)pvVar20;
                param_1[4] = (long)pvVar20 + uVar12;
              }
              param_1[3] = (long)(pbVar10 + 1);
              *pbVar10 = bVar27;
              pcVar13 = (char *)param_2[5];
              cVar3 = *pcVar13;
              if (pcVar13 < (char *)param_2[4]) {
                *plVar30 = (long)(pcVar13 + 1);
              }
              else if ((char)param_2[8] == '\0') {
                lVar11 = param_2[6];
                param_2[6] = param_2[3];
                param_2[7] = param_2[7] + lVar11;
                param_2[4] = param_2[2] + param_2[3] + -1;
                param_2[5] = param_2[2];
                plVar7 = (long *)FUN_018f82d0(*param_2);
                if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
                  lVar11 = *(long *)(*param_2 + 8);
                  param_2[6] = lVar11;
                  param_2[4] = param_2[2] + lVar11;
                  *(undefined1 *)(param_2[2] + lVar11) = 0;
                  *(undefined1 *)(param_2 + 8) = 1;
                }
              }
              iVar32 = iVar32 + 1;
              bVar27 = *(byte *)*plVar30;
              uVar24 = (ulong)((int)cVar3 - 0x30) + uVar24 * 10;
              iVar21 = iVar21 + 1;
            } while (bVar27 - 0x30 < 10);
          }
          else {
            do {
              if ((0x1999999999999998 < uVar24) &&
                 ((uVar24 != 0x1999999999999999 || ('5' < (char)bVar27)))) goto LAB_008ef570;
              pbVar10 = (byte *)param_1[3];
              if (param_1[4] - (long)pbVar10 < 1) {
                pvVar20 = (void *)param_1[2];
                if (pvVar20 == (void *)0x0) {
                  if (*param_1 == 0) {
                    lVar11 = FUN_0068b3fc(1);
                    *param_1 = lVar11;
                    param_1[1] = lVar11;
                  }
                  uVar12 = param_1[5];
                  pvVar14 = (void *)0x0;
                }
                else {
                  lVar11 = param_1[4] - (long)pvVar20;
                  uVar12 = lVar11 + (lVar11 + 1U >> 1);
                  pvVar14 = pvVar20;
                }
                lVar11 = (long)pbVar10 - (long)pvVar14;
                if (uVar12 < lVar11 + 1U) {
                  uVar12 = lVar11 + 1;
                }
                if (uVar12 == 0) {
                  free(pvVar20);
                  pvVar20 = (void *)0x0;
                }
                else {
                  pvVar20 = realloc(pvVar20,uVar12);
                }
                pbVar10 = (byte *)((long)pvVar20 + lVar11);
                param_1[2] = (long)pvVar20;
                param_1[4] = (long)pvVar20 + uVar12;
              }
              param_1[3] = (long)(pbVar10 + 1);
              *pbVar10 = bVar27;
              pcVar13 = (char *)param_2[5];
              cVar3 = *pcVar13;
              if (pcVar13 < (char *)param_2[4]) {
                *plVar30 = (long)(pcVar13 + 1);
              }
              else if ((char)param_2[8] == '\0') {
                lVar11 = param_2[6];
                param_2[6] = param_2[3];
                param_2[7] = param_2[7] + lVar11;
                param_2[4] = param_2[2] + param_2[3] + -1;
                param_2[5] = param_2[2];
                plVar7 = (long *)FUN_018f82d0(*param_2);
                if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
                  lVar11 = *(long *)(*param_2 + 8);
                  param_2[6] = lVar11;
                  param_2[4] = param_2[2] + lVar11;
                  *(undefined1 *)(param_2[2] + lVar11) = 0;
                  *(undefined1 *)(param_2 + 8) = 1;
                }
              }
              iVar32 = iVar32 + 1;
              bVar27 = *(byte *)*plVar30;
              uVar24 = (ulong)((int)cVar3 - 0x30) + uVar24 * 10;
              iVar21 = iVar21 + 1;
            } while (bVar27 - 0x30 < 10);
          }
          bVar4 = false;
          dVar35 = 0.0;
          goto LAB_008ef6d4;
        }
        uVar24 = 0;
        bVar4 = false;
        iVar21 = 0;
        bVar6 = false;
        bVar5 = false;
      }
      else {
        iVar32 = 1;
        if ((byte)(bVar27 - 0x30) < 10) {
          iVar21 = 0;
          do {
            if (0x19999998 < uVar17) {
              if (uVar17 != 0x19999999) goto LAB_008ef238;
              if ('5' < (char)bVar27) {
                uVar17 = 0x19999999;
                goto LAB_008ef238;
              }
            }
            pbVar10 = (byte *)param_1[3];
            if (param_1[4] - (long)pbVar10 < 1) {
              pvVar20 = (void *)param_1[2];
              if (pvVar20 == (void *)0x0) {
                if (*param_1 == 0) {
                  lVar11 = FUN_0068b3fc(1);
                  *param_1 = lVar11;
                  param_1[1] = lVar11;
                }
                uVar24 = param_1[5];
                pvVar14 = (void *)0x0;
              }
              else {
                lVar11 = param_1[4] - (long)pvVar20;
                uVar24 = lVar11 + (lVar11 + 1U >> 1);
                pvVar14 = pvVar20;
              }
              lVar11 = (long)pbVar10 - (long)pvVar14;
              if (uVar24 < lVar11 + 1U) {
                uVar24 = lVar11 + 1;
              }
              if (uVar24 == 0) {
                free(pvVar20);
                pvVar20 = (void *)0x0;
              }
              else {
                pvVar20 = realloc(pvVar20,uVar24);
              }
              pbVar10 = (byte *)((long)pvVar20 + lVar11);
              param_1[2] = (long)pvVar20;
              param_1[4] = (long)pvVar20 + uVar24;
            }
            param_1[3] = (long)(pbVar10 + 1);
            *pbVar10 = bVar27;
            pcVar13 = (char *)param_2[5];
            cVar3 = *pcVar13;
            if (pcVar13 < (char *)param_2[4]) {
              *plVar30 = (long)(pcVar13 + 1);
            }
            else if ((char)param_2[8] == '\0') {
              lVar11 = param_2[6];
              param_2[6] = param_2[3];
              param_2[7] = param_2[7] + lVar11;
              param_2[4] = param_2[2] + param_2[3] + -1;
              param_2[5] = param_2[2];
              plVar7 = (long *)FUN_018f82d0(*param_2);
              if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
                lVar11 = *(long *)(*param_2 + 8);
                param_2[6] = lVar11;
                param_2[4] = param_2[2] + lVar11;
                *(undefined1 *)(param_2[2] + lVar11) = 0;
                *(undefined1 *)(param_2 + 8) = 1;
              }
            }
            iVar21 = iVar21 + 1;
            bVar27 = *(byte *)*plVar30;
            uVar17 = (uVar17 * 10 + (int)cVar3) - 0x30;
          } while (bVar27 - 0x30 < 10);
LAB_008ef20c:
          uVar24 = 0;
          bVar4 = false;
          bVar6 = false;
          bVar5 = false;
          iVar32 = iVar21 + 1;
        }
        else {
          uVar24 = 0;
          bVar4 = false;
          iVar21 = 0;
          bVar6 = false;
          bVar5 = false;
        }
      }
      goto LAB_008ef6dc;
    }
    if (bVar27 == 0x49) {
      if (pbVar10 < (byte *)param_2[4]) {
        *plVar30 = (long)(pbVar10 + 1);
      }
      else if ((char)param_2[8] == '\0') {
        lVar11 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar11;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar7 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
          lVar11 = *(long *)(*param_2 + 8);
          param_2[6] = lVar11;
          param_2[4] = param_2[2] + lVar11;
          *(undefined1 *)(param_2[2] + lVar11) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
      pbVar10 = (byte *)*plVar30;
      if (*pbVar10 == 0x6e) {
        if (pbVar10 < (byte *)param_2[4]) {
          *plVar30 = (long)(pbVar10 + 1);
        }
        else if ((char)param_2[8] == '\0') {
          lVar11 = param_2[6];
          param_2[6] = param_2[3];
          param_2[7] = param_2[7] + lVar11;
          param_2[4] = param_2[2] + param_2[3] + -1;
          param_2[5] = param_2[2];
          plVar7 = (long *)FUN_018f82d0(*param_2);
          if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
            lVar11 = *(long *)(*param_2 + 8);
            param_2[6] = lVar11;
            param_2[4] = param_2[2] + lVar11;
            *(undefined1 *)(param_2[2] + lVar11) = 0;
            *(undefined1 *)(param_2 + 8) = 1;
          }
        }
        pbVar10 = (byte *)*plVar30;
        if (*pbVar10 == 0x66) {
          if (pbVar10 < (byte *)param_2[4]) {
            *plVar30 = (long)(pbVar10 + 1);
          }
          else if ((char)param_2[8] == '\0') {
            lVar11 = param_2[6];
            param_2[6] = param_2[3];
            param_2[7] = param_2[7] + lVar11;
            param_2[4] = param_2[2] + param_2[3] + -1;
            param_2[5] = param_2[2];
            plVar7 = (long *)FUN_018f82d0(*param_2);
            if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
              lVar11 = *(long *)(*param_2 + 8);
              param_2[6] = lVar11;
              param_2[4] = param_2[2] + lVar11;
              *(undefined1 *)(param_2[2] + lVar11) = 0;
              *(undefined1 *)(param_2 + 8) = 1;
            }
          }
          pcVar13 = (char *)*plVar30;
          dVar35 = -INFINITY;
          if (cVar2 != '-') {
            dVar35 = INFINITY;
          }
          if (*pcVar13 != 'i') {
LAB_008f0af0:
            uVar24 = 0;
            bVar4 = false;
            iVar21 = 0;
            bVar6 = false;
            uVar17 = 0;
            iVar32 = 0;
            bVar5 = true;
            goto LAB_008ef6dc;
          }
          if (pcVar13 < (char *)param_2[4]) {
            *plVar30 = (long)(pcVar13 + 1);
          }
          else if ((char)param_2[8] == '\0') {
            lVar11 = param_2[6];
            param_2[6] = param_2[3];
            param_2[7] = param_2[7] + lVar11;
            param_2[4] = param_2[2] + param_2[3] + -1;
            param_2[5] = param_2[2];
            plVar7 = (long *)FUN_018f82d0(*param_2);
            if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
              lVar11 = *(long *)(*param_2 + 8);
              param_2[6] = lVar11;
              param_2[4] = param_2[2] + lVar11;
              *(undefined1 *)(param_2[2] + lVar11) = 0;
              *(undefined1 *)(param_2 + 8) = 1;
            }
          }
          pbVar10 = (byte *)*plVar30;
          if (*pbVar10 == 0x6e) {
            if (pbVar10 < (byte *)param_2[4]) {
              *plVar30 = (long)(pbVar10 + 1);
            }
            else if ((char)param_2[8] == '\0') {
              lVar11 = param_2[6];
              param_2[6] = param_2[3];
              param_2[7] = param_2[7] + lVar11;
              param_2[4] = param_2[2] + param_2[3] + -1;
              param_2[5] = param_2[2];
              plVar7 = (long *)FUN_018f82d0(*param_2);
              if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
                lVar11 = *(long *)(*param_2 + 8);
                param_2[6] = lVar11;
                param_2[4] = param_2[2] + lVar11;
                *(undefined1 *)(param_2[2] + lVar11) = 0;
                *(undefined1 *)(param_2 + 8) = 1;
              }
            }
            pbVar10 = (byte *)*plVar30;
            if (*pbVar10 == 0x69) {
              if (pbVar10 < (byte *)param_2[4]) {
                *plVar30 = (long)(pbVar10 + 1);
              }
              else if ((char)param_2[8] == '\0') {
                lVar11 = param_2[6];
                param_2[6] = param_2[3];
                param_2[7] = param_2[7] + lVar11;
                param_2[4] = param_2[2] + param_2[3] + -1;
                param_2[5] = param_2[2];
                plVar7 = (long *)FUN_018f82d0(*param_2);
                if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
                  lVar11 = *(long *)(*param_2 + 8);
                  param_2[6] = lVar11;
                  param_2[4] = param_2[2] + lVar11;
                  *(undefined1 *)(param_2[2] + lVar11) = 0;
                  *(undefined1 *)(param_2 + 8) = 1;
                }
              }
              pbVar10 = (byte *)*plVar30;
              if (*pbVar10 == 0x74) {
                if (pbVar10 < (byte *)param_2[4]) {
                  *plVar30 = (long)(pbVar10 + 1);
                }
                else if ((char)param_2[8] == '\0') {
                  lVar11 = param_2[6];
                  param_2[6] = param_2[3];
                  param_2[7] = param_2[7] + lVar11;
                  param_2[4] = param_2[2] + param_2[3] + -1;
                  param_2[5] = param_2[2];
                  plVar7 = (long *)FUN_018f82d0(*param_2);
                  if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
                    lVar11 = *(long *)(*param_2 + 8);
                    param_2[6] = lVar11;
                    param_2[4] = param_2[2] + lVar11;
                    *(undefined1 *)(param_2[2] + lVar11) = 0;
                    *(undefined1 *)(param_2 + 8) = 1;
                  }
                }
                pbVar10 = (byte *)*plVar30;
                if (*pbVar10 == 0x79) {
                  if (pbVar10 < (byte *)param_2[4]) {
                    uVar24 = 0;
                    bVar4 = false;
                    iVar21 = 0;
                    bVar6 = false;
                    uVar17 = 0;
                    iVar32 = 0;
                    *plVar30 = (long)(pbVar10 + 1);
                    bVar5 = true;
                    goto LAB_008ef6dc;
                  }
                  if ((char)param_2[8] == '\0') {
                    lVar11 = param_2[6];
                    param_2[6] = param_2[3];
                    param_2[7] = param_2[7] + lVar11;
                    param_2[4] = param_2[2] + param_2[3] + -1;
                    param_2[5] = param_2[2];
                    plVar7 = (long *)FUN_018f82d0(*param_2);
                    if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
                      lVar11 = *(long *)(*param_2 + 8);
                      param_2[6] = lVar11;
                      param_2[4] = param_2[2] + lVar11;
                      *(undefined1 *)(param_2[2] + lVar11) = 0;
                      goto LAB_008f0cf0;
                    }
                  }
                  goto LAB_008f0af0;
                }
              }
            }
          }
        }
      }
    }
    else if (bVar27 == 0x4e) {
      if (pbVar10 < (byte *)param_2[4]) {
        *plVar30 = (long)(pbVar10 + 1);
      }
      else if ((char)param_2[8] == '\0') {
        lVar11 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar11;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar7 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
          lVar11 = *(long *)(*param_2 + 8);
          param_2[6] = lVar11;
          param_2[4] = param_2[2] + lVar11;
          *(undefined1 *)(param_2[2] + lVar11) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
      pbVar10 = (byte *)*plVar30;
      if (*pbVar10 == 0x61) {
        if (pbVar10 < (byte *)param_2[4]) {
          *plVar30 = (long)(pbVar10 + 1);
        }
        else if ((char)param_2[8] == '\0') {
          lVar11 = param_2[6];
          param_2[6] = param_2[3];
          param_2[7] = param_2[7] + lVar11;
          param_2[4] = param_2[2] + param_2[3] + -1;
          param_2[5] = param_2[2];
          plVar7 = (long *)FUN_018f82d0(*param_2);
          if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
            lVar11 = *(long *)(*param_2 + 8);
            param_2[6] = lVar11;
            param_2[4] = param_2[2] + lVar11;
            *(undefined1 *)(param_2[2] + lVar11) = 0;
            *(undefined1 *)(param_2 + 8) = 1;
          }
        }
        pbVar10 = (byte *)*plVar30;
        if (*pbVar10 == 0x4e) {
          if (pbVar10 < (byte *)param_2[4]) {
            dVar35 = NAN;
            uVar24 = 0;
            bVar4 = false;
            iVar21 = 0;
            bVar6 = false;
            uVar17 = 0;
            iVar32 = 0;
            *plVar30 = (long)(pbVar10 + 1);
            bVar5 = true;
          }
          else if ((char)param_2[8] == '\0') {
            lVar11 = param_2[6];
            param_2[6] = param_2[3];
            param_2[7] = param_2[7] + lVar11;
            param_2[4] = param_2[2] + param_2[3] + -1;
            param_2[5] = param_2[2];
            plVar7 = (long *)FUN_018f82d0(*param_2);
            if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) == 0) {
              uVar24 = 0;
              bVar4 = false;
              iVar21 = 0;
              bVar6 = false;
              uVar17 = 0;
              iVar32 = 0;
              dVar35 = NAN;
              bVar5 = true;
            }
            else {
              lVar11 = *(long *)(*param_2 + 8);
              param_2[4] = param_2[2] + lVar11;
              param_2[6] = lVar11;
              *(undefined1 *)(param_2[2] + lVar11) = 0;
              dVar35 = NAN;
LAB_008f0cf0:
              bVar6 = false;
              iVar32 = 0;
              bVar4 = false;
              iVar21 = 0;
              uVar17 = 0;
              uVar24 = 0;
              bVar5 = true;
              *(undefined1 *)(param_2 + 8) = 1;
            }
          }
          else {
            uVar24 = 0;
            bVar4 = false;
            iVar21 = 0;
            bVar6 = false;
            uVar17 = 0;
            iVar32 = 0;
            bVar5 = true;
            dVar35 = NAN;
          }
          goto LAB_008ef6dc;
        }
      }
    }
  }
  lVar29 = param_2[7];
  lVar33 = param_2[2];
  uVar9 = 3;
  goto LAB_008f0ad8;
LAB_008ef570:
  dVar35 = (double)uVar24;
  do {
    pbVar10 = (byte *)param_1[3];
    if (param_1[4] - (long)pbVar10 < 1) {
      pvVar20 = (void *)param_1[2];
      if (pvVar20 == (void *)0x0) {
        if (*param_1 == 0) {
          lVar11 = FUN_0068b3fc(1);
          *param_1 = lVar11;
          param_1[1] = lVar11;
        }
        uVar12 = param_1[5];
        pvVar14 = (void *)0x0;
      }
      else {
        lVar11 = param_1[4] - (long)pvVar20;
        uVar12 = lVar11 + (lVar11 + 1U >> 1);
        pvVar14 = pvVar20;
      }
      lVar11 = (long)pbVar10 - (long)pvVar14;
      if (uVar12 < lVar11 + 1U) {
        uVar12 = lVar11 + 1;
      }
      if (uVar12 == 0) {
        free(pvVar20);
        pvVar20 = (void *)0x0;
      }
      else {
        pvVar20 = realloc(pvVar20,uVar12);
      }
      pbVar10 = (byte *)((long)pvVar20 + lVar11);
      param_1[2] = (long)pvVar20;
      param_1[4] = (long)pvVar20 + uVar12;
    }
    param_1[3] = (long)(pbVar10 + 1);
    *pbVar10 = bVar27;
    pcVar13 = (char *)param_2[5];
    cVar3 = *pcVar13;
    if (pcVar13 < (char *)param_2[4]) {
      *plVar30 = (long)(pcVar13 + 1);
    }
    else if ((char)param_2[8] == '\0') {
      lVar11 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = param_2[7] + lVar11;
      param_2[4] = param_2[2] + param_2[3] + -1;
      param_2[5] = param_2[2];
      plVar7 = (long *)FUN_018f82d0(*param_2);
      if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
        lVar11 = *(long *)(*param_2 + 8);
        param_2[6] = lVar11;
        param_2[4] = param_2[2] + lVar11;
        *(undefined1 *)(param_2[2] + lVar11) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
    iVar32 = iVar32 + 1;
    bVar27 = *(byte *)*plVar30;
    dVar35 = dVar35 * 10.0 + (double)(cVar3 + -0x30);
  } while (bVar27 - 0x30 < 10);
  bVar4 = true;
LAB_008ef6d4:
  bVar5 = false;
  bVar6 = true;
LAB_008ef6dc:
  pbVar10 = (byte *)*plVar30;
  uVar25 = (uint)*pbVar10;
  iVar28 = iVar32;
  if (*pbVar10 == 0x2e) {
    if (pbVar10 < (byte *)param_2[4]) {
      *plVar30 = (long)(pbVar10 + 1);
    }
    else if ((char)param_2[8] == '\0') {
      lVar11 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = param_2[7] + lVar11;
      param_2[4] = param_2[2] + param_2[3] + -1;
      param_2[5] = param_2[2];
      plVar7 = (long *)FUN_018f82d0(*param_2);
      if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
        lVar11 = *(long *)(*param_2 + 8);
        param_2[6] = lVar11;
        param_2[4] = param_2[2] + lVar11;
        *(undefined1 *)(param_2[2] + lVar11) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
    pbVar10 = (byte *)*plVar30;
    bVar27 = *pbVar10;
    uVar25 = (uint)(char)bVar27;
    if (9 < (int)(char)bVar27 - 0x30U) {
      lVar29 = param_2[7];
      lVar33 = param_2[2];
      uVar9 = 0xe;
      goto LAB_008f0ad8;
    }
    if (!bVar4) {
      iVar31 = 0;
      if (!bVar6) {
        uVar24 = (ulong)uVar17;
      }
      if ((uVar24 >> 0x35 == 0) && ((char)bVar27 < ':')) {
        iVar28 = -1;
        do {
          iVar31 = iVar28;
          puVar19 = (undefined1 *)param_1[3];
          if (param_1[4] - (long)puVar19 < 1) {
            pvVar20 = (void *)param_1[2];
            if (pvVar20 == (void *)0x0) {
              if (*param_1 == 0) {
                lVar11 = FUN_0068b3fc(1);
                *param_1 = lVar11;
                param_1[1] = lVar11;
              }
              uVar12 = param_1[5];
              pvVar14 = (void *)0x0;
            }
            else {
              lVar11 = param_1[4] - (long)pvVar20;
              uVar12 = lVar11 + (lVar11 + 1U >> 1);
              pvVar14 = pvVar20;
            }
            lVar11 = (long)puVar19 - (long)pvVar14;
            if (uVar12 < lVar11 + 1U) {
              uVar12 = lVar11 + 1;
            }
            if (uVar12 == 0) {
              free(pvVar20);
              pvVar20 = (void *)0x0;
            }
            else {
              pvVar20 = realloc(pvVar20,uVar12);
            }
            puVar19 = (undefined1 *)((long)pvVar20 + lVar11);
            param_1[2] = (long)pvVar20;
            param_1[4] = (long)pvVar20 + uVar12;
          }
          param_1[3] = (long)(puVar19 + 1);
          *puVar19 = (char)uVar25;
          pcVar13 = (char *)param_2[5];
          cVar3 = *pcVar13;
          if (pcVar13 < (char *)param_2[4]) {
            *plVar30 = (long)(pcVar13 + 1);
          }
          else if ((char)param_2[8] == '\0') {
            lVar11 = param_2[6];
            param_2[6] = param_2[3];
            param_2[7] = param_2[7] + lVar11;
            param_2[4] = param_2[2] + param_2[3] + -1;
            param_2[5] = param_2[2];
            plVar7 = (long *)FUN_018f82d0(*param_2);
            if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
              lVar11 = *(long *)(*param_2 + 8);
              param_2[6] = lVar11;
              param_2[4] = param_2[2] + lVar11;
              *(undefined1 *)(param_2[2] + lVar11) = 0;
              *(undefined1 *)(param_2 + 8) = 1;
            }
          }
          pbVar10 = (byte *)*plVar30;
          uVar25 = (uint)(char)*pbVar10;
          uVar24 = (ulong)((int)cVar3 - 0x30) + uVar24 * 10;
          if (uVar24 != 0) {
            iVar21 = iVar21 + 1;
          }
        } while (((0x2f < (int)uVar25) && (uVar24 >> 0x35 == 0)) &&
                (iVar28 = iVar31 + -1, (int)uVar25 < 0x3a));
        iVar28 = iVar32 - iVar31;
      }
      dVar35 = (double)uVar24;
      goto joined_r0x008ef944;
    }
    iVar31 = 0;
    do {
      if (iVar21 < 0x11) {
        puVar19 = (undefined1 *)param_1[3];
        if (param_1[4] - (long)puVar19 < 1) {
          pvVar20 = (void *)param_1[2];
          if (pvVar20 == (void *)0x0) {
            if (*param_1 == 0) {
              lVar11 = FUN_0068b3fc(1);
              *param_1 = lVar11;
              param_1[1] = lVar11;
            }
            uVar12 = param_1[5];
            pvVar14 = (void *)0x0;
          }
          else {
            lVar11 = param_1[4] - (long)pvVar20;
            uVar12 = lVar11 + (lVar11 + 1U >> 1);
            pvVar14 = pvVar20;
          }
          lVar11 = (long)puVar19 - (long)pvVar14;
          if (uVar12 < lVar11 + 1U) {
            uVar12 = lVar11 + 1;
          }
          if (uVar12 == 0) {
            free(pvVar20);
            pvVar20 = (void *)0x0;
          }
          else {
            pvVar20 = realloc(pvVar20,uVar12);
          }
          puVar19 = (undefined1 *)((long)pvVar20 + lVar11);
          param_1[2] = (long)pvVar20;
          param_1[4] = (long)pvVar20 + uVar12;
        }
        param_1[3] = (long)(puVar19 + 1);
        *puVar19 = (char)uVar25;
        pcVar13 = (char *)param_2[5];
        cVar3 = *pcVar13;
        if (pcVar13 < (char *)param_2[4]) {
          *plVar30 = (long)(pcVar13 + 1);
        }
        else if ((char)param_2[8] == '\0') {
          lVar11 = param_2[6];
          param_2[6] = param_2[3];
          param_2[7] = param_2[7] + lVar11;
          param_2[4] = param_2[2] + param_2[3] + -1;
          param_2[5] = param_2[2];
          plVar7 = (long *)FUN_018f82d0(*param_2);
          if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
            lVar11 = *(long *)(*param_2 + 8);
            param_2[6] = lVar11;
            param_2[4] = param_2[2] + lVar11;
            *(undefined1 *)(param_2[2] + lVar11) = 0;
            *(undefined1 *)(param_2 + 8) = 1;
          }
        }
        dVar35 = dVar35 * 10.0 + (double)(cVar3 + -0x30);
        iVar31 = iVar31 + -1;
        if (0.0 < dVar35) {
          iVar21 = iVar21 + 1;
        }
      }
      else {
        puVar19 = (undefined1 *)param_1[3];
        if (param_1[4] - (long)puVar19 < 1) {
          pvVar20 = (void *)param_1[2];
          if (pvVar20 == (void *)0x0) {
            if (*param_1 == 0) {
              lVar11 = FUN_0068b3fc(1);
              *param_1 = lVar11;
              param_1[1] = lVar11;
            }
            uVar12 = param_1[5];
            pvVar14 = (void *)0x0;
          }
          else {
            lVar11 = param_1[4] - (long)pvVar20;
            uVar12 = lVar11 + (lVar11 + 1U >> 1);
            pvVar14 = pvVar20;
          }
          lVar11 = (long)puVar19 - (long)pvVar14;
          if (uVar12 < lVar11 + 1U) {
            uVar12 = lVar11 + 1;
          }
          if (uVar12 == 0) {
            free(pvVar20);
            pvVar20 = (void *)0x0;
          }
          else {
            pvVar20 = realloc(pvVar20,uVar12);
          }
          puVar19 = (undefined1 *)((long)pvVar20 + lVar11);
          param_1[2] = (long)pvVar20;
          param_1[4] = (long)pvVar20 + uVar12;
        }
        param_1[3] = (long)(puVar19 + 1);
        *puVar19 = (char)uVar25;
        if ((ulong)param_2[5] < (ulong)param_2[4]) {
          *plVar30 = param_2[5] + 1;
        }
        else if ((char)param_2[8] == '\0') {
          lVar11 = param_2[6];
          param_2[6] = param_2[3];
          param_2[7] = param_2[7] + lVar11;
          param_2[4] = param_2[2] + param_2[3] + -1;
          param_2[5] = param_2[2];
          plVar7 = (long *)FUN_018f82d0(*param_2);
          if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
            lVar11 = *(long *)(*param_2 + 8);
            param_2[6] = lVar11;
            param_2[4] = param_2[2] + lVar11;
            *(undefined1 *)(param_2[2] + lVar11) = 0;
            *(undefined1 *)(param_2 + 8) = 1;
          }
        }
      }
      pbVar10 = (byte *)*plVar30;
      iVar28 = iVar28 + 1;
      uVar25 = (uint)*pbVar10;
joined_r0x008ef944:
    } while (uVar25 - 0x30 < 10);
    bVar4 = true;
  }
  else {
    iVar31 = 0;
  }
  pbVar16 = (byte *)(pcVar22 + (lVar33 - lVar29));
  if (((uVar25 & 0xff) != 0x65) && ((uVar25 & 0xff) != 0x45)) {
    uVar25 = 0;
    puVar19 = (undefined1 *)param_1[3];
    lVar29 = param_1[4];
    lVar33 = lVar29 - (long)puVar19;
joined_r0x008f0218:
    if (lVar33 < 1) {
      pvVar20 = (void *)param_1[2];
      if (pvVar20 == (void *)0x0) {
        if (*param_1 == 0) {
          lVar29 = FUN_0068b3fc(1);
          *param_1 = lVar29;
          param_1[1] = lVar29;
        }
        uVar12 = param_1[5];
        pvVar14 = (void *)0x0;
      }
      else {
        uVar12 = (lVar29 - (long)pvVar20) + ((lVar29 - (long)pvVar20) + 1U >> 1);
        pvVar14 = pvVar20;
      }
      lVar29 = (long)puVar19 - (long)pvVar14;
      if (uVar12 < lVar29 + 1U) {
        uVar12 = lVar29 + 1;
      }
      if (uVar12 == 0) {
        free(pvVar20);
        pvVar20 = (void *)0x0;
      }
      else {
        pvVar20 = realloc(pvVar20,uVar12);
      }
      puVar19 = (undefined1 *)((long)pvVar20 + lVar29);
      param_1[2] = (long)pvVar20;
      param_1[4] = (long)pvVar20 + uVar12;
    }
    param_1[3] = (long)(puVar19 + 1);
    *puVar19 = 0;
    lVar29 = param_1[3] - (ulong)(iVar28 + 1);
    param_1[3] = lVar29;
    if (bVar4) {
      dVar34 = (double)FUN_008f1bb4(dVar35,uVar25 + iVar31,lVar29,iVar28,iVar32,uVar25);
      if (dVar34 <= 1.79769313486232e+308) {
        pdVar18 = *(double **)(param_3 + 0x40);
        lVar29 = *(long *)(param_3 + 0x48);
        dVar35 = -dVar34;
        if (cVar2 != '-') {
          dVar35 = dVar34;
        }
LAB_008f0044:
        if (lVar29 - (long)pdVar18 < 0x18) {
          pvVar20 = *(void **)(param_3 + 0x38);
          if (pvVar20 == (void *)0x0) {
            if (*(long *)(param_3 + 0x28) == 0) {
              uVar8 = FUN_0068b3fc(1);
              *(undefined8 *)(param_3 + 0x28) = uVar8;
              *(undefined8 *)(param_3 + 0x30) = uVar8;
            }
            uVar24 = *(ulong *)(param_3 + 0x50);
            pvVar14 = (void *)0x0;
          }
          else {
            uVar24 = (lVar29 - (long)pvVar20) + ((lVar29 - (long)pvVar20) + 1U >> 1);
            pvVar14 = pvVar20;
          }
          uVar12 = ((long)pdVar18 - (long)pvVar14) + 0x18;
          if (uVar12 <= uVar24) {
            uVar12 = uVar24;
          }
          if (uVar12 == 0) {
            free(pvVar20);
            pvVar20 = (void *)0x0;
          }
          else {
            pvVar20 = realloc(pvVar20,uVar12);
          }
          pdVar18 = (double *)((long)pvVar20 + ((long)pdVar18 - (long)pvVar14));
          *(void **)(param_3 + 0x38) = pvVar20;
          *(ulong *)(param_3 + 0x48) = (long)pvVar20 + uVar12;
        }
        *(double **)(param_3 + 0x40) = pdVar18 + 3;
        pdVar18[1] = 0.0;
        pdVar18[2] = 0.0;
        *pdVar18 = dVar35;
        *(undefined2 *)((long)pdVar18 + 0x16) = 0x216;
        return;
      }
LAB_008f0004:
      uVar9 = 0xd;
    }
    else {
      if (bVar5) {
        pdVar18 = *(double **)(param_3 + 0x40);
        lVar29 = *(long *)(param_3 + 0x48);
        goto LAB_008f0044;
      }
      if (!bVar6) {
        if (cVar2 == '-') {
          puVar23 = *(ulong **)(param_3 + 0x40);
          uVar17 = -uVar17;
          if (*(long *)(param_3 + 0x48) - (long)puVar23 < 0x18) {
            pvVar20 = *(void **)(param_3 + 0x38);
            if (pvVar20 == (void *)0x0) {
              if (*(long *)(param_3 + 0x28) == 0) {
                uVar8 = FUN_0068b3fc(1);
                *(undefined8 *)(param_3 + 0x28) = uVar8;
                *(undefined8 *)(param_3 + 0x30) = uVar8;
              }
              uVar24 = *(ulong *)(param_3 + 0x50);
              pvVar14 = (void *)0x0;
            }
            else {
              lVar29 = *(long *)(param_3 + 0x48) - (long)pvVar20;
              uVar24 = lVar29 + (lVar29 + 1U >> 1);
              pvVar14 = pvVar20;
            }
            uVar12 = ((long)puVar23 - (long)pvVar14) + 0x18;
            if (uVar12 <= uVar24) {
              uVar12 = uVar24;
            }
            if (uVar12 == 0) {
              free(pvVar20);
              pvVar20 = (void *)0x0;
            }
            else {
              pvVar20 = realloc(pvVar20,uVar12);
            }
            puVar23 = (ulong *)((long)pvVar20 + ((long)puVar23 - (long)pvVar14));
            *(void **)(param_3 + 0x38) = pvVar20;
            *(ulong *)(param_3 + 0x48) = (long)pvVar20 + uVar12;
          }
          uVar24 = (ulong)(int)uVar17;
          uVar15 = 0xb6;
        }
        else {
          puVar23 = *(ulong **)(param_3 + 0x40);
          if (*(long *)(param_3 + 0x48) - (long)puVar23 < 0x18) {
            pvVar20 = *(void **)(param_3 + 0x38);
            if (pvVar20 == (void *)0x0) {
              if (*(long *)(param_3 + 0x28) == 0) {
                uVar8 = FUN_0068b3fc(1);
                *(undefined8 *)(param_3 + 0x28) = uVar8;
                *(undefined8 *)(param_3 + 0x30) = uVar8;
              }
              uVar24 = *(ulong *)(param_3 + 0x50);
              pvVar14 = (void *)0x0;
            }
            else {
              lVar29 = *(long *)(param_3 + 0x48) - (long)pvVar20;
              uVar24 = lVar29 + (lVar29 + 1U >> 1);
              pvVar14 = pvVar20;
            }
            uVar12 = ((long)puVar23 - (long)pvVar14) + 0x18;
            if (uVar12 <= uVar24) {
              uVar12 = uVar24;
            }
            if (uVar12 == 0) {
              free(pvVar20);
              pvVar20 = (void *)0x0;
            }
            else {
              pvVar20 = realloc(pvVar20,uVar12);
            }
            puVar23 = (ulong *)((long)pvVar20 + ((long)puVar23 - (long)pvVar14));
            *(void **)(param_3 + 0x38) = pvVar20;
            *(ulong *)(param_3 + 0x48) = (long)pvVar20 + uVar12;
          }
          uVar24 = (ulong)uVar17;
          uVar15 = 0x1d6;
        }
        *(ulong **)(param_3 + 0x40) = puVar23 + 3;
        uVar1 = 0x1f6;
        if ((int)uVar17 < 0) {
          uVar1 = uVar15;
        }
        puVar23[1] = 0;
        puVar23[2] = 0;
        *puVar23 = uVar24;
        *(undefined2 *)((long)puVar23 + 0x16) = uVar1;
        return;
      }
      if (cVar2 == '-') {
        uVar24 = FUN_008f1d6c(param_3,-uVar24);
      }
      else {
        uVar24 = FUN_008f1e84(param_3,uVar24);
      }
      if ((uVar24 & 1) != 0) {
        return;
      }
      uVar9 = 0x10;
    }
    *(undefined4 *)(param_1 + 6) = uVar9;
    goto LAB_008f0010;
  }
  if (pbVar10 < (byte *)param_2[4]) {
    *plVar30 = (long)(pbVar10 + 1);
  }
  else if ((char)param_2[8] == '\0') {
    lVar29 = param_2[6];
    param_2[6] = param_2[3];
    param_2[7] = param_2[7] + lVar29;
    param_2[4] = param_2[2] + param_2[3] + -1;
    param_2[5] = param_2[2];
    plVar7 = (long *)FUN_018f82d0(*param_2);
    if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
      lVar29 = *(long *)(*param_2 + 8);
      param_2[6] = lVar29;
      param_2[4] = param_2[2] + lVar29;
      *(undefined1 *)(param_2[2] + lVar29) = 0;
      *(undefined1 *)(param_2 + 8) = 1;
    }
  }
  pcVar22 = (char *)*plVar30;
  uVar12 = uVar24;
  if (!bVar6) {
    uVar12 = (ulong)uVar17;
  }
  if (!bVar4) {
    dVar35 = (double)uVar12;
  }
  if (*pcVar22 == '+') {
    if (pcVar22 < (char *)param_2[4]) {
      bVar4 = false;
      *plVar30 = (long)(pcVar22 + 1);
    }
    else {
      if ((char)param_2[8] == '\0') {
        lVar29 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar29;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar7 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
          bVar4 = false;
          lVar29 = *(long *)(*param_2 + 8);
          param_2[6] = lVar29;
          param_2[4] = param_2[2] + lVar29;
          *(undefined1 *)(param_2[2] + lVar29) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
          goto LAB_008efd48;
        }
      }
LAB_008efcd8:
      bVar4 = false;
    }
  }
  else {
    if (*pcVar22 != '-') goto LAB_008efcd8;
    if (pcVar22 < (char *)param_2[4]) {
      *plVar30 = (long)(pcVar22 + 1);
      bVar4 = true;
    }
    else if ((char)param_2[8] == '\0') {
      lVar29 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = param_2[7] + lVar29;
      param_2[4] = param_2[2] + param_2[3] + -1;
      param_2[5] = param_2[2];
      plVar7 = (long *)FUN_018f82d0(*param_2);
      bVar4 = true;
      if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
        lVar29 = *(long *)(*param_2 + 8);
        param_2[6] = lVar29;
        param_2[4] = param_2[2] + lVar29;
        *(undefined1 *)(param_2[2] + lVar29) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
    else {
      bVar4 = true;
    }
  }
LAB_008efd48:
  pbVar10 = (byte *)*plVar30;
  uVar26 = *pbVar10 - 0x30;
  if (uVar26 < 10) {
    if (pbVar10 < (byte *)param_2[4]) {
      *plVar30 = (long)(pbVar10 + 1);
    }
    else if ((char)param_2[8] == '\0') {
      lVar29 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = param_2[7] + lVar29;
      param_2[4] = param_2[2] + param_2[3] + -1;
      param_2[5] = param_2[2];
      plVar7 = (long *)FUN_018f82d0(*param_2);
      if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
        lVar29 = *(long *)(*param_2 + 8);
        param_2[6] = lVar29;
        param_2[4] = param_2[2] + lVar29;
        *(undefined1 *)(param_2[2] + lVar29) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
    if (bVar4) {
      pbVar10 = (byte *)*plVar30;
      bVar27 = *pbVar10;
      if (bVar27 - 0x30 < 10) {
        do {
          if (pbVar10 < (byte *)param_2[4]) {
            *plVar30 = (long)(pbVar10 + 1);
          }
          else if ((char)param_2[8] == '\0') {
            lVar29 = param_2[6];
            param_2[6] = param_2[3];
            param_2[7] = param_2[7] + lVar29;
            param_2[4] = param_2[2] + param_2[3] + -1;
            param_2[5] = param_2[2];
            plVar7 = (long *)FUN_018f82d0(*param_2);
            if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
              lVar29 = *(long *)(*param_2 + 8);
              param_2[6] = lVar29;
              param_2[4] = param_2[2] + lVar29;
              *(undefined1 *)(param_2[2] + lVar29) = 0;
              *(undefined1 *)(param_2 + 8) = 1;
            }
          }
          pbVar10 = (byte *)*plVar30;
          uVar25 = (uint)bVar27;
          bVar27 = *pbVar10;
          uVar26 = (uVar26 * 10 + uVar25) - 0x30;
          if ((iVar31 + 0x7ffffff7) / 10 < (int)uVar26) {
            if ((byte)(bVar27 - 0x30) < 10) {
              do {
                if (pbVar10 < (byte *)param_2[4]) {
                  *plVar30 = (long)(pbVar10 + 1);
                }
                else if ((char)param_2[8] == '\0') {
                  lVar29 = param_2[6];
                  param_2[6] = param_2[3];
                  param_2[7] = param_2[7] + lVar29;
                  param_2[4] = param_2[2] + param_2[3] + -1;
                  param_2[5] = param_2[2];
                  plVar7 = (long *)FUN_018f82d0(*param_2);
                  if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
                    lVar29 = *(long *)(*param_2 + 8);
                    param_2[6] = lVar29;
                    param_2[4] = param_2[2] + lVar29;
                    *(undefined1 *)(param_2[2] + lVar29) = 0;
                    *(undefined1 *)(param_2 + 8) = 1;
                  }
                }
                pbVar10 = (byte *)*plVar30;
              } while (*pbVar10 - 0x30 < 10);
            }
            break;
          }
        } while ((byte)(bVar27 - 0x30) < 10);
      }
LAB_008eff9c:
      uVar25 = -uVar26;
      if (!bVar4) {
        uVar25 = uVar26;
      }
      bVar4 = true;
      puVar19 = (undefined1 *)param_1[3];
      lVar29 = param_1[4];
      lVar33 = lVar29 - (long)puVar19;
      goto joined_r0x008f0218;
    }
    do {
      pbVar10 = (byte *)*plVar30;
      bVar27 = *pbVar10;
      if (9 < bVar27 - 0x30) goto LAB_008eff9c;
      if (pbVar10 < (byte *)param_2[4]) {
        *plVar30 = (long)(pbVar10 + 1);
      }
      else if ((char)param_2[8] == '\0') {
        lVar29 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar29;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar7 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x20) & 5) != 0) {
          lVar29 = *(long *)(*param_2 + 8);
          param_2[6] = lVar29;
          param_2[4] = param_2[2] + lVar29;
          *(undefined1 *)(param_2[2] + lVar29) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
      uVar26 = (uVar26 * 10 + (uint)bVar27) - 0x30;
    } while ((int)uVar26 <= 0x134 - iVar31);
    goto LAB_008f0004;
  }
  lVar29 = param_2[7];
  lVar33 = param_2[2];
  uVar9 = 0xf;
LAB_008f0ad8:
  pbVar16 = pbVar10 + (lVar29 - lVar33);
  *(undefined4 *)(param_1 + 6) = uVar9;
LAB_008f0010:
  param_1[7] = (long)pbVar16;
  return;
}


// ==== 008f0e64  FUN_008f0e64  size=392

undefined8 FUN_008f0e64(long param_1,undefined *param_2,undefined4 param_3,ulong param_4)

{
  ulong uVar1;
  undefined *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong uVar6;
  void *pvVar7;
  undefined8 *puVar8;
  
  puVar8 = *(undefined8 **)(param_1 + 0x40);
  lVar3 = *(long *)(param_1 + 0x48);
  if ((param_4 & 1) == 0) {
    if (lVar3 - (long)puVar8 < 0x18) {
      pvVar4 = *(void **)(param_1 + 0x38);
      if (pvVar4 == (void *)0x0) {
        if (*(long *)(param_1 + 0x28) == 0) {
          uVar5 = FUN_0068b3fc(1);
          *(undefined8 *)(param_1 + 0x28) = uVar5;
          *(undefined8 *)(param_1 + 0x30) = uVar5;
        }
        uVar6 = *(ulong *)(param_1 + 0x50);
        pvVar7 = (void *)0x0;
      }
      else {
        uVar6 = (lVar3 - (long)pvVar4) + ((lVar3 - (long)pvVar4) + 1U >> 1);
        pvVar7 = pvVar4;
      }
      uVar1 = ((long)puVar8 - (long)pvVar7) + 0x18;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
      }
      if (uVar1 == 0) {
        free(pvVar4);
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = realloc(pvVar4,uVar1);
      }
      puVar8 = (undefined8 *)((long)pvVar4 + ((long)puVar8 - (long)pvVar7));
      *(void **)(param_1 + 0x38) = pvVar4;
      *(ulong *)(param_1 + 0x48) = (long)pvVar4 + uVar1;
    }
    puVar2 = PTR_DAT_0199a780;
    *(undefined8 **)(param_1 + 0x40) = puVar8 + 3;
    if (param_2 != (undefined *)0x0) {
      puVar2 = param_2;
    }
    puVar8[2] = 0;
    *(undefined2 *)((long)puVar8 + 0x16) = 0x405;
    *puVar8 = 0;
    puVar8[1] = puVar2;
    *(undefined4 *)puVar8 = param_3;
  }
  else {
    if (lVar3 - (long)puVar8 < 0x18) {
      pvVar4 = *(void **)(param_1 + 0x38);
      if (pvVar4 == (void *)0x0) {
        if (*(long *)(param_1 + 0x28) == 0) {
          uVar5 = FUN_0068b3fc(1);
          *(undefined8 *)(param_1 + 0x28) = uVar5;
          *(undefined8 *)(param_1 + 0x30) = uVar5;
        }
        uVar6 = *(ulong *)(param_1 + 0x50);
        pvVar7 = (void *)0x0;
      }
      else {
        uVar6 = (lVar3 - (long)pvVar4) + ((lVar3 - (long)pvVar4) + 1U >> 1);
        pvVar7 = pvVar4;
      }
      uVar1 = ((long)puVar8 - (long)pvVar7) + 0x18;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
      }
      if (uVar1 == 0) {
        free(pvVar4);
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = realloc(pvVar4,uVar1);
      }
      puVar8 = (undefined8 *)((long)pvVar4 + ((long)puVar8 - (long)pvVar7));
      *(void **)(param_1 + 0x38) = pvVar4;
      *(ulong *)(param_1 + 0x48) = (long)pvVar4 + uVar1;
    }
    *(undefined8 **)(param_1 + 0x40) = puVar8 + 3;
    FUN_008f1a8c(puVar8,param_2,param_3,*(undefined8 *)(param_1 + 0x18));
  }
  return 1;
}


// ==== 008f0fec  FUN_008f0fec  size=964

int FUN_008f0fec(long param_1,long *param_2,undefined8 param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  long *plVar5;
  char *pcVar6;
  long lVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  pcVar6 = (char *)param_2[5];
  cVar1 = *pcVar6;
  if ((int)cVar1 - 0x30U < 10) {
    iVar12 = -0x30;
    pcVar9 = (char *)param_2[4];
joined_r0x008f1074:
    if (pcVar6 < pcVar9) {
      param_2[5] = (long)(pcVar6 + 1);
    }
    else if ((char)param_2[8] == '\0') {
      lVar7 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = param_2[7] + lVar7;
      param_2[4] = param_2[2] + param_2[3] + -1;
      param_2[5] = param_2[2];
      plVar5 = (long *)FUN_018f82d0(*param_2);
      if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
        lVar7 = *(long *)(*param_2 + 8);
        param_2[6] = lVar7;
        param_2[4] = param_2[2] + lVar7;
        *(undefined1 *)(param_2[2] + lVar7) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
    pbVar8 = (byte *)param_2[5];
    bVar2 = *pbVar8;
    if ((int)(char)bVar2 - 0x30U < 10) {
      iVar13 = -0x30;
      if ((byte *)param_2[4] <= pbVar8) goto LAB_008f1154;
LAB_008f112c:
      param_2[5] = (long)(pbVar8 + 1);
    }
    else {
      if (bVar2 - 0x41 < 6) {
        iVar13 = -0x37;
        pbVar10 = (byte *)param_2[4];
      }
      else {
        if (5 < bVar2 - 0x61) goto LAB_008f1314;
        iVar13 = -0x57;
        pbVar10 = (byte *)param_2[4];
      }
      if (pbVar8 < pbVar10) goto LAB_008f112c;
LAB_008f1154:
      if ((char)param_2[8] == '\0') {
        lVar7 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar7;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar5 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
          lVar7 = *(long *)(*param_2 + 8);
          param_2[6] = lVar7;
          param_2[4] = param_2[2] + lVar7;
          *(undefined1 *)(param_2[2] + lVar7) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
    }
    pbVar8 = (byte *)param_2[5];
    bVar3 = *pbVar8;
    if ((int)(char)bVar3 - 0x30U < 10) {
      iVar14 = -0x30;
      if ((byte *)param_2[4] <= pbVar8) goto LAB_008f1230;
LAB_008f1208:
      param_2[5] = (long)(pbVar8 + 1);
    }
    else {
      if (bVar3 - 0x41 < 6) {
        iVar14 = -0x37;
        pbVar10 = (byte *)param_2[4];
      }
      else {
        if (5 < bVar3 - 0x61) goto LAB_008f1314;
        iVar14 = -0x57;
        pbVar10 = (byte *)param_2[4];
      }
      if (pbVar8 < pbVar10) goto LAB_008f1208;
LAB_008f1230:
      if ((char)param_2[8] == '\0') {
        lVar7 = param_2[6];
        param_2[6] = param_2[3];
        param_2[7] = param_2[7] + lVar7;
        param_2[4] = param_2[2] + param_2[3] + -1;
        param_2[5] = param_2[2];
        plVar5 = (long *)FUN_018f82d0(*param_2);
        if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
          lVar7 = *(long *)(*param_2 + 8);
          param_2[6] = lVar7;
          param_2[4] = param_2[2] + lVar7;
          *(undefined1 *)(param_2[2] + lVar7) = 0;
          *(undefined1 *)(param_2 + 8) = 1;
        }
      }
    }
    pbVar8 = (byte *)param_2[5];
    bVar4 = *pbVar8;
    if ((int)(char)bVar4 - 0x30U < 10) {
      iVar11 = -0x30;
    }
    else if (bVar4 - 0x41 < 6) {
      iVar11 = -0x37;
    }
    else {
      if (5 < bVar4 - 0x61) goto LAB_008f1314;
      iVar11 = -0x57;
    }
    iVar11 = (int)(char)bVar4 +
             ((int)(char)bVar3 + ((int)(char)bVar2 + (iVar12 + cVar1) * 0x10 + iVar13) * 0x10 +
             iVar14) * 0x10 + iVar11;
    if (pbVar8 < (byte *)param_2[4]) {
      param_2[5] = (long)(pbVar8 + 1);
    }
    else if ((char)param_2[8] == '\0') {
      lVar7 = param_2[6];
      param_2[6] = param_2[3];
      param_2[7] = param_2[7] + lVar7;
      param_2[4] = param_2[2] + param_2[3] + -1;
      param_2[5] = param_2[2];
      plVar5 = (long *)FUN_018f82d0(*param_2);
      if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
        lVar7 = *(long *)(*param_2 + 8);
        param_2[6] = lVar7;
        param_2[4] = param_2[2] + lVar7;
        *(undefined1 *)(param_2[2] + lVar7) = 0;
        *(undefined1 *)(param_2 + 8) = 1;
      }
    }
  }
  else {
    if ((int)cVar1 - 0x41U < 6) {
      iVar12 = -0x37;
      pcVar9 = (char *)param_2[4];
      goto joined_r0x008f1074;
    }
    if ((int)cVar1 - 0x61U < 6) {
      iVar12 = -0x57;
      pcVar9 = (char *)param_2[4];
      goto joined_r0x008f1074;
    }
LAB_008f1314:
    iVar11 = 0;
    *(undefined4 *)(param_1 + 0x30) = 8;
    *(undefined8 *)(param_1 + 0x38) = param_3;
  }
  return iVar11;
}


// ==== 008f13b0  FUN_008f13b0  size=1756

void FUN_008f13b0(undefined8 *param_1,uint param_2)

{
  void *pvVar1;
  int iVar2;
  byte *pbVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  byte bVar7;
  long *plVar8;
  
  bVar7 = (byte)param_2;
  if (param_2 < 0x80) {
    plVar8 = (long *)*param_1;
    pbVar3 = (byte *)plVar8[3];
    if (plVar8[4] - (long)pbVar3 < 1) {
      pvVar1 = (void *)plVar8[2];
      if (pvVar1 == (void *)0x0) {
        if (*plVar8 == 0) {
          lVar4 = FUN_0068b3fc(1);
          *plVar8 = lVar4;
          plVar8[1] = lVar4;
        }
        uVar5 = plVar8[5];
        pvVar6 = (void *)0x0;
      }
      else {
        lVar4 = plVar8[4] - (long)pvVar1;
        uVar5 = lVar4 + (lVar4 + 1U >> 1);
        pvVar6 = pvVar1;
      }
      lVar4 = (long)pbVar3 - (long)pvVar6;
      if (uVar5 < lVar4 + 1U) {
        uVar5 = lVar4 + 1;
      }
      if (uVar5 == 0) {
        free(pvVar1);
        pvVar1 = (void *)0x0;
      }
      else {
        pvVar1 = realloc(pvVar1,uVar5);
      }
      pbVar3 = (byte *)((long)pvVar1 + lVar4);
      plVar8[2] = (long)pvVar1;
      plVar8[4] = (long)pvVar1 + uVar5;
    }
    plVar8[3] = (long)(pbVar3 + 1);
    *pbVar3 = bVar7;
    goto LAB_008f15b4;
  }
  if (param_2 < 0x800) {
    plVar8 = (long *)*param_1;
    pbVar3 = (byte *)plVar8[3];
    if (plVar8[4] - (long)pbVar3 < 1) {
      pvVar1 = (void *)plVar8[2];
      if (pvVar1 == (void *)0x0) {
        if (*plVar8 == 0) {
          lVar4 = FUN_0068b3fc(1);
          *plVar8 = lVar4;
          plVar8[1] = lVar4;
        }
        uVar5 = plVar8[5];
        pvVar6 = (void *)0x0;
      }
      else {
        lVar4 = plVar8[4] - (long)pvVar1;
        uVar5 = lVar4 + (lVar4 + 1U >> 1);
        pvVar6 = pvVar1;
      }
      lVar4 = (long)pbVar3 - (long)pvVar6;
      if (uVar5 < lVar4 + 1U) {
        uVar5 = lVar4 + 1;
      }
      if (uVar5 == 0) {
        free(pvVar1);
        pvVar1 = (void *)0x0;
      }
      else {
        pvVar1 = realloc(pvVar1,uVar5);
      }
      pbVar3 = (byte *)((long)pvVar1 + lVar4);
      plVar8[4] = (long)pvVar1 + uVar5;
      plVar8[2] = (long)pvVar1;
    }
    plVar8[3] = (long)(pbVar3 + 1);
    *pbVar3 = (byte)(param_2 >> 6) | 0xc0;
    bVar7 = bVar7 & 0x3f | 0x80;
    *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
    plVar8 = (long *)*param_1;
    pbVar3 = (byte *)plVar8[3];
    if (plVar8[4] - (long)pbVar3 < 1) {
      pvVar1 = (void *)plVar8[2];
      if (pvVar1 == (void *)0x0) {
        if (*plVar8 == 0) {
          lVar4 = FUN_0068b3fc(1);
          *plVar8 = lVar4;
          plVar8[1] = lVar4;
        }
        uVar5 = plVar8[5];
        pvVar6 = (void *)0x0;
      }
      else {
        lVar4 = plVar8[4] - (long)pvVar1;
        uVar5 = lVar4 + (lVar4 + 1U >> 1);
        pvVar6 = pvVar1;
      }
      lVar4 = (long)pbVar3 - (long)pvVar6;
      if (uVar5 < lVar4 + 1U) {
        uVar5 = lVar4 + 1;
      }
      if (uVar5 == 0) goto LAB_008f1798;
LAB_008f1828:
      pvVar1 = realloc(pvVar1,uVar5);
LAB_008f1830:
      pbVar3 = (byte *)((long)pvVar1 + lVar4);
      plVar8[2] = (long)pvVar1;
      plVar8[4] = (long)pvVar1 + uVar5;
    }
  }
  else {
    if (param_2 >> 0x10 == 0) {
      plVar8 = (long *)*param_1;
      pbVar3 = (byte *)plVar8[3];
      if (plVar8[4] - (long)pbVar3 < 1) {
        pvVar1 = (void *)plVar8[2];
        if (pvVar1 == (void *)0x0) {
          if (*plVar8 == 0) {
            lVar4 = FUN_0068b3fc(1);
            *plVar8 = lVar4;
            plVar8[1] = lVar4;
          }
          uVar5 = plVar8[5];
          pvVar6 = (void *)0x0;
        }
        else {
          lVar4 = plVar8[4] - (long)pvVar1;
          uVar5 = lVar4 + (lVar4 + 1U >> 1);
          pvVar6 = pvVar1;
        }
        lVar4 = (long)pbVar3 - (long)pvVar6;
        if (uVar5 < lVar4 + 1U) {
          uVar5 = lVar4 + 1;
        }
        if (uVar5 == 0) {
          free(pvVar1);
          pvVar1 = (void *)0x0;
        }
        else {
          pvVar1 = realloc(pvVar1,uVar5);
        }
        pbVar3 = (byte *)((long)pvVar1 + lVar4);
        plVar8[2] = (long)pvVar1;
        plVar8[4] = (long)pvVar1 + uVar5;
      }
      plVar8[3] = (long)(pbVar3 + 1);
      *pbVar3 = (byte)(param_2 >> 0xc) | 0xe0;
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      plVar8 = (long *)*param_1;
      pbVar3 = (byte *)plVar8[3];
      if (plVar8[4] - (long)pbVar3 < 1) {
        pvVar1 = (void *)plVar8[2];
        if (pvVar1 == (void *)0x0) {
          if (*plVar8 == 0) {
            lVar4 = FUN_0068b3fc(1);
            *plVar8 = lVar4;
            plVar8[1] = lVar4;
          }
          pvVar6 = (void *)0x0;
          uVar5 = plVar8[5];
        }
        else {
          lVar4 = plVar8[4] - (long)pvVar1;
          uVar5 = lVar4 + (lVar4 + 1U >> 1);
          pvVar6 = pvVar1;
        }
        lVar4 = (long)pbVar3 - (long)pvVar6;
        if (uVar5 < lVar4 + 1U) {
          uVar5 = lVar4 + 1;
        }
        if (uVar5 == 0) {
          free(pvVar1);
          pvVar1 = (void *)0x0;
        }
        else {
          pvVar1 = realloc(pvVar1,uVar5);
        }
        pbVar3 = (byte *)((long)pvVar1 + lVar4);
        plVar8[2] = (long)pvVar1;
        plVar8[4] = (long)pvVar1 + uVar5;
      }
      plVar8[3] = (long)(pbVar3 + 1);
      *pbVar3 = (byte)(param_2 >> 6) & 0x3f | 0x80;
      iVar2 = *(int *)(param_1 + 1);
      plVar8 = (long *)*param_1;
    }
    else {
      plVar8 = (long *)*param_1;
      pbVar3 = (byte *)plVar8[3];
      if (plVar8[4] - (long)pbVar3 < 1) {
        pvVar1 = (void *)plVar8[2];
        if (pvVar1 == (void *)0x0) {
          if (*plVar8 == 0) {
            lVar4 = FUN_0068b3fc(1);
            *plVar8 = lVar4;
            plVar8[1] = lVar4;
          }
          uVar5 = plVar8[5];
          pvVar6 = (void *)0x0;
        }
        else {
          lVar4 = plVar8[4] - (long)pvVar1;
          uVar5 = lVar4 + (lVar4 + 1U >> 1);
          pvVar6 = pvVar1;
        }
        lVar4 = (long)pbVar3 - (long)pvVar6;
        if (uVar5 < lVar4 + 1U) {
          uVar5 = lVar4 + 1;
        }
        if (uVar5 == 0) {
          free(pvVar1);
          pvVar1 = (void *)0x0;
        }
        else {
          pvVar1 = realloc(pvVar1,uVar5);
        }
        pbVar3 = (byte *)((long)pvVar1 + lVar4);
        plVar8[2] = (long)pvVar1;
        plVar8[4] = (long)pvVar1 + uVar5;
      }
      plVar8[3] = (long)(pbVar3 + 1);
      *pbVar3 = (byte)(param_2 >> 0x12) | 0xf0;
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      plVar8 = (long *)*param_1;
      pbVar3 = (byte *)plVar8[3];
      if (plVar8[4] - (long)pbVar3 < 1) {
        pvVar1 = (void *)plVar8[2];
        if (pvVar1 == (void *)0x0) {
          if (*plVar8 == 0) {
            lVar4 = FUN_0068b3fc(1);
            *plVar8 = lVar4;
            plVar8[1] = lVar4;
          }
          pvVar6 = (void *)0x0;
          uVar5 = plVar8[5];
        }
        else {
          lVar4 = plVar8[4] - (long)pvVar1;
          uVar5 = lVar4 + (lVar4 + 1U >> 1);
          pvVar6 = pvVar1;
        }
        lVar4 = (long)pbVar3 - (long)pvVar6;
        if (uVar5 < lVar4 + 1U) {
          uVar5 = lVar4 + 1;
        }
        if (uVar5 == 0) {
          free(pvVar1);
          pvVar1 = (void *)0x0;
        }
        else {
          pvVar1 = realloc(pvVar1,uVar5);
        }
        pbVar3 = (byte *)((long)pvVar1 + lVar4);
        plVar8[4] = (long)pvVar1 + uVar5;
        plVar8[2] = (long)pvVar1;
      }
      plVar8[3] = (long)(pbVar3 + 1);
      *pbVar3 = (byte)(param_2 >> 0xc) & 0x3f | 0x80;
      plVar8 = (long *)*param_1;
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      pbVar3 = (byte *)plVar8[3];
      if (plVar8[4] - (long)pbVar3 < 1) {
        pvVar1 = (void *)plVar8[2];
        if (pvVar1 == (void *)0x0) {
          if (*plVar8 == 0) {
            lVar4 = FUN_0068b3fc(1);
            *plVar8 = lVar4;
            plVar8[1] = lVar4;
          }
          pvVar6 = (void *)0x0;
          uVar5 = plVar8[5];
        }
        else {
          lVar4 = plVar8[4] - (long)pvVar1;
          uVar5 = lVar4 + (lVar4 + 1U >> 1);
          pvVar6 = pvVar1;
        }
        lVar4 = (long)pbVar3 - (long)pvVar6;
        if (uVar5 < lVar4 + 1U) {
          uVar5 = lVar4 + 1;
        }
        if (uVar5 == 0) {
          free(pvVar1);
          pvVar1 = (void *)0x0;
        }
        else {
          pvVar1 = realloc(pvVar1,uVar5);
        }
        pbVar3 = (byte *)((long)pvVar1 + lVar4);
        plVar8[4] = (long)pvVar1 + uVar5;
        plVar8[2] = (long)pvVar1;
      }
      plVar8[3] = (long)(pbVar3 + 1);
      *pbVar3 = (byte)(param_2 >> 6) & 0x3f | 0x80;
      iVar2 = *(int *)(param_1 + 1);
      plVar8 = (long *)*param_1;
    }
    *(int *)(param_1 + 1) = iVar2 + 1;
    pbVar3 = (byte *)plVar8[3];
    bVar7 = bVar7 & 0x3f | 0x80;
    if (plVar8[4] - (long)pbVar3 < 1) {
      pvVar1 = (void *)plVar8[2];
      if (pvVar1 == (void *)0x0) {
        if (*plVar8 == 0) {
          lVar4 = FUN_0068b3fc(1);
          *plVar8 = lVar4;
          plVar8[1] = lVar4;
        }
        uVar5 = plVar8[5];
        pvVar6 = (void *)0x0;
      }
      else {
        lVar4 = plVar8[4] - (long)pvVar1;
        uVar5 = lVar4 + (lVar4 + 1U >> 1);
        pvVar6 = pvVar1;
      }
      lVar4 = (long)pbVar3 - (long)pvVar6;
      if (uVar5 < lVar4 + 1U) {
        uVar5 = lVar4 + 1;
      }
      if (uVar5 != 0) goto LAB_008f1828;
LAB_008f1798:
      free(pvVar1);
      pvVar1 = (void *)0x0;
      goto LAB_008f1830;
    }
  }
  plVar8[3] = (long)(pbVar3 + 1);
  *pbVar3 = bVar7;
LAB_008f15b4:
  *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
  return;
}


// ==== 008f1a8c  FUN_008f1a8c  size=296

void FUN_008f1a8c(uint *param_1,undefined *param_2,uint param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined *__src;
  undefined8 uVar2;
  ulong *puVar3;
  ulong uVar4;
  uint *__dest;
  ulong uVar5;
  ulong *puVar6;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_3 < 0x16) {
    *(undefined2 *)((long)param_1 + 0x16) = 0x1c05;
    *(char *)((long)param_1 + 0x15) = '\x15' - (char)param_3;
    __dest = param_1;
    goto LAB_008f1b7c;
  }
  *(undefined2 *)((long)param_1 + 0x16) = 0xc05;
  *param_1 = param_3;
  if (param_3 < 0xffffffff) {
    puVar6 = (ulong *)*param_4;
    uVar5 = (ulong)(param_3 + 1) + 7 & 0x1fffffff8;
    if ((puVar6 == (ulong *)0x0) || (uVar4 = puVar6[1], puVar3 = puVar6, *puVar6 < uVar4 + uVar5)) {
      uVar1 = param_4[1];
      if ((ulong)param_4[1] <= uVar5) {
        uVar1 = uVar5;
      }
      if (param_4[3] == 0) {
        uVar2 = FUN_0068b3fc(1);
        param_4[3] = uVar2;
        param_4[4] = uVar2;
      }
      if ((uVar1 == 0xffffffffffffffe8) ||
         (puVar3 = (ulong *)malloc(uVar1 + 0x18), puVar3 == (ulong *)0x0)) goto LAB_008f1b74;
      uVar4 = 0;
      puVar3[2] = (ulong)puVar6;
      *puVar3 = uVar1;
      puVar3[1] = 0;
      *param_4 = puVar3;
    }
    __dest = (uint *)((long)puVar3 + uVar4 + 0x18);
    puVar3[1] = uVar4 + uVar5;
  }
  else {
LAB_008f1b74:
    __dest = (uint *)0x0;
  }
  *(uint **)(param_1 + 2) = __dest;
LAB_008f1b7c:
  __src = PTR_DAT_0199a780;
  if (param_2 != (undefined *)0x0) {
    __src = param_2;
  }
  memcpy(__dest,__src,(ulong)param_3);
  *(undefined1 *)((long)__dest + (ulong)param_3) = 0;
  return;
}


// ==== 008f1bb4  FUN_008f1bb4  size=440

undefined1  [16]
FUN_008f1bb4(double param_1,uint param_2,char *param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  double dVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  double local_28;
  
  local_28 = 0.0;
  if (param_2 - 0x17 < 0xf) {
    param_1 = *(double *)(PTR_DAT_0199a788 + (long)(int)param_2 * 8 + -0xb0) * param_1;
    if (9007199254740991.0 < param_1) {
LAB_008f1c40:
      uVar5 = param_4 - 1;
      param_6 = (param_5 - param_4) + param_6;
      if (0 < (int)param_4) {
        lVar6 = (ulong)param_4 + 1;
        do {
          if (*param_3 != '0') {
            uVar4 = lVar6 - 1;
            param_4 = (uint)uVar4;
            if (0 < (int)param_4) goto LAB_008f1c88;
            goto LAB_008f1cd4;
          }
          lVar6 = lVar6 + -1;
          param_3 = param_3 + 1;
          uVar5 = uVar5 - 1;
        } while (1 < (int)lVar6);
LAB_008f1d1c:
        return ZEXT816(0);
      }
LAB_008f1cd4:
      if (param_4 == 0) goto LAB_008f1d1c;
LAB_008f1cd8:
      iVar2 = param_4 - 0x300;
      bVar3 = iVar2 == 0;
      if (bVar3 || (int)param_4 < 0x300) {
        iVar2 = 0;
      }
      uVar5 = 0x300;
      if (bVar3 || (int)param_4 < 0x300) {
        uVar5 = param_4;
      }
      iVar2 = iVar2 + param_6;
      iVar1 = iVar2 + uVar5;
      dVar7 = 0.0;
      if (iVar1 + 0x143 < 0 == SCARRY4(iVar1,0x143)) {
        if (0x135 < iVar1) {
          return ZEXT816(0x7ff0000000000000);
        }
        uVar4 = FUN_008f1f88(0,param_3,uVar5,iVar2,&local_28);
        dVar7 = local_28;
        if ((uVar4 & 1) == 0) {
          auVar9 = FUN_008f2320(local_28,param_3,uVar5,iVar2);
          return auVar9;
        }
      }
      goto LAB_008f1c30;
    }
    param_2 = 0x16;
  }
  else {
    if ((9007199254740991.0 < param_1) || (0x2c < param_2 + 0x16)) goto LAB_008f1c40;
    if ((int)param_2 < 0) {
      auVar9._0_8_ = param_1 / *(double *)(PTR_DAT_0199a788 + (long)(int)param_2 * -8);
      auVar9._8_8_ = 0;
      return auVar9;
    }
  }
  dVar7 = param_1 * *(double *)(PTR_DAT_0199a788 + (ulong)param_2 * 8);
LAB_008f1c30:
  auVar8._8_8_ = 0;
  auVar8._0_8_ = dVar7;
  return auVar8;
  while( true ) {
    lVar6 = lVar6 + -1;
    uVar4 = (ulong)(param_4 - 1);
    param_6 = param_6 + 1;
    uVar5 = uVar5 - 1;
    if (lVar6 < 2) break;
LAB_008f1c88:
    param_4 = (uint)uVar4;
    if (param_3[uVar5] != '0') goto LAB_008f1cd8;
  }
  goto LAB_008f1d1c;
}


// ==== 008f1d6c  FUN_008f1d6c  size=280

undefined8 FUN_008f1d6c(long param_1,ulong param_2)

{
  ulong __size;
  void *pvVar1;
  undefined8 uVar2;
  ulong *puVar3;
  ushort uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  
  puVar3 = *(ulong **)(param_1 + 0x40);
  if (*(long *)(param_1 + 0x48) - (long)puVar3 < 0x18) {
    pvVar1 = *(void **)(param_1 + 0x38);
    if (pvVar1 == (void *)0x0) {
      if (*(long *)(param_1 + 0x28) == 0) {
        uVar2 = FUN_0068b3fc(1);
        *(undefined8 *)(param_1 + 0x28) = uVar2;
        *(undefined8 *)(param_1 + 0x30) = uVar2;
      }
      uVar6 = *(ulong *)(param_1 + 0x50);
      pvVar7 = (void *)0x0;
    }
    else {
      lVar5 = *(long *)(param_1 + 0x48) - (long)pvVar1;
      uVar6 = lVar5 + (lVar5 + 1U >> 1);
      pvVar7 = pvVar1;
    }
    __size = ((long)puVar3 - (long)pvVar7) + 0x18;
    if (__size <= uVar6) {
      __size = uVar6;
    }
    if (__size == 0) {
      free(pvVar1);
      pvVar1 = (void *)0x0;
    }
    else {
      pvVar1 = realloc(pvVar1,__size);
    }
    puVar3 = (ulong *)((long)pvVar1 + ((long)puVar3 - (long)pvVar7));
    *(void **)(param_1 + 0x38) = pvVar1;
    *(ulong *)(param_1 + 0x48) = (long)pvVar1 + __size;
  }
  *(ulong **)(param_1 + 0x40) = puVar3 + 3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = param_2;
  *(undefined2 *)((long)puVar3 + 0x16) = 0x96;
  if ((long)param_2 < 0) {
    if ((long)param_2 < -0x80000000) {
      return 1;
    }
    uVar4 = 0xb6;
  }
  else {
    uVar4 = 0x1d6;
    if (param_2 >> 0x20 != 0) {
      uVar4 = 0x196;
    }
    *(ushort *)((long)puVar3 + 0x16) = uVar4;
    if (param_2 >> 0x1f != 0) {
      return 1;
    }
    uVar4 = uVar4 | 0x20;
  }
  *(ushort *)((long)puVar3 + 0x16) = uVar4;
  return 1;
}


// ==== 008f1e84  FUN_008f1e84  size=260

undefined8 FUN_008f1e84(long param_1,ulong param_2)

{
  ulong __size;
  void *pvVar1;
  undefined8 uVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  ushort uVar7;
  
  puVar3 = *(ulong **)(param_1 + 0x40);
  if (*(long *)(param_1 + 0x48) - (long)puVar3 < 0x18) {
    pvVar1 = *(void **)(param_1 + 0x38);
    if (pvVar1 == (void *)0x0) {
      if (*(long *)(param_1 + 0x28) == 0) {
        uVar2 = FUN_0068b3fc(1);
        *(undefined8 *)(param_1 + 0x28) = uVar2;
        *(undefined8 *)(param_1 + 0x30) = uVar2;
      }
      uVar5 = *(ulong *)(param_1 + 0x50);
      pvVar6 = (void *)0x0;
    }
    else {
      lVar4 = *(long *)(param_1 + 0x48) - (long)pvVar1;
      uVar5 = lVar4 + (lVar4 + 1U >> 1);
      pvVar6 = pvVar1;
    }
    __size = ((long)puVar3 - (long)pvVar6) + 0x18;
    if (__size <= uVar5) {
      __size = uVar5;
    }
    if (__size == 0) {
      free(pvVar1);
      pvVar1 = (void *)0x0;
    }
    else {
      pvVar1 = realloc(pvVar1,__size);
    }
    puVar3 = (ulong *)((long)pvVar1 + ((long)puVar3 - (long)pvVar6));
    *(void **)(param_1 + 0x38) = pvVar1;
    *(ulong *)(param_1 + 0x48) = (long)pvVar1 + __size;
  }
  *(ulong **)(param_1 + 0x40) = puVar3 + 3;
  uVar7 = 0x196;
  if ((long)param_2 < 0) {
    uVar7 = 0x116;
  }
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = param_2;
  *(ushort *)((long)puVar3 + 0x16) = uVar7;
  if ((param_2 >> 0x20 == 0) &&
     (*(ushort *)((long)puVar3 + 0x16) = uVar7 | 0x40, param_2 >> 0x1f == 0)) {
    *(ushort *)((long)puVar3 + 0x16) = uVar7 | 0x60;
  }
  return 1;
}


// ==== 008f1f88  FUN_008f1f88  size=920

bool FUN_008f1f88(long param_1,uint param_2,int param_3,ulong *param_4)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  
  if ((int)param_2 < 1) {
    uVar14 = 0;
    uVar11 = 0;
  }
  else {
    uVar14 = 0;
    uVar11 = 0;
    do {
      pcVar1 = (char *)(param_1 + uVar14);
      if ((uVar11 == 0x1999999999999999) && ('5' < *pcVar1)) {
        uVar11 = 0x1999999999999999;
        iVar10 = (int)uVar14;
        goto joined_r0x008f21f0;
      }
      uVar14 = uVar14 + 1;
      uVar11 = (ulong)((int)*pcVar1 - 0x30) + uVar11 * 10;
    } while ((uVar14 < param_2) && (uVar11 < 0x199999999999999a));
  }
  iVar10 = (int)uVar14;
joined_r0x008f21f0:
  if ((iVar10 < (int)param_2) && ('4' < *(char *)(param_1 + (uVar14 & 0xffffffff)))) {
    uVar11 = uVar11 + 1;
  }
  iVar10 = param_2 - (int)uVar14;
  uVar16 = LZCOUNT(uVar11);
  uVar11 = uVar11 << (uVar16 & 0x3f);
  param_3 = iVar10 + param_3;
  uVar2 = param_3 + 0x15c;
  uVar7 = uVar2 >> 3;
  uVar14 = *(ulong *)(PTR_DAT_0199a790 + (ulong)uVar7 * 8);
  sVar6 = *(short *)(PTR_DAT_0199a798 + (ulong)uVar7 * 2);
  param_3 = param_3 - ((uVar2 & 0xfffffff8) - 0x15c);
  lVar12 = ((ulong)(iVar10 != 0) << 2) << (uVar16 & 0x3f);
  if (param_3 == 0) {
    iVar10 = -(int)uVar16;
    lVar13 = lVar12;
  }
  else {
    if (((*PTR_DAT_0199a7a0 & 1) == 0) &&
       (iVar10 = FUN_0192134c(PTR_DAT_0199a7a0), puVar9 = PTR_DAT_0199a7a8, iVar10 != 0)) {
      *(undefined8 *)PTR_DAT_0199a7a8 = 0xa000000000000000;
      *(undefined4 *)(puVar9 + 8) = 0xffffffc4;
      *(undefined8 *)(puVar9 + 0x10) = 0xc800000000000000;
      *(undefined4 *)(puVar9 + 0x18) = 0xffffffc7;
      *(undefined8 *)(puVar9 + 0x20) = 0xfa00000000000000;
      *(undefined4 *)(puVar9 + 0x28) = 0xffffffca;
      *(undefined8 *)(puVar9 + 0x30) = 0x9c40000000000000;
      *(undefined4 *)(puVar9 + 0x38) = 0xffffffce;
      *(undefined8 *)(puVar9 + 0x40) = 0xc350000000000000;
      *(undefined4 *)(puVar9 + 0x48) = 0xffffffd1;
      *(undefined8 *)(puVar9 + 0x50) = 0xf424000000000000;
      *(undefined4 *)(puVar9 + 0x58) = 0xffffffd4;
      *(undefined8 *)(puVar9 + 0x60) = 0x9896800000000000;
      *(undefined4 *)(puVar9 + 0x68) = 0xffffffd8;
      FUN_01921464(PTR_DAT_0199a7a0);
    }
    uVar17 = *(ulong *)(PTR_DAT_0199a7a8 + (long)param_3 * 0x10 + -0x10);
    uVar18 = (uVar17 & 0xffffffff) * (uVar11 >> 0x20);
    uVar15 = (uVar17 >> 0x20) * (uVar11 & 0xffffffff);
    iVar10 = (*(int *)(PTR_DAT_0199a7a8 + (long)param_3 * 0x10 + -8) - (int)uVar16) + 0x40;
    uVar11 = (uVar17 >> 0x20) * (uVar11 >> 0x20) + (uVar18 >> 0x20) + (uVar15 >> 0x20) +
             (((uVar17 & 0xffffffff) * (uVar11 & 0xffffffff) >> 0x20) + (uVar18 & 0xffffffff) +
              (uVar15 & 0xffffffff) + 0x80000000 >> 0x20);
    lVar13 = lVar12 + 4;
    if ((int)(param_3 + param_2) < 0x14) {
      lVar13 = lVar12;
    }
  }
  uVar16 = (uVar11 >> 0x20) * (uVar14 & 0xffffffff);
  uVar17 = (uVar11 & 0xffffffff) * (uVar14 >> 0x20);
  lVar12 = 8;
  if (lVar13 != 0) {
    lVar12 = 9;
  }
  lVar3 = (uVar11 >> 0x20) * (uVar14 >> 0x20) + (uVar16 >> 0x20) + (uVar17 >> 0x20) +
          (((uVar11 & 0xffffffff) * (uVar14 & 0xffffffff) >> 0x20) + (uVar16 & 0xffffffff) +
           (uVar17 & 0xffffffff) + 0x80000000 >> 0x20);
  uVar11 = LZCOUNT(lVar3);
  iVar8 = (sVar6 + iVar10) - (int)uVar11;
  uVar14 = lVar3 << (uVar11 & 0x3f);
  iVar10 = iVar8 + 0x40;
  iVar4 = 0;
  if (iVar8 + 0x4b1 < 0 == SCARRY4(iVar10,0x471)) {
    iVar4 = iVar8 + 0x4b2;
  }
  iVar5 = 0x35;
  if (iVar10 == -0x43e || iVar8 + 0x47e < 0 != SCARRY4(iVar10,0x43e)) {
    iVar5 = iVar4;
  }
  uVar11 = lVar12 + lVar13 << (uVar11 & 0x3f);
  if (iVar5 < 4) {
    uVar2 = 4 - iVar5;
    uVar14 = uVar14 >> ((ulong)uVar2 & 0x3f);
    iVar10 = uVar2 + iVar10;
    uVar11 = ((long)uVar11 >> ((ulong)uVar2 & 0x3f)) + 9;
    uVar16 = 0x3c;
  }
  else {
    uVar16 = (ulong)(0x40 - iVar5);
  }
  uVar17 = uVar14 >> (uVar16 & 0x3f);
  lVar12 = 8L << ((ulong)((int)uVar16 - 1) & 0x3f);
  uVar15 = (uVar14 & (-1L << (uVar16 & 0x3f) ^ 0xffffffffffffffffU)) << 3;
  uVar14 = lVar12 + (uVar11 & 0xffffffff);
  iVar10 = (int)uVar16 + iVar10;
  if ((uVar14 <= uVar15) && (uVar17 = uVar17 + 1, (uVar17 >> 0x35 & 1) != 0)) {
    uVar17 = uVar17 >> 1;
    iVar10 = iVar10 + 1;
  }
  uVar16 = 0;
  if (iVar10 + 0x432 < 0 == SCARRY4(iVar10,0x432)) {
    if (iVar10 < 0x3cc) {
      uVar16 = 0;
      if ((uVar17 & 0x10000000000000) != 0 || iVar10 != -0x432) {
        uVar16 = (ulong)(iVar10 + 0x433) << 0x34;
      }
      uVar16 = uVar16 | uVar17 & 0xfffffffffffff;
    }
    else {
      uVar16 = 0x7ff0000000000000;
    }
  }
  *param_4 = uVar16;
  return uVar15 <= lVar12 - (uVar11 & 0xffffffff) || uVar14 <= uVar15;
}


// ==== 008f2320  FUN_008f2320  size=872

undefined1  [16] FUN_008f2320(undefined1 param_1 [16],long param_2,uint param_3,undefined4 param_4)

{
  ulong *puVar1;
  int iVar2;
  ulong *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  long lVar14;
  undefined8 uVar15;
  ulong local_d68 [416];
  long local_68;
  
  uVar15 = param_1._8_8_;
  lVar14 = param_1._0_8_;
  uVar10 = (ulong)param_3;
  lVar11 = 0;
  local_68 = 1;
  local_d68[0] = 0;
  if (0x12 < param_3) {
    do {
      pcVar7 = (char *)(param_2 + lVar11);
      uVar12 = (ulong)((int)pcVar7[0x12] - 0x30) +
               ((ulong)((int)pcVar7[0x11] - 0x30) +
               ((ulong)((int)pcVar7[0x10] - 0x30) +
               ((ulong)((int)pcVar7[0xf] - 0x30) +
               ((ulong)((int)pcVar7[0xe] - 0x30) +
               ((ulong)((int)pcVar7[0xd] - 0x30) +
               ((ulong)((int)pcVar7[0xc] - 0x30) +
               ((ulong)((int)pcVar7[0xb] - 0x30) +
               ((ulong)((int)pcVar7[10] - 0x30) +
               ((ulong)((int)pcVar7[9] - 0x30) +
               ((ulong)((int)pcVar7[8] - 0x30) +
               ((ulong)((int)pcVar7[7] - 0x30) +
               ((ulong)((int)pcVar7[6] - 0x30) +
               ((ulong)((int)pcVar7[5] - 0x30) +
               ((ulong)((int)pcVar7[4] - 0x30) +
               ((ulong)((int)pcVar7[3] - 0x30) +
               ((ulong)((int)pcVar7[2] - 0x30) +
               ((ulong)((int)pcVar7[1] - 0x30) + (ulong)((int)*pcVar7 - 0x30) * 10) * 10) * 10) * 10
               ) * 10) * 10) * 10) * 10) * 10) * 10) * 10) * 10) * 10) * 10) * 10) * 10) * 10) * 10;
      if ((local_68 == 1) && (local_d68[0] == 0)) {
        local_68 = 1;
        local_d68[0] = uVar12;
      }
      else {
        puVar3 = (ulong *)FUN_008f2904(local_d68,0x13);
        if ((puVar3[0x1a0] == 1) && (*puVar3 == 0)) {
          *puVar3 = uVar12;
        }
        else {
          puVar3[puVar3[0x1a0]] = 0;
          uVar5 = puVar3[0x1a0];
          if (uVar5 == 0) {
            uVar5 = 0;
          }
          else {
            uVar6 = puVar3[uVar5];
            do {
              puVar1 = puVar3 + uVar5;
              uVar8 = puVar1[-1];
              uVar5 = uVar5 - 1;
              *puVar1 = uVar8 >> 0x2d | uVar6 << 0x13;
              uVar6 = uVar8;
            } while (uVar5 != 0);
            uVar5 = puVar3[0x1a0];
          }
          uVar6 = *puVar3 * 0x80000;
          *puVar3 = uVar6;
          if (puVar3[uVar5] != 0) {
            uVar5 = uVar5 + 1;
            puVar3[0x1a0] = uVar5;
          }
          uVar12 = uVar6 + uVar12;
          *puVar3 = uVar12;
          if (uVar5 == 1) {
            uVar9 = 1;
            if (uVar12 < uVar6) {
LAB_008f2558:
              puVar3[0x1a0] = uVar9 + 1;
              puVar3[uVar9] = 1;
            }
          }
          else {
            uVar5 = 0;
            do {
              if (uVar6 <= uVar12) goto LAB_008f237c;
              uVar6 = puVar3[uVar5 + 1];
              uVar8 = uVar5 + 1;
              uVar12 = uVar6 + 1;
              puVar3[uVar5 + 1] = uVar12;
              uVar9 = puVar3[0x1a0];
              uVar5 = uVar8;
            } while (uVar8 < uVar9 - 1);
            if (puVar3[uVar9 - 1] < uVar6) goto LAB_008f2558;
          }
        }
      }
LAB_008f237c:
      uVar10 = uVar10 - 0x13;
      lVar11 = lVar11 + 0x13;
    } while (0x12 < uVar10);
  }
  if (uVar10 != 0) {
    uVar12 = 0;
    pcVar7 = (char *)(param_2 + lVar11);
    uVar5 = uVar10;
    do {
      uVar5 = uVar5 - 1;
      uVar12 = (ulong)((int)*pcVar7 - 0x30) + uVar12 * 10;
      pcVar7 = pcVar7 + 1;
    } while (uVar5 != 0);
    if ((local_68 == 1) && (local_d68[0] == 0)) {
      local_68 = 1;
      local_d68[0] = uVar12;
    }
    else {
      uVar4 = FUN_008f2904(local_d68,uVar10 & 0xffffffff);
      puVar3 = (ulong *)FUN_008f2b28(uVar4,uVar10 & 0xffffffff);
      uVar10 = *puVar3;
      uVar5 = puVar3[0x1a0];
      uVar12 = uVar10 + uVar12;
      *puVar3 = uVar12;
      if (uVar5 != 1) {
        uVar6 = 0;
        do {
          if (uVar10 <= uVar12) goto LAB_008f263c;
          uVar10 = puVar3[uVar6 + 1];
          uVar8 = uVar6 + 1;
          uVar12 = uVar10 + 1;
          puVar3[uVar6 + 1] = uVar12;
          uVar5 = puVar3[0x1a0];
          uVar6 = uVar8;
        } while (uVar8 < uVar5 - 1);
        uVar12 = puVar3[uVar5 - 1];
      }
      if (uVar12 < uVar10) {
        puVar3[0x1a0] = uVar5 + 1;
        puVar3[uVar5] = 1;
      }
    }
  }
LAB_008f263c:
  iVar2 = FUN_008f2688(lVar14,local_d68,param_4);
  if ((-1 < iVar2) && ((iVar2 != 0 || ((param_1 & (undefined1  [16])0x1) != (undefined1  [16])0x0)))
     ) {
    lVar14 = lVar14 + 1;
    uVar15 = 0;
  }
  auVar13._8_8_ = uVar15;
  auVar13._0_8_ = lVar14;
  return auVar13;
}


// ==== 008f2688  FUN_008f2688  size=636

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_008f2688(ulong param_1,long param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulong *puVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  ulong local_3478 [417];
  ulong local_2770 [417];
  ulong local_1a68 [417];
  ulong local_d60;
  ulong local_d58 [416];
  ulong local_58;
  
  uVar13 = param_1 & 0xfffffffffffff;
  uVar6 = ((uint)(param_1 >> 0x34) & 0x7ff) - 0x433;
  uVar14 = uVar13 | 0x10000000000000;
  if ((param_1 & 0x7ff0000000000000) == 0 && uVar13 != 0) {
    uVar6 = 0xfffffbce;
    uVar14 = uVar13;
  }
  iVar16 = 0;
  if ((int)param_3 < 0) {
    iVar16 = -param_3;
  }
  uVar1 = 0;
  if ((int)uVar6 < 0) {
    uVar1 = uVar6;
  }
  param_3 = param_3 & ((int)param_3 >> 0x1f ^ 0xffffffffU);
  iVar2 = uVar6 - 1;
  if ((int)uVar6 < 1) {
    iVar2 = 0;
  }
  iVar8 = 0;
  if ((int)uVar6 < 1) {
    iVar8 = uVar6 - 1;
  }
  local_58 = *(ulong *)(param_2 + 0xd00);
  iVar7 = ((uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU)) + iVar16) - iVar8;
  iVar8 = (param_3 - uVar1) - iVar8;
  iVar2 = (iVar16 - uVar1) + iVar2;
  iVar3 = iVar7;
  if (iVar8 <= iVar7) {
    iVar3 = iVar8;
  }
  iVar4 = iVar2;
  if (iVar3 <= iVar2) {
    iVar4 = iVar3;
  }
  __memcpy_chk(local_d58,param_2,local_58 << 3,0xd08);
  uVar12 = FUN_008f2904(local_d58,param_3);
  FUN_008f2b28(uVar12,iVar8 - iVar4);
  local_d60 = 1;
  local_1a68[1] = uVar14;
  uVar12 = FUN_008f2904(local_1a68 + 1,iVar16);
  FUN_008f2b28(uVar12,iVar7 - iVar4);
  local_1a68[0] = 1;
  local_2770[1] = 1;
  uVar12 = FUN_008f2904(local_2770 + 1,iVar16);
  FUN_008f2b28(uVar12,iVar2 - iVar4);
  local_2770[0] = 1;
  local_3478[1] = 0;
  bVar10 = local_d60 <= local_58;
  uVar13 = local_58;
  if (local_58 == local_d60) {
    do {
      if (uVar13 == 0) {
        iVar16 = 0;
        goto LAB_008f280c;
      }
      lVar15 = uVar13 - 1;
      puVar5 = local_1a68 + uVar13;
      bVar10 = *puVar5 <= local_d58[lVar15];
      uVar13 = uVar13 - 1;
    } while (local_d58[lVar15] == *puVar5);
  }
  iVar16 = 1;
  if (!bVar10) {
    iVar16 = -1;
  }
LAB_008f280c:
  puVar5 = local_d58;
  puVar9 = local_1a68 + 1;
  uVar13 = local_d60;
  if (-1 < iVar16) {
    puVar5 = local_1a68 + 1;
    puVar9 = local_d58;
    uVar13 = local_58;
  }
  if (uVar13 == 0) {
    local_2770[0] = 1;
    bVar10 = local_1a68[0] < 2;
    if (local_1a68[0] != 1) goto LAB_008f28d4;
  }
  else {
    uVar14 = 0;
    lVar15 = 0;
    if (-1 < iVar16) {
      local_58 = local_d60;
    }
    do {
      uVar18 = puVar9[uVar14];
      uVar17 = uVar18 + lVar15;
      if (uVar14 < local_58) {
        uVar17 = uVar17 - puVar5[uVar14];
      }
      local_3478[uVar14 + 1] = uVar17;
      lVar15 = -(ulong)(uVar18 < uVar17);
      uVar14 = uVar14 + 1;
      if (uVar17 != 0) {
        local_2770[0] = uVar14;
      }
    } while (uVar14 < uVar13);
    bVar10 = local_1a68[0] <= local_2770[0];
    if (local_2770[0] != local_1a68[0]) goto LAB_008f28d4;
  }
  do {
    if (local_2770[0] == 0) {
      return 0;
    }
    puVar5 = local_3478 + local_2770[0];
    puVar9 = local_2770 + local_2770[0];
    local_2770[0] = local_2770[0] - 1;
    bVar10 = *puVar9 <= *puVar5;
  } while (*puVar5 == *puVar9);
LAB_008f28d4:
  uVar11 = 1;
  if (!bVar10) {
    uVar11 = 0xffffffff;
  }
  return uVar11;
}


// ==== 008f2904  FUN_008f2904  size=548

void FUN_008f2904(ulong *param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  
  if (param_2 != 0) {
    if (0x1a < param_2) {
      do {
        if (param_1[0x1a0] != 0) {
          if ((param_1[0x1a0] == 1) && (*param_1 == 1)) {
            *param_1 = 0x6765c793fa10079d;
            param_1[0x1a0] = 1;
          }
          else {
            uVar8 = 0;
            uVar7 = 0;
            do {
              uVar6 = uVar7 + 1;
              uVar11 = param_1[uVar7] & 0xffffffff;
              uVar9 = param_1[uVar7] >> 0x20;
              uVar5 = uVar9 * 0xfa10079d;
              uVar4 = uVar11 * 0xfa10079d;
              lVar10 = uVar9 * 0x6765c793;
              uVar9 = uVar5 + uVar11 * 0x6765c793 + (uVar4 >> 0x20);
              uVar4 = uVar4 & 0xffffffff | uVar9 << 0x20;
              lVar1 = lVar10 + 0x100000000;
              if (uVar5 <= uVar9) {
                lVar1 = lVar10;
              }
              bVar3 = CARRY8(uVar4,uVar8);
              param_1[uVar7] = uVar4 + uVar8;
              uVar4 = param_1[0x1a0];
              uVar8 = lVar1 + (uVar9 >> 0x20);
              if (bVar3) {
                uVar8 = uVar8 + 1;
              }
              uVar7 = uVar6;
            } while (uVar6 < uVar4);
            if (uVar8 != 0) {
              param_1[0x1a0] = uVar4 + 1;
              param_1[uVar4] = uVar8;
            }
          }
        }
        param_2 = param_2 - 0x1b;
      } while (0x1a < param_2);
    }
    for (; 0xc < param_2; param_2 = param_2 - 0xd) {
      if (param_1[0x1a0] != 0) {
        if ((param_1[0x1a0] == 1) && (*param_1 == 1)) {
          *param_1 = 0x48c27395;
          param_1[0x1a0] = 1;
        }
        else {
          uVar7 = 0;
          uVar8 = 0;
          do {
            uVar6 = uVar8 + 1;
            uVar7 = uVar7 + (param_1[uVar8] & 0xffffffff) * 0x48c27395;
            uVar9 = (param_1[uVar8] >> 0x20) * 0x48c27395 + (uVar7 >> 0x20);
            param_1[uVar8] = uVar7 & 0xffffffff | uVar9 << 0x20;
            uVar4 = param_1[0x1a0];
            uVar7 = uVar9 >> 0x20;
            uVar8 = uVar6;
          } while (uVar6 < uVar4);
          if (uVar7 != 0) {
            param_1[0x1a0] = uVar4 + 1;
            param_1[uVar4] = uVar7;
          }
        }
      }
    }
    if (param_2 != 0) {
      uVar2 = *(uint *)(PTR_DAT_0199a7b0 + (ulong)(param_2 - 1) * 4);
      uVar8 = (ulong)uVar2;
      if (uVar2 != 1) {
        if (uVar2 == 0) {
          *param_1 = 0;
          param_1[0x1a0] = 1;
          return;
        }
        if (param_1[0x1a0] != 0) {
          if ((param_1[0x1a0] == 1) && (*param_1 == 1)) {
            *param_1 = uVar8;
            param_1[0x1a0] = 1;
            return;
          }
          uVar6 = 0;
          uVar7 = 0;
          do {
            uVar9 = uVar7 + 1;
            uVar6 = uVar6 + (param_1[uVar7] & 0xffffffff) * uVar8;
            uVar4 = (param_1[uVar7] >> 0x20) * uVar8 + (uVar6 >> 0x20);
            param_1[uVar7] = uVar6 & 0xffffffff | uVar4 << 0x20;
            uVar5 = param_1[0x1a0];
            uVar6 = uVar4 >> 0x20;
            uVar7 = uVar9;
          } while (uVar9 < uVar5);
          if (uVar6 != 0) {
            param_1[0x1a0] = uVar5 + 1;
            param_1[uVar5] = uVar6;
          }
        }
      }
    }
  }
  return;
}


// ==== 008f2b28  FUN_008f2b28  size=508

long * FUN_008f2b28(long *param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  undefined1 (*pauVar5) [16];
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  byte bVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  lVar3 = param_1[0x1a0];
  if (lVar3 == 1) {
    bVar2 = *param_1 == 0;
  }
  else {
    bVar2 = false;
  }
  if ((param_2 == 0) || (bVar2)) {
    return param_1;
  }
  uVar1 = param_2 & 0x3f;
  param_2 = param_2 >> 6;
  if (uVar1 == 0) {
    memmove(param_1 + param_2,param_1,lVar3 << 3);
    lVar3 = param_1[0x1a0] + param_2;
  }
  else {
    param_1[lVar3] = 0;
    uVar4 = param_1[0x1a0];
    if (uVar4 != 0) {
      uVar8 = uVar4 - 1;
      uVar7 = uVar4;
      if (uVar8 != 0) {
        bVar2 = uVar8 >> 0x3d == 0;
        plVar6 = (long *)(uVar8 * 8);
        if (((((plVar6 < param_1 + uVar4 + param_2 ||
                (long)plVar6 - (long)(param_1 + uVar4 + param_2) == 0) && (bVar2)) &&
             (plVar6 < param_1 + uVar4 || (long)plVar6 - (long)(param_1 + uVar4) == 0)) &&
            ((bVar2 && (plVar6 < param_1 + uVar8 || (long)plVar6 - (long)(param_1 + uVar8) == 0))))
           && (bVar2)) {
          if ((param_1 + uVar4 + 1 <= param_1 + param_2 + 1 ||
               param_1 + uVar4 + param_2 + 1 <= param_1 + 1) &&
             (param_1 + uVar4 <= param_1 + param_2 + 1 || param_1 + uVar4 + param_2 + 1 <= param_1))
          {
            bVar9 = (byte)uVar1;
            uVar7 = uVar4 & 1;
            lVar3 = -(ulong)(~bVar9 & 0x3f);
            pauVar5 = (undefined1 (*) [16])(param_1 + uVar8);
            plVar6 = param_1 + uVar4 + param_2 + -1;
            uVar8 = uVar4 & 0xfffffffffffffffe;
            do {
              uVar8 = uVar8 - 2;
              auVar12 = NEON_ext(*(undefined1 (*) [16])(pauVar5[-1] + 8),
                                 *(undefined1 (*) [16])(pauVar5[-1] + 8),8,1);
              auVar10 = NEON_ext(*pauVar5,*pauVar5,8,1);
              auVar13._0_8_ = auVar12._0_8_ >> 1;
              auVar13._8_8_ = auVar12._8_8_ >> 1;
              auVar12[8] = bVar9;
              auVar12._0_8_ = uVar1;
              auVar12._9_7_ = 0;
              auVar12 = NEON_ushl(auVar10,auVar12,8);
              auVar10[8] = (char)lVar3;
              auVar10._0_8_ = -(ulong)(~bVar9 & 0x3f);
              auVar10[9] = (char)((ulong)lVar3 >> 8);
              auVar10[10] = (char)((ulong)lVar3 >> 0x10);
              auVar10[0xb] = (char)((ulong)lVar3 >> 0x18);
              auVar10[0xc] = (char)((ulong)lVar3 >> 0x20);
              auVar10[0xd] = (char)((ulong)lVar3 >> 0x28);
              auVar10[0xe] = (char)((ulong)lVar3 >> 0x30);
              auVar10[0xf] = (char)((ulong)lVar3 >> 0x38);
              auVar10 = NEON_ushl(auVar13,auVar10,8);
              auVar11[0] = auVar12[0] | auVar10[0];
              auVar11[1] = auVar12[1] | auVar10[1];
              auVar11[2] = auVar12[2] | auVar10[2];
              auVar11[3] = auVar12[3] | auVar10[3];
              auVar11[4] = auVar12[4] | auVar10[4];
              auVar11[5] = auVar12[5] | auVar10[5];
              auVar11[6] = auVar12[6] | auVar10[6];
              auVar11[7] = auVar12[7] | auVar10[7];
              auVar11[8] = auVar12[8] | auVar10[8];
              auVar11[9] = auVar12[9] | auVar10[9];
              auVar11[10] = auVar12[10] | auVar10[10];
              auVar11[0xb] = auVar12[0xb] | auVar10[0xb];
              auVar11[0xc] = auVar12[0xc] | auVar10[0xc];
              auVar11[0xd] = auVar12[0xd] | auVar10[0xd];
              auVar11[0xe] = auVar12[0xe] | auVar10[0xe];
              auVar11[0xf] = auVar12[0xf] | auVar10[0xf];
              auVar12 = NEON_ext(auVar11,auVar11,8,1);
              plVar6[1] = auVar12._8_8_;
              *plVar6 = auVar12._0_8_;
              pauVar5 = pauVar5 + -1;
              plVar6 = plVar6 + -2;
            } while (uVar8 != 0);
            if (uVar4 == (uVar4 & 0xfffffffffffffffe)) goto LAB_008f2bbc;
          }
        }
      }
      do {
        uVar4 = uVar7 - 1;
        param_1[param_2 + uVar7] =
             param_1[uVar7] << uVar1 | ((ulong)(param_1 + uVar7)[-1] >> 1) >> (uVar1 ^ 0x3f);
        uVar7 = uVar4;
      } while (uVar4 != 0);
    }
LAB_008f2bbc:
    param_1[param_2] = *param_1 << uVar1;
    lVar3 = param_1[0x1a0] + param_2;
    param_1[0x1a0] = lVar3;
    if (param_1[lVar3] == 0) goto LAB_008f2c00;
    lVar3 = lVar3 + 1;
  }
  param_1[0x1a0] = lVar3;
LAB_008f2c00:
  memset(param_1,0,param_2 << 3);
  return param_1;
}


// ==== 008f2d24  FUN_008f2d24  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f2d24(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 *puStack_140;
  undefined *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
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
  puStack_140 = &local_158;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_138 = PTR_FUN_01997438;
  local_128 = 0;
  uStack_120 = param_9;
  local_118 = param_10;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 008f2dac to 008f2dd7 has its CatchHandler @ 008f2e1c */
  local_158 = param_7;
  uStack_150 = param_5;
  local_148 = param_6;
  uStack_130 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xd4fd,&uStack_150,0);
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


// ==== 008f2e3c  FUN_008f2e3c  size=200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f2e3c(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_128 = _UNK_004125e8;
  local_130 = _DAT_004125e0;
                    /* try { // try from 008f2e90 to 008f2ee3 has its CatchHandler @ 008f2ee4 */
  local_140 = puVar1;
  local_138 = auStack_120;
  FUN_0069f1a8(param_1 & 1,&local_140,param_2);
  uStack_98 = 0;
  local_68 = local_130;
  uStack_60 = local_130;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_a0 = param_5;
  local_90 = param_6;
  uStack_88 = param_7;
  local_58 = (undefined1 *)&local_140;
  FUN_0068fde8(local_78,param_3,param_4,0xd4,&local_a0,0);
  uVar2 = FUN_0068fc8c(&local_140);
                    /* catch() { ... } // from try @ 008f2e90 with catch @ 008f2ee4 */
  local_140 = puVar1;
  if (local_138 != auStack_120) {
    free(local_138);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 008f2f04  FUN_008f2f04  size=884

undefined1  [16] FUN_008f2f04(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x26;
  undefined2 uVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_58 [8];
  
  uVar14 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar14 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 008f2f40 to 008f2f47 has its CatchHandler @ 008f32d8 */
  uVar6 = FUN_01914734(auStack_58,pbVar2,uVar14);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar7,1);
    uVar10 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar15) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x26 = uVar14 - 1 & uVar6;
    }
    else {
      unaff_x26 = uVar6;
      if (uVar14 <= uVar6) {
        uVar4 = 0;
        if (uVar14 != 0) {
          uVar4 = uVar6 / uVar14;
        }
        unaff_x26 = uVar6 - uVar4 * uVar14;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar10 < 2) {
        do {
          if ((plVar13[1] != uVar6) && ((plVar13[1] & uVar14 - 1) != unaff_x26)) break;
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_008f3100;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_008f3100;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_008f3100;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar13[1];
          if (uVar10 != uVar6) {
            if (uVar14 <= uVar10) {
              uVar4 = 0;
              if (uVar14 != 0) {
                uVar4 = uVar10 / uVar14;
              }
              uVar10 = uVar10 - uVar4 * uVar14;
            }
            if (uVar10 != unaff_x26) break;
          }
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_008f3100;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_008f3100;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_008f3100;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
  plVar13 = (long *)FUN_0068b3fc(0x40);
                    /* try { // try from 008f311c to 008f3123 has its CatchHandler @ 008f32c4 */
  FUN_01911874(plVar13 + 2,*param_4);
  plVar13[6] = 0;
  plVar13[7] = 0;
  plVar13[5] = 0;
  *plVar13 = 0;
  plVar13[1] = uVar6;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar14) {
      uVar10 = uVar14;
    }
                    /* try { // try from 008f319c to 008f31a3 has its CatchHandler @ 008f3278 */
    FUN_006e01a0(param_1,uVar10);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x26 = uVar14 - 1 & uVar6;
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
      goto joined_r0x008f320c;
    }
    if (uVar6 < uVar14) {
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + uVar6 * 8);
      unaff_x26 = uVar6;
      goto joined_r0x008f320c;
    }
    uVar10 = 0;
    if (uVar14 != 0) {
      uVar10 = uVar6 / uVar14;
    }
    unaff_x26 = uVar6 - uVar10 * uVar14;
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
    if (plVar8 == (long *)0x0) goto LAB_008f31c4;
LAB_008f3164:
    *plVar13 = *plVar8;
LAB_008f3244:
    *plVar8 = (long)plVar13;
  }
  else {
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
joined_r0x008f320c:
    if (plVar8 != (long *)0x0) goto LAB_008f3164;
LAB_008f31c4:
    plVar8 = param_1 + 2;
    *plVar13 = *plVar8;
    *plVar8 = (long)plVar13;
    *(long **)(lVar11 + unaff_x26 * 8) = plVar8;
    if (*plVar13 != 0) {
      uVar6 = *(ulong *)(*plVar13 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar6 = uVar6 & uVar14 - 1;
      }
      else if (uVar14 <= uVar6) {
        uVar10 = 0;
        if (uVar14 != 0) {
          uVar10 = uVar6 / uVar14;
        }
        uVar6 = uVar6 - uVar10 * uVar14;
      }
      plVar8 = (long *)(*param_1 + uVar6 * 8);
      goto LAB_008f3244;
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_008f3258:
  auVar16._8_8_ = uVar7;
  auVar16._0_8_ = plVar13;
  return auVar16;
LAB_008f3100:
  uVar7 = 0;
  goto LAB_008f3258;
}


// ==== 008f32dc  FUN_008f32dc  size=600

long * FUN_008f32dc(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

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
LAB_008f335c:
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
        if (uVar6 < 2) goto LAB_008f335c;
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
  plVar7 = (long *)FUN_0068b3fc(0x20);
  uVar2 = *(undefined4 *)*param_4;
  plVar7[3] = 0;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  *(undefined4 *)(plVar7 + 2) = uVar2;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 008f3454 to 008f345b has its CatchHandler @ 008f3534 */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar8 - 1U & uVar1);
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x008f34c8;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x008f34c8;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_008f33e0;
LAB_008f3480:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_008f350c;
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
joined_r0x008f34c8:
    if (plVar4 == (long *)0x0) goto LAB_008f3480;
LAB_008f33e0:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_008f350c:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 008f3548  FUN_008f3548  size=308

void FUN_008f3548(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 5) * -0x3333333333333333 + 1;
  if (0x199999999999999 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 5;
  uVar4 = lVar3 * -0x6666666666666666;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xcccccccccccccb < (ulong)(lVar3 * -0x3333333333333333)) {
    uVar1 = 0x199999999999999;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x199999999999999 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0xa0);
  }
  uVar5 = *param_2;
  uVar7 = param_2[3];
  uVar6 = param_2[2];
  puVar2 = (undefined8 *)(lVar3 + ((long)__n >> 5) * 0x20);
  puVar2[1] = param_2[1];
  *puVar2 = uVar5;
  puVar2[3] = uVar7;
  puVar2[2] = uVar6;
  uVar5 = param_2[8];
  uVar7 = param_2[0xb];
  uVar6 = param_2[10];
  uVar9 = param_2[5];
  uVar8 = param_2[4];
  uVar11 = param_2[7];
  uVar10 = param_2[6];
  puVar2[9] = param_2[9];
  puVar2[8] = uVar5;
  puVar2[0xb] = uVar7;
  puVar2[10] = uVar6;
  puVar2[5] = uVar9;
  puVar2[4] = uVar8;
  puVar2[7] = uVar11;
  puVar2[6] = uVar10;
  uVar5 = param_2[0x10];
  uVar7 = param_2[0x13];
  uVar6 = param_2[0x12];
  uVar9 = param_2[0xd];
  uVar8 = param_2[0xc];
  uVar11 = param_2[0xf];
  uVar10 = param_2[0xe];
  puVar2[0x11] = param_2[0x11];
  puVar2[0x10] = uVar5;
  puVar2[0x13] = uVar7;
  puVar2[0x12] = uVar6;
  puVar2[0xd] = uVar9;
  puVar2[0xc] = uVar8;
  puVar2[0xf] = uVar11;
  puVar2[0xe] = uVar10;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = puVar2 + 0x14;
  param_1[2] = lVar3 + uVar1 * 0xa0;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 008f367c  FUN_008f367c  size=524

void FUN_008f367c(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar4 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar4 * -0x2c8590b21642c859 + 1;
  if (0x1642c8590b21642 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 3;
  uVar3 = lVar2 * -0x590b21642c8590b2;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0xb21642c8590b20 < (ulong)(lVar2 * -0x2c8590b21642c859)) {
    uVar1 = 0x1642c8590b21642;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x1642c8590b21642 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0xb8);
  }
  uVar9 = *param_2;
  uVar8 = param_2[3];
  uVar7 = param_2[2];
  puVar6 = (undefined8 *)(lVar2 + lVar4 * 8);
  lVar2 = lVar2 + uVar1 * 0xb8;
  puVar6[1] = param_2[1];
  *puVar6 = uVar9;
  puVar6[3] = uVar8;
  puVar6[2] = uVar7;
  uVar9 = param_2[8];
  uVar8 = param_2[0xb];
  uVar7 = param_2[10];
  uVar13 = param_2[5];
  uVar12 = param_2[4];
  uVar11 = param_2[7];
  uVar10 = param_2[6];
  puVar6[9] = param_2[9];
  puVar6[8] = uVar9;
  puVar6[0xb] = uVar8;
  puVar6[10] = uVar7;
  puVar6[5] = uVar13;
  puVar6[4] = uVar12;
  puVar6[7] = uVar11;
  puVar6[6] = uVar10;
  uVar9 = param_2[0x10];
  uVar8 = param_2[0x13];
  uVar7 = param_2[0x12];
  uVar13 = param_2[0xd];
  uVar12 = param_2[0xc];
  uVar11 = param_2[0xf];
  uVar10 = param_2[0xe];
  puVar6[0x11] = param_2[0x11];
  puVar6[0x10] = uVar9;
  puVar6[0x13] = uVar8;
  puVar6[0x12] = uVar7;
  puVar6[0xd] = uVar13;
  puVar6[0xc] = uVar12;
  puVar6[0xf] = uVar11;
  puVar6[0xe] = uVar10;
  puVar6[0x14] = param_2[0x14];
  uVar7 = param_2[0x15];
  puVar6[0x16] = param_2[0x16];
  puVar6[0x15] = uVar7;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  FUN_018493ec(param_2);
  __ptr = (void *)*param_1;
  pvVar5 = (void *)param_1[1];
  if (pvVar5 == __ptr) {
    *param_1 = (long)puVar6;
    param_1[1] = (long)(puVar6 + 0x17);
    param_1[2] = lVar2;
  }
  else {
    lVar4 = 0;
    do {
      uVar7 = *(undefined8 *)((long)pvVar5 + lVar4 + -0xa8);
      uVar9 = *(undefined8 *)((long)pvVar5 + lVar4 + -0xb0);
      uVar8 = *(undefined8 *)((long)pvVar5 + lVar4 + -0xb8);
      *(undefined8 *)((long)puVar6 + lVar4 + -0xa0) = *(undefined8 *)((long)pvVar5 + lVar4 + -0xa0);
      *(undefined8 *)((long)puVar6 + lVar4 + -0xa8) = uVar7;
      *(undefined8 *)((long)puVar6 + lVar4 + -0xb0) = uVar9;
      *(undefined8 *)((long)puVar6 + lVar4 + -0xb8) = uVar8;
      uVar7 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x68);
      uVar9 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x70);
      uVar8 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x78);
      uVar11 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x80);
      uVar10 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x88);
      uVar13 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x90);
      uVar12 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x98);
      *(undefined8 *)((long)puVar6 + lVar4 + -0x60) = *(undefined8 *)((long)pvVar5 + lVar4 + -0x60);
      *(undefined8 *)((long)puVar6 + lVar4 + -0x68) = uVar7;
      *(undefined8 *)((long)puVar6 + lVar4 + -0x70) = uVar9;
      *(undefined8 *)((long)puVar6 + lVar4 + -0x78) = uVar8;
      *(undefined8 *)((long)puVar6 + lVar4 + -0x80) = uVar11;
      *(undefined8 *)((long)puVar6 + lVar4 + -0x88) = uVar10;
      *(undefined8 *)((long)puVar6 + lVar4 + -0x90) = uVar13;
      *(undefined8 *)((long)puVar6 + lVar4 + -0x98) = uVar12;
      uVar7 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x28);
      uVar9 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x30);
      uVar8 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x38);
      uVar11 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x40);
      uVar10 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x48);
      uVar13 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x50);
      uVar12 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x58);
      *(undefined8 *)((long)puVar6 + lVar4 + -0x20) = *(undefined8 *)((long)pvVar5 + lVar4 + -0x20);
      *(undefined8 *)((long)puVar6 + lVar4 + -0x28) = uVar7;
      *(undefined8 *)((long)puVar6 + lVar4 + -0x30) = uVar9;
      *(undefined8 *)((long)puVar6 + lVar4 + -0x38) = uVar8;
      *(undefined8 *)((long)puVar6 + lVar4 + -0x40) = uVar11;
      *(undefined8 *)((long)puVar6 + lVar4 + -0x48) = uVar10;
      *(undefined8 *)((long)puVar6 + lVar4 + -0x50) = uVar13;
      *(undefined8 *)((long)puVar6 + lVar4 + -0x58) = uVar12;
      *(undefined8 *)((long)puVar6 + lVar4 + -0x18) = *(undefined8 *)((long)pvVar5 + lVar4 + -0x18);
      uVar7 = *(undefined8 *)((long)pvVar5 + lVar4 + -0x10);
      *(undefined8 *)((long)puVar6 + lVar4 + -8) = *(undefined8 *)((long)pvVar5 + lVar4 + -8);
      *(undefined8 *)((long)puVar6 + lVar4 + -0x10) = uVar7;
      *(undefined8 *)((long)pvVar5 + lVar4 + -0x10) = 0;
      *(undefined8 *)((long)pvVar5 + lVar4 + -8) = 0;
      FUN_018493ec((long)pvVar5 + lVar4 + -0xb8);
      lVar4 = lVar4 + -0xb8;
    } while ((long)__ptr - (long)pvVar5 != lVar4);
    __ptr = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
    *param_1 = (long)puVar6 + lVar4;
    param_1[1] = (long)(puVar6 + 0x17);
    param_1[2] = lVar2;
    while (pvVar5 != __ptr) {
      pvVar5 = (void *)((long)pvVar5 + -0xb8);
      FUN_018493ec(pvVar5);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 008f3888  FUN_008f3888  size=140

void FUN_008f3888(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  while (lVar3 != lVar1) {
    param_1[2] = lVar3 + -0x68;
    pvVar2 = *(void **)(lVar3 + -0x18);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x10) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)(lVar3 + -0x30);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x28) = pvVar2;
      free(pvVar2);
    }
    if ((*(byte *)(lVar3 + -0x48) & 1) != 0) {
      free(*(void **)(lVar3 + -0x38));
    }
    if ((*(byte *)(lVar3 + -0x60) & 1) != 0) {
      free(*(void **)(lVar3 + -0x50));
    }
    lVar3 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


// ==== 008f3914  FUN_008f3914  size=604

long * FUN_008f3914(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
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
  iVar2 = *param_2;
  uVar9 = (ulong)iVar2;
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
      unaff_x24 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_008f3994:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (*(int *)(plVar7 + 2) == iVar2) {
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
        if (uVar6 < 2) goto LAB_008f3994;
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
          if ((int)plVar7[2] == iVar2) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x30);
  uVar1 = *(undefined4 *)*param_4;
  plVar7[4] = 0;
  plVar7[5] = 0;
  *(undefined4 *)(plVar7 + 2) = uVar1;
  plVar7[3] = 0;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 008f3a94 to 008f3a9b has its CatchHandler @ 008f3b70 */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x008f3b04;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x008f3b04;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_008f3a20;
LAB_008f3abc:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_008f3b48;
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
joined_r0x008f3b04:
    if (plVar4 == (long *)0x0) goto LAB_008f3abc;
LAB_008f3a20:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_008f3b48:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 008f3b94  FUN_008f3b94  size=584

void FUN_008f3b94(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long local_58;
  long local_50;
  long lStack_48;
  long local_40;
  long *local_38;
  
  lVar8 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar8 * 0x4ec4ec4ec4ec4ec5 + 1;
  if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_38 = param_1 + 2;
  lVar5 = *local_38 - *param_1 >> 3;
  uVar7 = lVar5 * -0x6276276276276276;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x13b13b13b13b13a < (ulong)(lVar5 * 0x4ec4ec4ec4ec4ec5)) {
    uVar1 = 0x276276276276276;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 * 0x68);
  }
  puVar4 = (undefined4 *)(lVar5 + lVar8 * 8);
  puVar2 = puVar4 + 0x1a;
  *puVar4 = *param_2;
  uVar10 = *(undefined8 *)(param_2 + 4);
  uVar9 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(puVar4 + 4) = uVar10;
  *(undefined8 *)(puVar4 + 2) = uVar9;
  uVar10 = *(undefined8 *)(param_2 + 10);
  uVar9 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(puVar4 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(puVar4 + 10) = uVar10;
  *(undefined8 *)(puVar4 + 8) = uVar9;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(puVar4 + 0x10) = 0;
  *(undefined8 *)(puVar4 + 0x12) = 0;
  uVar9 = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(puVar4 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(puVar4 + 0xe) = uVar9;
  *(undefined8 *)(puVar4 + 0x12) = *(undefined8 *)(param_2 + 0x12);
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(puVar4 + 0x16) = 0;
  *(undefined8 *)(puVar4 + 0x18) = 0;
  uVar9 = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(puVar4 + 0x16) = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(puVar4 + 0x14) = uVar9;
  *(undefined8 *)(puVar4 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_2 + 0x16) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  local_58 = *param_1;
  lVar8 = param_1[1];
  lStack_48 = local_58;
  if (lVar8 != local_58) {
    lVar6 = 0;
    do {
      lVar3 = lVar8 + lVar6;
      lVar6 = lVar6 + -0x68;
      puVar4[-0x1a] = *(undefined4 *)(lVar3 + -0x68);
      uVar10 = *(undefined8 *)(lVar3 + -0x58);
      uVar9 = *(undefined8 *)(lVar3 + -0x60);
      *(undefined8 *)(puVar4 + -0x14) = *(undefined8 *)(lVar3 + -0x50);
      *(undefined8 *)(puVar4 + -0x16) = uVar10;
      *(undefined8 *)(puVar4 + -0x18) = uVar9;
      uVar10 = *(undefined8 *)(lVar3 + -0x40);
      uVar9 = *(undefined8 *)(lVar3 + -0x48);
      *(undefined8 *)(lVar3 + -0x58) = 0;
      *(undefined8 *)(lVar3 + -0x50) = 0;
      *(undefined8 *)(lVar3 + -0x60) = 0;
      *(undefined8 *)(puVar4 + -0xe) = *(undefined8 *)(lVar3 + -0x38);
      *(undefined8 *)(puVar4 + -0x10) = uVar10;
      *(undefined8 *)(puVar4 + -0x12) = uVar9;
      *(undefined8 *)(lVar3 + -0x40) = 0;
      *(undefined8 *)(lVar3 + -0x38) = 0;
      *(undefined8 *)(lVar3 + -0x48) = 0;
      *(undefined8 *)(puVar4 + -0xc) = 0;
      *(undefined8 *)(puVar4 + -10) = 0;
      *(undefined8 *)(puVar4 + -8) = 0;
      *(undefined8 *)(puVar4 + -0xc) = *(undefined8 *)(lVar3 + -0x30);
      *(undefined8 *)(puVar4 + -10) = *(undefined8 *)(lVar3 + -0x28);
      *(undefined8 *)(puVar4 + -8) = *(undefined8 *)(lVar3 + -0x20);
      *(undefined8 *)(lVar3 + -0x30) = 0;
      *(undefined8 *)(lVar3 + -0x28) = 0;
      *(undefined8 *)(lVar3 + -0x20) = 0;
      *(undefined8 *)(puVar4 + -6) = 0;
      *(undefined8 *)(puVar4 + -4) = 0;
      *(undefined8 *)(puVar4 + -2) = 0;
      *(undefined8 *)(puVar4 + -6) = *(undefined8 *)(lVar3 + -0x18);
      *(undefined8 *)(puVar4 + -4) = *(undefined8 *)(lVar3 + -0x10);
      *(undefined8 *)(puVar4 + -2) = *(undefined8 *)(lVar3 + -8);
      *(undefined8 *)(lVar3 + -0x18) = 0;
      *(undefined8 *)(lVar3 + -0x10) = 0;
      *(undefined8 *)(lVar3 + -8) = 0;
      puVar4 = puVar4 + -0x1a;
    } while (local_58 - lVar8 != lVar6);
    local_58 = *param_1;
    lStack_48 = param_1[1];
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  local_40 = param_1[2];
  param_1[2] = lVar5 + uVar1 * 0x68;
  local_50 = local_58;
  FUN_008f3888(&local_58);
  return;
}


// ==== 00902710  FUN_00902710  size=312

void FUN_00902710(char *param_1)

{
  size_t sVar1;
  undefined8 uVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  FUN_01910b30(&DAT_019bd510);
  sVar1 = strlen(param_1);
                    /* try { // try from 00902738 to 0090282f has its CatchHandler @ 00902830 */
  FUN_00935e48(param_1,sVar1,0xffff);
  if ((DAT_019bd4f0 == 0) && (DAT_019ac818 != '\0')) {
    if (DAT_019bd4f8 == 0) {
      DAT_019bd4f8 = FUN_009679ac("BoltMemDetail",0xd);
      if (DAT_019bd4f8 != 0) {
        DAT_019bd500 = thunk_FUN_00a82a8c();
        DAT_019bd508 = thunk_FUN_00a82ac4(DAT_019bd4f8);
        goto LAB_009027ac;
      }
    }
    else {
      local_40 = "boltMemHandle_";
      lStack_38 = DAT_019bd4f8;
      local_30 = "nullptr";
      uStack_28 = 0;
      FUN_006f60b8("boltMemHandle_ == nullptr",&local_40,&DAT_0040e0d9,0);
    }
    local_40 = "boltMemHandle_";
    lStack_38 = 0;
    local_30 = "nullptr";
    uStack_28 = 0;
    uVar2 = FUN_006f60b8("boltMemHandle_ != nullptr",&local_40,&DAT_0040e0d9,0);
                    /* catch() { ... } // from try @ 00902738 with catch @ 00902830 */
    FUN_01910b6c(&DAT_019bd510);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar2);
  }
LAB_009027ac:
  DAT_019bd4f0 = DAT_019bd4f0 + 1;
  FUN_01910b6c(&DAT_019bd510);
  return;
}


// ==== 00902888  FUN_00902888  size=260

undefined8 FUN_00902888(char *param_1)

{
  size_t sVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  FUN_01910b30(&DAT_019bd510);
  lStack_38 = (long)DAT_019bd4f0;
  if (0 < DAT_019bd4f0) {
    sVar1 = strlen(param_1);
                    /* try { // try from 009028c0 to 009028c7 has its CatchHandler @ 00902990 */
    FUN_00935e78(param_1,sVar1);
    DAT_019bd4f0 = DAT_019bd4f0 + -1;
    if (DAT_019bd4f0 == 0) {
      if (2 < (*(uint *)(PTR_PTR_0199a8c8 + 0x10) & 0xf)) {
                    /* try { // try from 009028f8 to 0090290b has its CatchHandler @ 0090298c */
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199a8c8,*(undefined8 *)(PTR_PTR_0199a8c8 + 8),
                           "Cleaning up BoltLib",0x13);
      }
      if (DAT_019bd4f8 != 0) {
                    /* try { // try from 00902918 to 00902927 has its CatchHandler @ 00902990 */
        FUN_00967a94(DAT_019bd4f8,"BoltMemDetail",0xd);
      }
      DAT_019bd4f8 = 0;
      DAT_019bd500 = 0;
      DAT_019bd508 = 0;
    }
    FUN_01910b6c(&DAT_019bd510);
    return 0;
  }
  local_40 = "boltStartCount";
  local_30 = "0";
  uStack_28 = 0;
                    /* try { // try from 00902970 to 0090298b has its CatchHandler @ 00902994 */
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("boltStartCount > 0",&local_40,"Trying to stop BOLT, when it wasn\'t started",0x2b);
}


// ==== 009029ac  FUN_009029ac  size=268

void * FUN_009029ac(uint param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  FUN_01910b30(&DAT_019bd510);
  lStack_38 = (long)DAT_019bd4f0;
  if (DAT_019bd4f0 < 1) {
    local_40 = "boltStartCount";
    local_30 = "0";
    uStack_28 = 0;
                    /* try { // try from 00902a4c to 00902a67 has its CatchHandler @ 00902aa0 */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("boltStartCount > 0",&local_40,"boltAllocMemory() called before boltStart()",0x2b);
  }
  if (DAT_019ac818 == '\0') {
    pvVar1 = malloc((ulong)param_1);
  }
  else {
    if (DAT_019bd4f8 == 0) {
      local_40 = "nullptr";
      lStack_38 = 0;
      local_30 = "boltMemHandle_";
      uStack_28 = 0;
                    /* try { // try from 00902a80 to 00902a9b has its CatchHandler @ 00902a9c */
      uVar2 = FUN_00902bac("nullptr != boltMemHandle_",&local_40,&DAT_0040e0d9,0);
                    /* catch() { ... } // from try @ 009029fc with catch @ 00902a9c
                       catch() { ... } // from try @ 00902a80 with catch @ 00902a9c */
                    /* catch() { ... } // from try @ 00902a4c with catch @ 00902aa0 */
      FUN_01910b6c(&DAT_019bd510);
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar2);
    }
                    /* try { // try from 009029fc to 00902a03 has its CatchHandler @ 00902a9c */
    pvVar1 = (void *)FUN_0096799c(DAT_019bd4f8,param_1,*(undefined4 *)PTR_DAT_01999ef0);
  }
  FUN_01910b6c(&DAT_019bd510);
  return pvVar1;
}


// ==== 00902ab8  FUN_00902ab8  size=244

void FUN_00902ab8(void *param_1)

{
  undefined8 uVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  FUN_01910b30(&DAT_019bd510);
  lStack_38 = (long)DAT_019bd4f0;
  if (DAT_019bd4f0 < 1) {
    local_40 = "boltStartCount";
    local_30 = "0";
    uStack_28 = 0;
                    /* try { // try from 00902b40 to 00902b5b has its CatchHandler @ 00902b94 */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("boltStartCount > 0",&local_40,"boltFreeMemory() called before boltStart()",0x2a);
  }
  if (DAT_019ac818 == '\0') {
    free(param_1);
  }
  else {
    if (DAT_019bd4f8 == 0) {
      local_40 = "boltMemHandle_";
      lStack_38 = 0;
      local_30 = "nullptr";
      uStack_28 = 0;
                    /* try { // try from 00902b74 to 00902b8f has its CatchHandler @ 00902b90 */
      uVar1 = FUN_006f60b8("boltMemHandle_ != nullptr",&local_40,&DAT_0040e0d9,0);
                    /* catch() { ... } // from try @ 00902afc with catch @ 00902b90
                       catch() { ... } // from try @ 00902b74 with catch @ 00902b90 */
                    /* catch() { ... } // from try @ 00902b40 with catch @ 00902b94 */
      FUN_01910b6c(&DAT_019bd510);
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar1);
    }
                    /* try { // try from 00902afc to 00902b03 has its CatchHandler @ 00902b90 */
    thunk_FUN_00a82a1c(DAT_019bd4f8,param_1);
  }
  FUN_01910b6c(&DAT_019bd510);
  return;
}


// ==== 00902bac  FUN_00902bac  size=652

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00902bac(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined *puVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 *local_170;
  undefined1 *local_168;
  long local_160;
  ulong uStack_158;
  undefined1 auStack_150 [128];
  undefined *local_d0;
  undefined8 uStack_c8;
  long local_c0;
  long lStack_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar6 = PTR_DAT_01997348;
  puVar18 = (undefined *)*param_2;
  uVar9 = param_2[2];
  uVar4 = param_2[3];
  local_170 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_158 = _UNK_004125e8;
  local_160 = _DAT_004125e0;
  local_168 = auStack_150;
                    /* try { // try from 00902c00 to 00902c03 has its CatchHandler @ 00902e14 */
  puVar8 = (undefined1 *)FUN_01804624();
  puVar1 = puVar8 + 0x12;
  do {
    uVar19 = (long)puVar1 - (long)puVar8;
    if (uStack_158 < uVar19 + local_160) {
                    /* try { // try from 00902c48 to 00902c4f has its CatchHandler @ 00902e10 */
      (*(code *)*local_170)(&local_170);
    }
    uVar11 = uStack_158 - local_160;
    uVar3 = uVar11;
    if (uVar19 <= uVar11) {
      uVar3 = uVar19;
    }
    if (uVar3 != 0) {
      puVar10 = local_168 + local_160;
      puVar13 = puVar8;
      uVar15 = uVar3;
      if ((7 < uVar3) && ((puVar8 + uVar3 <= puVar10 || (local_168 + local_160 + uVar3 <= puVar8))))
      {
        if (uVar3 < 0x20) {
          uVar16 = 0;
        }
        else {
          uVar16 = uVar3 & 0xffffffffffffffe0;
          puVar12 = (undefined8 *)(local_168 + local_160 + 0x10);
          puVar14 = (undefined8 *)(puVar8 + 0x10);
          uVar15 = uVar16;
          do {
            puVar5 = puVar14 + -1;
            uVar20 = puVar14[-2];
            uVar22 = puVar14[1];
            uVar21 = *puVar14;
            uVar15 = uVar15 - 0x20;
            puVar14 = puVar14 + 4;
            puVar12[-1] = *puVar5;
            puVar12[-2] = uVar20;
            puVar12[1] = uVar22;
            *puVar12 = uVar21;
            puVar12 = puVar12 + 4;
          } while (uVar15 != 0);
          if (uVar3 == uVar16) goto LAB_00902c18;
          if ((uVar3 & 0x18) == 0) {
            puVar10 = puVar10 + uVar16;
            puVar13 = puVar8 + uVar16;
            uVar15 = uVar3 & 0x1f;
            goto LAB_00902d40;
          }
        }
        if (uVar11 <= uVar19) {
          uVar19 = uVar11;
        }
        uVar11 = uVar19 & 0xfffffffffffffff8;
        puVar10 = puVar10 + uVar11;
        lVar17 = uVar16 - uVar11;
        puVar12 = (undefined8 *)(local_168 + local_160 + uVar16);
        puVar14 = (undefined8 *)(puVar8 + uVar16);
        do {
          lVar17 = lVar17 + 8;
          *puVar12 = *puVar14;
          puVar12 = puVar12 + 1;
          puVar14 = puVar14 + 1;
        } while (lVar17 != 0);
        puVar13 = puVar8 + uVar11;
        uVar15 = uVar3 - uVar11;
        if (uVar19 == uVar11) goto LAB_00902c18;
      }
LAB_00902d40:
      do {
        uVar15 = uVar15 - 1;
        *puVar10 = *puVar13;
        puVar10 = puVar10 + 1;
        puVar13 = puVar13 + 1;
      } while (uVar15 != 0);
    }
LAB_00902c18:
    puVar7 = PTR_DAT_01997350;
    puVar8 = puVar8 + uVar3;
    local_160 = local_160 + uVar3;
    if (puVar8 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00902d74 to 00902e0f has its CatchHandler @ 00902e14 */
      local_d0 = puVar2;
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_b0 = &local_170;
      local_90 = param_1;
      FUN_0068fde8(&local_d0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_d0 = puVar2;
      local_b0 = &local_170;
      FUN_0068fde8(&local_d0,param_3,param_4,0,&local_90,0);
      local_90 = puVar7 + 0x10;
      local_70 = &local_170;
      uStack_c8 = 0;
      local_c0 = 0;
      lStack_b8 = 0;
      uStack_a8 = 0;
      uStack_98 = 0;
      local_80 = local_160;
      lStack_78 = local_160;
      local_d0 = puVar18;
      local_b0 = (undefined8 **)uVar9;
      local_a0 = uVar4;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0xecec,&local_d0,0);
      uVar9 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 00902c48 with catch @ 00902e10 */
                    /* catch() { ... } // from try @ 00902c00 with catch @ 00902e14
                       catch() { ... } // from try @ 00902d74 with catch @ 00902e14 */
      local_170 = (undefined8 *)(puVar6 + 0x10);
      if (local_168 != auStack_150) {
        free(local_168);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar9);
    }
  } while( true );
}


// ==== 00903340  FUN_00903340  size=72

long FUN_00903340(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt16InterruptibleJob6finishEvE3$_0") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt16InterruptibleJob6finishEvE3$_0"), iVar1 != 0)
     ) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00903388  FUN_00903388  size=12

undefined ** FUN_00903388(void)

{
  return &PTR_PTR_01939390;
}


// ==== 009033c0  FUN_009033c0  size=220

void FUN_009033c0(void)

{
  byte bVar1;
  
  if ((DAT_019bd6f8 & 1) == 0) {
    bVar1 = DAT_019bd6e0 & 1;
  }
  else {
    free(DAT_019bd708);
    bVar1 = DAT_019bd6e0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bd6f0);
  }
  if ((DAT_019bd6c8 & 1) != 0) {
    free(DAT_019bd6d8);
  }
  if ((DAT_019bd6b0 & 1) != 0) {
    free(DAT_019bd6c0);
  }
  if ((DAT_019bd698 & 1) != 0) {
    free(DAT_019bd6a8);
  }
  if ((DAT_019bd680 & 1) == 0) {
    return;
  }
  free(DAT_019bd690);
  return;
}


// ==== 0090349c  FUN_0090349c  size=220

void FUN_0090349c(void)

{
  byte bVar1;
  
  if ((DAT_019bd788 & 1) == 0) {
    bVar1 = DAT_019bd770 & 1;
  }
  else {
    free(DAT_019bd798);
    bVar1 = DAT_019bd770 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bd780);
  }
  if ((DAT_019bd758 & 1) != 0) {
    free(DAT_019bd768);
  }
  if ((DAT_019bd740 & 1) != 0) {
    free(DAT_019bd750);
  }
  if ((DAT_019bd728 & 1) != 0) {
    free(DAT_019bd738);
  }
  if ((DAT_019bd710 & 1) == 0) {
    return;
  }
  free(DAT_019bd720);
  return;
}


// ==== 00903914  FUN_00903914  size=220

void FUN_00903914(void)

{
  byte bVar1;
  
  if ((DAT_019bd828 & 1) == 0) {
    bVar1 = DAT_019bd810 & 1;
  }
  else {
    free(DAT_019bd838);
    bVar1 = DAT_019bd810 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bd820);
  }
  if ((DAT_019bd7f8 & 1) != 0) {
    free(DAT_019bd808);
  }
  if ((DAT_019bd7e0 & 1) != 0) {
    free(DAT_019bd7f0);
  }
  if ((DAT_019bd7c8 & 1) != 0) {
    free(DAT_019bd7d8);
  }
  if ((DAT_019bd7b0 & 1) == 0) {
    return;
  }
  free(DAT_019bd7c0);
  return;
}


// ==== 009039f0  FUN_009039f0  size=220

void FUN_009039f0(void)

{
  byte bVar1;
  
  if ((DAT_019bd8b8 & 1) == 0) {
    bVar1 = DAT_019bd8a0 & 1;
  }
  else {
    free(DAT_019bd8c8);
    bVar1 = DAT_019bd8a0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bd8b0);
  }
  if ((DAT_019bd888 & 1) != 0) {
    free(DAT_019bd898);
  }
  if ((DAT_019bd870 & 1) != 0) {
    free(DAT_019bd880);
  }
  if ((DAT_019bd858 & 1) != 0) {
    free(DAT_019bd868);
  }
  if ((DAT_019bd840 & 1) == 0) {
    return;
  }
  free(DAT_019bd850);
  return;
}


// ==== 00903e68  FUN_00903e68  size=28

void FUN_00903e68(long param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_00903e84(param_2,param_3,(ulong)*(uint3 *)(param_1 + 8));
  return;
}


// ==== 00903e84  FUN_00903e84  size=320

void FUN_00903e84(long *param_1,long *param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  
  uVar8 = *(uint *)((long)param_1 + 0xc);
  iVar11 = uVar8 - 1;
  if (0 < (int)uVar8) {
    uVar10 = *(uint *)(param_1 + 1);
    if (0 < (int)uVar10) {
      lVar16 = *param_1;
      lVar17 = *param_2;
      iVar13 = 1;
      uVar19 = 0;
      do {
        lVar12 = param_2[2];
        iVar9 = (int)param_1[2];
        uVar4 = uVar19 + 1;
        uVar7 = uVar19;
        if (uVar19 < 2) {
          uVar7 = 1;
        }
        iVar6 = iVar13;
        if (iVar11 <= iVar13) {
          iVar6 = iVar11;
        }
        iVar18 = iVar11;
        if ((int)uVar4 < iVar11) {
          iVar18 = uVar19 + 1;
        }
        lVar1 = lVar16 + (int)(iVar9 * (uVar7 - 1));
        lVar2 = lVar16 + (int)(iVar9 * uVar19);
        lVar3 = lVar16 + iVar9 * iVar18;
        uVar15 = 0;
        do {
          uVar5 = uVar15 + 1;
          iVar18 = (int)uVar5;
          if ((long)(int)uVar10 + -1 <= (long)uVar5) {
            iVar18 = (int)((long)(int)uVar10 + -1);
          }
          iVar14 = (int)uVar15;
          if (uVar15 < 2) {
            iVar14 = 1;
          }
          lVar20 = (long)iVar18;
          lVar21 = (long)(iVar14 + -1);
          *(char *)(lVar17 + (int)((int)lVar12 * uVar19) + uVar15) =
               (char)(((uint)*(byte *)(lVar1 + lVar20) + (uint)*(byte *)(lVar1 + lVar21) +
                       (uint)*(byte *)(lVar3 + lVar21) + (uint)*(byte *)(lVar3 + lVar20)) *
                      (param_3 & 0xff) +
                      ((uint)*(byte *)(lVar2 + lVar21) + (uint)*(byte *)(lVar1 + uVar15) +
                       (uint)*(byte *)(lVar2 + lVar20) +
                      (uint)*(byte *)(lVar16 + iVar9 * iVar6 + uVar15)) * (param_3 >> 8 & 0xff) +
                      (param_3 >> 0x10 & 0xff) * (uint)*(byte *)(lVar2 + uVar15) >> 8);
          uVar15 = uVar5;
        } while (uVar10 != uVar5);
        iVar13 = iVar13 + 1;
        uVar19 = uVar4;
      } while (uVar4 != uVar8);
    }
  }
  return;
}


// ==== 00903fc4  FUN_00903fc4  size=980

void FUN_00903fc4(long param_1,long *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  ulong uVar10;
  uint3 uVar11;
  uint3 uVar12;
  byte *pbVar13;
  byte *pbVar21;
  ulong uVar38;
  long lVar39;
  long lVar40;
  byte *pbVar41;
  ushort uVar42;
  short sVar43;
  short sVar44;
  long lVar45;
  undefined1 *puVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  long lVar50;
  int iVar51;
  ulong uVar52;
  long lVar53;
  long lVar54;
  long lVar55;
  long lVar56;
  long lVar57;
  undefined1 *puVar58;
  undefined1 *puVar59;
  ulong uVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  byte bVar123;
  byte bVar124;
  byte bVar125;
  byte bVar126;
  byte bVar127;
  byte bVar128;
  byte bVar129;
  byte bVar130;
  byte bVar131;
  byte bVar132;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  
  iVar7 = *(int *)((long)param_2 + 0xc);
  if ((2 < iVar7) && (2 < (int)param_2[1])) {
    bVar8 = *(byte *)(param_1 + 0xd);
    lVar50 = (long)(int)param_2[1] + -1;
    lVar47 = (long)(int)param_2[2];
    lVar39 = lVar50;
    if (lVar50 < 4) {
      lVar39 = 3;
    }
    uVar38 = lVar39 - 2;
    uVar52 = uVar38 & 0xfffffffffffffffe;
    lVar57 = *param_2;
    lVar39 = lVar47 * 2;
    uVar3 = (uVar38 >> 1) + 1;
    puVar46 = (undefined1 *)*param_3;
    iVar9 = *(int *)(param_3 + 2);
    uVar6 = 0x10;
    if ((uVar3 & 0xf) != 0) {
      uVar6 = uVar3 & 0xf;
    }
    lVar55 = uVar3 - uVar6;
    uVar60 = 8;
    if ((uVar3 & 7) != 0) {
      uVar60 = uVar3 & 7;
    }
    uVar11 = *(ushort *)(param_1 + 0xb) & 0xff;
    uVar12 = *(uint3 *)(param_1 + 0xb) >> 8 & 0xff;
    lVar56 = uVar3 - uVar60;
    lVar45 = 0;
    iVar51 = 1;
    lVar40 = lVar57 + lVar47;
    pbVar41 = (byte *)(lVar57 + 1);
    sVar43 = (short)uVar11;
    sVar44 = (short)uVar12;
    uVar42 = (ushort)bVar8;
    lVar53 = lVar57;
    puVar58 = puVar46;
    do {
      puVar59 = puVar58;
      if (uVar38 < 0x10) {
LAB_009040e4:
        uVar60 = 1;
      }
      else {
        lVar54 = lVar45 * lVar39;
        lVar48 = lVar45 * iVar9;
        puVar4 = puVar46 + lVar48;
        puVar5 = puVar46 + uVar3 + lVar48;
        if ((puVar4 < (undefined1 *)(lVar57 + uVar52 + lVar47 + 3 + lVar54) &&
             (undefined1 *)(lVar57 + lVar54 + lVar47) < puVar5) ||
           (puVar4 < (undefined1 *)(lVar57 + uVar52 + lVar39 + 3 + lVar54) &&
            (undefined1 *)(lVar57 + lVar54 + lVar39) < puVar5)) goto LAB_009040e4;
        uVar60 = 1;
        if ((undefined1 *)(lVar57 + uVar52 + 3 + lVar54) <= puVar4 ||
            puVar5 <= (undefined1 *)(lVar57 + lVar54)) {
          if (uVar38 < 0x20) {
            lVar48 = 0;
          }
          else {
            lVar48 = 0;
            pbVar37 = pbVar41;
            do {
              pbVar1 = pbVar37 + lVar39;
              pbVar2 = pbVar37 + lVar47;
              bVar61 = pbVar37[-1];
              bVar62 = pbVar37[1];
              bVar63 = pbVar37[3];
              bVar64 = pbVar37[5];
              bVar65 = pbVar37[7];
              bVar66 = pbVar37[9];
              bVar67 = pbVar37[0xb];
              bVar68 = pbVar37[0xd];
              pbVar13 = pbVar37 + 0xf;
              pbVar14 = pbVar37 + 0x11;
              pbVar15 = pbVar37 + 0x13;
              pbVar16 = pbVar37 + 0x15;
              pbVar17 = pbVar37 + 0x17;
              pbVar18 = pbVar37 + 0x19;
              pbVar19 = pbVar37 + 0x1b;
              pbVar20 = pbVar37 + 0x1d;
              bVar69 = *pbVar37;
              bVar77 = pbVar37[1];
              bVar70 = pbVar37[2];
              bVar78 = pbVar37[3];
              bVar71 = pbVar37[4];
              bVar79 = pbVar37[5];
              bVar72 = pbVar37[6];
              bVar80 = pbVar37[7];
              bVar73 = pbVar37[8];
              bVar81 = pbVar37[9];
              bVar74 = pbVar37[10];
              bVar82 = pbVar37[0xb];
              bVar75 = pbVar37[0xc];
              bVar83 = pbVar37[0xd];
              bVar76 = pbVar37[0xe];
              bVar84 = pbVar37[0xf];
              pbVar21 = pbVar37 + 0x10;
              pbVar22 = pbVar37 + 0x11;
              pbVar23 = pbVar37 + 0x12;
              pbVar24 = pbVar37 + 0x13;
              pbVar25 = pbVar37 + 0x14;
              pbVar26 = pbVar37 + 0x15;
              pbVar27 = pbVar37 + 0x16;
              pbVar28 = pbVar37 + 0x17;
              pbVar29 = pbVar37 + 0x18;
              pbVar30 = pbVar37 + 0x19;
              pbVar31 = pbVar37 + 0x1a;
              pbVar32 = pbVar37 + 0x1b;
              pbVar33 = pbVar37 + 0x1c;
              pbVar34 = pbVar37 + 0x1d;
              pbVar35 = pbVar37 + 0x1e;
              pbVar36 = pbVar37 + 0x1f;
              pbVar37 = pbVar37 + 0x20;
              bVar85 = pbVar1[-1];
              bVar87 = pbVar1[1];
              bVar89 = pbVar1[3];
              bVar91 = pbVar1[5];
              bVar93 = pbVar1[7];
              bVar95 = pbVar1[9];
              bVar97 = pbVar1[0xb];
              bVar99 = pbVar1[0xd];
              bVar109 = pbVar2[-1];
              bVar111 = pbVar2[1];
              bVar113 = pbVar2[3];
              bVar115 = pbVar2[5];
              bVar117 = pbVar2[7];
              bVar119 = pbVar2[9];
              bVar121 = pbVar2[0xb];
              bVar123 = pbVar2[0xd];
              bVar86 = *pbVar2;
              bVar101 = pbVar2[1];
              bVar88 = pbVar2[2];
              bVar102 = pbVar2[3];
              bVar90 = pbVar2[4];
              bVar103 = pbVar2[5];
              bVar92 = pbVar2[6];
              bVar104 = pbVar2[7];
              bVar94 = pbVar2[8];
              bVar105 = pbVar2[9];
              bVar96 = pbVar2[10];
              bVar106 = pbVar2[0xb];
              bVar98 = pbVar2[0xc];
              bVar107 = pbVar2[0xd];
              bVar100 = pbVar2[0xe];
              bVar108 = pbVar2[0xf];
              bVar110 = *pbVar1;
              bVar125 = pbVar1[1];
              bVar112 = pbVar1[2];
              bVar126 = pbVar1[3];
              bVar114 = pbVar1[4];
              bVar127 = pbVar1[5];
              bVar116 = pbVar1[6];
              bVar128 = pbVar1[7];
              bVar118 = pbVar1[8];
              bVar129 = pbVar1[9];
              bVar120 = pbVar1[10];
              bVar130 = pbVar1[0xb];
              bVar122 = pbVar1[0xc];
              bVar131 = pbVar1[0xd];
              bVar124 = pbVar1[0xe];
              bVar132 = pbVar1[0xf];
              *(ulong *)((long)(puVar58 + lVar48) + 8) =
                   CONCAT17((char)((ushort)(((ushort)*pbVar36 + (ushort)*pbVar20 +
                                             (ushort)pbVar1[0x1d] + (ushort)pbVar1[0x1f]) * sVar43 +
                                            ((ushort)pbVar2[0x1d] + (ushort)*pbVar35 +
                                             (ushort)pbVar2[0x1f] + (ushort)pbVar1[0x1e]) * sVar44 +
                                           uVar42 * pbVar2[0x1e]) >> 8),
                            CONCAT16((char)((ushort)(((ushort)*pbVar34 + (ushort)*pbVar19 +
                                                      (ushort)pbVar1[0x1b] + (ushort)pbVar1[0x1d]) *
                                                     sVar43 + ((ushort)pbVar2[0x1b] +
                                                               (ushort)*pbVar33 +
                                                               (ushort)pbVar2[0x1d] +
                                                              (ushort)pbVar1[0x1c]) * sVar44 +
                                                    uVar42 * pbVar2[0x1c]) >> 8),
                                     CONCAT15((char)((ushort)(((ushort)*pbVar32 + (ushort)*pbVar18 +
                                                               (ushort)pbVar1[0x19] +
                                                              (ushort)pbVar1[0x1b]) * sVar43 +
                                                              ((ushort)pbVar2[0x19] +
                                                               (ushort)*pbVar31 +
                                                               (ushort)pbVar2[0x1b] +
                                                              (ushort)pbVar1[0x1a]) * sVar44 +
                                                             uVar42 * pbVar2[0x1a]) >> 8),
                                              CONCAT14((char)((ushort)(((ushort)*pbVar30 +
                                                                        (ushort)*pbVar17 +
                                                                        (ushort)pbVar1[0x17] +
                                                                       (ushort)pbVar1[0x19]) *
                                                                       sVar43 + ((ushort)pbVar2[0x17
                                                  ] + (ushort)*pbVar29 + (ushort)pbVar2[0x19] +
                                                  (ushort)pbVar1[0x18]) * sVar44 +
                                                  uVar42 * pbVar2[0x18]) >> 8),
                                                  CONCAT13((char)((ushort)(((ushort)*pbVar28 +
                                                                            (ushort)*pbVar16 +
                                                                            (ushort)pbVar1[0x15] +
                                                                           (ushort)pbVar1[0x17]) *
                                                                           sVar43 + ((ushort)pbVar2[
                                                  0x15] + (ushort)*pbVar27 + (ushort)pbVar2[0x17] +
                                                  (ushort)pbVar1[0x16]) * sVar44 +
                                                  uVar42 * pbVar2[0x16]) >> 8),
                                                  CONCAT12((char)((ushort)(((ushort)*pbVar26 +
                                                                            (ushort)*pbVar15 +
                                                                            (ushort)pbVar1[0x13] +
                                                                           (ushort)pbVar1[0x15]) *
                                                                           sVar43 + ((ushort)pbVar2[
                                                  0x13] + (ushort)*pbVar25 + (ushort)pbVar2[0x15] +
                                                  (ushort)pbVar1[0x14]) * sVar44 +
                                                  uVar42 * pbVar2[0x14]) >> 8),
                                                  CONCAT11((char)((ushort)(((ushort)*pbVar24 +
                                                                            (ushort)*pbVar14 +
                                                                            (ushort)pbVar1[0x11] +
                                                                           (ushort)pbVar1[0x13]) *
                                                                           sVar43 + ((ushort)pbVar2[
                                                  0x11] + (ushort)*pbVar23 + (ushort)pbVar2[0x13] +
                                                  (ushort)pbVar1[0x12]) * sVar44 +
                                                  uVar42 * pbVar2[0x12]) >> 8),
                                                  (char)((ushort)(((ushort)*pbVar22 +
                                                                   (ushort)*pbVar13 +
                                                                   (ushort)pbVar1[0xf] +
                                                                  (ushort)pbVar1[0x11]) * sVar43 +
                                                                  ((ushort)pbVar2[0xf] +
                                                                   (ushort)*pbVar21 +
                                                                   (ushort)pbVar2[0x11] +
                                                                  (ushort)pbVar1[0x10]) * sVar44 +
                                                                 uVar42 * pbVar2[0x10]) >> 8))))))))
              ;
              *(ulong *)(puVar58 + lVar48) =
                   CONCAT17((char)((ushort)(((ushort)bVar84 + (ushort)bVar68 + (ushort)bVar99 +
                                            (ushort)bVar132) * sVar43 +
                                            ((ushort)bVar123 + (ushort)bVar76 + (ushort)bVar108 +
                                            (ushort)bVar124) * sVar44 + uVar42 * bVar100) >> 8),
                            CONCAT16((char)((ushort)(((ushort)bVar83 + (ushort)bVar67 +
                                                      (ushort)bVar97 + (ushort)bVar131) * sVar43 +
                                                     ((ushort)bVar121 + (ushort)bVar75 +
                                                      (ushort)bVar107 + (ushort)bVar122) * sVar44 +
                                                    uVar42 * bVar98) >> 8),
                                     CONCAT15((char)((ushort)(((ushort)bVar82 + (ushort)bVar66 +
                                                               (ushort)bVar95 + (ushort)bVar130) *
                                                              sVar43 + ((ushort)bVar119 +
                                                                        (ushort)bVar74 +
                                                                        (ushort)bVar106 +
                                                                       (ushort)bVar120) * sVar44 +
                                                             uVar42 * bVar96) >> 8),
                                              CONCAT14((char)((ushort)(((ushort)bVar81 +
                                                                        (ushort)bVar65 +
                                                                        (ushort)bVar93 +
                                                                       (ushort)bVar129) * sVar43 +
                                                                       ((ushort)bVar117 +
                                                                        (ushort)bVar73 +
                                                                        (ushort)bVar105 +
                                                                       (ushort)bVar118) * sVar44 +
                                                                      uVar42 * bVar94) >> 8),
                                                       CONCAT13((char)((ushort)(((ushort)bVar80 +
                                                                                 (ushort)bVar64 +
                                                                                 (ushort)bVar91 +
                                                                                (ushort)bVar128) *
                                                                                sVar43 + ((ushort)
                                                  bVar115 + (ushort)bVar72 + (ushort)bVar104 +
                                                  (ushort)bVar116) * sVar44 + uVar42 * bVar92) >> 8)
                                                  ,CONCAT12((char)((ushort)(((ushort)bVar79 +
                                                                             (ushort)bVar63 +
                                                                             (ushort)bVar89 +
                                                                            (ushort)bVar127) *
                                                                            sVar43 + ((ushort)
                                                  bVar113 + (ushort)bVar71 + (ushort)bVar103 +
                                                  (ushort)bVar114) * sVar44 + uVar42 * bVar90) >> 8)
                                                  ,CONCAT11((char)((ushort)(((ushort)bVar78 +
                                                                             (ushort)bVar62 +
                                                                             (ushort)bVar87 +
                                                                            (ushort)bVar126) *
                                                                            sVar43 + ((ushort)
                                                  bVar111 + (ushort)bVar70 + (ushort)bVar102 +
                                                  (ushort)bVar112) * sVar44 + uVar42 * bVar88) >> 8)
                                                  ,(char)((ushort)(((ushort)bVar77 + (ushort)bVar61
                                                                    + (ushort)bVar85 +
                                                                   (ushort)bVar125) * sVar43 +
                                                                   ((ushort)bVar109 + (ushort)bVar69
                                                                    + (ushort)bVar101 +
                                                                   (ushort)bVar110) * sVar44 +
                                                                  uVar42 * bVar86) >> 8))))))));
              lVar48 = lVar48 + 0x10;
            } while (lVar55 != lVar48);
            lVar48 = lVar55;
            if (uVar6 < 9) {
              puVar59 = puVar58 + lVar55;
              uVar60 = lVar55 * 2 | 1;
              goto LAB_009042f0;
            }
          }
          lVar49 = lVar48 * 2;
          puVar59 = puVar58 + lVar56;
          uVar10 = lVar48 << 1;
          lVar54 = lVar53;
          do {
            pbVar37 = (byte *)(lVar54 + (uVar10 | 1));
            pbVar1 = (byte *)(lVar54 + lVar47 + 1 + lVar49);
            pbVar2 = (byte *)(lVar54 + lVar39 + 1 + lVar49);
            *(ulong *)(puVar58 + lVar48) =
                 CONCAT17((char)((ushort)(((ushort)pbVar37[0xf] + (ushort)pbVar37[0xd] +
                                           (ushort)pbVar2[0xd] + (ushort)pbVar2[0xf]) * sVar43 +
                                          ((ushort)pbVar1[0xd] + (ushort)pbVar37[0xe] +
                                           (ushort)pbVar1[0xf] + (ushort)pbVar2[0xe]) * sVar44 +
                                         uVar42 * pbVar1[0xe]) >> 8),
                          CONCAT16((char)((ushort)(((ushort)pbVar37[0xd] + (ushort)pbVar37[0xb] +
                                                    (ushort)pbVar2[0xb] + (ushort)pbVar2[0xd]) *
                                                   sVar43 + ((ushort)pbVar1[0xb] +
                                                             (ushort)pbVar37[0xc] +
                                                             (ushort)pbVar1[0xd] +
                                                            (ushort)pbVar2[0xc]) * sVar44 +
                                                  uVar42 * pbVar1[0xc]) >> 8),
                                   CONCAT15((char)((ushort)(((ushort)pbVar37[0xb] +
                                                             (ushort)pbVar37[9] + (ushort)pbVar2[9]
                                                            + (ushort)pbVar2[0xb]) * sVar43 +
                                                            ((ushort)pbVar1[9] + (ushort)pbVar37[10]
                                                             + (ushort)pbVar1[0xb] +
                                                            (ushort)pbVar2[10]) * sVar44 +
                                                           uVar42 * pbVar1[10]) >> 8),
                                            CONCAT14((char)((ushort)(((ushort)pbVar37[9] +
                                                                      (ushort)pbVar37[7] +
                                                                      (ushort)pbVar2[7] +
                                                                     (ushort)pbVar2[9]) * sVar43 +
                                                                     ((ushort)pbVar1[7] +
                                                                      (ushort)pbVar37[8] +
                                                                      (ushort)pbVar1[9] +
                                                                     (ushort)pbVar2[8]) * sVar44 +
                                                                    uVar42 * pbVar1[8]) >> 8),
                                                     CONCAT13((char)((ushort)(((ushort)pbVar37[7] +
                                                                               (ushort)pbVar37[5] +
                                                                               (ushort)pbVar2[5] +
                                                                              (ushort)pbVar2[7]) *
                                                                              sVar43 + ((ushort)
                                                  pbVar1[5] + (ushort)pbVar37[6] + (ushort)pbVar1[7]
                                                  + (ushort)pbVar2[6]) * sVar44 + uVar42 * pbVar1[6]
                                                  ) >> 8),CONCAT12((char)((ushort)(((ushort)pbVar37[
                                                  5] + (ushort)pbVar37[3] + (ushort)pbVar2[3] +
                                                  (ushort)pbVar2[5]) * sVar43 +
                                                  ((ushort)pbVar1[3] + (ushort)pbVar37[4] +
                                                   (ushort)pbVar1[5] + (ushort)pbVar2[4]) * sVar44 +
                                                  uVar42 * pbVar1[4]) >> 8),
                                                  CONCAT11((char)((ushort)(((ushort)pbVar37[3] +
                                                                            (ushort)pbVar37[1] +
                                                                            (ushort)pbVar2[1] +
                                                                           (ushort)pbVar2[3]) *
                                                                           sVar43 + ((ushort)pbVar1[
                                                  1] + (ushort)pbVar37[2] + (ushort)pbVar1[3] +
                                                  (ushort)pbVar2[2]) * sVar44 + uVar42 * pbVar1[2])
                                                  >> 8),(char)((ushort)(((ushort)pbVar37[1] +
                                                                         (ushort)pbVar37[-1] +
                                                                         (ushort)pbVar2[-1] +
                                                                        (ushort)pbVar2[1]) * sVar43
                                                                        + ((ushort)pbVar1[-1] +
                                                                           (ushort)*pbVar37 +
                                                                           (ushort)pbVar1[1] +
                                                                          (ushort)*pbVar2) * sVar44
                                                                       + uVar42 * *pbVar1) >> 8)))))
                                           )));
            lVar48 = lVar48 + 8;
            lVar54 = lVar54 + 0x10;
            uVar60 = lVar56 * 2 | 1;
          } while (lVar56 != lVar48);
        }
      }
LAB_009042f0:
      lVar48 = lVar53 + lVar39;
      do {
        lVar49 = uVar60 - 1;
        lVar54 = uVar60 + 1;
        pbVar37 = (byte *)(lVar53 + uVar60);
        pbVar1 = (byte *)(lVar48 + uVar60);
        pbVar2 = (byte *)(lVar40 + uVar60);
        uVar60 = uVar60 + 2;
        *puVar59 = (char)((uint3)(((uint3)*(byte *)(lVar53 + lVar54) +
                                   (uint3)*(byte *)(lVar53 + lVar49) +
                                   (uint3)*(byte *)(lVar48 + lVar49) +
                                  (uint3)*(byte *)(lVar48 + lVar54)) * uVar11 +
                                  ((uint3)*(byte *)(lVar40 + lVar49) + (uint3)*pbVar37 +
                                   (uint3)*(byte *)(lVar40 + lVar54) + (uint3)*pbVar1) * uVar12 +
                                 (uint3)*pbVar2 * (uint3)bVar8) >> 8);
        puVar59 = puVar59 + 1;
      } while ((long)uVar60 < lVar50);
      iVar51 = iVar51 + 2;
      lVar40 = lVar40 + lVar39;
      puVar58 = puVar58 + iVar9;
      lVar45 = lVar45 + 1;
      pbVar41 = pbVar41 + lVar39;
      lVar53 = lVar48;
    } while (iVar51 < iVar7 + -1);
  }
  return;
}


// ==== 00904398  FUN_00904398  size=1256

void FUN_00904398(long param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                 long param_6,long param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint3 uVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  byte bVar12;
  uint3 uVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar23;
  long lVar40;
  ulong uVar41;
  long lVar42;
  long lVar43;
  byte *pbVar44;
  ulong uVar45;
  uint uVar46;
  uint uVar47;
  long lVar48;
  long lVar49;
  long lVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  int iVar54;
  long lVar55;
  long lVar56;
  undefined1 *puVar57;
  undefined1 *puVar58;
  long lVar59;
  short sVar60;
  short sVar61;
  long lVar62;
  undefined1 *puVar63;
  long lVar64;
  long lVar65;
  ushort uVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  byte bVar123;
  byte bVar124;
  byte bVar125;
  byte bVar126;
  byte bVar127;
  byte bVar128;
  byte bVar129;
  byte bVar130;
  byte bVar131;
  byte bVar132;
  byte bVar133;
  byte bVar134;
  byte bVar135;
  byte bVar136;
  byte bVar137;
  byte bVar138;
  ushort uVar139;
  ushort uVar140;
  ushort uVar141;
  ushort uVar142;
  ushort uVar143;
  ushort uVar144;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte *pbVar38;
  byte *pbVar39;
  
  if (param_6 != -1) {
    bVar12 = *(byte *)(param_1 + 0xd);
    if ((param_7 != 0) || (param_6 == 0)) {
      if (param_2 != 0) {
        uVar8 = *(uint3 *)(param_1 + 0xb) & 0xff;
        uVar13 = *(uint3 *)(param_1 + 0xb) >> 8 & 0xff;
        lVar59 = 0;
        sVar60 = (short)uVar8;
        sVar61 = (short)uVar13;
        uVar66 = (ushort)bVar12;
        lVar62 = 0;
        do {
          FUN_00903e84(param_3 + lVar59 * 0x20,param_7 + lVar62 * 0x20);
          lVar51 = lVar62 + 1;
          uVar47 = *(uint *)(param_5 + lVar59 * 4);
          if (1 < uVar47) {
            uVar46 = 1;
            do {
              lVar49 = lVar51;
              plVar5 = (long *)(param_7 + lVar62 * 0x20);
              iVar11 = *(int *)((long)plVar5 + 0xc);
              if (2 < iVar11) {
                iVar54 = (int)plVar5[1];
                if (2 < iVar54) {
                  lVar50 = (long)(int)plVar5[2];
                  lVar65 = *plVar5;
                  lVar53 = (long)iVar54 + -1;
                  lVar40 = (long)*(int *)(param_7 + lVar49 * 0x20 + 0x10);
                  puVar63 = *(undefined1 **)(param_7 + lVar49 * 0x20);
                  lVar51 = (long)(iVar54 + -1);
                  lVar62 = lVar53;
                  if (lVar53 < 4) {
                    lVar62 = 3;
                  }
                  uVar41 = lVar62 - 2;
                  if (lVar51 < 4) {
                    lVar51 = 3;
                  }
                  lVar42 = lVar50 * 2;
                  uVar3 = (uVar41 >> 1) + 1;
                  lVar62 = (uVar41 & 0xfffffffffffffffe) + 3;
                  uVar4 = (lVar51 - 2U >> 1) + 1;
                  uVar9 = 0x10;
                  if ((uVar3 & 0xf) != 0) {
                    uVar9 = uVar3 & 0xf;
                  }
                  lVar51 = uVar3 - uVar9;
                  uVar10 = 8;
                  if ((uVar4 & 7) != 0) {
                    uVar10 = uVar4 & 7;
                  }
                  lVar48 = 0;
                  iVar54 = 1;
                  lVar43 = lVar65 + lVar50;
                  pbVar44 = (byte *)(lVar65 + 1);
                  puVar58 = puVar63;
                  lVar64 = lVar65;
                  do {
                    puVar57 = puVar58;
                    if (uVar41 < 0x10) {
LAB_009045b0:
                      uVar45 = 1;
                    }
                    else {
                      lVar55 = lVar48 * lVar42;
                      lVar52 = lVar48 * lVar40;
                      puVar6 = puVar63 + lVar52;
                      puVar7 = puVar63 + uVar3 + lVar52;
                      if ((puVar6 < (undefined1 *)(lVar65 + lVar62 + lVar50 + lVar55) &&
                           (undefined1 *)(lVar65 + lVar55 + lVar50) < puVar7) ||
                         (puVar6 < (undefined1 *)(lVar65 + lVar62 + lVar42 + lVar55) &&
                          (undefined1 *)(lVar65 + lVar55 + lVar42) < puVar7)) goto LAB_009045b0;
                      uVar45 = 1;
                      if ((undefined1 *)(lVar65 + lVar62 + lVar55) <= puVar6 ||
                          puVar7 <= (undefined1 *)(lVar65 + lVar55)) {
                        uVar139 = (ushort)bVar12;
                        uVar140 = (ushort)bVar12;
                        uVar141 = (ushort)bVar12;
                        uVar142 = (ushort)bVar12;
                        uVar143 = (ushort)bVar12;
                        uVar144 = (ushort)bVar12;
                        if (uVar41 < 0x20) {
                          lVar52 = 0;
                        }
                        else {
                          lVar52 = 0;
                          pbVar39 = pbVar44;
                          do {
                            pbVar1 = pbVar39 + lVar42;
                            pbVar2 = pbVar39 + lVar50;
                            bVar67 = pbVar39[-1];
                            bVar68 = pbVar39[1];
                            bVar69 = pbVar39[3];
                            bVar70 = pbVar39[5];
                            bVar71 = pbVar39[7];
                            bVar72 = pbVar39[9];
                            bVar73 = pbVar39[0xb];
                            bVar74 = pbVar39[0xd];
                            pbVar15 = pbVar39 + 0xf;
                            pbVar16 = pbVar39 + 0x11;
                            pbVar17 = pbVar39 + 0x13;
                            pbVar18 = pbVar39 + 0x15;
                            pbVar19 = pbVar39 + 0x17;
                            pbVar20 = pbVar39 + 0x19;
                            pbVar21 = pbVar39 + 0x1b;
                            pbVar22 = pbVar39 + 0x1d;
                            bVar75 = *pbVar39;
                            bVar83 = pbVar39[1];
                            bVar76 = pbVar39[2];
                            bVar84 = pbVar39[3];
                            bVar77 = pbVar39[4];
                            bVar85 = pbVar39[5];
                            bVar78 = pbVar39[6];
                            bVar86 = pbVar39[7];
                            bVar79 = pbVar39[8];
                            bVar87 = pbVar39[9];
                            bVar80 = pbVar39[10];
                            bVar88 = pbVar39[0xb];
                            bVar81 = pbVar39[0xc];
                            bVar89 = pbVar39[0xd];
                            bVar82 = pbVar39[0xe];
                            bVar90 = pbVar39[0xf];
                            pbVar23 = pbVar39 + 0x10;
                            pbVar24 = pbVar39 + 0x11;
                            pbVar25 = pbVar39 + 0x12;
                            pbVar26 = pbVar39 + 0x13;
                            pbVar27 = pbVar39 + 0x14;
                            pbVar28 = pbVar39 + 0x15;
                            pbVar29 = pbVar39 + 0x16;
                            pbVar30 = pbVar39 + 0x17;
                            pbVar31 = pbVar39 + 0x18;
                            pbVar32 = pbVar39 + 0x19;
                            pbVar33 = pbVar39 + 0x1a;
                            pbVar34 = pbVar39 + 0x1b;
                            pbVar35 = pbVar39 + 0x1c;
                            pbVar36 = pbVar39 + 0x1d;
                            pbVar37 = pbVar39 + 0x1e;
                            pbVar38 = pbVar39 + 0x1f;
                            pbVar39 = pbVar39 + 0x20;
                            bVar91 = pbVar1[-1];
                            bVar93 = pbVar1[1];
                            bVar95 = pbVar1[3];
                            bVar97 = pbVar1[5];
                            bVar99 = pbVar1[7];
                            bVar101 = pbVar1[9];
                            bVar103 = pbVar1[0xb];
                            bVar105 = pbVar1[0xd];
                            bVar115 = pbVar2[-1];
                            bVar117 = pbVar2[1];
                            bVar119 = pbVar2[3];
                            bVar121 = pbVar2[5];
                            bVar123 = pbVar2[7];
                            bVar125 = pbVar2[9];
                            bVar127 = pbVar2[0xb];
                            bVar129 = pbVar2[0xd];
                            bVar92 = *pbVar2;
                            bVar107 = pbVar2[1];
                            bVar94 = pbVar2[2];
                            bVar108 = pbVar2[3];
                            bVar96 = pbVar2[4];
                            bVar109 = pbVar2[5];
                            bVar98 = pbVar2[6];
                            bVar110 = pbVar2[7];
                            bVar100 = pbVar2[8];
                            bVar111 = pbVar2[9];
                            bVar102 = pbVar2[10];
                            bVar112 = pbVar2[0xb];
                            bVar104 = pbVar2[0xc];
                            bVar113 = pbVar2[0xd];
                            bVar106 = pbVar2[0xe];
                            bVar114 = pbVar2[0xf];
                            bVar116 = *pbVar1;
                            bVar131 = pbVar1[1];
                            bVar118 = pbVar1[2];
                            bVar132 = pbVar1[3];
                            bVar120 = pbVar1[4];
                            bVar133 = pbVar1[5];
                            bVar122 = pbVar1[6];
                            bVar134 = pbVar1[7];
                            bVar124 = pbVar1[8];
                            bVar135 = pbVar1[9];
                            bVar126 = pbVar1[10];
                            bVar136 = pbVar1[0xb];
                            bVar128 = pbVar1[0xc];
                            bVar137 = pbVar1[0xd];
                            bVar130 = pbVar1[0xe];
                            bVar138 = pbVar1[0xf];
                            *(ulong *)((long)(puVar58 + lVar52) + 8) =
                                 CONCAT17((char)((ushort)(((ushort)*pbVar38 + (ushort)*pbVar22 +
                                                           (ushort)pbVar1[0x1d] +
                                                          (ushort)pbVar1[0x1f]) * sVar60 +
                                                          ((ushort)pbVar2[0x1d] + (ushort)*pbVar37 +
                                                           (ushort)pbVar2[0x1f] +
                                                          (ushort)pbVar1[0x1e]) * sVar61 +
                                                         uVar144 * pbVar2[0x1e]) >> 8),
                                          CONCAT16((char)((ushort)(((ushort)*pbVar36 +
                                                                    (ushort)*pbVar21 +
                                                                    (ushort)pbVar1[0x1b] +
                                                                   (ushort)pbVar1[0x1d]) * sVar60 +
                                                                   ((ushort)pbVar2[0x1b] +
                                                                    (ushort)*pbVar35 +
                                                                    (ushort)pbVar2[0x1d] +
                                                                   (ushort)pbVar1[0x1c]) * sVar61 +
                                                                  uVar143 * pbVar2[0x1c]) >> 8),
                                                   CONCAT15((char)((ushort)(((ushort)*pbVar34 +
                                                                             (ushort)*pbVar20 +
                                                                             (ushort)pbVar1[0x19] +
                                                                            (ushort)pbVar1[0x1b]) *
                                                                            sVar60 + ((ushort)pbVar2
                                                  [0x19] + (ushort)*pbVar33 + (ushort)pbVar2[0x1b] +
                                                  (ushort)pbVar1[0x1a]) * sVar61 +
                                                  uVar142 * pbVar2[0x1a]) >> 8),
                                                  CONCAT14((char)((ushort)(((ushort)*pbVar32 +
                                                                            (ushort)*pbVar19 +
                                                                            (ushort)pbVar1[0x17] +
                                                                           (ushort)pbVar1[0x19]) *
                                                                           sVar60 + ((ushort)pbVar2[
                                                  0x17] + (ushort)*pbVar31 + (ushort)pbVar2[0x19] +
                                                  (ushort)pbVar1[0x18]) * sVar61 +
                                                  uVar66 * pbVar2[0x18]) >> 8),
                                                  CONCAT13((char)((ushort)(((ushort)*pbVar30 +
                                                                            (ushort)*pbVar18 +
                                                                            (ushort)pbVar1[0x15] +
                                                                           (ushort)pbVar1[0x17]) *
                                                                           sVar60 + ((ushort)pbVar2[
                                                  0x15] + (ushort)*pbVar29 + (ushort)pbVar2[0x17] +
                                                  (ushort)pbVar1[0x16]) * sVar61 +
                                                  uVar141 * pbVar2[0x16]) >> 8),
                                                  CONCAT12((char)((ushort)(((ushort)*pbVar28 +
                                                                            (ushort)*pbVar17 +
                                                                            (ushort)pbVar1[0x13] +
                                                                           (ushort)pbVar1[0x15]) *
                                                                           sVar60 + ((ushort)pbVar2[
                                                  0x13] + (ushort)*pbVar27 + (ushort)pbVar2[0x15] +
                                                  (ushort)pbVar1[0x14]) * sVar61 +
                                                  uVar140 * pbVar2[0x14]) >> 8),
                                                  CONCAT11((char)((ushort)(((ushort)*pbVar26 +
                                                                            (ushort)*pbVar16 +
                                                                            (ushort)pbVar1[0x11] +
                                                                           (ushort)pbVar1[0x13]) *
                                                                           sVar60 + ((ushort)pbVar2[
                                                  0x11] + (ushort)*pbVar25 + (ushort)pbVar2[0x13] +
                                                  (ushort)pbVar1[0x12]) * sVar61 +
                                                  uVar139 * pbVar2[0x12]) >> 8),
                                                  (char)((ushort)(((ushort)*pbVar24 +
                                                                   (ushort)*pbVar15 +
                                                                   (ushort)pbVar1[0xf] +
                                                                  (ushort)pbVar1[0x11]) * sVar60 +
                                                                  ((ushort)pbVar2[0xf] +
                                                                   (ushort)*pbVar23 +
                                                                   (ushort)pbVar2[0x11] +
                                                                  (ushort)pbVar1[0x10]) * sVar61 +
                                                                 uVar66 * pbVar2[0x10]) >> 8))))))))
                            ;
                            *(ulong *)(puVar58 + lVar52) =
                                 CONCAT17((char)((ushort)(((ushort)bVar90 + (ushort)bVar74 +
                                                           (ushort)bVar105 + (ushort)bVar138) *
                                                          sVar60 + ((ushort)bVar129 + (ushort)bVar82
                                                                    + (ushort)bVar114 +
                                                                   (ushort)bVar130) * sVar61 +
                                                         uVar144 * bVar106) >> 8),
                                          CONCAT16((char)((ushort)(((ushort)bVar89 + (ushort)bVar73
                                                                    + (ushort)bVar103 +
                                                                   (ushort)bVar137) * sVar60 +
                                                                   ((ushort)bVar127 + (ushort)bVar81
                                                                    + (ushort)bVar113 +
                                                                   (ushort)bVar128) * sVar61 +
                                                                  uVar143 * bVar104) >> 8),
                                                   CONCAT15((char)((ushort)(((ushort)bVar88 +
                                                                             (ushort)bVar72 +
                                                                             (ushort)bVar101 +
                                                                            (ushort)bVar136) *
                                                                            sVar60 + ((ushort)
                                                  bVar125 + (ushort)bVar80 + (ushort)bVar112 +
                                                  (ushort)bVar126) * sVar61 + uVar142 * bVar102) >>
                                                  8),CONCAT14((char)((ushort)(((ushort)bVar87 +
                                                                               (ushort)bVar71 +
                                                                               (ushort)bVar99 +
                                                                              (ushort)bVar135) *
                                                                              sVar60 + ((ushort)
                                                  bVar123 + (ushort)bVar79 + (ushort)bVar111 +
                                                  (ushort)bVar124) * sVar61 + uVar66 * bVar100) >> 8
                                                  ),CONCAT13((char)((ushort)(((ushort)bVar86 +
                                                                              (ushort)bVar70 +
                                                                              (ushort)bVar97 +
                                                                             (ushort)bVar134) *
                                                                             sVar60 + ((ushort)
                                                  bVar121 + (ushort)bVar78 + (ushort)bVar110 +
                                                  (ushort)bVar122) * sVar61 + uVar141 * bVar98) >> 8
                                                  ),CONCAT12((char)((ushort)(((ushort)bVar85 +
                                                                              (ushort)bVar69 +
                                                                              (ushort)bVar95 +
                                                                             (ushort)bVar133) *
                                                                             sVar60 + ((ushort)
                                                  bVar119 + (ushort)bVar77 + (ushort)bVar109 +
                                                  (ushort)bVar120) * sVar61 + uVar140 * bVar96) >> 8
                                                  ),CONCAT11((char)((ushort)(((ushort)bVar84 +
                                                                              (ushort)bVar68 +
                                                                              (ushort)bVar93 +
                                                                             (ushort)bVar132) *
                                                                             sVar60 + ((ushort)
                                                  bVar117 + (ushort)bVar76 + (ushort)bVar108 +
                                                  (ushort)bVar118) * sVar61 + uVar139 * bVar94) >> 8
                                                  ),(char)((ushort)(((ushort)bVar83 + (ushort)bVar67
                                                                     + (ushort)bVar91 +
                                                                    (ushort)bVar131) * sVar60 +
                                                                    ((ushort)bVar115 +
                                                                     (ushort)bVar75 +
                                                                     (ushort)bVar107 +
                                                                    (ushort)bVar116) * sVar61 +
                                                                   uVar66 * bVar92) >> 8))))))));
                            lVar52 = lVar52 + 0x10;
                          } while (lVar51 != lVar52);
                          lVar52 = lVar51;
                          if (uVar9 < 9) {
                            puVar57 = puVar58 + lVar51;
                            uVar45 = lVar51 * 2 | 1;
                            goto LAB_009047c0;
                          }
                        }
                        lVar56 = lVar52 * 2;
                        puVar57 = puVar58 + (uVar4 - uVar10);
                        uVar14 = lVar52 << 1;
                        lVar55 = lVar64;
                        do {
                          pbVar39 = (byte *)(lVar55 + (uVar14 | 1));
                          pbVar1 = (byte *)(lVar55 + lVar50 + 1 + lVar56);
                          pbVar2 = (byte *)(lVar55 + lVar42 + 1 + lVar56);
                          *(ulong *)(puVar58 + lVar52) =
                               CONCAT17((char)((ushort)(((ushort)pbVar39[0xf] + (ushort)pbVar39[0xd]
                                                         + (ushort)pbVar2[0xd] + (ushort)pbVar2[0xf]
                                                        ) * sVar60 +
                                                        ((ushort)pbVar1[0xd] + (ushort)pbVar39[0xe]
                                                         + (ushort)pbVar1[0xf] + (ushort)pbVar2[0xe]
                                                        ) * sVar61 + uVar144 * pbVar1[0xe]) >> 8),
                                        CONCAT16((char)((ushort)(((ushort)pbVar39[0xd] +
                                                                  (ushort)pbVar39[0xb] +
                                                                  (ushort)pbVar2[0xb] +
                                                                 (ushort)pbVar2[0xd]) * sVar60 +
                                                                 ((ushort)pbVar1[0xb] +
                                                                  (ushort)pbVar39[0xc] +
                                                                  (ushort)pbVar1[0xd] +
                                                                 (ushort)pbVar2[0xc]) * sVar61 +
                                                                uVar143 * pbVar1[0xc]) >> 8),
                                                 CONCAT15((char)((ushort)(((ushort)pbVar39[0xb] +
                                                                           (ushort)pbVar39[9] +
                                                                           (ushort)pbVar2[9] +
                                                                          (ushort)pbVar2[0xb]) *
                                                                          sVar60 + ((ushort)pbVar1[9
                                                  ] + (ushort)pbVar39[10] + (ushort)pbVar1[0xb] +
                                                  (ushort)pbVar2[10]) * sVar61 +
                                                  uVar142 * pbVar1[10]) >> 8),
                                                  CONCAT14((char)((ushort)(((ushort)pbVar39[9] +
                                                                            (ushort)pbVar39[7] +
                                                                            (ushort)pbVar2[7] +
                                                                           (ushort)pbVar2[9]) *
                                                                           sVar60 + ((ushort)pbVar1[
                                                  7] + (ushort)pbVar39[8] + (ushort)pbVar1[9] +
                                                  (ushort)pbVar2[8]) * sVar61 + uVar66 * pbVar1[8])
                                                  >> 8),CONCAT13((char)((ushort)(((ushort)pbVar39[7]
                                                                                  + (ushort)pbVar39[
                                                  5] + (ushort)pbVar2[5] + (ushort)pbVar2[7]) *
                                                  sVar60 + ((ushort)pbVar1[5] + (ushort)pbVar39[6] +
                                                            (ushort)pbVar1[7] + (ushort)pbVar2[6]) *
                                                           sVar61 + uVar141 * pbVar1[6]) >> 8),
                                                  CONCAT12((char)((ushort)(((ushort)pbVar39[5] +
                                                                            (ushort)pbVar39[3] +
                                                                            (ushort)pbVar2[3] +
                                                                           (ushort)pbVar2[5]) *
                                                                           sVar60 + ((ushort)pbVar1[
                                                  3] + (ushort)pbVar39[4] + (ushort)pbVar1[5] +
                                                  (ushort)pbVar2[4]) * sVar61 + uVar140 * pbVar1[4])
                                                  >> 8),CONCAT11((char)((ushort)(((ushort)pbVar39[3]
                                                                                  + (ushort)pbVar39[
                                                  1] + (ushort)pbVar2[1] + (ushort)pbVar2[3]) *
                                                  sVar60 + ((ushort)pbVar1[1] + (ushort)pbVar39[2] +
                                                            (ushort)pbVar1[3] + (ushort)pbVar2[2]) *
                                                           sVar61 + uVar139 * pbVar1[2]) >> 8),
                                                  (char)((ushort)(((ushort)pbVar39[1] +
                                                                   (ushort)pbVar39[-1] +
                                                                   (ushort)pbVar2[-1] +
                                                                  (ushort)pbVar2[1]) * sVar60 +
                                                                  ((ushort)pbVar1[-1] +
                                                                   (ushort)*pbVar39 +
                                                                   (ushort)pbVar1[1] +
                                                                  (ushort)*pbVar2) * sVar61 +
                                                                 uVar66 * *pbVar1) >> 8))))))));
                          lVar52 = lVar52 + 8;
                          lVar55 = lVar55 + 0x10;
                          uVar45 = (uVar4 - uVar10) * 2 | 1;
                        } while (uVar3 - uVar10 != lVar52);
                      }
                    }
LAB_009047c0:
                    lVar52 = lVar64 + lVar42;
                    do {
                      lVar56 = uVar45 - 1;
                      lVar55 = uVar45 + 1;
                      pbVar39 = (byte *)(lVar64 + uVar45);
                      pbVar1 = (byte *)(lVar52 + uVar45);
                      pbVar2 = (byte *)(lVar43 + uVar45);
                      uVar45 = uVar45 + 2;
                      *puVar57 = (char)((uint3)(((uint3)*(byte *)(lVar64 + lVar55) +
                                                 (uint3)*(byte *)(lVar64 + lVar56) +
                                                 (uint3)*(byte *)(lVar52 + lVar56) +
                                                (uint3)*(byte *)(lVar52 + lVar55)) * uVar8 +
                                                ((uint3)*(byte *)(lVar43 + lVar56) + (uint3)*pbVar39
                                                 + (uint3)*(byte *)(lVar43 + lVar55) +
                                                (uint3)*pbVar1) * uVar13 +
                                               (uint3)*pbVar2 * (uint3)bVar12) >> 8);
                      puVar57 = puVar57 + 1;
                    } while ((long)uVar45 < lVar53);
                    iVar54 = iVar54 + 2;
                    lVar43 = lVar43 + lVar42;
                    puVar58 = puVar58 + lVar40;
                    lVar48 = lVar48 + 1;
                    pbVar44 = pbVar44 + lVar42;
                    lVar64 = lVar52;
                  } while (iVar54 < iVar11 + -1);
                  uVar47 = *(uint *)(param_5 + lVar59 * 4);
                }
              }
              uVar46 = uVar46 + 1;
              lVar51 = lVar49 + 1;
              lVar62 = lVar49;
            } while (uVar46 < uVar47);
          }
          lVar59 = lVar59 + 1;
          lVar62 = lVar51;
        } while (lVar59 != param_2);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


