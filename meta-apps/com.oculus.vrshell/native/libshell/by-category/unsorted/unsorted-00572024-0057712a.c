// unsorted part 95 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00572024  FUN_00572024  [none]
//   00572548  FUN_00572548  [none]
//   005725a4  FUN_005725a4  [none]
//   0057283c  FUN_0057283c  [none]
//   0057297c  FUN_0057297c  [none]
//   0057340c  FUN_0057340c  [none]
//   00573570  FUN_00573570  [none]
//   00575dfe  FUN_00575dfe  [none]
//   00575f18  FUN_00575f18  [none]
//   00576008  FUN_00576008  [none]
//   005760d4  FUN_005760d4  [none]
//   0057635c  FUN_0057635c  [none]
//   00576460  FUN_00576460  [none]
//   00576710  FUN_00576710  [none]
//   0057680c  FUN_0057680c  [none]
//   00576a58  FUN_00576a58  [none]
//   00576b92  FUN_00576b92  [none]
//   00576c42  FUN_00576c42  [none]
//   0057712a  FUN_0057712a  [none]

// ==== 00572024  FUN_00572024  size=1286

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_00572024(char *param_1,uint param_2,uint param_3,uint param_4,size_t param_5,size_t *param_6)

{
  undefined1 auVar1 [32];
  byte bVar2;
  undefined4 **ppuVar3;
  void *__ptr;
  bool bVar4;
  char *__dest;
  size_t sVar5;
  undefined1 *puVar6;
  void *__src;
  undefined4 *puVar7;
  char cVar8;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  size_t __size;
  uint uVar20;
  int iVar21;
  int iVar22;
  char *__src_00;
  undefined1 in_q4 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 uVar25;
  undefined1 in_q9 [16];
  undefined1 auVar26 [16];
  undefined4 *local_98;
  undefined4 *local_94;
  int local_90;
  char *local_8c;
  void *local_88;
  uint local_84;
  uint local_80;
  size_t local_7c;
  char *local_78;
  int local_74;
  char *local_70;
  char *local_6c;
  uint local_68;
  undefined4 *local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  size_t local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  byte bVar9;
  
  uStack_38 = in_q4._0_8_;
  uStack_30 = in_q4._8_8_;
  uVar18 = param_5 * param_3;
  local_90 = uVar18 + 1;
  __size = local_90 * param_4;
  local_3c = 0xa1a0a0d;
  local_40 = 0x474e5089;
  local_58 = param_2;
  if (param_2 == 0) {
    local_58 = uVar18;
  }
  local_8c = param_1;
  local_84 = param_4;
  local_88 = malloc(__size);
  if (local_88 != (void *)0x0) {
    __dest = malloc(uVar18);
    if (__dest == (char *)0x0) {
      free(local_88);
    }
    else {
      if (0 < (int)local_84) {
        auVar23._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar23._0_8_ = 0xff000000ff;
        auVar23 = *(undefined1 (*) [16])(auVar23 << 0x40 | auVar23);
        iVar17 = -local_58;
        uVar20 = 0;
        local_78 = __dest + param_5;
        local_7c = param_5 * (param_3 - 1);
        local_68 = uVar18 & 0xfffffffc;
        local_94 = (undefined4 *)&DAT_001910f4;
        local_5c = uVar18;
        local_98 = &DAT_00191108;
        local_6c = local_8c;
        uVar12 = local_58;
        do {
          __src_00 = local_8c + uVar12 * uVar20;
          local_80 = uVar20;
          ppuVar3 = &local_94;
          if (uVar20 == 0) {
            ppuVar3 = &local_98;
          }
          local_64 = *ppuVar3;
          local_70 = local_8c + uVar12 * uVar20 + param_5;
          bVar4 = true;
          iVar21 = 0x7fffffff;
          iVar14 = 0;
          do {
            local_60 = (uint)bVar4 << 0x1f;
            iVar10 = iVar14;
            if (bVar4) {
              iVar10 = 0;
            }
            local_74 = iVar14;
            if (iVar10 < 5) {
              do {
                iVar22 = local_64[iVar10];
                uVar20 = param_5;
                local_54 = iVar21;
                local_50 = iVar10;
                local_4c = iVar14;
                if ((int)param_5 < 1) {
LAB_0057218c:
                  if ((int)param_5 < (int)uVar18) {
                    if (iVar22 != 0) goto LAB_005721a6;
LAB_00572256:
                    memcpy(local_78,local_70,local_7c);
                  }
                }
                else if (iVar22 == 0) {
                  memcpy(__dest,__src_00,param_5);
                  if ((int)param_5 < (int)uVar18) goto LAB_00572256;
                }
                else {
                  sVar5 = param_5;
                  pcVar11 = local_6c;
                  pcVar15 = __dest;
                  if (iVar22 != 1) {
                    do {
                      switch(iVar22) {
                      case 2:
                      case 4:
                        cVar8 = *pcVar11 - pcVar11[iVar17];
                        break;
                      case 3:
                        cVar8 = *pcVar11 - ((byte)pcVar11[iVar17] >> 1);
                        break;
                      case 5:
                      case 6:
                        cVar8 = *pcVar11;
                        break;
                      default:
                        goto switchD_00572168_default;
                      }
                      *pcVar15 = cVar8;
switchD_00572168_default:
                      sVar5 = sVar5 - 1;
                      pcVar11 = pcVar11 + 1;
                      pcVar15 = pcVar15 + 1;
                    } while (sVar5 != 0);
                    goto LAB_0057218c;
                  }
                  memcpy(__dest,__src_00,param_5);
                  if ((int)uVar18 <= (int)param_5) goto LAB_00572264;
LAB_005721a6:
                  do {
                    switch(iVar22) {
                    case 1:
                    case 6:
                      cVar8 = __src_00[uVar20];
                      uVar16 = param_5;
                      goto LAB_00572196;
                    case 2:
                      cVar8 = __src_00[uVar20];
                      uVar16 = uVar12;
LAB_00572196:
                      cVar8 = cVar8 - __src_00[uVar20 - uVar16];
                      break;
                    case 3:
                      cVar8 = __src_00[uVar20] -
                              (char)((uint)(byte)__src_00[uVar20 - param_5] +
                                     (uint)(byte)__src_00[uVar20 - uVar12] >> 1);
                      break;
                    case 4:
                      bVar13 = __src_00[uVar20 - uVar12];
                      bVar9 = __src_00[uVar20 - param_5];
                      bVar2 = __src_00[(uVar20 - uVar12) - param_5];
                      iVar14 = ((uint)bVar13 + (uint)bVar9) - (uint)bVar2;
                      uVar18 = iVar14 - (uint)bVar2;
                      if ((int)uVar18 < 0) {
                        uVar18 = -uVar18;
                      }
                      uVar12 = iVar14 - (uint)bVar13;
                      if ((int)uVar12 < 0) {
                        uVar12 = -uVar12;
                      }
                      if (uVar18 < uVar12) {
                        bVar13 = bVar2;
                      }
                      uVar16 = iVar14 - (uint)bVar9;
                      if ((int)uVar16 < 0) {
                        uVar16 = -uVar16;
                      }
                      if (uVar18 < uVar16) {
                        bVar9 = bVar13;
                      }
                      if (uVar12 < uVar16) {
                        bVar9 = bVar13;
                      }
                      cVar8 = __src_00[uVar20] - bVar9;
                      uVar18 = local_5c;
                      uVar12 = local_58;
                      break;
                    case 5:
                      cVar8 = __src_00[uVar20] - ((byte)__src_00[uVar20 - param_5] >> 1);
                      break;
                    default:
                      goto switchD_005721ac_default;
                    }
                    __dest[uVar20] = cVar8;
switchD_005721ac_default:
                    uVar20 = uVar20 + 1;
                  } while (uVar20 != uVar18);
                }
LAB_00572264:
                iVar14 = local_74;
                if (local_60 == 0) goto LAB_005722ee;
                if ((int)uVar18 < 1) {
                  iVar10 = 0;
                }
                else {
                  if (uVar18 < 4) {
                    iVar10 = 0;
                    uVar20 = 0;
                  }
                  else {
                    auVar24 = (undefined1  [16])0x0;
                    uVar20 = local_68;
                    pcVar11 = __dest;
                    do {
                      local_48 = *(undefined4 *)pcVar11;
                      uVar20 = uVar20 - 4;
                    /* WARNING (jumptable): Ignoring partial resolution of indirect */
                    /* WARNING: Ignoring partial resolution of indirect */
                      auVar26 = VectorCopyLong(in_q9._0_8_,1,0);
                      uVar25 = VectorAbsolute(auVar26._0_8_,2);
                      in_q9 = VectorCopyLong(uVar25,2,1);
                      in_q9 = in_q9 & auVar23;
                      auVar24 = VectorAdd(auVar24,in_q9,4);
                      pcVar11 = pcVar11 + 4;
                    } while (uVar20 != 0);
                    auVar1._16_16_ = auVar24;
                    auVar1._0_16_ = auVar24;
                    auVar24 = VectorAdd(auVar24,auVar1._8_16_,4);
                    uVar25 = CONCAT44(auVar24._4_4_,auVar24._4_4_);
                    in_q9._8_8_ = uVar25;
                    in_q9._0_8_ = uVar25;
                    auVar24 = VectorAdd(auVar24,in_q9,4);
                    iVar10 = auVar24._0_4_;
                    uVar20 = local_68;
                    if (uVar18 == local_68) goto LAB_0057210a;
                  }
                  iVar14 = uVar18 - uVar20;
                  pcVar11 = __dest + uVar20;
                  do {
                    iVar14 = iVar14 + -1;
                    uVar20 = (int)*pcVar11 >> 7;
                    iVar10 = iVar10 + (((int)*pcVar11 + uVar20 ^ uVar20) & 0xff);
                    pcVar11 = pcVar11 + 1;
                  } while (iVar14 != 0);
                }
LAB_0057210a:
                iVar21 = local_54;
                iVar14 = local_4c;
                if (iVar10 < local_54) {
                  iVar21 = iVar10;
                  iVar14 = local_50;
                }
                iVar10 = local_50 + 1;
              } while (iVar10 != 5);
            }
            bVar4 = false;
          } while (local_60 != 0);
LAB_005722ee:
          uVar20 = local_80;
          puVar6 = (undefined1 *)(local_80 * local_90 + (int)local_88);
          *puVar6 = (char)iVar14;
          memmove(puVar6 + 1,__dest,uVar18);
          uVar20 = uVar20 + 1;
          local_6c = local_6c + uVar12;
        } while (uVar20 != local_84);
      }
      free(__dest);
      __ptr = local_88;
      __src = (void *)FUN_00571524(local_88,__size,&local_44,8);
      free(__ptr);
      puVar7 = malloc(local_44 + 0x39);
      uVar18 = 0;
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = local_40;
        uVar20 = *(uint *)(&DAT_0019111c + (param_3 >> 0x18 ^ 0xf5) * 4);
        puVar7[1] = local_3c;
        *(undefined1 *)(puVar7 + 6) = 8;
        *param_6 = local_44 + 0x39;
        uVar20 = *(uint *)(&DAT_0019111c + ((uVar20 ^ 0x575e51 ^ param_3 >> 0x10) & 0xff) * 4) ^
                 (uVar20 ^ 0x575e51) >> 8;
        uVar20 = *(uint *)(&DAT_0019111c + ((uVar20 ^ param_3 >> 8) & 0xff) * 4) ^ uVar20 >> 8;
        uVar20 = *(uint *)(&DAT_0019111c + ((uVar20 ^ param_3) & 0xff) * 4) ^ uVar20 >> 8;
        uVar20 = *(uint *)(&DAT_0019111c + (uVar20 & 0xff ^ local_84 >> 0x18) * 4) ^ uVar20 >> 8;
        uVar20 = *(uint *)(&DAT_0019111c + ((uVar20 ^ local_84 >> 0x10) & 0xff) * 4) ^ uVar20 >> 8;
        puVar7[3] = 0x52444849;
        puVar7[2] = 0xd000000;
        uVar12 = *(uint *)(&DAT_0019111c + ((uVar20 ^ local_84 >> 8) & 0xff) * 4);
        *(char *)((int)puVar7 + 0x23) = (char)(local_44 >> 8);
        uVar12 = uVar12 ^ uVar20 >> 8;
        *(char *)((int)puVar7 + 0x22) = (char)(local_44 >> 0x10);
        *(char *)((int)puVar7 + 0x21) = (char)(local_44 >> 0x18);
        *(char *)((int)puVar7 + 0x16) = (char)(local_84 >> 8);
        uVar20 = *(uint *)(&DAT_0019111c + ((uVar12 ^ local_84) & 0xff) * 4);
        *(char *)((int)puVar7 + 0x15) = (char)(local_84 >> 0x10);
        uVar20 = uVar20 ^ uVar12 >> 8;
        *(char *)((int)puVar7 + 0x17) = (char)local_84;
        *(char *)((int)puVar7 + 0x13) = (char)param_3;
        *(char *)(puVar7 + 9) = (char)local_44;
        uVar16 = *(uint *)(&DAT_001910e0 + param_5 * 4);
        uVar12 = *(uint *)(&DAT_0019111c + (uVar20 & 0xff ^ 8) * 4);
        *(char *)((int)puVar7 + 0x19) = (char)uVar16;
        *(undefined1 *)(puVar7 + 7) = 0;
        uVar12 = uVar12 ^ uVar20 >> 8;
        *(undefined2 *)((int)puVar7 + 0x1a) = 0;
        uVar20 = *(uint *)(&DAT_0019111c + ((uVar12 ^ uVar16) & 0xff) * 4) ^ uVar12 >> 8;
        uVar20 = *(uint *)(&DAT_0019111c + (uVar20 & 0xff) * 4) ^ uVar20 >> 8;
        uVar20 = *(uint *)(&DAT_0019111c + (uVar20 & 0xff) * 4) ^ uVar20 >> 8;
        *(char *)(puVar7 + 5) = (char)(local_84 >> 0x18);
        *(char *)((int)puVar7 + 0x12) = (char)(param_3 >> 8);
        uVar12 = *(uint *)(&DAT_0019111c + (uVar20 & 0xff) * 4);
        *(char *)((int)puVar7 + 0x11) = (char)(param_3 >> 0x10);
        *(char *)(puVar7 + 4) = (char)(param_3 >> 0x18);
        uVar20 = ~(uVar12 ^ uVar20 >> 8);
        *(char *)(puVar7 + 8) = (char)uVar20;
        *(char *)((int)puVar7 + 0x1f) = (char)(uVar20 >> 8);
        *(char *)((int)puVar7 + 0x1e) = (char)(uVar20 >> 0x10);
        *(char *)((int)puVar7 + 0x1d) = (char)(uVar20 >> 0x18);
        pbVar19 = (byte *)((int)puVar7 + 0x25);
        pbVar19[0] = 0x49;
        pbVar19[1] = 0x44;
        pbVar19[2] = 0x41;
        pbVar19[3] = 0x54;
        memmove((void *)((int)puVar7 + 0x29),__src,local_44);
        free(__src);
        puVar6 = (undefined1 *)((int)puVar7 + 0x29 + local_44);
        if (-4 < (int)local_44) {
          iVar17 = local_44 + 4;
          uVar18 = 0xffffffff;
          do {
            iVar17 = iVar17 + -1;
            uVar18 = *(uint *)(&DAT_0019111c + ((uint)*pbVar19 ^ uVar18 & 0xff) * 4) ^ uVar18 >> 8;
            pbVar19 = pbVar19 + 1;
          } while (iVar17 != 0);
          uVar18 = ~uVar18;
        }
        *(undefined4 *)(puVar6 + 8) = 0x444e4549;
        *(undefined4 *)(puVar6 + 4) = 0;
        puVar6[2] = (char)(uVar18 >> 8);
        puVar6[1] = (char)(uVar18 >> 0x10);
        puVar6[3] = (char)uVar18;
        *puVar6 = (char)(uVar18 >> 0x18);
        *(undefined4 *)(puVar6 + 0xc) = 0x826042ae;
        return puVar7;
      }
    }
  }
  return (undefined4 *)0x0;
}


// ==== 00572548  FUN_00572548  size=88

bool FUN_00572548(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  void *__ptr;
  FILE *__s;
  size_t local_14;
  
  __ptr = (void *)FUN_00572024(param_5,param_6,param_2,param_3,param_4,&local_14);
  if (__ptr == (void *)0x0) {
    return false;
  }
  __s = fopen(param_1,"wb");
  if (__s != (FILE *)0x0) {
    fwrite(__ptr,1,local_14,__s);
    fclose(__s);
  }
  free(__ptr);
  return __s != (FILE *)0x0;
}


// ==== 005725a4  FUN_005725a4  size=674

void FUN_005725a4(int param_1)

{
  int *piVar1;
  int iVar2;
  void *__ptr;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x18c);
  if ((iVar2 != 0) && (0 < *(int *)(param_1 + 0x108))) {
    iVar4 = 0;
    do {
      iVar2 = iVar2 + iVar4 * 0x18;
      piVar1 = (int *)(iVar2 + 0x10);
      if (*piVar1 == 0) {
LAB_00572624:
        if (*(int *)(param_1 + 0x50) == 0) {
          free(*(void **)(iVar2 + 0x14));
        }
      }
      else if (*(int *)((short)(ushort)*(byte *)(iVar2 + 0xd) * 0x830 + *(int *)(param_1 + 0x7c) + 4
                       ) < 1) {
LAB_00572618:
        if (*(int *)(param_1 + 0x50) == 0) {
          free((void *)*piVar1);
          goto LAB_00572624;
        }
      }
      else if (*(int *)(param_1 + 0x50) == 0) {
        iVar3 = 0;
        do {
          free(*(void **)(*piVar1 + iVar3 * 4));
          do {
            iVar3 = iVar3 + 1;
            if (*(int *)((short)(ushort)*(byte *)(iVar2 + 0xd) * 0x830 + *(int *)(param_1 + 0x7c) +
                        4) <= iVar3) goto LAB_00572618;
          } while (*(int *)(param_1 + 0x50) != 0);
        } while( true );
      }
      iVar4 = iVar4 + 1;
      if (*(int *)(param_1 + 0x108) <= iVar4) break;
      iVar2 = *(int *)(param_1 + 0x18c);
    } while( true );
  }
  iVar2 = *(int *)(param_1 + 0x7c);
  if (iVar2 != 0) {
    if ((0 < *(int *)(param_1 + 0x78)) && (*(int *)(param_1 + 0x50) == 0)) {
      iVar4 = 0;
      iVar3 = 1;
      do {
        iVar2 = iVar2 + iVar4;
        free(*(void **)(iVar2 + 8));
        if ((((*(int *)(param_1 + 0x50) == 0) &&
             (free(*(void **)(iVar2 + 0x1c)), *(int *)(param_1 + 0x50) == 0)) &&
            (free(*(void **)(iVar2 + 0x20)), *(int *)(param_1 + 0x50) == 0)) &&
           (free(*(void **)(iVar2 + 0x824)), *(int *)(param_1 + 0x50) == 0)) {
          __ptr = *(void **)(iVar2 + 0x828);
          if (__ptr != (void *)0x0) {
            __ptr = (void *)((int)__ptr + -4);
          }
          free(__ptr);
        }
        do {
          if (*(int *)(param_1 + 0x78) <= iVar3) goto LAB_0057265c;
          iVar4 = iVar4 + 0x830;
          iVar2 = *(int *)(param_1 + 0x7c);
          iVar3 = iVar3 + 1;
        } while (*(int *)(param_1 + 0x50) != 0);
      } while( true );
    }
LAB_0057265c:
    if (*(int *)(param_1 + 0x50) == 0) {
      free(*(void **)(param_1 + 0x7c));
    }
  }
  if ((*(int *)(param_1 + 0x50) == 0) &&
     (free(*(void **)(param_1 + 0x104)), *(int *)(param_1 + 0x50) == 0)) {
    free(*(void **)(param_1 + 0x18c));
  }
  if (*(int *)(param_1 + 0x194) != 0) {
    if (*(int *)(param_1 + 400) < 1) {
LAB_005726c6:
      if (*(int *)(param_1 + 0x50) == 0) {
        free(*(void **)(param_1 + 0x194));
      }
    }
    else if (*(int *)(param_1 + 0x50) == 0) {
      iVar4 = 1;
      iVar2 = 4;
      do {
        free(*(void **)(*(int *)(param_1 + 0x194) + iVar2));
        do {
          if (*(int *)(param_1 + 400) <= iVar4) goto LAB_005726c6;
          iVar2 = iVar2 + 0x28;
          iVar4 = iVar4 + 1;
        } while (*(int *)(param_1 + 0x50) != 0);
      } while( true );
    }
  }
  if (*(int *)(param_1 + 4) < 1) {
LAB_0057272e:
    if ((((*(int *)(param_1 + 0x50) == 0) &&
         (((free(*(void **)(param_1 + 0x42c)), *(int *)(param_1 + 0x50) == 0 &&
           (free(*(void **)(param_1 + 0x434)), *(int *)(param_1 + 0x50) == 0)) &&
          (free(*(void **)(param_1 + 0x43c)), *(int *)(param_1 + 0x50) == 0)))) &&
        (((free(*(void **)(param_1 + 0x444)), *(int *)(param_1 + 0x50) == 0 &&
          (free(*(void **)(param_1 + 0x44c)), *(int *)(param_1 + 0x50) == 0)) &&
         (free(*(void **)(param_1 + 0x430)), *(int *)(param_1 + 0x50) == 0)))) &&
       (((free(*(void **)(param_1 + 0x438)), *(int *)(param_1 + 0x50) == 0 &&
         (free(*(void **)(param_1 + 0x440)), *(int *)(param_1 + 0x50) == 0)) &&
        (free(*(void **)(param_1 + 0x448)), *(int *)(param_1 + 0x50) == 0)))) {
      free(*(void **)(param_1 + 0x450));
    }
  }
  else if (*(int *)(param_1 + 0x50) == 0) {
    uVar5 = 0;
    do {
      iVar2 = param_1 + uVar5 * 4;
      free(*(void **)(iVar2 + 800));
      if ((*(int *)(param_1 + 0x50) == 0) &&
         (free(*(void **)(iVar2 + 0x3a0)), *(int *)(param_1 + 0x50) == 0)) {
        free(*(void **)(iVar2 + 0x3e4));
      }
      do {
        if ((0xe < uVar5) || (uVar5 = uVar5 + 1, *(int *)(param_1 + 4) <= (int)uVar5))
        goto LAB_0057272e;
      } while (*(int *)(param_1 + 0x50) != 0);
    } while( true );
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    fclose(*(FILE **)(param_1 + 0x14));
    return;
  }
  return;
}


// ==== 0057283c  FUN_0057283c  size=312

undefined4 FUN_0057283c(int param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  bool bVar9;
  
  uVar4 = *(uint *)(param_1 + 0x564);
  puVar2 = *(uint **)(param_1 + 0x20);
  if (uVar4 == 0xffffffff) {
    uVar4 = 0xffffffff;
    bVar1 = true;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x45c);
    if ((int)uVar4 < (int)uVar6) {
      do {
        uVar5 = (uint)*(byte *)(param_1 + 0x460 + uVar4);
        puVar2 = (uint *)((int)puVar2 + uVar5);
        if (uVar5 != 0xff) break;
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < (int)uVar6);
    }
    if ((param_2 != 0) && ((int)uVar4 < (int)(uVar6 - 1))) {
LAB_0057286c:
      *(undefined4 *)(param_1 + 100) = 0x15;
      return 0;
    }
    if (uVar4 == uVar6) {
      uVar4 = 0xffffffff;
    }
    if (*(uint **)(param_1 + 0x28) < puVar2) goto LAB_005728fa;
    bVar1 = false;
  }
  if (param_2 == 0) {
    do {
      if (uVar4 != 0xffffffff) {
        return 1;
      }
      puVar7 = *(uint **)(param_1 + 0x28);
      if (puVar7 <= (uint *)((int)puVar2 + 0x1aU)) break;
      uVar4 = *puVar2;
      bVar9 = uVar4 != DAT_006869e0;
      if (!bVar9) {
        uVar4 = (uint)(byte)puVar2[1];
      }
      if (bVar9 || uVar4 != 0) goto LAB_0057286c;
      if (bVar1) {
        if ((*(int *)(param_1 + 0x3e0) != 0) && ((*(byte *)((int)puVar2 + 5) & 1) != 0))
        goto LAB_0057286c;
      }
      else if ((*(byte *)((int)puVar2 + 5) & 1) == 0) goto LAB_0057286c;
      uVar6 = (uint)*(byte *)((int)puVar2 + 0x1a);
      puVar3 = (uint *)((int)puVar2 + uVar6 + 0x1b);
      if (puVar7 < puVar3) break;
      uVar5 = 0;
      uVar4 = uVar5;
      if (uVar6 != 0) {
        do {
          uVar8 = (uint)*(byte *)((int)puVar2 + uVar5 + 0x1b);
          puVar3 = (uint *)((int)puVar3 + uVar8);
          uVar4 = uVar5;
          if (uVar8 != 0xff) break;
          uVar5 = uVar5 + 1;
          uVar4 = uVar6;
        } while (uVar6 != uVar5);
      }
      if (uVar4 == uVar6) {
        uVar4 = 0xffffffff;
      }
      bVar1 = false;
      puVar2 = puVar3;
    } while (puVar3 <= puVar7);
  }
  else {
    do {
      if (uVar4 != 0xffffffff) {
        return 1;
      }
      puVar7 = *(uint **)(param_1 + 0x28);
      if (puVar7 <= (uint *)((int)puVar2 + 0x1aU)) break;
      uVar4 = *puVar2;
      bVar9 = uVar4 != DAT_006869e0;
      if (!bVar9) {
        uVar4 = (uint)(byte)puVar2[1];
      }
      if (bVar9 || uVar4 != 0) goto LAB_0057286c;
      if (bVar1) {
        if ((*(int *)(param_1 + 0x3e0) != 0) && ((*(byte *)((int)puVar2 + 5) & 1) != 0))
        goto LAB_0057286c;
      }
      else if ((*(byte *)((int)puVar2 + 5) & 1) == 0) goto LAB_0057286c;
      uVar6 = (uint)*(byte *)((int)puVar2 + 0x1a);
      puVar3 = (uint *)((int)puVar2 + uVar6 + 0x1b);
      if (puVar7 < puVar3) break;
      uVar5 = 0;
      if (uVar6 == 0) {
LAB_005728d6:
        uVar4 = uVar5;
        if ((int)uVar5 < (int)(uVar6 - 1)) goto LAB_0057286c;
      }
      else {
        do {
          uVar4 = (uint)*(byte *)((int)puVar2 + uVar5 + 0x1b);
          puVar3 = (uint *)((int)puVar3 + uVar4);
          if (uVar4 != 0xff) goto LAB_005728d6;
          uVar5 = uVar5 + 1;
          uVar4 = uVar6;
        } while (uVar6 != uVar5);
      }
      if (uVar4 == uVar6) {
        uVar4 = 0xffffffff;
      }
      bVar1 = false;
      puVar2 = puVar3;
    } while (puVar3 <= puVar7);
  }
LAB_005728fa:
  *(undefined4 *)(param_1 + 100) = 1;
  return 0;
}


// ==== 0057297c  FUN_0057297c  size=2686

void FUN_0057297c(int param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  char cVar5;
  undefined2 uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  float *pfVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  ushort *puVar28;
  undefined4 *puVar29;
  int iVar30;
  undefined4 uVar31;
  int iVar32;
  float *pfVar33;
  int iVar34;
  undefined2 *puVar35;
  byte *pbVar36;
  short *psVar37;
  int iVar38;
  int iVar39;
  byte *pbVar40;
  int iVar41;
  uint uVar42;
  int iVar43;
  bool bVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  int local_974;
  undefined1 auStack_970 [4];
  int local_96c;
  undefined4 local_968 [16];
  int local_928 [256];
  undefined1 local_528 [256];
  undefined4 local_428;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar8 = FUN_0057680c(param_1,param_3,auStack_970,param_4,&local_974,&local_96c);
  if (iVar8 == 0) goto LAB_005733ae;
  iVar39 = *param_4;
  iVar8 = *param_3;
  iVar16 = param_1 + local_96c * 6;
  uVar17 = (uint)*(byte *)(iVar16 + 0x19d);
  iVar18 = *(int *)(param_1 + 0x194);
  iVar9 = *(int *)(param_1 + (uint)*(byte *)(iVar16 + 0x19c) * 4 + 0x68);
  iVar10 = *(int *)(param_1 + 4);
  if (0 < iVar10) {
    iVar26 = 0;
    iVar11 = iVar18 + uVar17 * 0x28;
    do {
      while( true ) {
        bVar1 = *(byte *)(*(int *)(iVar11 + 4) + iVar26 * 3 + 2);
        local_928[iVar26] = 0;
        bVar1 = *(byte *)((uint)bVar1 + iVar11 + 9);
        if (*(short *)(param_1 + (uint)bVar1 * 2 + 0x84) == 0) {
          *(undefined4 *)(param_1 + 100) = 0x15;
          goto LAB_005733ae;
        }
        iVar41 = *(int *)(param_1 + 0x104);
        iVar10 = FUN_00576a58(param_1,1);
        if (iVar10 != 0) break;
LAB_00572a16:
        local_928[iVar26] = 1;
        iVar10 = *(int *)(param_1 + 4);
        iVar26 = iVar26 + 1;
        if (iVar10 <= iVar26) goto LAB_00572ec0;
      }
      pbVar40 = (byte *)((short)(ushort)bVar1 * 0x63c + iVar41);
      uVar12 = *(uint *)((int)&DAT_000d20e0 + (uint)pbVar40[0x634] * 4 + 4);
      cVar5 = (&DAT_000d20b8)[uVar12 >> 5];
      puVar35 = *(undefined2 **)(param_1 + iVar26 * 4 + 0x3e4);
      uVar6 = FUN_00576a58(param_1,cVar5 + 4);
      *puVar35 = uVar6;
      uVar6 = FUN_00576a58(param_1,cVar5 + 4);
      puVar35[1] = uVar6;
      if (*(char *)(iVar41 + (uint)bVar1 * 0x63c) != '\0') {
        uVar42 = 0;
        iVar10 = 2;
        do {
          uVar13 = (uint)pbVar40[uVar42 + 1];
          uVar22 = (uint)pbVar40[uVar13 + 0x31];
          bVar1 = pbVar40[uVar13 + 0x21];
          if (uVar22 == 0) {
            uVar27 = 0;
          }
          else {
            bVar2 = pbVar40[uVar13 + 0x41];
            iVar41 = *(int *)(param_1 + 0x7c);
            if (*(int *)(param_1 + 0x574) < 10) {
              if (*(int *)(param_1 + 0x574) == 0) {
                *(undefined4 *)(param_1 + 0x570) = 0;
              }
              do {
                cVar5 = *(char *)(param_1 + 0x560);
                if (*(int *)(param_1 + 0x568) == 0) {
                  if (cVar5 == '\0') {
                    iVar38 = *(int *)(param_1 + 0x564);
                    if (iVar38 == -1) {
                      *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x45c) + -1;
                      iVar38 = FUN_00576b92(param_1);
                      if (iVar38 == 0) {
                        *(undefined4 *)(param_1 + 0x568) = 1;
                        break;
                      }
                      if ((*(byte *)(param_1 + 0x55f) & 1) == 0) {
                        *(undefined4 *)(param_1 + 100) = 0x20;
                        break;
                      }
                      iVar38 = *(int *)(param_1 + 0x564);
                    }
                    *(int *)(param_1 + 0x564) = iVar38 + 1;
                    cVar5 = *(char *)(param_1 + iVar38 + 0x460);
                    if (cVar5 != -1) {
                      *(undefined4 *)(param_1 + 0x568) = 1;
                      *(int *)(param_1 + 0x56c) = iVar38;
                    }
                    if (*(int *)(param_1 + 0x45c) <= iVar38 + 1) {
                      *(undefined4 *)(param_1 + 0x564) = 0xffffffff;
                    }
                    *(char *)(param_1 + 0x560) = cVar5;
                    goto joined_r0x00572b8c;
                  }
                }
                else {
joined_r0x00572b8c:
                  if (cVar5 == '\0') break;
                }
                *(char *)(param_1 + 0x560) = cVar5 + -1;
                pbVar36 = *(byte **)(param_1 + 0x20);
                *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
                if (pbVar36 == (byte *)0x0) {
                  uVar27 = fgetc(*(FILE **)(param_1 + 0x14));
                  if (uVar27 != 0xffffffff) goto LAB_00572bbc;
LAB_00572b0a:
                  *(undefined4 *)(param_1 + 0x60) = 1;
                  uVar27 = 0;
                }
                else {
                  if (*(byte **)(param_1 + 0x28) <= pbVar36) goto LAB_00572b0a;
                  *(byte **)(param_1 + 0x20) = pbVar36 + 1;
                  uVar27 = (uint)*pbVar36;
LAB_00572bbc:
                  uVar27 = uVar27 & 0xff;
                }
                uVar19 = *(uint *)(param_1 + 0x574);
                *(uint *)(param_1 + 0x574) = uVar19 + 8;
                *(uint *)(param_1 + 0x570) = (uVar27 << (uVar19 & 0xff)) + *(int *)(param_1 + 0x570)
                ;
              } while ((int)uVar19 < 0x11);
            }
            iVar41 = (short)(ushort)bVar2 * 0x830 + iVar41;
            uVar27 = (uint)*(short *)(iVar41 + (*(uint *)(param_1 + 0x570) & 0x3ff) * 2 + 0x24);
            if ((int)uVar27 < 0) {
              uVar27 = FUN_0057712a(param_1,iVar41);
            }
            else {
              uVar19 = (uint)*(byte *)(*(int *)(iVar41 + 8) + uVar27);
              uVar20 = *(int *)(param_1 + 0x574) - uVar19;
              *(uint *)(param_1 + 0x570) = *(uint *)(param_1 + 0x570) >> uVar19;
              *(uint *)(param_1 + 0x574) = uVar20 & ~((int)uVar20 >> 0x1f);
              if ((int)uVar20 < 0) {
                uVar27 = 0xffffffff;
              }
            }
            if (*(char *)(iVar41 + 0x17) != '\0') {
              uVar27 = *(uint *)(*(int *)(iVar41 + 0x828) + uVar27 * 4);
            }
          }
          iVar41 = iVar10;
          if (bVar1 != 0) {
            iVar41 = (uint)bVar1 + iVar10;
            do {
              uVar3 = *(ushort *)(pbVar40 + (uVar27 & ~(-1 << uVar22)) * 2 + uVar13 * 0x10 + 0x52);
              if ((short)uVar3 < 0) {
                uVar6 = 0;
              }
              else {
                iVar38 = *(int *)(param_1 + 0x7c);
                if (*(int *)(param_1 + 0x574) < 10) {
                  if (*(int *)(param_1 + 0x574) == 0) {
                    *(undefined4 *)(param_1 + 0x570) = 0;
                  }
                  do {
                    cVar5 = *(char *)(param_1 + 0x560);
                    if (*(int *)(param_1 + 0x568) == 0) {
                      if (cVar5 == '\0') {
                        iVar14 = *(int *)(param_1 + 0x564);
                        if (iVar14 == -1) {
                          *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x45c) + -1;
                          iVar14 = FUN_00576b92(param_1);
                          if (iVar14 == 0) {
                            *(undefined4 *)(param_1 + 0x568) = 1;
                            break;
                          }
                          if ((*(byte *)(param_1 + 0x55f) & 1) == 0) {
                            *(undefined4 *)(param_1 + 100) = 0x20;
                            break;
                          }
                          iVar14 = *(int *)(param_1 + 0x564);
                        }
                        *(int *)(param_1 + 0x564) = iVar14 + 1;
                        cVar5 = *(char *)(param_1 + iVar14 + 0x460);
                        if (cVar5 != -1) {
                          *(undefined4 *)(param_1 + 0x568) = 1;
                          *(int *)(param_1 + 0x56c) = iVar14;
                        }
                        if (*(int *)(param_1 + 0x45c) <= iVar14 + 1) {
                          *(undefined4 *)(param_1 + 0x564) = 0xffffffff;
                        }
                        *(char *)(param_1 + 0x560) = cVar5;
                        goto joined_r0x00572d1c;
                      }
                    }
                    else {
joined_r0x00572d1c:
                      if (cVar5 == '\0') break;
                    }
                    *(char *)(param_1 + 0x560) = cVar5 + -1;
                    pbVar36 = *(byte **)(param_1 + 0x20);
                    *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
                    if (pbVar36 == (byte *)0x0) {
                      uVar19 = fgetc(*(FILE **)(param_1 + 0x14));
                      if (uVar19 != 0xffffffff) goto LAB_00572d4c;
LAB_00572c8a:
                      *(undefined4 *)(param_1 + 0x60) = 1;
                      uVar19 = 0;
                    }
                    else {
                      if (*(byte **)(param_1 + 0x28) <= pbVar36) goto LAB_00572c8a;
                      *(byte **)(param_1 + 0x20) = pbVar36 + 1;
                      uVar19 = (uint)*pbVar36;
LAB_00572d4c:
                      uVar19 = uVar19 & 0xff;
                    }
                    uVar20 = *(uint *)(param_1 + 0x574);
                    *(uint *)(param_1 + 0x574) = uVar20 + 8;
                    *(uint *)(param_1 + 0x570) =
                         (uVar19 << (uVar20 & 0xff)) + *(int *)(param_1 + 0x570);
                  } while ((int)uVar20 < 0x11);
                }
                iVar38 = (uint)uVar3 * 0x830 + iVar38;
                iVar14 = (int)*(short *)(iVar38 + (*(uint *)(param_1 + 0x570) & 0x3ff) * 2 + 0x24);
                if (iVar14 < 0) {
                  iVar14 = FUN_0057712a(param_1,iVar38);
                }
                else {
                  uVar19 = (uint)*(byte *)(*(int *)(iVar38 + 8) + iVar14);
                  uVar20 = *(int *)(param_1 + 0x574) - uVar19;
                  *(uint *)(param_1 + 0x570) = *(uint *)(param_1 + 0x570) >> uVar19;
                  *(uint *)(param_1 + 0x574) = uVar20 & ~((int)uVar20 >> 0x1f);
                  if ((int)uVar20 < 0) {
                    iVar14 = -1;
                  }
                }
                if (*(char *)(iVar38 + 0x17) != '\0') {
                  iVar14 = *(int *)(*(int *)(iVar38 + 0x828) + iVar14 * 4);
                }
                uVar6 = (undefined2)iVar14;
              }
              uVar27 = (int)uVar27 >> uVar22;
              puVar35[iVar10] = uVar6;
              iVar10 = iVar10 + 1;
            } while (iVar10 != iVar41);
          }
          uVar42 = uVar42 + 1;
          iVar10 = iVar41;
        } while (uVar42 < *pbVar40);
      }
      if (*(int *)(param_1 + 0x574) == -1) goto LAB_00572a16;
      local_428._0_2_ = 0x101;
      iVar10 = *(int *)(pbVar40 + 0x638);
      if (2 < iVar10) {
        iVar41 = 2;
        pbVar36 = pbVar40;
        do {
          uVar42 = (uint)pbVar36[0x444];
          uVar13 = (uint)pbVar36[0x445];
          sVar7 = puVar35[uVar42];
          iVar38 = (int)(short)puVar35[uVar13] - (int)sVar7;
          iVar10 = iVar38;
          if (iVar38 < 0) {
            iVar10 = -iVar38;
          }
          iVar10 = FUN_00579970(((uint)*(ushort *)(pbVar36 + 0x156) -
                                (uint)*(ushort *)(pbVar40 + uVar42 * 2 + 0x152)) * iVar10,
                                (uint)*(ushort *)(pbVar40 + uVar13 * 2 + 0x152) -
                                (uint)*(ushort *)(pbVar40 + uVar42 * 2 + 0x152));
          sVar4 = puVar35[iVar41];
          uVar22 = (uint)sVar4;
          if (iVar38 < 0) {
            iVar10 = -iVar10;
          }
          iVar10 = iVar10 + sVar7;
          if (uVar22 == 0) {
            *(undefined1 *)((int)&local_428 + iVar41) = 0;
LAB_00572de8:
            sVar7 = (short)iVar10;
LAB_00572dec:
            puVar35[iVar41] = sVar7;
          }
          else {
            iVar14 = uVar12 - iVar10;
            *(undefined1 *)((int)&local_428 + uVar13) = 1;
            *(undefined1 *)((int)&local_428 + uVar42) = 1;
            *(undefined1 *)((int)&local_428 + iVar41) = 1;
            iVar38 = iVar10;
            if (iVar14 < iVar10) {
              iVar38 = iVar14;
            }
            if ((int)uVar22 < iVar38 * 2) {
              if ((uVar22 & 1) == 0) {
                iVar10 = iVar10 + ((int)uVar22 >> 1);
              }
              else {
                iVar10 = iVar10 - (uVar22 + 1 >> 1);
              }
              goto LAB_00572de8;
            }
            if (iVar14 <= iVar10) {
              sVar7 = ((short)iVar10 - sVar4) + (short)iVar14 + -1;
              goto LAB_00572dec;
            }
          }
          pbVar36 = pbVar36 + 2;
          iVar41 = iVar41 + 1;
          iVar10 = *(int *)(pbVar40 + 0x638);
        } while (iVar41 < iVar10);
      }
      if (0 < iVar10) {
        iVar41 = 0;
        do {
          if (*(char *)((int)&local_428 + iVar41) == '\0') {
            puVar35[iVar41] = 0xffff;
            iVar10 = *(int *)(pbVar40 + 0x638);
          }
          iVar41 = iVar41 + 1;
        } while (iVar41 < iVar10);
      }
      iVar10 = *(int *)(param_1 + 4);
      iVar26 = iVar26 + 1;
    } while (iVar26 < iVar10);
  }
LAB_00572ec0:
  __memcpy_chk(&local_428,local_928,iVar10 << 2,0x400);
  uVar12 = (uint)*(ushort *)(iVar18 + uVar17 * 0x28);
  puVar28 = (ushort *)(iVar18 + uVar17 * 0x28);
  if (uVar12 == 0) {
    uVar12 = 0;
  }
  else {
    uVar17 = 0;
    do {
      iVar18 = *(int *)(puVar28 + 2);
      iVar10 = uVar17 * 3;
      bVar1 = *(byte *)(iVar18 + iVar10 + 1);
      bVar44 = local_928[*(byte *)(iVar18 + iVar10)] != 0;
      iVar18 = 0;
      if (bVar44) {
        iVar18 = local_928[bVar1];
      }
      if (!bVar44 || iVar18 == 0) {
        local_928[bVar1] = 0;
        local_928[*(byte *)(*(int *)(puVar28 + 2) + iVar10)] = 0;
        uVar12 = (uint)*puVar28;
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar12);
  }
  uVar17 = iVar9 >> 1;
  if ((char)puVar28[4] != '\0') {
    uVar12 = 0;
    do {
      iVar10 = *(int *)(param_1 + 4);
      if (iVar10 < 1) {
        iVar18 = 0;
      }
      else {
        piVar21 = local_928;
        iVar18 = 0;
        pbVar40 = (byte *)(*(int *)(puVar28 + 2) + 2);
        puVar29 = (undefined4 *)(param_1 + 800);
        do {
          if (uVar12 == *pbVar40) {
            iVar11 = *piVar21;
            if (iVar11 == 0) {
              uVar31 = *puVar29;
            }
            else {
              uVar31 = 0;
            }
            local_968[iVar18] = uVar31;
            local_528[iVar18] = iVar11 != 0;
            iVar18 = iVar18 + 1;
          }
          pbVar40 = pbVar40 + 3;
          iVar10 = iVar10 + -1;
          piVar21 = piVar21 + 1;
          puVar29 = puVar29 + 1;
        } while (iVar10 != 0);
      }
      FUN_00577330(param_1,local_968,iVar18,uVar17,*(undefined1 *)((int)puVar28 + uVar12 + 0x18),
                   local_528);
      uVar12 = uVar12 + 1;
    } while (uVar12 < (byte)puVar28[4]);
    uVar12 = (uint)*puVar28;
  }
  if ((1 < iVar9) && (uVar12 != 0)) {
    do {
      iVar18 = *(int *)(puVar28 + 2);
      iVar10 = (uVar12 - 1) * 3;
      pfVar33 = *(float **)(param_1 + 800 + (uint)*(byte *)(iVar18 + iVar10 + 1) * 4);
      iVar11 = 0;
      pfVar24 = *(float **)(param_1 + 800 + (uint)*(byte *)(iVar18 + iVar10) * 4);
      do {
        fVar45 = *pfVar24;
        fVar47 = *pfVar33;
        fVar46 = fVar45;
        if (fVar45 <= 0.0) {
          if (0.0 < fVar47) {
            fVar46 = fVar45 + fVar47;
          }
          else {
            fVar45 = fVar45 - fVar47;
          }
        }
        else if (0.0 < fVar47) {
          fVar46 = fVar45 - fVar47;
        }
        else {
          fVar45 = fVar45 + fVar47;
        }
        *pfVar24 = fVar45;
        iVar11 = iVar11 + 1;
        *pfVar33 = fVar46;
        pfVar24 = pfVar24 + 1;
        pfVar33 = pfVar33 + 1;
      } while (iVar11 < (int)uVar17);
      bVar44 = 1 < (int)uVar12;
      uVar12 = uVar12 - 1;
    } while (bVar44);
  }
  if (0 < *(int *)(param_1 + 4)) {
    iVar10 = 0;
    do {
      iVar18 = param_1 + iVar10 * 4;
      piVar21 = (int *)(iVar18 + 800);
      if ((&local_428)[iVar10] == 0) {
        bVar1 = *(byte *)((int)puVar28 + *(byte *)(*(int *)(puVar28 + 2) + iVar10 * 3 + 2) + 9);
        if (*(short *)(param_1 + (uint)bVar1 * 2 + 0x84) == 0) {
          *(undefined4 *)(param_1 + 100) = 0x15;
        }
        else {
          psVar37 = *(short **)(iVar18 + 0x3e4);
          iVar26 = *piVar21;
          iVar11 = (short)(ushort)bVar1 * 0x63c + *(int *)(param_1 + 0x104);
          iVar18 = (uint)*(byte *)(iVar11 + 0x634) * (int)*psVar37;
          if (*(int *)(iVar11 + 0x638) < 2) {
            uVar12 = 0;
          }
          else {
            iVar38 = 1;
            uVar42 = 0;
            iVar41 = iVar18;
            do {
              uVar13 = (uint)*(byte *)(iVar11 + iVar38 + 0x346);
              uVar3 = psVar37[uVar13];
              uVar12 = uVar42;
              iVar18 = iVar41;
              if (-1 < (short)uVar3) {
                iVar18 = (uint)*(byte *)(iVar11 + 0x634) * (uint)uVar3;
                uVar13 = (uint)*(ushort *)(iVar11 + uVar13 * 2 + 0x152);
                if (uVar42 != uVar13) {
                  iVar32 = iVar18 - iVar41;
                  iVar30 = uVar13 - uVar42;
                  iVar15 = FUN_00579970(iVar32,iVar30);
                  iVar14 = iVar15;
                  if (iVar15 < 0) {
                    iVar14 = -iVar15;
                  }
                  iVar25 = iVar32;
                  if (iVar32 < 0) {
                    iVar25 = -iVar32;
                  }
                  iVar43 = -1;
                  uVar22 = uVar13;
                  if ((int)uVar17 < (int)uVar13) {
                    uVar22 = uVar17;
                  }
                  if (-1 < iVar32) {
                    iVar43 = 1;
                  }
                  uVar12 = uVar13;
                  if (((int)uVar42 < (int)uVar22) &&
                     (pfVar33 = (float *)(iVar26 + uVar42 * 4),
                     *pfVar33 = *(float *)(&DAT_0019151c + iVar41 * 4) * *pfVar33,
                     (int)(uVar42 + 1) < (int)uVar22)) {
                    pfVar33 = (float *)(iVar26 + 4 + uVar42 * 4);
                    iVar34 = ~uVar42 + uVar22;
                    iVar32 = 0;
                    do {
                      iVar23 = iVar32 + (iVar25 - iVar14 * iVar30);
                      iVar41 = iVar41 + iVar15;
                      if (iVar30 <= iVar23) {
                        iVar41 = iVar41 + iVar43;
                      }
                      *pfVar33 = *(float *)(&DAT_0019151c + iVar41 * 4) * *pfVar33;
                      iVar32 = iVar23 - iVar30;
                      if (iVar23 < iVar30) {
                        iVar32 = iVar23;
                      }
                      pfVar33 = pfVar33 + 1;
                      iVar34 = iVar34 + -1;
                    } while (iVar34 != 0);
                  }
                }
              }
              iVar38 = iVar38 + 1;
              uVar42 = uVar12;
              iVar41 = iVar18;
            } while (iVar38 < *(int *)(iVar11 + 0x638));
          }
          if ((int)uVar12 < (int)uVar17) {
            fVar45 = *(float *)(&DAT_0019151c + iVar18 * 4);
            pfVar33 = (float *)(iVar26 + uVar12 * 4);
            iVar18 = uVar17 - uVar12;
            do {
              iVar18 = iVar18 + -1;
              *pfVar33 = fVar45 * *pfVar33;
              pfVar33 = pfVar33 + 1;
            } while (iVar18 != 0);
          }
        }
      }
      else {
        FUN_0057a3f4(*piVar21,uVar17 << 2);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(param_1 + 4));
    if (0 < *(int *)(param_1 + 4)) {
      iVar10 = 0;
      do {
        FUN_0057831c(*(undefined4 *)(param_1 + iVar10 * 4 + 800),iVar9,param_1,
                     *(undefined1 *)(iVar16 + 0x19c));
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(param_1 + 4));
    }
  }
LAB_00573284:
  cVar5 = *(char *)(param_1 + 0x560);
  if (cVar5 != '\0') goto LAB_005732e4;
  if (*(int *)(param_1 + 0x568) != 0) goto LAB_00573312;
  iVar10 = *(int *)(param_1 + 0x564);
  if (iVar10 == -1) {
    *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x45c) + -1;
    iVar10 = FUN_00576b92(param_1);
    if (iVar10 == 0) {
      *(undefined4 *)(param_1 + 0x568) = 1;
LAB_00573312:
      cVar5 = *(char *)(param_1 + 0x561);
joined_r0x005733d2:
      if (cVar5 == '\0') {
        iVar10 = *(int *)(param_1 + 0x584);
        if (iVar10 != 0) {
          if (iVar10 < iVar39 - iVar8) {
            *param_3 = iVar8 + iVar10;
            *(undefined4 *)(param_1 + 0x584) = 0;
            iVar8 = iVar8 + iVar10;
          }
          else {
            *(int *)(param_1 + 0x584) = iVar10 - (iVar39 - iVar8);
            *param_3 = iVar39;
            iVar8 = iVar39;
          }
        }
      }
      else {
        *(int *)(param_1 + 0x584) = iVar9 - local_974;
        *(uint *)(param_1 + 0x424) = -uVar17;
        *(undefined1 *)(param_1 + 0x561) = 0;
        *(undefined4 *)(param_1 + 0x428) = 1;
      }
      if (*(int *)(param_1 + 0x56c) == *(int *)(param_1 + 0x57c)) {
        if ((*(int *)(param_1 + 0x428) != 0) &&
           ((int)((uint)*(byte *)(param_1 + 0x55f) << 0x1d) < 0)) {
          uVar12 = *(uint *)(param_1 + 0x424);
          uVar42 = *(int *)(param_1 + 0x580) + (local_974 - iVar9);
          if (uVar42 < (local_974 - iVar8) + uVar12) {
            iVar9 = uVar42 - uVar12;
            if (uVar42 < uVar12) {
              iVar9 = 0;
            }
            iVar10 = iVar9 + iVar8;
            if (local_974 < iVar9 + iVar8) {
              iVar10 = local_974;
            }
            *param_2 = iVar10;
            *(int *)(param_1 + 0x424) = iVar10 + *(int *)(param_1 + 0x424);
            goto LAB_005733ae;
          }
        }
        *(undefined4 *)(param_1 + 0x428) = 1;
        iVar9 = *(int *)(param_1 + 0x580) + (iVar8 - uVar17);
LAB_0057339e:
        *(int *)(param_1 + 0x424) = iVar9 + (iVar39 - iVar8);
      }
      else if (*(int *)(param_1 + 0x428) != 0) {
        iVar9 = *(int *)(param_1 + 0x424);
        goto LAB_0057339e;
      }
      *param_2 = local_974;
LAB_005733ae:
      if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(local_28);
      }
      return;
    }
    if ((*(byte *)(param_1 + 0x55f) & 1) == 0) {
      *(undefined4 *)(param_1 + 100) = 0x20;
      cVar5 = *(char *)(param_1 + 0x561);
      goto joined_r0x005733d2;
    }
    iVar10 = *(int *)(param_1 + 0x564);
  }
  *(int *)(param_1 + 0x564) = iVar10 + 1;
  cVar5 = *(char *)(param_1 + iVar10 + 0x460);
  if (cVar5 != -1) {
    *(undefined4 *)(param_1 + 0x568) = 1;
    *(int *)(param_1 + 0x56c) = iVar10;
  }
  if (*(int *)(param_1 + 0x45c) <= iVar10 + 1) {
    *(undefined4 *)(param_1 + 0x564) = 0xffffffff;
  }
  *(char *)(param_1 + 0x560) = cVar5;
  if (cVar5 == '\0') goto LAB_00573312;
LAB_005732e4:
  *(char *)(param_1 + 0x560) = cVar5 + -1;
  uVar12 = *(uint *)(param_1 + 0x20);
  *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
  if (uVar12 == 0) {
    iVar10 = fgetc(*(FILE **)(param_1 + 0x14));
    if (iVar10 == -1) {
      *(undefined4 *)(param_1 + 0x60) = 1;
    }
  }
  else if (uVar12 < *(uint *)(param_1 + 0x28)) {
    *(uint *)(param_1 + 0x20) = uVar12 + 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x60) = 1;
  }
  goto LAB_00573284;
}


// ==== 0057340c  FUN_0057340c  size=350

int FUN_0057340c(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  
  iVar9 = *(int *)(param_1 + 0x3e0);
  if (iVar9 == 0) {
    iVar3 = *(int *)(param_1 + 4);
    iVar9 = 0;
    iVar11 = param_2 - param_4;
    *(int *)(param_1 + 0x3e0) = iVar11;
joined_r0x0057343a:
    if (0 < iVar3) goto joined_r0x00573506;
  }
  else {
    if (*(int *)(param_1 + 0x70) == iVar9 * 2) {
      piVar7 = (int *)(param_1 + 0x444);
LAB_00573452:
      iVar11 = *piVar7;
      iVar3 = *(int *)(param_1 + 4);
    }
    else {
      if (iVar9 * 2 == *(int *)(param_1 + 0x74)) {
        piVar7 = (int *)(param_1 + 0x448);
        goto LAB_00573452;
      }
      iVar11 = 0;
      iVar3 = *(int *)(param_1 + 4);
    }
    if (iVar3 < 1) {
      *(int *)(param_1 + 0x3e0) = param_2 - param_4;
      goto LAB_00573546;
    }
    if (0 < iVar9) {
      iVar8 = 0;
      do {
        iVar4 = param_1 + iVar8 * 4;
        iVar6 = 0;
        iVar3 = iVar9;
        pfVar5 = (float *)(iVar11 + iVar9 * 4);
        do {
          pfVar5 = pfVar5 + -1;
          pfVar10 = (float *)(iVar11 + iVar6);
          iVar3 = iVar3 + -1;
          pfVar2 = (float *)(*(int *)(iVar4 + 0x3a0) + iVar6);
          pfVar1 = (float *)(*(int *)(iVar4 + 800) + param_3 * 4 + iVar6);
          iVar6 = iVar6 + 4;
          *pfVar1 = *pfVar1 * *pfVar10 + *pfVar2 * *pfVar5;
        } while (iVar3 != 0);
        iVar3 = *(int *)(param_1 + 4);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar3);
      iVar9 = *(int *)(param_1 + 0x3e0);
      iVar11 = param_2 - param_4;
      *(int *)(param_1 + 0x3e0) = iVar11;
      goto joined_r0x0057343a;
    }
    iVar11 = param_2 - param_4;
    *(int *)(param_1 + 0x3e0) = iVar11;
joined_r0x00573506:
    if (param_4 < param_2) {
      iVar3 = 0;
      do {
        iVar4 = param_1 + iVar3 * 4;
        iVar6 = 0;
        iVar8 = iVar11;
        do {
          iVar8 = iVar8 + -1;
          *(undefined4 *)(*(int *)(iVar4 + 0x3a0) + iVar6) =
               *(undefined4 *)(*(int *)(iVar4 + 800) + param_4 * 4 + iVar6);
          iVar6 = iVar6 + 4;
        } while (iVar8 != 0);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 4));
    }
  }
  if (iVar9 == 0) {
    return 0;
  }
LAB_00573546:
  if (param_2 < param_4) {
    param_4 = param_2;
  }
  *(int *)(param_1 + 0x588) = *(int *)(param_1 + 0x588) + (param_4 - param_3);
  return param_4 - param_3;
}


// ==== 00573570  FUN_00573570  size=10284

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00573570(uint *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  char *pcVar10;
  char *pcVar11;
  ushort *puVar12;
  undefined1 auVar13 [16];
  char cVar14;
  byte bVar15;
  char cVar16;
  undefined1 uVar17;
  ushort uVar18;
  short sVar19;
  undefined2 uVar20;
  int iVar21;
  uint uVar22;
  byte *pbVar23;
  undefined4 *puVar24;
  byte *pbVar25;
  uint uVar26;
  long lVar27;
  int iVar28;
  uint *puVar29;
  void *pvVar30;
  uint *puVar31;
  uint *puVar32;
  uint uVar33;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float *pfVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  void *pvVar37;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  byte *pbVar38;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  float *pfVar39;
  int extraout_r1_06;
  int extraout_r1_07;
  uint uVar40;
  int *piVar41;
  uint uVar42;
  float *pfVar43;
  int iVar44;
  undefined8 *puVar45;
  uint *puVar46;
  void *pvVar47;
  int *piVar48;
  uint *puVar49;
  uint uVar50;
  uint uVar51;
  size_t sVar52;
  int *piVar53;
  int iVar54;
  int iVar55;
  size_t *psVar56;
  ushort *puVar57;
  uint uVar58;
  bool bVar59;
  uint in_fpscr;
  undefined4 uVar60;
  float fVar61;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  double dVar62;
  undefined4 extraout_s2;
  float fVar63;
  undefined4 extraout_s3;
  float fVar64;
  undefined4 uVar65;
  undefined4 uVar66;
  undefined4 uVar67;
  float fVar68;
  double dVar69;
  undefined1 auVar70 [16];
  ulonglong uVar71;
  undefined8 uVar72;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  uint *local_4ac;
  int local_4a4;
  uint *local_484;
  size_t local_47c;
  int local_478;
  undefined4 *local_46c;
  int local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined2 local_45c;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 local_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 local_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 local_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  int local_6c;
  
  local_6c = (int)__stack_chk_guard;
  iVar21 = FUN_00576b92(param_1);
  if (iVar21 == 0) goto LAB_005735ba;
  bVar15 = *(byte *)((int)param_1 + 0x55f);
  if ((((int)((uint)bVar15 << 0x1e) < 0) && (-1 < (int)((uint)bVar15 << 0x1d))) &&
     ((bVar15 & 1) == 0)) {
    uVar22 = param_1[0x117];
    bVar59 = uVar22 == 1;
    if (bVar59) {
      uVar22 = (uint)(byte)param_1[0x118];
    }
    if (!bVar59 || uVar22 != 0x1e) goto LAB_005735b4;
    puVar7 = param_1 + 8;
    pbVar23 = (byte *)*puVar7;
    if (pbVar23 == (byte *)0x0) {
      uVar22 = fgetc((FILE *)param_1[5]);
      if (uVar22 != 0xffffffff) {
        uVar22 = uVar22 & 0xff;
        goto LAB_00573602;
      }
LAB_0057373c:
      param_1[0x18] = 1;
      goto LAB_005735b4;
    }
    if ((byte *)param_1[10] <= pbVar23) goto LAB_0057373c;
    *puVar7 = (uint)(pbVar23 + 1);
    uVar22 = (uint)*pbVar23;
LAB_00573602:
    if (uVar22 != 1) goto LAB_005735b4;
    puVar24 = (undefined4 *)*puVar7;
    if (puVar24 == (undefined4 *)0x0) {
      iVar21 = __fread_chk(&local_460,6,1,param_1[5]);
      if (iVar21 != 1) goto LAB_00573660;
LAB_00573638:
      iVar21 = memcmp(&local_460,&DAT_006869e4,6);
      if (iVar21 != 0) goto LAB_005735b4;
      pbVar23 = (byte *)*puVar7;
      if (pbVar23 == (byte *)0x0) {
        uVar22 = fgetc((FILE *)param_1[5]);
        if (uVar22 == 0xffffffff) goto LAB_00573672;
LAB_00573678:
        pbVar38 = (byte *)*puVar7;
        uVar22 = uVar22 & 0xff;
        if (pbVar38 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_00573682;
        }
        uVar26 = fgetc((FILE *)param_1[5]);
        if (uVar26 == 0xffffffff) goto LAB_0057369e;
LAB_005736a4:
        pbVar23 = (byte *)*puVar7;
        uVar22 = uVar22 | (uVar26 & 0xff) << 8;
        if (pbVar23 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_005736b0;
        }
        uVar26 = fgetc((FILE *)param_1[5]);
        if (uVar26 == 0xffffffff) goto LAB_005736cc;
LAB_005736d2:
        pbVar38 = (byte *)*puVar7;
        uVar22 = uVar22 | (uVar26 & 0xff) << 0x10;
        if (pbVar38 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_005736de;
        }
        uVar26 = fgetc((FILE *)param_1[5]);
        if (uVar26 == 0xffffffff) goto LAB_005736f6;
      }
      else {
        pbVar25 = (byte *)param_1[10];
        if (pbVar25 <= pbVar23) {
LAB_00573672:
          param_1[0x18] = 1;
          uVar22 = 0;
          goto LAB_00573678;
        }
        pbVar38 = pbVar23 + 1;
        *puVar7 = (uint)pbVar38;
        uVar22 = (uint)*pbVar23;
LAB_00573682:
        if (pbVar25 <= pbVar38) {
LAB_0057369e:
          param_1[0x18] = 1;
          uVar26 = 0;
          goto LAB_005736a4;
        }
        pbVar23 = pbVar38 + 1;
        *puVar7 = (uint)pbVar23;
        uVar22 = uVar22 | (uint)*pbVar38 << 8;
LAB_005736b0:
        if (pbVar25 <= pbVar23) {
LAB_005736cc:
          param_1[0x18] = 1;
          uVar26 = 0;
          goto LAB_005736d2;
        }
        pbVar38 = pbVar23 + 1;
        *puVar7 = (uint)pbVar38;
        uVar22 = uVar22 | (uint)*pbVar23 << 0x10;
LAB_005736de:
        if (pbVar38 < pbVar25) {
          *puVar7 = (uint)(pbVar38 + 1);
          uVar26 = (uint)*pbVar38;
        }
        else {
LAB_005736f6:
          param_1[0x18] = 1;
          uVar26 = 0;
        }
      }
      if (uVar22 != 0 || (uVar26 & 0xff) != 0) goto LAB_005735b4;
      pbVar23 = (byte *)*puVar7;
      if (pbVar23 == (byte *)0x0) {
        uVar22 = fgetc((FILE *)param_1[5]);
        if (uVar22 == 0xffffffff) goto LAB_00573738;
        uVar22 = uVar22 & 0xff;
      }
      else {
        if ((byte *)param_1[10] <= pbVar23) {
LAB_00573738:
          param_1[1] = 0;
          goto LAB_0057373c;
        }
        *puVar7 = (uint)(pbVar23 + 1);
        uVar22 = (uint)*pbVar23;
      }
      param_1[1] = uVar22;
      if (uVar22 == 0) goto LAB_005735b4;
      if (0x10 < uVar22) {
        uVar22 = 5;
        goto LAB_005735b6;
      }
      pbVar23 = (byte *)*puVar7;
      if (pbVar23 == (byte *)0x0) {
        uVar22 = fgetc((FILE *)param_1[5]);
        if (uVar22 == 0xffffffff) goto LAB_00573762;
LAB_00573768:
        pbVar38 = (byte *)*puVar7;
        uVar22 = uVar22 & 0xff;
        if (pbVar38 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_00573772;
        }
        uVar26 = fgetc((FILE *)param_1[5]);
        if (uVar26 == 0xffffffff) goto LAB_0057378e;
LAB_00573794:
        pbVar23 = (byte *)*puVar7;
        uVar22 = uVar22 | (uVar26 & 0xff) << 8;
        if (pbVar23 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_005737a0;
        }
        uVar26 = fgetc((FILE *)param_1[5]);
        if (uVar26 == 0xffffffff) goto LAB_005737bc;
LAB_005737c2:
        pbVar38 = (byte *)*puVar7;
        uVar22 = uVar22 | (uVar26 & 0xff) << 0x10;
        if (pbVar38 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_005737ce;
        }
        uVar26 = fgetc((FILE *)param_1[5]);
        if (uVar26 == 0xffffffff) goto LAB_005737e6;
      }
      else {
        pbVar25 = (byte *)param_1[10];
        if (pbVar25 <= pbVar23) {
LAB_00573762:
          param_1[0x18] = 1;
          uVar22 = 0;
          goto LAB_00573768;
        }
        pbVar38 = pbVar23 + 1;
        *puVar7 = (uint)pbVar38;
        uVar22 = (uint)*pbVar23;
LAB_00573772:
        if (pbVar25 <= pbVar38) {
LAB_0057378e:
          param_1[0x18] = 1;
          uVar26 = 0;
          goto LAB_00573794;
        }
        pbVar23 = pbVar38 + 1;
        *puVar7 = (uint)pbVar23;
        uVar22 = uVar22 | (uint)*pbVar38 << 8;
LAB_005737a0:
        if (pbVar25 <= pbVar23) {
LAB_005737bc:
          param_1[0x18] = 1;
          uVar26 = 0;
          goto LAB_005737c2;
        }
        pbVar38 = pbVar23 + 1;
        *puVar7 = (uint)pbVar38;
        uVar22 = uVar22 | (uint)*pbVar23 << 0x10;
LAB_005737ce:
        if (pbVar38 < pbVar25) {
          *puVar7 = (uint)(pbVar38 + 1);
          uVar26 = (uint)*pbVar38;
        }
        else {
LAB_005737e6:
          param_1[0x18] = 1;
          uVar26 = 0;
        }
      }
      uVar22 = uVar22 | uVar26 << 0x18;
      *param_1 = uVar22;
      if (uVar22 == 0) goto LAB_005735b4;
      pbVar23 = (byte *)*puVar7;
      if (pbVar23 == (byte *)0x0) {
        iVar21 = fgetc((FILE *)param_1[5]);
        if (iVar21 == -1) goto LAB_00573816;
LAB_0057381a:
        pbVar23 = (byte *)*puVar7;
        if (pbVar23 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_00573822;
        }
        iVar21 = fgetc((FILE *)param_1[5]);
        if (iVar21 == -1) goto LAB_00573838;
LAB_0057383c:
        pbVar23 = (byte *)*puVar7;
        if (pbVar23 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_00573844;
        }
        iVar21 = fgetc((FILE *)param_1[5]);
        if (iVar21 == -1) goto LAB_0057385a;
LAB_0057385e:
        pbVar23 = (byte *)*puVar7;
        if (pbVar23 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_00573866;
        }
        iVar21 = fgetc((FILE *)param_1[5]);
        if (iVar21 == -1) goto LAB_0057387c;
LAB_00573880:
        pbVar23 = (byte *)*puVar7;
        if (pbVar23 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_00573888;
        }
        iVar21 = fgetc((FILE *)param_1[5]);
        if (iVar21 == -1) goto LAB_0057389e;
LAB_005738a2:
        pbVar23 = (byte *)*puVar7;
        if (pbVar23 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_005738aa;
        }
        iVar21 = fgetc((FILE *)param_1[5]);
        if (iVar21 == -1) goto LAB_0057390a;
LAB_0057390e:
        pbVar23 = (byte *)*puVar7;
        if (pbVar23 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_00573916;
        }
        iVar21 = fgetc((FILE *)param_1[5]);
        if (iVar21 == -1) goto LAB_0057392c;
LAB_00573930:
        pbVar23 = (byte *)*puVar7;
        if (pbVar23 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_00573938;
        }
        iVar21 = fgetc((FILE *)param_1[5]);
        if (iVar21 == -1) goto LAB_0057394e;
LAB_00573952:
        pbVar23 = (byte *)*puVar7;
        if (pbVar23 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_0057395a;
        }
        iVar21 = fgetc((FILE *)param_1[5]);
        if (iVar21 == -1) goto LAB_00573970;
LAB_00573974:
        pbVar23 = (byte *)*puVar7;
        if (pbVar23 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_0057397c;
        }
        iVar21 = fgetc((FILE *)param_1[5]);
        if (iVar21 == -1) goto LAB_00573992;
LAB_00573996:
        pbVar23 = (byte *)*puVar7;
        if (pbVar23 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_0057399e;
        }
        iVar21 = fgetc((FILE *)param_1[5]);
        if (iVar21 == -1) goto LAB_005739b4;
LAB_005739b8:
        pbVar23 = (byte *)*puVar7;
        if (pbVar23 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_005739c0;
        }
        iVar21 = fgetc((FILE *)param_1[5]);
        if (iVar21 == -1) goto LAB_005739d6;
LAB_005739da:
        pbVar23 = (byte *)*puVar7;
        if (pbVar23 != (byte *)0x0) {
          pbVar25 = (byte *)param_1[10];
          goto LAB_005739e2;
        }
        uVar22 = fgetc((FILE *)param_1[5]);
        if (uVar22 == 0xffffffff) goto LAB_005739fa;
      }
      else {
        pbVar25 = (byte *)param_1[10];
        if (pbVar25 <= pbVar23) {
LAB_00573816:
          param_1[0x18] = 1;
          goto LAB_0057381a;
        }
        pbVar23 = pbVar23 + 1;
        *puVar7 = (uint)pbVar23;
LAB_00573822:
        if (pbVar25 <= pbVar23) {
LAB_00573838:
          param_1[0x18] = 1;
          goto LAB_0057383c;
        }
        pbVar23 = pbVar23 + 1;
        *puVar7 = (uint)pbVar23;
LAB_00573844:
        if (pbVar25 <= pbVar23) {
LAB_0057385a:
          param_1[0x18] = 1;
          goto LAB_0057385e;
        }
        pbVar23 = pbVar23 + 1;
        *puVar7 = (uint)pbVar23;
LAB_00573866:
        if (pbVar25 <= pbVar23) {
LAB_0057387c:
          param_1[0x18] = 1;
          goto LAB_00573880;
        }
        pbVar23 = pbVar23 + 1;
        *puVar7 = (uint)pbVar23;
LAB_00573888:
        if (pbVar25 <= pbVar23) {
LAB_0057389e:
          param_1[0x18] = 1;
          goto LAB_005738a2;
        }
        pbVar23 = pbVar23 + 1;
        *puVar7 = (uint)pbVar23;
LAB_005738aa:
        if (pbVar25 <= pbVar23) {
LAB_0057390a:
          param_1[0x18] = 1;
          goto LAB_0057390e;
        }
        pbVar23 = pbVar23 + 1;
        *puVar7 = (uint)pbVar23;
LAB_00573916:
        if (pbVar25 <= pbVar23) {
LAB_0057392c:
          param_1[0x18] = 1;
          goto LAB_00573930;
        }
        pbVar23 = pbVar23 + 1;
        *puVar7 = (uint)pbVar23;
LAB_00573938:
        if (pbVar25 <= pbVar23) {
LAB_0057394e:
          param_1[0x18] = 1;
          goto LAB_00573952;
        }
        pbVar23 = pbVar23 + 1;
        *puVar7 = (uint)pbVar23;
LAB_0057395a:
        if (pbVar25 <= pbVar23) {
LAB_00573970:
          param_1[0x18] = 1;
          goto LAB_00573974;
        }
        pbVar23 = pbVar23 + 1;
        *puVar7 = (uint)pbVar23;
LAB_0057397c:
        if (pbVar25 <= pbVar23) {
LAB_00573992:
          param_1[0x18] = 1;
          goto LAB_00573996;
        }
        pbVar23 = pbVar23 + 1;
        *puVar7 = (uint)pbVar23;
LAB_0057399e:
        if (pbVar25 <= pbVar23) {
LAB_005739b4:
          param_1[0x18] = 1;
          goto LAB_005739b8;
        }
        pbVar23 = pbVar23 + 1;
        *puVar7 = (uint)pbVar23;
LAB_005739c0:
        if (pbVar25 <= pbVar23) {
LAB_005739d6:
          param_1[0x18] = 1;
          goto LAB_005739da;
        }
        pbVar23 = pbVar23 + 1;
        *puVar7 = (uint)pbVar23;
LAB_005739e2:
        if (pbVar23 < pbVar25) {
          *puVar7 = (uint)(pbVar23 + 1);
          uVar22 = (uint)*pbVar23;
        }
        else {
LAB_005739fa:
          param_1[0x18] = 1;
          uVar22 = 0;
        }
      }
      uVar26 = (uVar22 & 0xff) >> 4;
      uVar40 = uVar22 & 0xf;
      param_1[0x1c] = 1 << uVar40;
      param_1[0x1d] = 1 << uVar26;
      if (((uVar40 - 6 < 8) && (-1 < (char)((char)uVar22 + -0x60))) && (uVar40 <= uVar26)) {
        pbVar23 = (byte *)*puVar7;
        if (pbVar23 == (byte *)0x0) {
          uVar22 = fgetc((FILE *)param_1[5]);
          if (uVar22 == 0xffffffff) goto LAB_0057373c;
          uVar22 = uVar22 & 0xff;
        }
        else {
          if ((byte *)param_1[10] <= pbVar23) goto LAB_0057373c;
          *puVar7 = (uint)(pbVar23 + 1);
          uVar22 = (uint)*pbVar23;
        }
        if ((uVar22 & 1) == 0) goto LAB_005735b4;
        iVar21 = FUN_00576b92(param_1);
        if (iVar21 == 0) goto LAB_005735ba;
        do {
          uVar26 = param_1[0x159];
          uVar22 = uVar26 + 1;
          if (uVar22 != 0) {
            param_1[0x159] = uVar22;
            param_1[0x15d] = 0;
            param_1[0x15e] = 0;
            param_1[0x15a] = 0;
            *(undefined1 *)(param_1 + 0x158) = 0;
            bVar15 = *(byte *)((int)param_1 + uVar26 + 0x460);
            uVar40 = (uint)bVar15;
            if (uVar40 != 0xff) {
              param_1[0x15a] = 1;
              param_1[0x15b] = uVar26;
            }
            if ((int)param_1[0x117] <= (int)uVar22) {
              param_1[0x159] = 0xffffffff;
            }
            *(byte *)(param_1 + 0x158) = bVar15;
            if (param_1[8] == 0) {
              lVar27 = ftell((FILE *)param_1[5]);
              fseek((FILE *)param_1[5],lVar27 + uVar40,0);
            }
            else {
              uVar22 = param_1[8] + uVar40;
              param_1[8] = uVar22;
              if (param_1[10] <= uVar22) {
                param_1[0x18] = 1;
              }
            }
            *(undefined1 *)(param_1 + 0x158) = 0;
            goto joined_r0x00573af2;
          }
          iVar21 = FUN_00576b92(param_1);
          if (iVar21 == 0) goto LAB_005735ba;
        } while ((*(byte *)((int)param_1 + 0x55f) & 1) == 0);
LAB_00573a80:
        uVar22 = 0x20;
      }
      else {
LAB_00573a28:
        uVar22 = 0x14;
      }
    }
    else {
      if ((int)puVar24 + 6U <= param_1[10]) {
        local_460 = *puVar24;
        local_45c = *(undefined2 *)(puVar24 + 1);
        *puVar7 = (int)puVar24 + 6U;
        goto LAB_00573638;
      }
LAB_00573660:
      uVar22 = 10;
      param_1[0x18] = 1;
    }
  }
  else {
LAB_005735b4:
    uVar22 = 0x22;
  }
LAB_005735b6:
  param_1[0x19] = uVar22;
  goto LAB_005735ba;
code_r0x00573bbc:
  if ((*(byte *)((int)param_1 + 0x55f) & 1) != 0) goto LAB_00573a80;
  goto LAB_00573bc6;
LAB_00575204:
  if (*puVar8 == 0) {
LAB_00575222:
    free(local_484);
    uVar22 = 0x14;
  }
  else {
    uVar22 = (uVar42 * 2 + 3 & 0xfffffffc) + *puVar32;
LAB_0057521a:
    *puVar32 = uVar22;
    uVar22 = 0x14;
  }
  goto LAB_00574edc;
LAB_00575b60:
  iVar21 = fgetc((FILE *)param_1[5]);
  if (iVar21 == -1) {
LAB_00575ad2:
    param_1[0x18] = 1;
  }
  goto LAB_00575ad6;
joined_r0x00573af2:
  if (uVar40 != 0) {
    if (param_1[0x15a] == 0) {
      uVar22 = param_1[0x159];
      if (uVar22 == 0xffffffff) {
        param_1[0x15b] = param_1[0x117] - 1;
        iVar21 = FUN_00576b92(param_1);
        if (iVar21 == 0) {
          param_1[0x15a] = 1;
          uVar40 = 0;
        }
        else {
          if ((*(byte *)((int)param_1 + 0x55f) & 1) != 0) {
            uVar22 = param_1[0x159];
            goto LAB_00573b30;
          }
          uVar40 = 0;
          param_1[0x19] = 0x20;
        }
      }
      else {
LAB_00573b30:
        param_1[0x159] = uVar22 + 1;
        bVar15 = *(byte *)((int)param_1 + uVar22 + 0x460);
        uVar40 = (uint)bVar15;
        if (uVar40 != 0xff) {
          param_1[0x15a] = 1;
          param_1[0x15b] = uVar22;
        }
        if ((int)param_1[0x117] <= (int)(uVar22 + 1)) {
          param_1[0x159] = 0xffffffff;
        }
        *(byte *)(param_1 + 0x158) = bVar15;
      }
    }
    else {
      uVar40 = 0;
    }
    if (*puVar7 == 0) {
      lVar27 = ftell((FILE *)param_1[5]);
      fseek((FILE *)param_1[5],lVar27 + uVar40,0);
      *(undefined1 *)(param_1 + 0x158) = 0;
    }
    else {
      uVar22 = *puVar7 + uVar40;
      param_1[8] = uVar22;
      if (param_1[10] <= uVar22) {
        param_1[0x18] = 1;
      }
      *(undefined1 *)(param_1 + 0x158) = 0;
    }
    goto joined_r0x00573af2;
  }
LAB_00573bc6:
  if (param_1[0x159] == 0xffffffff) {
    iVar21 = FUN_00576b92(param_1);
    if (iVar21 != 0) goto code_r0x00573bbc;
    goto LAB_005735ba;
  }
  param_1[0x15d] = 0;
  param_1[0x15e] = 0;
  param_1[0x15a] = 0;
  *(undefined1 *)(param_1 + 0x158) = 0;
  if (((char)param_1[0xc] != '\0') && (iVar21 = FUN_0057283c(param_1,1), iVar21 == 0)) {
    if (param_1[0x19] == 0x15) goto LAB_00573a28;
    goto LAB_005735ba;
  }
  auVar75._8_8_ = 0x4c11db704c11db7;
  auVar75._0_8_ = 0x4c11db704c11db7;
  auVar76._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar76._0_8_ = 0x8000000080;
  auVar74 = *(undefined1 (*) [16])(auVar76 << 0x40 | auVar76);
  auVar73._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar73._0_8_ = 0x400000004;
  auVar70._8_8_ = 0x300000002;
  auVar70._0_8_ = 0x100000000;
  iVar21 = 0;
  do {
    auVar76 = VectorTest(auVar70,auVar74);
    auVar77 = VectorShiftLeft(auVar70,0x19,0x20,0);
    iVar28 = iVar21 + 0x10;
    auVar70 = VectorAdd(auVar70,*(undefined1 (*) [16])(auVar73 << 0x40 | auVar73),4);
    auVar77 = auVar76 & auVar75 ^ auVar77;
    auVar78 = VectorCompareGreaterThan(0,auVar77,4);
    auVar76 = VectorShiftLeft(auVar77,1,0x20,0);
    auVar76 = auVar78 & auVar75 ^ auVar76;
    auVar77 = VectorCompareGreaterThan(0,auVar76,4);
    auVar76 = VectorShiftLeft(auVar76,1,0x20,0);
    auVar76 = auVar77 & auVar75 ^ auVar76;
    auVar77 = VectorCompareGreaterThan(0,auVar76,4);
    auVar76 = VectorShiftLeft(auVar76,1,0x20,0);
    auVar76 = auVar77 & auVar75 ^ auVar76;
    auVar77 = VectorCompareGreaterThan(0,auVar76,4);
    auVar76 = VectorShiftLeft(auVar76,1,0x20,0);
    auVar76 = auVar77 & auVar75 ^ auVar76;
    auVar77 = VectorCompareGreaterThan(0,auVar76,4);
    auVar76 = VectorShiftLeft(auVar76,1,0x20,0);
    auVar76 = auVar77 & auVar75 ^ auVar76;
    auVar77 = VectorCompareGreaterThan(0,auVar76,4);
    auVar76 = VectorShiftLeft(auVar76,1,0x20,0);
    auVar76 = auVar77 & auVar75 ^ auVar76;
    auVar77 = VectorCompareGreaterThan(0,auVar76,4);
    auVar76 = VectorShiftLeft(auVar76,1,0x20,0);
    auVar76 = auVar77 & auVar75 ^ auVar76;
    *(longlong *)((int)&DAT_006ed578 + iVar21) = auVar76._0_8_;
    *(longlong *)((int)&DAT_006ed580 + iVar21) = auVar76._8_8_;
    iVar21 = iVar28;
  } while (iVar28 != 0x400);
  cVar14 = (char)param_1[0x158];
  if (cVar14 == '\0') {
    if (param_1[0x15a] == 0) {
      uVar22 = param_1[0x159];
      if (uVar22 == 0xffffffff) {
        param_1[0x15b] = param_1[0x117] - 1;
        iVar21 = FUN_00576b92(param_1);
        if (iVar21 == 0) {
          param_1[0x15a] = 1;
        }
        else if ((*(byte *)((int)param_1 + 0x55f) & 1) != 0) {
          uVar22 = param_1[0x159];
          goto LAB_00573ce6;
        }
      }
      else {
LAB_00573ce6:
        param_1[0x159] = uVar22 + 1;
        cVar14 = *(char *)((int)param_1 + uVar22 + 0x460);
        if (cVar14 != -1) {
          param_1[0x15a] = 1;
          param_1[0x15b] = uVar22;
        }
        if ((int)param_1[0x117] <= (int)(uVar22 + 1)) {
          param_1[0x159] = 0xffffffff;
        }
        *(char *)(param_1 + 0x158) = cVar14;
        if (cVar14 != '\0') goto LAB_00573caa;
      }
    }
LAB_00573e18:
    param_1[0x15d] = 0;
    goto LAB_00573a28;
  }
LAB_00573caa:
  *(char *)(param_1 + 0x158) = cVar14 + -1;
  pbVar23 = (byte *)param_1[8];
  param_1[0x15e] = param_1[0x15e] + 1;
  if (pbVar23 == (byte *)0x0) {
    uVar22 = fgetc((FILE *)param_1[5]);
    if (uVar22 == 0xffffffff) goto LAB_00573e14;
    uVar22 = uVar22 & 0xff;
  }
  else {
    if ((byte *)param_1[10] <= pbVar23) {
LAB_00573e14:
      param_1[0x18] = 1;
      goto LAB_00573e18;
    }
    *puVar7 = (uint)(pbVar23 + 1);
    uVar22 = (uint)*pbVar23;
  }
  param_1[0x15d] = 0;
  if (uVar22 != 5) goto LAB_00573a28;
  iVar21 = 0;
  puVar29 = param_1 + 0x19;
  do {
    cVar14 = (char)param_1[0x158];
    if (cVar14 == '\0') {
      if (param_1[0x15a] == 0) {
        uVar22 = param_1[0x159];
        if (uVar22 == 0xffffffff) {
          param_1[0x15b] = param_1[0x117] - 1;
          iVar28 = FUN_00576b92(param_1);
          if (iVar28 == 0) {
            param_1[0x15a] = 1;
            uVar22 = 0xff;
          }
          else {
            if ((*(byte *)((int)param_1 + 0x55f) & 1) != 0) {
              uVar22 = param_1[0x159];
              goto LAB_00573db4;
            }
            *puVar29 = 0x20;
            uVar22 = 0xff;
          }
          goto LAB_00573d58;
        }
LAB_00573db4:
        param_1[0x159] = uVar22 + 1;
        cVar14 = *(char *)((int)param_1 + uVar22 + 0x460);
        if (cVar14 != -1) {
          param_1[0x15a] = 1;
          param_1[0x15b] = uVar22;
        }
        if ((int)param_1[0x117] <= (int)(uVar22 + 1)) {
          param_1[0x159] = 0xffffffff;
        }
        *(char *)(param_1 + 0x158) = cVar14;
        if (cVar14 != '\0') goto LAB_00573d70;
      }
      uVar22 = 0xff;
    }
    else {
LAB_00573d70:
      *(char *)(param_1 + 0x158) = cVar14 + -1;
      pbVar23 = (byte *)param_1[8];
      param_1[0x15e] = param_1[0x15e] + 1;
      if (pbVar23 == (byte *)0x0) {
        uVar22 = fgetc((FILE *)param_1[5]);
        if (uVar22 == 0xffffffff) goto LAB_00573d52;
      }
      else if (pbVar23 < (byte *)param_1[10]) {
        *puVar7 = (uint)(pbVar23 + 1);
        uVar22 = (uint)*pbVar23;
      }
      else {
LAB_00573d52:
        param_1[0x18] = 1;
        uVar22 = 0;
      }
    }
LAB_00573d58:
    *(char *)((int)&local_460 + iVar21) = (char)uVar22;
    iVar21 = iVar21 + 1;
    param_1[0x15d] = 0;
  } while (iVar21 != 6);
  iVar21 = memcmp(&local_460,&DAT_006869e4,6);
  if (iVar21 != 0) goto LAB_00573e2e;
  iVar21 = FUN_00576a58(param_1,8);
  uVar22 = iVar21 + 1;
  puVar8 = param_1 + 0x14;
  sVar52 = uVar22 * 0x830;
  puVar46 = param_1 + 2;
  param_1[0x1e] = uVar22;
  *puVar46 = uVar22 * 0x830 + *puVar46;
  if (*puVar8 != 0) {
    uVar22 = param_1[0x16];
    uVar26 = uVar22 + sVar52;
    if ((int)uVar26 <= (int)param_1[0x17]) {
      param_1[0x16] = uVar26;
      pvVar30 = (void *)(uVar22 + *puVar8);
      goto LAB_00573eae;
    }
LAB_00574ed6:
    param_1[0x1f] = 0;
LAB_00574eda:
    uVar22 = 3;
    goto LAB_00574edc;
  }
  if (sVar52 == 0) goto LAB_00574ed6;
  pvVar30 = malloc(sVar52);
LAB_00573eae:
  param_1[0x1f] = (uint)pvVar30;
  if (pvVar30 == (void *)0x0) goto LAB_00574eda;
  FUN_0057a3f4(pvVar30,sVar52);
  if ((int)param_1[0x1e] < 1) {
LAB_00574e84:
    iVar21 = FUN_00576a58(param_1,6);
    for (uVar22 = iVar21 + 1U & 0xff; uVar22 != 0; uVar22 = uVar22 - 1) {
      iVar21 = FUN_00576a58(param_1,0x10);
      if (iVar21 != 0) goto LAB_00573e2e;
    }
    iVar21 = FUN_00576a58(param_1,6);
    uVar22 = iVar21 + 1;
    param_1[0x20] = uVar22;
    sVar52 = uVar22 * 0x63c;
    param_1[2] = uVar22 * 0x63c + param_1[2];
    if (param_1[0x14] == 0) {
      if (sVar52 == 0) goto LAB_005751c8;
      pvVar30 = malloc(sVar52);
    }
    else {
      uVar40 = param_1[0x16];
      uVar26 = sVar52 + uVar40;
      if ((int)param_1[0x17] < (int)uVar26) {
LAB_005751c8:
        param_1[0x41] = 0;
        goto LAB_00574eda;
      }
      param_1[0x16] = uVar26;
      pvVar30 = (void *)(param_1[0x14] + uVar40);
    }
    param_1[0x41] = (uint)pvVar30;
    if (pvVar30 == (void *)0x0) goto LAB_00574eda;
    local_484 = (uint *)0x0;
    if (0 < (int)uVar22) {
      local_478 = 0;
      local_47c = 0;
      do {
        uVar18 = FUN_00576a58(param_1,0x10);
        *(ushort *)((int)param_1 + local_478 * 2 + 0x84) = uVar18;
        if (1 < uVar18) goto LAB_00573e2e;
        if (uVar18 == 0) {
          uVar22 = param_1[0x41];
          iVar21 = local_478 * 0x63c + uVar22;
          uVar17 = FUN_00576a58(param_1,8);
          *(undefined1 *)(uVar22 + local_478 * 0x63c) = uVar17;
          uVar20 = FUN_00576a58(param_1,0x10);
          *(undefined2 *)(iVar21 + 2) = uVar20;
          uVar20 = FUN_00576a58(param_1,0x10);
          *(undefined2 *)(iVar21 + 4) = uVar20;
          uVar17 = FUN_00576a58(param_1,6);
          *(undefined1 *)(iVar21 + 6) = uVar17;
          uVar17 = FUN_00576a58(param_1,8);
          *(undefined1 *)(iVar21 + 7) = uVar17;
          uVar22 = FUN_00576a58(param_1,4);
          uVar22 = (uVar22 & 0xff) + 1;
          *(byte *)(iVar21 + 8) = (byte)uVar22;
          if ((uVar22 & 0xff) == uVar22) {
            uVar22 = 0;
            do {
              uVar17 = FUN_00576a58(param_1,8);
              *(undefined1 *)(iVar21 + 9 + uVar22) = uVar17;
              uVar22 = uVar22 + 1;
            } while (uVar22 < *(byte *)(iVar21 + 8));
          }
          *puVar29 = 4;
          goto LAB_005735ba;
        }
        uVar22 = param_1[0x41];
        pbVar23 = (byte *)(local_478 * 0x63c + uVar22);
        cVar14 = FUN_00576a58(param_1,5);
        *(char *)(uVar22 + local_478 * 0x63c) = cVar14;
        if (cVar14 != '\0') {
          uVar22 = 0xffffffff;
          uVar26 = 0;
          do {
            bVar15 = FUN_00576a58(param_1,4);
            pbVar23[uVar26 + 1] = bVar15;
            uVar26 = uVar26 + 1;
            if ((int)uVar22 < (int)(uint)bVar15) {
              uVar22 = (uint)bVar15;
            }
          } while (uVar26 < *pbVar23);
          pbVar25 = pbVar23 + 0x52;
          uVar26 = 0;
          do {
            cVar14 = FUN_00576a58(param_1,3);
            pbVar23[uVar26 + 0x21] = cVar14 + 1;
            bVar15 = FUN_00576a58(param_1,2);
            pbVar38 = pbVar23 + uVar26 + 0x31;
            *pbVar38 = bVar15;
            if (bVar15 == 0) {
LAB_00574fd4:
              iVar21 = 0;
              do {
                sVar19 = FUN_00576a58(param_1,8);
                *(short *)(pbVar25 + iVar21 * 2) = sVar19 + -1;
                if ((int)param_1[0x1e] <= (int)(short)(sVar19 + -1)) goto LAB_00573e2e;
                iVar21 = iVar21 + 1;
              } while (iVar21 < 1 << (uint)*pbVar38);
            }
            else {
              bVar15 = FUN_00576a58(param_1,8);
              pbVar23[uVar26 + 0x41] = bVar15;
              if ((int)param_1[0x1e] <= (int)(uint)bVar15) goto LAB_00573e2e;
              if (*pbVar38 != 0x1f) goto LAB_00574fd4;
            }
            pbVar25 = pbVar25 + 0x10;
            bVar59 = uVar26 != uVar22;
            uVar26 = uVar26 + 1;
          } while (bVar59);
        }
        cVar14 = FUN_00576a58(param_1,2);
        pbVar23[0x634] = cVar14 + 1;
        bVar15 = FUN_00576a58(param_1,4);
        pbVar23[0x635] = bVar15;
        pbVar23[0x638] = 2;
        pbVar23[0x639] = 0;
        pbVar23[0x63a] = 0;
        pbVar23[0x63b] = 0;
        pbVar23[0x152] = 0;
        pbVar23[0x153] = 0;
        uVar22 = (uint)*pbVar23;
        psVar56 = (size_t *)(pbVar23 + 0x638);
        *(short *)(pbVar23 + 0x154) = (short)(1 << (uint)bVar15);
        if (uVar22 == 0) {
LAB_005750a8:
          iVar21 = 0;
          do {
            *(undefined2 *)(&local_458 + iVar21) = *(undefined2 *)(pbVar23 + iVar21 * 2 + 0x152);
            *(short *)((int)&local_458 + iVar21 * 4 + 2) = (short)iVar21;
            iVar21 = iVar21 + 1;
            sVar52 = *psVar56;
          } while (iVar21 < (int)sVar52);
        }
        else {
          uVar26 = 0;
          sVar52 = 2;
          do {
            bVar15 = pbVar23[uVar26 + 1];
            if (pbVar23[bVar15 + 0x21] != 0) {
              uVar22 = 0;
              do {
                uVar20 = FUN_00576a58(param_1,pbVar23[0x635]);
                uVar22 = uVar22 + 1;
                *(undefined2 *)(pbVar23 + *psVar56 * 2 + 0x152) = uVar20;
                sVar52 = *psVar56 + 1;
                *psVar56 = sVar52;
              } while (uVar22 < pbVar23[bVar15 + 0x21]);
              uVar22 = (uint)*pbVar23;
            }
            uVar26 = uVar26 + 1;
          } while (uVar26 < uVar22);
          if (0 < (int)sVar52) goto LAB_005750a8;
        }
        qsort(&local_458,sVar52,4,(__compar_fn_t)&LAB_0057939e_1);
        sVar52 = *psVar56;
        if (0 < (int)sVar52) {
          iVar21 = 0;
          do {
            pbVar23[iVar21 + 0x346] = *(byte *)((int)&local_458 + iVar21 * 4 + 2);
            iVar21 = iVar21 + 1;
            sVar52 = *psVar56;
          } while (iVar21 < (int)sVar52);
          if (2 < (int)sVar52) {
            iVar21 = 2;
            do {
              uVar22 = 0xffffffff;
              uVar26 = 0x10000;
              iVar28 = 0;
              iVar44 = 0;
              iVar54 = 0;
              do {
                uVar40 = (uint)*(ushort *)(pbVar23 + iVar54 * 2 + 0x152);
                if (((int)uVar22 < (int)uVar40) &&
                   (uVar40 < *(ushort *)(pbVar23 + iVar21 * 2 + 0x152))) {
                  iVar28 = iVar54;
                  uVar22 = uVar40;
                }
                if ((uVar40 < uVar26) && (*(ushort *)(pbVar23 + iVar21 * 2 + 0x152) < uVar40)) {
                  iVar44 = iVar54;
                  uVar26 = uVar40;
                }
                iVar54 = iVar54 + 1;
              } while (iVar21 != iVar54);
              iVar54 = iVar21 + 1;
              pbVar23[iVar21 * 2 + 0x441] = (byte)iVar44;
              pbVar23[iVar21 * 2 + 0x440] = (byte)iVar28;
              sVar52 = *psVar56;
              iVar21 = iVar54;
            } while (iVar54 < (int)sVar52);
          }
        }
        if ((int)local_47c < (int)sVar52) {
          local_47c = sVar52;
        }
        local_478 = local_478 + 1;
      } while (local_478 < (int)param_1[0x20]);
      local_484 = (uint *)(local_47c * 2 + 3 & 0xfffffffc);
    }
    iVar21 = FUN_00576a58(param_1,6);
    uVar22 = iVar21 + 1;
    param_1[0x42] = uVar22;
    sVar52 = uVar22 * 0x18;
    param_1[2] = param_1[2] + uVar22 * 0x18;
    if (param_1[0x14] == 0) {
      if (sVar52 == 0) goto LAB_0057567c;
      pvVar30 = malloc(sVar52);
    }
    else {
      uVar22 = param_1[0x16];
      uVar26 = uVar22 + sVar52;
      if ((int)param_1[0x17] < (int)uVar26) {
LAB_0057567c:
        param_1[99] = 0;
        goto LAB_00574eda;
      }
      param_1[0x16] = uVar26;
      pvVar30 = (void *)(uVar22 + param_1[0x14]);
    }
    param_1[99] = (uint)pvVar30;
    if (pvVar30 == (void *)0x0) goto LAB_00574eda;
    FUN_0057a3f4(pvVar30,sVar52);
    if ((int)param_1[0x42] < 1) {
LAB_00575644:
      iVar21 = FUN_00576a58(param_1,6);
      uVar22 = iVar21 + 1;
      param_1[100] = uVar22;
      sVar52 = uVar22 * 0x28;
      param_1[2] = param_1[2] + uVar22 * 0x28;
      if (param_1[0x14] == 0) {
        if (sVar52 == 0) goto LAB_00575b6c;
        pvVar30 = malloc(sVar52);
      }
      else {
        uVar22 = param_1[0x16];
        uVar26 = uVar22 + sVar52;
        if ((int)param_1[0x17] < (int)uVar26) {
LAB_00575b6c:
          param_1[0x65] = 0;
          goto LAB_00574eda;
        }
        param_1[0x16] = uVar26;
        pvVar30 = (void *)(uVar22 + param_1[0x14]);
      }
      param_1[0x65] = (uint)pvVar30;
      if (pvVar30 == (void *)0x0) goto LAB_00574eda;
      FUN_0057a3f4(pvVar30,sVar52);
      if (0 < (int)param_1[100]) {
        local_468 = 0;
        do {
          uVar22 = param_1[0x65];
          iVar21 = FUN_00576a58(param_1,0x10);
          if (iVar21 != 0) goto LAB_00573e2e;
          puVar57 = (ushort *)(uVar22 + local_468 * 0x28);
          uVar22 = param_1[1] * 3 + 3 & 0xfffffffc;
          param_1[2] = param_1[2] + uVar22;
          if (param_1[0x14] == 0) {
            if (uVar22 == 0) goto LAB_00575b8a;
            pvVar30 = malloc(uVar22);
          }
          else {
            uVar26 = param_1[0x16];
            uVar22 = uVar22 + uVar26;
            if ((int)param_1[0x17] < (int)uVar22) {
LAB_00575b8a:
              puVar57[2] = 0;
              puVar57[3] = 0;
              goto LAB_00574eda;
            }
            param_1[0x16] = uVar22;
            pvVar30 = (void *)(param_1[0x14] + uVar26);
          }
          puVar46 = (uint *)(puVar57 + 2);
          *puVar46 = (uint)pvVar30;
          if (pvVar30 == (void *)0x0) goto LAB_00574eda;
          bVar15 = 1;
          iVar21 = FUN_00576a58(param_1,1);
          if (iVar21 != 0) {
            cVar14 = FUN_00576a58(param_1,4);
            bVar15 = cVar14 + 1;
          }
          puVar12 = puVar57 + 4;
          *(byte *)puVar12 = bVar15;
          iVar21 = FUN_00576a58(param_1,1);
          if (iVar21 == 0) {
            *puVar57 = 0;
          }
          else {
            uVar22 = FUN_00576a58(param_1,8);
            uVar22 = (uVar22 & 0xffff) + 1;
            *puVar57 = (ushort)uVar22;
            if ((uVar22 & 0xffff) == uVar22) {
              uVar26 = 0;
              uVar22 = param_1[1];
              do {
                uVar40 = uVar22 - 1;
                if ((int)uVar22 < 0x4001) {
                  if ((int)uVar22 < 0x11) {
                    iVar21 = (int)*(char *)((int)&DAT_000d20b0 + uVar22 + 7);
                  }
                  else if ((int)uVar22 < 0x201) {
                    iVar21 = (char)(&DAT_000d20b8)[uVar40 >> 5] + 5;
                  }
                  else {
                    iVar21 = (char)(&DAT_000d20b8)[uVar40 >> 10] + 10;
                  }
                }
                else if ((int)uVar22 < 0x1000001) {
                  if ((int)uVar22 < 0x80001) {
                    iVar21 = (char)(&DAT_000d20b8)[uVar40 >> 0xf] + 0xf;
                  }
                  else {
                    iVar21 = (char)(&DAT_000d20b8)[uVar40 >> 0x14] + 0x14;
                  }
                }
                else if ((int)uVar22 < 0x20000001) {
                  iVar21 = (char)(&DAT_000d20b8)[uVar40 >> 0x19] + 0x19;
                }
                else {
                  iVar21 = 0;
                }
                uVar17 = FUN_00576a58(param_1,iVar21);
                iVar21 = uVar26 * 3;
                *(undefined1 *)(*puVar46 + iVar21) = uVar17;
                uVar40 = param_1[1];
                uVar22 = uVar40 - 1;
                if ((int)uVar40 < 0x4001) {
                  if ((int)uVar40 < 0x11) {
                    iVar28 = (int)*(char *)((int)&DAT_000d20b0 + uVar40 + 7);
                  }
                  else if ((int)uVar40 < 0x201) {
                    iVar28 = (char)(&DAT_000d20b8)[uVar22 >> 5] + 5;
                  }
                  else {
                    iVar28 = (char)(&DAT_000d20b8)[uVar22 >> 10] + 10;
                  }
                }
                else if ((int)uVar40 < 0x1000001) {
                  if ((int)uVar40 < 0x80001) {
                    iVar28 = (char)(&DAT_000d20b8)[uVar22 >> 0xf] + 0xf;
                  }
                  else {
                    iVar28 = (char)(&DAT_000d20b8)[uVar22 >> 0x14] + 0x14;
                  }
                }
                else if ((int)uVar40 < 0x20000001) {
                  iVar28 = (char)(&DAT_000d20b8)[uVar22 >> 0x19] + 0x19;
                }
                else {
                  iVar28 = 0;
                }
                uVar17 = FUN_00576a58(param_1,iVar28);
                *(undefined1 *)(*puVar46 + iVar21 + 1) = uVar17;
                uVar40 = *puVar46;
                uVar22 = param_1[1];
                uVar58 = (uint)*(byte *)(uVar40 + iVar21);
                uVar42 = uVar58;
                if ((int)uVar58 < (int)uVar22) {
                  uVar40 = (uint)*(byte *)(uVar40 + iVar21 + 1);
                  uVar42 = uVar40;
                }
                if (((int)uVar22 <= (int)uVar42) || (uVar58 == uVar40)) goto LAB_00573e2e;
                uVar26 = uVar26 + 1;
              } while (uVar26 < *puVar57);
            }
          }
          iVar21 = FUN_00576a58(param_1,2);
          if (iVar21 != 0) goto LAB_00573e2e;
          bVar15 = (byte)*puVar12;
          if (bVar15 < 2) {
            if (0 < (int)param_1[1]) {
              iVar21 = 0;
              do {
                iVar28 = iVar21 * 3;
                iVar21 = iVar21 + 1;
                *(undefined1 *)(*puVar46 + iVar28 + 2) = 0;
              } while (iVar21 < (int)param_1[1]);
              bVar15 = (byte)*puVar12;
            }
            if (bVar15 != 0) goto LAB_00575a16;
          }
          else {
            if (0 < (int)param_1[1]) {
              iVar21 = 0;
              do {
                uVar17 = FUN_00576a58(param_1,4);
                *(undefined1 *)(*puVar46 + iVar21 * 3 + 2) = uVar17;
                if ((byte)*puVar12 <= *(byte *)(*puVar46 + iVar21 * 3 + 2)) goto LAB_00573e2e;
                iVar21 = iVar21 + 1;
              } while (iVar21 < (int)param_1[1]);
            }
LAB_00575a16:
            uVar22 = 0;
            do {
              FUN_00576a58(param_1,8);
              uVar17 = FUN_00576a58(param_1,8);
              *(undefined1 *)((int)puVar57 + uVar22 + 9) = uVar17;
              bVar15 = FUN_00576a58(param_1,8);
              *(byte *)((int)puVar57 + uVar22 + 0x18) = bVar15;
              if (((int)param_1[0x20] <= (int)(uint)*(byte *)((int)puVar57 + uVar22 + 9)) ||
                 ((int)param_1[0x42] <= (int)(uint)bVar15)) goto LAB_00573e2e;
              uVar22 = uVar22 + 1;
            } while (uVar22 < (byte)*puVar12);
          }
          local_468 = local_468 + 1;
        } while (local_468 < (int)param_1[100]);
      }
      iVar21 = FUN_00576a58(param_1,6);
      param_1[0x66] = iVar21 + 1U;
      if (0 < (int)(iVar21 + 1U)) {
        puVar46 = param_1 + 0x67;
        iVar21 = 0;
        do {
          uVar17 = FUN_00576a58(param_1,1);
          *(undefined1 *)puVar46 = uVar17;
          uVar20 = FUN_00576a58(param_1,0x10);
          *(undefined2 *)((int)puVar46 + 2) = uVar20;
          uVar20 = FUN_00576a58(param_1,0x10);
          *(undefined2 *)(puVar46 + 1) = uVar20;
          bVar15 = FUN_00576a58(param_1,8);
          sVar19 = *(short *)((int)puVar46 + 2);
          *(byte *)((int)puVar46 + 1) = bVar15;
          bVar59 = sVar19 != 0;
          if (!bVar59) {
            sVar19 = (short)puVar46[1];
          }
          if ((bVar59 || sVar19 != 0) || ((int)param_1[100] <= (int)(uint)bVar15))
          goto LAB_00573e2e;
          iVar21 = iVar21 + 1;
          puVar46 = (uint *)((int)puVar46 + 6);
        } while (iVar21 < (int)param_1[0x66]);
      }
LAB_00575ad6:
      do {
        cVar14 = (char)param_1[0x158];
        if (cVar14 == '\0') {
          if (param_1[0x15a] == 0) {
            uVar22 = param_1[0x159];
            if (uVar22 == 0xffffffff) {
              param_1[0x15b] = param_1[0x117] - 1;
              iVar21 = FUN_00576b92(param_1);
              if (iVar21 == 0) {
                param_1[0x15a] = 1;
              }
              else {
                if ((*(byte *)((int)param_1 + 0x55f) & 1) != 0) {
                  uVar22 = param_1[0x159];
                  goto LAB_00575b0c;
                }
                *puVar29 = 0x20;
              }
            }
            else {
LAB_00575b0c:
              param_1[0x159] = uVar22 + 1;
              cVar14 = *(char *)((int)param_1 + uVar22 + 0x460);
              if (cVar14 != -1) {
                param_1[0x15a] = 1;
                param_1[0x15b] = uVar22;
              }
              if ((int)param_1[0x117] <= (int)(uVar22 + 1)) {
                param_1[0x159] = 0xffffffff;
              }
              *(char *)(param_1 + 0x158) = cVar14;
              if (cVar14 != '\0') goto LAB_00575b3c;
            }
          }
          uVar22 = param_1[1];
          param_1[0xf8] = 0;
          if (0 < (int)uVar22) {
            uVar26 = param_1[0x14];
            uVar42 = param_1[2];
            sVar52 = param_1[0x1d] * 4;
            uVar40 = param_1[0x1d] * 2 + 3 & 0x7ffffffc;
            if (local_484 == (uint *)0x0) {
              iVar21 = 0;
              uVar42 = sVar52 + uVar42 + uVar40;
              do {
                if (uVar26 == 0) {
                  if (sVar52 == 0) goto LAB_00575cca;
                  pvVar30 = malloc(sVar52);
                }
                else {
                  uVar58 = param_1[0x16];
                  uVar50 = sVar52 + uVar58;
                  if ((int)param_1[0x17] < (int)uVar50) {
LAB_00575cca:
                    pvVar30 = (void *)0x0;
                  }
                  else {
                    param_1[0x16] = uVar50;
                    pvVar30 = (void *)(uVar26 + uVar58);
                  }
                }
                param_1[iVar21 + 200] = (uint)pvVar30;
                if (uVar26 == 0) {
                  if (uVar40 == 0) {
                    pvVar47 = (void *)0x0;
                  }
                  else {
                    pvVar47 = malloc(uVar40);
                  }
                  param_1[2] = uVar42;
                  uVar58 = 0;
                  param_1[iVar21 + 0xe8] = (uint)pvVar47;
                }
                else {
                  uVar58 = param_1[0x16];
                  uVar50 = uVar40 + uVar58;
                  if ((int)param_1[0x17] < (int)uVar50) {
                    pvVar47 = (void *)0x0;
                  }
                  else {
                    param_1[0x16] = uVar50;
                    pvVar47 = (void *)(uVar58 + uVar26);
                  }
                  uVar58 = param_1[0x16];
                  uVar50 = param_1[0x17];
                  param_1[2] = uVar42;
                  param_1[iVar21 + 0xe8] = (uint)pvVar47;
                  if ((int)uVar50 < (int)uVar58) {
                    uVar58 = 0;
                  }
                  else {
                    param_1[0x16] = uVar58;
                    uVar58 = uVar58 + uVar26;
                  }
                }
                param_1[iVar21 + 0xf9] = uVar58;
                if ((pvVar30 == (void *)0x0) || (uVar58 == 0 || pvVar47 == (void *)0x0))
                goto LAB_00574eda;
                iVar21 = iVar21 + 1;
                uVar42 = uVar42 + sVar52 + uVar40;
              } while (iVar21 < (int)uVar22);
            }
            else {
              iVar21 = 0;
              do {
                if (uVar26 == 0) {
                  if (sVar52 == 0) goto LAB_00575c04;
                  pvVar30 = malloc(sVar52);
                }
                else {
                  uVar58 = param_1[0x16];
                  uVar50 = sVar52 + uVar58;
                  if ((int)param_1[0x17] < (int)uVar50) {
LAB_00575c04:
                    pvVar30 = (void *)0x0;
                  }
                  else {
                    param_1[0x16] = uVar50;
                    pvVar30 = (void *)(uVar26 + uVar58);
                  }
                }
                param_1[iVar21 + 200] = (uint)pvVar30;
                iVar28 = uVar40 + sVar52 + uVar42;
                if (uVar26 == 0) {
                  if (uVar40 == 0) {
                    pvVar47 = (void *)0x0;
                  }
                  else {
                    pvVar47 = malloc(uVar40);
                  }
                  param_1[iVar21 + 0xe8] = (uint)pvVar47;
                  param_1[2] = iVar28 + (int)local_484;
                  pvVar37 = malloc((size_t)local_484);
                }
                else {
                  uVar42 = param_1[0x16];
                  uVar58 = uVar40 + uVar42;
                  if ((int)param_1[0x17] < (int)uVar58) {
                    pvVar47 = (void *)0x0;
                  }
                  else {
                    param_1[0x16] = uVar58;
                    pvVar47 = (void *)(uVar26 + uVar42);
                  }
                  uVar42 = param_1[0x16];
                  uVar50 = param_1[0x17];
                  param_1[2] = iVar28 + (int)local_484;
                  uVar58 = (int)local_484 + uVar42;
                  param_1[iVar21 + 0xe8] = (uint)pvVar47;
                  if ((int)uVar50 < (int)uVar58) {
                    pvVar37 = (void *)0x0;
                  }
                  else {
                    param_1[0x16] = uVar58;
                    pvVar37 = (void *)(uVar42 + uVar26);
                  }
                }
                uVar42 = iVar28 + (int)local_484;
                param_1[iVar21 + 0xf9] = (uint)pvVar37;
                if ((pvVar30 == (void *)0x0 || pvVar37 == (void *)0x0) || (pvVar47 == (void *)0x0))
                goto LAB_00574eda;
                iVar21 = iVar21 + 1;
              } while (iVar21 < (int)uVar22);
            }
          }
          iVar21 = FUN_005793c0(param_1,0,param_1[0x1c]);
          if ((iVar21 == 0) || (iVar21 = FUN_005793c0(param_1,1,param_1[0x1d]), iVar21 == 0))
          goto LAB_005735ba;
          param_1[0x1a] = param_1[0x1c];
          param_1[0x1b] = param_1[0x1d];
          uVar26 = param_1[0x42];
          uVar22 = (param_1[0x1d] & 0x3fffffff) * 2;
          if ((int)uVar26 < 1) {
            iVar21 = 4;
          }
          else {
            iVar21 = 0;
            piVar53 = (int *)(param_1[99] + 4);
            do {
              iVar28 = FUN_00579998(*piVar53 - piVar53[-1],piVar53[1]);
              if (iVar21 < iVar28) {
                iVar21 = iVar28;
              }
              piVar53 = piVar53 + 6;
              uVar26 = uVar26 - 1;
            } while (uVar26 != 0);
            iVar21 = iVar21 * 4 + 4;
          }
          *(undefined1 *)((int)param_1 + 0x561) = 1;
          uVar26 = param_1[1] * iVar21;
          if (param_1[1] * iVar21 < uVar22) {
            uVar26 = uVar22;
          }
          param_1[3] = uVar26;
          if ((param_1[0x14] == 0) || (uVar26 + param_1[0x16] + 0x5e8 <= param_1[0x17])) {
            if ((char)param_1[0xc] == '\0') {
              uVar22 = *puVar7;
              if (uVar22 == 0) {
                uVar22 = ftell((FILE *)param_1[5]);
                uVar26 = param_1[6];
              }
              else {
                uVar26 = param_1[9];
              }
              uVar22 = uVar22 - uVar26;
            }
            else {
              uVar22 = 0;
            }
            param_1[0xd] = uVar22;
            goto LAB_005735ba;
          }
          goto LAB_00574eda;
        }
LAB_00575b3c:
        *(char *)(param_1 + 0x158) = cVar14 + -1;
        uVar22 = param_1[8];
        param_1[0x15e] = param_1[0x15e] + 1;
        if (uVar22 == 0) goto LAB_00575b60;
        if (param_1[10] <= uVar22) goto LAB_00575ad2;
        *puVar7 = uVar22 + 1;
      } while( true );
    }
    local_478 = 0;
    while( true ) {
      uVar22 = param_1[99];
      uVar18 = FUN_00576a58(param_1,0x10);
      *(ushort *)((int)param_1 + local_478 * 2 + 0x10c) = uVar18;
      if (2 < uVar18) break;
      uVar36 = FUN_00576a58(param_1,0x18);
      *(undefined4 *)(uVar22 + local_478 * 0x18) = uVar36;
      uVar26 = FUN_00576a58(param_1,0x18);
      uVar40 = *(uint *)(uVar22 + local_478 * 0x18);
      iVar21 = uVar22 + local_478 * 0x18;
      *(uint *)(iVar21 + 4) = uVar26;
      if (uVar26 < uVar40) break;
      iVar28 = FUN_00576a58(param_1,0x18);
      *(int *)(iVar21 + 8) = iVar28 + 1;
      cVar14 = FUN_00576a58(param_1,6);
      pbVar23 = (byte *)(iVar21 + 0xc);
      *pbVar23 = cVar14 + 1;
      bVar15 = FUN_00576a58(param_1,8);
      pbVar25 = (byte *)(iVar21 + 0xd);
      *pbVar25 = bVar15;
      if ((int)param_1[0x1e] <= (int)(uint)bVar15) break;
      if (*pbVar23 == 0) {
        uVar22 = 0;
      }
      else {
        uVar26 = 0;
        do {
          cVar14 = FUN_00576a58(param_1,3);
          iVar28 = FUN_00576a58(param_1,1);
          if (iVar28 == 0) {
            cVar16 = '\0';
          }
          else {
            cVar16 = FUN_00576a58(param_1,5);
          }
          uVar22 = (uint)*pbVar23;
          *(char *)((int)&local_458 + uVar26) = cVar14 + cVar16 * '\b';
          uVar26 = uVar26 + 1;
        } while (uVar26 < uVar22);
      }
      *puVar46 = *puVar46 + uVar22 * 0x10;
      if (*puVar8 == 0) {
        if (uVar22 == 0) goto LAB_00575b76;
        pvVar30 = malloc(uVar22 * 0x10);
      }
      else {
        uVar26 = param_1[0x16];
        uVar22 = uVar22 * 0x10 + uVar26;
        if ((int)param_1[0x17] < (int)uVar22) {
LAB_00575b76:
          *(undefined4 *)(iVar21 + 0x14) = 0;
          goto LAB_00574eda;
        }
        param_1[0x16] = uVar22;
        pvVar30 = (void *)(*puVar8 + uVar26);
      }
      piVar53 = (int *)(iVar21 + 0x14);
      *piVar53 = (int)pvVar30;
      if (pvVar30 == (void *)0x0) goto LAB_00574eda;
      if (*pbVar23 != 0) {
        uVar22 = 0;
        iVar28 = 0xe;
        do {
          uVar26 = (uint)*(byte *)((int)&local_458 + uVar22);
          if ((*(byte *)((int)&local_458 + uVar22) & 1) == 0) {
            *(undefined2 *)(*piVar53 + iVar28 + -0xe) = 0xffff;
          }
          else {
            uVar20 = FUN_00576a58(param_1,8);
            *(undefined2 *)(*piVar53 + iVar28 + -0xe) = uVar20;
            if ((int)param_1[0x1e] <= (int)*(short *)(*piVar53 + iVar28 + -0xe)) goto LAB_00573e2e;
          }
          if ((int)(uVar26 << 0x1e) < 0) {
            uVar20 = FUN_00576a58(param_1,8);
            *(undefined2 *)(*piVar53 + iVar28 + -0xc) = uVar20;
            if ((int)param_1[0x1e] <= (int)*(short *)(*piVar53 + iVar28 + -0xc)) goto LAB_00573e2e;
          }
          else {
            *(undefined2 *)(*piVar53 + iVar28 + -0xc) = 0xffff;
          }
          if ((int)(uVar26 << 0x1d) < 0) {
            uVar20 = FUN_00576a58(param_1,8);
            *(undefined2 *)(*piVar53 + iVar28 + -10) = uVar20;
            if ((int)param_1[0x1e] <= (int)*(short *)(*piVar53 + iVar28 + -10)) goto LAB_00573e2e;
          }
          else {
            *(undefined2 *)(*piVar53 + iVar28 + -10) = 0xffff;
          }
          if ((int)(uVar26 << 0x1c) < 0) {
            uVar20 = FUN_00576a58(param_1,8);
            *(undefined2 *)(*piVar53 + iVar28 + -8) = uVar20;
            if ((int)param_1[0x1e] <= (int)*(short *)(*piVar53 + iVar28 + -8)) goto LAB_00573e2e;
          }
          else {
            *(undefined2 *)(*piVar53 + iVar28 + -8) = 0xffff;
          }
          if ((int)(uVar26 << 0x1b) < 0) {
            uVar20 = FUN_00576a58(param_1,8);
            *(undefined2 *)(*piVar53 + iVar28 + -6) = uVar20;
            if ((int)param_1[0x1e] <= (int)*(short *)(*piVar53 + iVar28 + -6)) goto LAB_00573e2e;
          }
          else {
            *(undefined2 *)(*piVar53 + iVar28 + -6) = 0xffff;
          }
          if ((int)(uVar26 << 0x1a) < 0) {
            uVar20 = FUN_00576a58(param_1,8);
            *(undefined2 *)(*piVar53 + iVar28 + -4) = uVar20;
            if ((int)param_1[0x1e] <= (int)*(short *)(*piVar53 + iVar28 + -4)) goto LAB_00573e2e;
          }
          else {
            *(undefined2 *)(*piVar53 + iVar28 + -4) = 0xffff;
          }
          if ((int)(uVar26 << 0x19) < 0) {
            uVar20 = FUN_00576a58(param_1,8);
            *(undefined2 *)(*piVar53 + iVar28 + -2) = uVar20;
            if ((int)param_1[0x1e] <= (int)*(short *)(*piVar53 + iVar28 + -2)) goto LAB_00573e2e;
          }
          else {
            *(undefined2 *)(*piVar53 + iVar28 + -2) = 0xffff;
          }
          if ((int)(uVar26 << 0x18) < 0) {
            uVar20 = FUN_00576a58(param_1,8);
            *(undefined2 *)(*piVar53 + iVar28) = uVar20;
            if ((int)param_1[0x1e] <= (int)*(short *)(*piVar53 + iVar28)) goto LAB_00573e2e;
          }
          else {
            *(undefined2 *)(*piVar53 + iVar28) = 0xffff;
          }
          iVar28 = iVar28 + 0x10;
          uVar22 = uVar22 + 1;
        } while (uVar22 < *pbVar23);
      }
      iVar28 = *(int *)((short)(ushort)*pbVar25 * 0x830 + param_1[0x1f] + 4);
      param_1[2] = param_1[2] + iVar28 * 4;
      sVar52 = iVar28 * 4;
      if (param_1[0x14] == 0) {
        if (sVar52 == 0) goto LAB_00575b80;
        pvVar30 = malloc(sVar52);
      }
      else {
        uVar26 = param_1[0x16];
        uVar22 = sVar52 + uVar26;
        if ((int)param_1[0x17] < (int)uVar22) {
LAB_00575b80:
          *(undefined4 *)(iVar21 + 0x10) = 0;
          goto LAB_00574eda;
        }
        param_1[0x16] = uVar22;
        pvVar30 = (void *)(param_1[0x14] + uVar26);
      }
      piVar53 = (int *)(iVar21 + 0x10);
      *piVar53 = (int)pvVar30;
      if (pvVar30 == (void *)0x0) goto LAB_00574eda;
      FUN_0057a3f4(pvVar30,*(int *)((short)(ushort)*pbVar25 * 0x830 + param_1[0x1f] + 4) << 2);
      bVar15 = *pbVar25;
      uVar22 = param_1[0x1f];
      if (0 < *(int *)((short)(ushort)bVar15 * 0x830 + uVar22 + 4)) {
        iVar21 = 0;
        do {
          iVar28 = *(int *)(uVar22 + (uint)bVar15 * 0x830);
          uVar22 = iVar28 + 3U & 0xfffffffc;
          *puVar46 = *puVar46 + uVar22;
          if (*puVar8 == 0) {
            if (uVar22 == 0) goto LAB_005755d4;
            pvVar30 = malloc(uVar22);
          }
          else {
            uVar26 = param_1[0x16];
            uVar22 = uVar22 + uVar26;
            if ((int)param_1[0x17] < (int)uVar22) {
LAB_005755d4:
              pvVar30 = (void *)0x0;
            }
            else {
              param_1[0x16] = uVar22;
              pvVar30 = (void *)(*puVar8 + uVar26);
            }
          }
          *(void **)(*piVar53 + iVar21 * 4) = pvVar30;
          iVar44 = *(int *)(*piVar53 + iVar21 * 4);
          if (iVar44 == 0) goto LAB_00574eda;
          if (0 < iVar28) {
            FUN_0057a3fc(iVar21,*pbVar23);
            *(undefined1 *)(iVar28 + iVar44 + -1) = extraout_r1;
            if (iVar28 != 1) {
              iVar28 = iVar28 + -2;
              iVar44 = iVar21;
              do {
                bVar15 = *pbVar23;
                iVar44 = FUN_00579970(iVar44,bVar15);
                iVar55 = *(int *)(*piVar53 + iVar21 * 4);
                FUN_00579ee0(iVar44,bVar15);
                iVar54 = iVar28 + 1;
                *(undefined1 *)(iVar55 + iVar28) = extraout_r1_00;
                iVar28 = iVar28 + -1;
              } while (1 < iVar54);
            }
          }
          uVar22 = param_1[0x1f];
          iVar21 = iVar21 + 1;
          bVar15 = *pbVar25;
        } while (iVar21 < *(int *)((short)(ushort)bVar15 * 0x830 + uVar22 + 4));
      }
      local_478 = local_478 + 1;
      if ((int)param_1[0x42] <= local_478) goto LAB_00575644;
    }
  }
  else {
    puVar31 = param_1 + 0x16;
    puVar32 = param_1 + 0x17;
    auVar77._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar77._0_8_ = 0x100000001;
    auVar76 = *(undefined1 (*) [16])(auVar77 << 0x40 | auVar77);
    uVar36 = 0;
    uVar65 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar66 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar67 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    fVar68 = 0.0;
    local_4a4 = 0;
    while( true ) {
      uVar22 = param_1[0x1f];
      cVar14 = FUN_00576a58(param_1,8);
      if (((cVar14 != 'B') || (cVar14 = FUN_00576a58(param_1,8), cVar14 != 'C')) ||
         (cVar14 = FUN_00576a58(param_1,8), cVar14 != 'V')) break;
      piVar53 = (int *)(local_4a4 * 0x830 + uVar22);
      uVar26 = FUN_00576a58(param_1,8);
      iVar21 = FUN_00576a58(param_1,8);
      *(uint *)(uVar22 + local_4a4 * 0x830) = uVar26 & 0xff | iVar21 << 8;
      uVar26 = FUN_00576a58(param_1,8);
      uVar40 = FUN_00576a58(param_1,8);
      iVar21 = FUN_00576a58(param_1,8);
      puVar9 = (uint *)(piVar53 + 1);
      *puVar9 = uVar26 & 0xff | (uVar40 & 0xff) << 8 | iVar21 << 0x10;
      iVar21 = FUN_00576a58(param_1,1);
      if (iVar21 == 0) {
        cVar14 = FUN_00576a58(param_1,1);
      }
      else {
        cVar14 = '\0';
      }
      pcVar10 = (char *)((int)piVar53 + 0x17);
      *pcVar10 = cVar14;
      if ((*piVar53 == 0) && (*puVar9 != 0)) break;
      uVar26 = *puVar9 + 3 & 0xfffffffc;
      if (cVar14 == '\0') {
        *puVar46 = *puVar46 + uVar26;
        if (*puVar8 == 0) {
          if (uVar26 == 0) goto LAB_00574042;
          local_46c = malloc(uVar26);
        }
        else {
          uVar40 = *puVar31;
          uVar26 = uVar26 + uVar40;
          if ((int)*puVar32 < (int)uVar26) {
LAB_00574042:
            local_46c = (undefined4 *)0x0;
          }
          else {
            *puVar31 = uVar26;
            local_46c = (undefined4 *)(*puVar8 + uVar40);
          }
        }
        piVar53[2] = (int)local_46c;
      }
      else if (*puVar8 == 0) {
        local_46c = malloc(uVar26);
      }
      else {
        uVar26 = *puVar32 - uVar26;
        if ((int)uVar26 < (int)*puVar31) goto LAB_00574eda;
        *puVar32 = uVar26;
        local_46c = (undefined4 *)(uVar26 + *puVar8);
      }
      if (local_46c == (undefined4 *)0x0) goto LAB_00574eda;
      if (iVar21 == 0) {
        uVar26 = *puVar9;
        if ((int)uVar26 < 1) goto LAB_0057414e;
        iVar28 = 0;
        iVar21 = 0;
        do {
          if ((*pcVar10 == '\0') || (iVar44 = FUN_00576a58(param_1,1), iVar44 != 0)) {
            cVar14 = FUN_00576a58(param_1,5);
            *(char *)((int)local_46c + iVar28) = cVar14 + '\x01';
            if ((char)(cVar14 + '\x01') == ' ') goto LAB_00573e2e;
            iVar21 = iVar21 + 1;
          }
          else {
            *(undefined1 *)((int)local_46c + iVar28) = 0xff;
          }
          iVar28 = iVar28 + 1;
          uVar26 = *puVar9;
        } while (iVar28 < (int)uVar26);
      }
      else {
        cVar14 = FUN_00576a58(param_1,5);
        uVar26 = *puVar9;
        if (0 < (int)uVar26) {
          iVar21 = 0;
          do {
            cVar14 = cVar14 + '\x01';
            uVar26 = uVar26 - iVar21;
            if ((int)uVar26 < 0x4000) {
              if ((int)uVar26 < 0x10) {
                iVar28 = (int)(char)(&DAT_000d20b8)[uVar26];
              }
              else if ((int)uVar26 < 0x200) {
                iVar28 = (char)(&DAT_000d20b8)[uVar26 >> 5] + 5;
              }
              else {
                iVar28 = (char)(&DAT_000d20b8)[uVar26 >> 10] + 10;
              }
            }
            else if ((int)uVar26 < 0x1000000) {
              if ((int)uVar26 < 0x80000) {
                iVar28 = (char)(&DAT_000d20b8)[uVar26 >> 0xf] + 0xf;
              }
              else {
                iVar28 = (char)(&DAT_000d20b8)[uVar26 >> 0x14] + 0x14;
              }
            }
            else if ((int)uVar26 < 0x20000000) {
              iVar28 = (char)(&DAT_000d20b8)[uVar26 >> 0x19] + 0x19;
            }
            else {
              iVar28 = 0;
            }
            iVar28 = FUN_00576a58(param_1,iVar28);
            iVar44 = iVar28 + iVar21;
            if ((int)*puVar9 < iVar44) goto LAB_00573e2e;
            FUN_0057a3e8((int)local_46c + iVar21,iVar28,cVar14);
            uVar26 = *puVar9;
            iVar21 = iVar44;
          } while (iVar44 < (int)uVar26);
        }
LAB_0057414e:
        iVar21 = 0;
      }
      if (*pcVar10 == '\0') {
LAB_00574226:
        uVar26 = *puVar9;
        if ((int)uVar26 < 1) {
          iVar21 = 0;
        }
        else {
          if (uVar26 < 4) {
            uVar42 = 0;
            iVar21 = 0;
          }
          else {
            uVar42 = uVar26 & 0xfffffffc;
            auVar73 = (undefined1  [16])0x0;
            uVar40 = uVar42;
            puVar24 = local_46c;
            do {
              local_464 = *puVar24;
              uVar40 = uVar40 - 4;
                    /* WARNING: Ignoring partial resolution of indirect */
              auVar74 = VectorCopyLong(auVar74._0_8_,1,1);
              uVar71 = VectorAdd(auVar74._0_8_,0xf500f500f500f5,2);
              uVar72 = VectorCompareGreaterThan(0xf400f400f400f4,uVar71 & 0xff00ff00ff00ff,2);
              auVar74 = VectorCopyLong(uVar72,2,1);
              auVar74 = auVar74 & auVar76;
              auVar73 = VectorAdd(auVar73,auVar74,4);
              puVar24 = puVar24 + 1;
            } while (uVar40 != 0);
            auVar6._16_16_ = auVar73;
            auVar6._0_16_ = auVar73;
            auVar73 = VectorAdd(auVar73,auVar6._8_16_,4);
            uVar72 = CONCAT44(auVar73._4_4_,auVar73._4_4_);
            auVar74._8_8_ = uVar72;
            auVar74._0_8_ = uVar72;
            auVar73 = VectorAdd(auVar73,auVar74,4);
            iVar21 = auVar73._0_4_;
            if (uVar26 == uVar42) goto LAB_005742aa;
          }
          iVar28 = uVar26 - uVar42;
          pbVar23 = (byte *)((int)local_46c + uVar42);
          do {
            if (*pbVar23 - 0xb < 0xf4) {
              iVar21 = iVar21 + 1;
            }
            iVar28 = iVar28 + -1;
            pbVar23 = pbVar23 + 1;
          } while (iVar28 != 0);
        }
LAB_005742aa:
        piVar53[0x20b] = iVar21;
        sVar52 = uVar26 * 4;
        *puVar46 = *puVar46 + uVar26 * 4;
        if (*puVar8 == 0) {
          if (sVar52 != 0) {
            pvVar30 = malloc(sVar52);
            goto LAB_005742e4;
          }
        }
        else {
          uVar40 = *puVar31;
          uVar26 = sVar52 + uVar40;
          if ((int)uVar26 <= (int)*puVar32) {
            *puVar31 = uVar26;
            pvVar30 = (void *)(*puVar8 + uVar40);
LAB_005742e4:
            piVar53[8] = (int)pvVar30;
            if (pvVar30 == (void *)0x0) goto LAB_00574eda;
            local_484 = (uint *)0x0;
            goto LAB_00574388;
          }
        }
LAB_00575686:
        *(undefined4 *)(local_4a4 * 0x830 + uVar22 + 0x20) = 0;
        goto LAB_00574eda;
      }
      if ((int)uVar26 >> 2 <= iVar21) {
        if ((int)param_1[4] < (int)uVar26) {
          param_1[4] = uVar26;
          uVar26 = *puVar9;
        }
        uVar26 = uVar26 + 3 & 0xfffffffc;
        *puVar46 = uVar26 + *puVar46;
        if (*puVar8 == 0) {
          if (uVar26 != 0) {
            pvVar30 = malloc(uVar26);
            goto LAB_005741e6;
          }
        }
        else {
          uVar40 = *puVar31;
          uVar26 = uVar26 + uVar40;
          if ((int)uVar26 <= (int)*puVar32) {
            *puVar31 = uVar26;
            pvVar30 = (void *)(*puVar8 + uVar40);
LAB_005741e6:
            piVar53[2] = (int)pvVar30;
            if (pvVar30 == (void *)0x0) goto LAB_00574eda;
            memcpy(pvVar30,local_46c,*puVar9);
            if (*puVar8 == 0) {
              free(local_46c);
            }
            else {
              *puVar32 = (*puVar9 + 3 & 0xfffffffc) + *puVar32;
            }
            local_46c = (undefined4 *)piVar53[2];
            *pcVar10 = '\0';
            goto LAB_00574226;
          }
        }
LAB_0057569a:
        *(undefined4 *)(local_4a4 * 0x830 + uVar22 + 8) = 0;
        goto LAB_00574eda;
      }
      piVar53[0x20b] = iVar21;
      piVar48 = piVar53 + 0x20b;
      if (iVar21 != 0) {
        uVar26 = iVar21 + 3U & 0xfffffffc;
        *puVar46 = *puVar46 + uVar26;
        if (*puVar8 == 0) {
          if (uVar26 == 0) goto LAB_0057569a;
          pvVar30 = malloc(uVar26);
        }
        else {
          uVar40 = *puVar31;
          uVar26 = uVar26 + uVar40;
          if ((int)*puVar32 < (int)uVar26) goto LAB_0057569a;
          *puVar31 = uVar26;
          pvVar30 = (void *)(*puVar8 + uVar40);
        }
        piVar53[2] = (int)pvVar30;
        if (pvVar30 == (void *)0x0) goto LAB_00574eda;
        if (*puVar8 == 0) {
          pvVar30 = malloc(*piVar48 * 4);
        }
        else {
          uVar26 = *puVar32 + *piVar48 * -4;
          if ((int)uVar26 < (int)*puVar31) goto LAB_00575686;
          *puVar32 = uVar26;
          pvVar30 = (void *)(uVar26 + *puVar8);
        }
        piVar53[8] = (int)pvVar30;
        if (pvVar30 != (void *)0x0) {
          if (*puVar8 == 0) {
            local_484 = malloc(*piVar48 * 4);
          }
          else {
            uVar26 = *puVar32 + *piVar48 * -4;
            if ((int)uVar26 < (int)*puVar31) goto LAB_00574eda;
            *puVar32 = uVar26;
            local_484 = (uint *)(uVar26 + *puVar8);
          }
          if (local_484 != (uint *)0x0) goto LAB_00574374;
        }
        goto LAB_00574eda;
      }
      local_484 = (uint *)0x0;
LAB_00574374:
      uVar26 = *puVar9 + *piVar48 * 8;
      if (param_1[4] < uVar26) {
        param_1[4] = uVar26;
      }
LAB_00574388:
      local_4ac = (uint *)(piVar53 + 0x20b);
      uVar40 = *puVar9;
      local_3f8 = uVar36;
      uStack_3f4 = uVar65;
      uStack_3f0 = uVar66;
      uStack_3ec = uVar67;
      local_408 = uVar36;
      uStack_404 = uVar65;
      uStack_400 = uVar66;
      uStack_3fc = uVar67;
      local_418 = uVar36;
      uStack_414 = uVar65;
      uStack_410 = uVar66;
      uStack_40c = uVar67;
      local_428 = uVar36;
      uStack_424 = uVar65;
      uStack_420 = uVar66;
      uStack_41c = uVar67;
      local_438 = uVar36;
      uStack_434 = uVar65;
      uStack_430 = uVar66;
      uStack_42c = uVar67;
      local_448 = uVar36;
      uStack_444 = uVar65;
      uStack_440 = uVar66;
      uStack_43c = uVar67;
      local_458 = uVar36;
      uStack_454 = uVar65;
      uStack_450 = uVar66;
      uStack_44c = uVar67;
      local_3e8 = uVar36;
      uStack_3e4 = uVar65;
      uStack_3e0 = uVar66;
      uStack_3dc = uVar67;
      uVar26 = 0;
      if ((int)uVar40 < 1) {
LAB_005743e6:
        if (uVar26 != uVar40) {
          if (*pcVar10 == '\0') {
            *(undefined4 *)(piVar53[8] + uVar26 * 4) = 0;
          }
          else {
            uVar17 = *(undefined1 *)((int)local_46c + uVar26);
            *(undefined4 *)piVar53[8] = 0;
            *(undefined1 *)piVar53[2] = uVar17;
            *local_484 = uVar26;
          }
          uVar42 = (uint)*(byte *)((int)local_46c + uVar26);
          if (uVar42 != 0) {
            iVar21 = 1;
            if (uVar42 < 2) {
              uVar42 = 1;
            }
            if (3 < uVar42) {
              uVar50 = uVar42 & 0xfc;
              iVar21 = uVar50 + 1;
              auVar78._8_8_ = 0x400000003;
              auVar78._0_8_ = 0x200000001;
              puVar45 = (undefined8 *)&uStack_454;
              uVar58 = uVar50;
              do {
                auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                auVar1._0_8_ = 0x2000000020;
                uVar58 = uVar58 - 4;
                auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                auVar2._0_8_ = 0x400000004;
                auVar73 = VectorSub(*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),auVar78,4);
                auVar78 = VectorAdd(auVar78,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),4);
                auVar74 = VectorShiftLeft(auVar76,auVar73,4,1);
                *puVar45 = auVar74._0_8_;
                puVar45[1] = auVar74._8_8_;
                puVar45 = puVar45 + 2;
              } while (uVar58 != 0);
              if (uVar42 == uVar50) goto LAB_00574478;
            }
            uVar58 = -iVar21;
            piVar48 = &local_458 + iVar21;
            do {
              uVar50 = uVar58 + 0x20;
              uVar58 = uVar58 - 1;
              *piVar48 = 1 << (uVar50 & 0xff);
              piVar48 = piVar48 + 1;
            } while (~uVar42 != uVar58);
          }
LAB_00574478:
          uVar26 = uVar26 + 1;
          if ((int)uVar26 < (int)uVar40) {
            iVar21 = 1;
            do {
              bVar15 = *(byte *)((int)local_46c + uVar26);
              uVar42 = (uint)bVar15;
              if (uVar42 != 0xff) {
                if (uVar42 == 0) {
LAB_005751d0:
                  if ((*pcVar10 == '\0') || (*puVar8 != 0)) goto LAB_00573e2e;
                  goto LAB_00575222;
                }
                iVar28 = -uVar42;
                while (uVar58 = (&local_458)[uVar42], uVar58 == 0) {
                  iVar28 = iVar28 + 1;
                  uVar58 = uVar42 - 1;
                  bVar59 = (int)uVar42 < 1;
                  uVar42 = uVar58;
                  if (uVar58 == 0 || bVar59) goto LAB_005751d0;
                }
                iVar44 = piVar53[8];
                cVar14 = *pcVar10;
                (&local_458)[uVar42] = 0;
                uVar50 = (uVar58 & 0x55555555) * 2 + (uVar58 >> 1 & 0x55555555);
                uVar50 = (uVar50 >> 2 & 0x33333333) + (uVar50 * 4 & 0xcccccccc);
                uVar50 = (uVar50 >> 4 & 0xf0f0f0f) + (uVar50 * 0x10 & 0xf0f0f0f0);
                uVar50 = uVar50 * 0x1000000 | (uVar50 >> 8 & 0xff) << 0x10 |
                         (uVar50 >> 0x10 & 0xff) << 8 | uVar50 >> 0x18;
                if (cVar14 == '\0') {
                  puVar49 = (uint *)(iVar44 + uVar26 * 4);
                }
                else {
                  *(uint *)(iVar44 + iVar21 * 4) = uVar50;
                  *(byte *)(piVar53[2] + iVar21) = bVar15;
                  puVar49 = local_484 + iVar21;
                  uVar50 = uVar26;
                }
                iVar21 = iVar21 + 1;
                *puVar49 = uVar50;
                uVar50 = (uint)*(byte *)((int)local_46c + uVar26);
                if ((int)uVar42 < (int)uVar50) {
                  uVar51 = uVar50 - uVar42;
                  if (3 < uVar51) {
                    auVar73 = ZEXT516(CONCAT14(*(byte *)((int)local_46c + uVar26),uVar50));
                    auVar13._8_8_ = 0xfffffffdfffffffe;
                    auVar13._0_8_ = 0xffffffff00000000;
                    puVar45 = (undefined8 *)(&local_464 + uVar50);
                    uVar33 = iVar28 + uVar50 & 0xfffffffc;
                    uVar50 = uVar50 - (uVar51 & 0xfffffffc);
                    auVar74 = VectorAdd(auVar73 | auVar73 << 0x40,auVar13,4);
                    auVar5._8_8_ = CONCAT44(uVar58,uVar58);
                    auVar5._0_8_ = CONCAT44(uVar58,uVar58);
                    do {
                      auVar3._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                      auVar3._0_8_ = 0x2000000020;
                      auVar4._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                      auVar4._0_8_ = 0x300000003;
                      uVar33 = uVar33 - 4;
                      auVar73 = VectorSub(*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3),auVar74,4)
                      ;
                      auVar74 = VectorAdd(auVar74,~*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4),4
                                         );
                      auVar73 = VectorShiftLeft(auVar76,auVar73,4,1);
                      auVar73 = VectorAdd(auVar73,auVar5,4);
                      auVar73 = vrev(auVar73,4);
                      *puVar45 = auVar73._8_8_;
                      puVar45[1] = auVar73._0_8_;
                      puVar45 = puVar45 + -2;
                    } while (uVar33 != 0);
                    if (uVar51 == (uVar51 & 0xfffffffc)) goto LAB_00574494;
                  }
                  uVar51 = 0x20 - uVar50;
                  do {
                    uVar33 = uVar51 & 0xff;
                    uVar51 = uVar51 + 1;
                    (&local_458)[uVar50] = (1 << uVar33) + uVar58;
                    uVar50 = uVar50 - 1;
                  } while ((int)uVar42 < (int)uVar50);
                }
              }
LAB_00574494:
              uVar26 = uVar26 + 1;
            } while (uVar26 != uVar40);
          }
        }
      }
      else {
        do {
          if (*(char *)((int)local_46c + uVar26) != -1) goto LAB_005743e6;
          uVar26 = uVar26 + 1;
        } while (uVar40 != uVar26);
      }
      if (*local_4ac == 0) {
LAB_00574878:
        cVar14 = *pcVar10;
      }
      else {
        sVar52 = *local_4ac * 4 + 4;
        *puVar46 = *puVar46 + sVar52;
        if (*puVar8 == 0) {
          if (sVar52 == 0) goto LAB_005756ae;
          pvVar30 = malloc(sVar52);
        }
        else {
          uVar40 = *puVar31;
          uVar26 = sVar52 + uVar40;
          if ((int)*puVar32 < (int)uVar26) {
LAB_005756ae:
            *(undefined4 *)(local_4a4 * 0x830 + uVar22 + 0x824) = 0;
            goto LAB_00574eda;
          }
          *puVar31 = uVar26;
          pvVar30 = (void *)(*puVar8 + uVar40);
        }
        piVar53[0x209] = (int)pvVar30;
        if (pvVar30 == (void *)0x0) goto LAB_00574eda;
        sVar52 = *local_4ac * 4 + 4;
        *puVar46 = *puVar46 + sVar52;
        if (*puVar8 == 0) {
          if (sVar52 == 0) goto LAB_005756c4;
          puVar24 = malloc(sVar52);
        }
        else {
          uVar40 = *puVar31;
          uVar26 = sVar52 + uVar40;
          if ((int)*puVar32 < (int)uVar26) {
LAB_005756c4:
            *(undefined4 *)(local_4a4 * 0x830 + uVar22 + 0x828) = 0;
            goto LAB_00574eda;
          }
          *puVar31 = uVar26;
          puVar24 = (undefined4 *)(*puVar8 + uVar40);
        }
        piVar53[0x20a] = (int)puVar24;
        if (puVar24 == (undefined4 *)0x0) goto LAB_00574eda;
        piVar48 = piVar53 + 0x209;
        piVar41 = piVar53 + 0x20a;
        *piVar41 = (int)(puVar24 + 1);
        *puVar24 = 0xffffffff;
        if (*pcVar10 == '\0') {
          uVar26 = *puVar9;
          if (0 < (int)uVar26) {
            iVar21 = 0;
            iVar28 = 0;
            do {
              if (0xf3 < *(byte *)((int)local_46c + iVar21) - 0xb) goto LAB_00574760;
              do {
                uVar26 = *(uint *)(piVar53[8] + iVar21 * 4);
                uVar26 = (uVar26 & 0x55555555) * 2 + (uVar26 >> 1 & 0x55555555);
                uVar26 = (uVar26 >> 2 & 0x33333333) + (uVar26 * 4 & 0xcccccccc);
                uVar26 = (uVar26 >> 4 & 0xf0f0f0f) + (uVar26 * 0x10 & 0xf0f0f0f0);
                *(uint *)(*piVar48 + iVar28 * 4) =
                     uVar26 * 0x1000000 | (uVar26 >> 8 & 0xff) << 0x10 |
                     (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18;
                iVar28 = iVar28 + 1;
                uVar26 = *puVar9;
LAB_00574760:
                iVar21 = iVar21 + 1;
                if ((int)uVar26 <= iVar21) goto LAB_00574766;
              } while (*pcVar10 != '\0');
            } while( true );
          }
        }
        else if (0 < piVar53[0x20b]) {
          iVar21 = 0;
          do {
            uVar26 = *(uint *)(piVar53[8] + iVar21 * 4);
            uVar26 = (uVar26 >> 1 & 0x55555555) + (uVar26 & 0x55555555) * 2;
            uVar26 = (uVar26 >> 2 & 0x33333333) + (uVar26 * 4 & 0xcccccccc);
            uVar26 = (uVar26 >> 4 & 0xf0f0f0f) + (uVar26 * 0x10 & 0xf0f0f0f0);
            *(uint *)(*piVar48 + iVar21 * 4) =
                 uVar26 * 0x1000000 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8 |
                 uVar26 >> 0x18;
            iVar21 = iVar21 + 1;
          } while (iVar21 < piVar53[0x20b]);
        }
LAB_00574766:
        qsort((void *)*piVar48,piVar53[0x20b],4,(__compar_fn_t)&LAB_00579958_1);
        *(undefined4 *)(*piVar48 + piVar53[0x20b] * 4) = 0xffffffff;
        cVar14 = *pcVar10;
        puVar49 = (uint *)(piVar53 + 0x20b);
        if (cVar14 == '\0') {
          puVar49 = puVar9;
        }
        uVar26 = *puVar49;
        if (0 < (int)uVar26) {
          uVar40 = 0;
          if (cVar14 != '\0') goto LAB_005747bc;
          do {
            uVar42 = (uint)*(byte *)((int)local_46c + uVar40);
            if (0xf3 < uVar42 - 0xb) goto LAB_00574872;
            while( true ) {
              uVar58 = piVar53[0x20b];
              if ((int)uVar58 < 2) {
                iVar21 = 0;
              }
              else {
                iVar21 = 0;
                uVar50 = *(uint *)(piVar53[8] + uVar40 * 4);
                uVar50 = (uVar50 & 0x55555555) * 2 + (uVar50 >> 1 & 0x55555555);
                uVar50 = (uVar50 >> 2 & 0x33333333) + (uVar50 * 4 & 0xcccccccc);
                uVar50 = (uVar50 >> 4 & 0xf0f0f0f) + (uVar50 * 0x10 & 0xf0f0f0f0);
                uVar50 = uVar50 * 0x1000000 | (uVar50 >> 8 & 0xff) << 0x10 |
                         (uVar50 >> 0x10 & 0xff) << 8 | uVar50 >> 0x18;
                do {
                  iVar28 = iVar21 + (uVar58 >> 1);
                  uVar51 = *(uint *)(*piVar48 + iVar28 * 4);
                  if (uVar51 <= uVar50) {
                    iVar21 = iVar28;
                  }
                  uVar33 = uVar58 - (uVar58 >> 1);
                  if (uVar50 < uVar51) {
                    uVar33 = uVar58 >> 1;
                  }
                  uVar58 = uVar33;
                } while (1 < (int)uVar33);
              }
              if (cVar14 == '\0') {
                *(uint *)(*piVar41 + iVar21 * 4) = uVar40;
              }
              else {
                *(uint *)(*piVar41 + iVar21 * 4) = local_484[uVar40];
                *(char *)(piVar53[2] + iVar21) = (char)uVar42;
              }
LAB_00574872:
              uVar40 = uVar40 + 1;
              if (uVar40 == uVar26) goto LAB_00574878;
              cVar14 = *pcVar10;
              if (cVar14 == '\0') break;
LAB_005747bc:
              uVar42 = (uint)*(byte *)((int)local_46c + local_484[uVar40]);
            }
          } while( true );
        }
      }
      puVar49 = puVar9;
      if (cVar14 == '\0') {
        FUN_0057a3e8(piVar53 + 9,0x800,0xff);
      }
      else {
        if (*puVar8 == 0) {
          free(local_484);
          if (*puVar8 != 0) goto LAB_005748c0;
          free((void *)piVar53[8]);
          if (*puVar8 != 0) goto LAB_005748ce;
          free(local_46c);
        }
        else {
          *puVar32 = *puVar32 + *local_4ac * 4;
LAB_005748c0:
          *puVar32 = *puVar32 + *local_4ac * 4;
LAB_005748ce:
          *puVar32 = (*puVar9 + 3 & 0xfffffffc) + *puVar32;
        }
        piVar53[8] = 0;
        cVar14 = *pcVar10;
        FUN_0057a3e8(piVar53 + 9,0x800,0xff);
        if (cVar14 != '\0') {
          puVar49 = (uint *)(piVar53 + 0x20b);
        }
      }
      uVar40 = *puVar49;
      uVar26 = 0x7fff;
      if ((int)uVar40 < 0x7fff) {
        uVar26 = uVar40;
      }
      if (0 < (int)uVar40) {
        iVar28 = 0;
        iVar21 = piVar53[2];
        do {
          if (*(byte *)(iVar21 + iVar28) < 0xb) {
            if (*pcVar10 == '\0') {
              uVar40 = *(uint *)(piVar53[8] + iVar28 * 4);
            }
            else {
              uVar40 = *(uint *)(piVar53[0x209] + iVar28 * 4);
              uVar40 = (uVar40 >> 1 & 0x55555555) + (uVar40 & 0x55555555) * 2;
              uVar40 = (uVar40 >> 2 & 0x33333333) + (uVar40 * 4 & 0xcccccccc);
              uVar40 = (uVar40 >> 4 & 0xf0f0f0f) + (uVar40 * 0x10 & 0xf0f0f0f0);
              uVar40 = uVar40 * 0x1000000 | (uVar40 >> 8 & 0xff) << 0x10 |
                       (uVar40 >> 0x10 & 0xff) << 8 | uVar40 >> 0x18;
            }
            if (uVar40 >> 10 == 0) {
              do {
                *(short *)((int)piVar53 + uVar40 * 2 + 0x24) = (short)iVar28;
                iVar21 = piVar53[2];
                uVar40 = uVar40 + (1 << (uint)*(byte *)(iVar21 + iVar28));
              } while (uVar40 < 0x400);
            }
          }
          iVar28 = iVar28 + 1;
        } while (iVar28 < (int)uVar26);
      }
      bVar15 = FUN_00576a58(param_1,4);
      pbVar23 = (byte *)((int)piVar53 + 0x15);
      *pbVar23 = bVar15;
      if (2 < bVar15) break;
      if (bVar15 != 0) {
        uVar26 = FUN_00576a58(param_1,0x20);
        dVar69 = (double)VectorUnsignedToFloat(uVar26 & 0x1fffff,(byte)(in_fpscr >> 0x16) & 3);
        dVar62 = -dVar69;
        if (-1 < (int)uVar26) {
          dVar62 = dVar69;
        }
        ldexp((double)CONCAT44(extraout_s1,(float)dVar62),SUB84((double)(float)dVar62,0));
        piVar53[3] = (int)(float)(double)CONCAT44(extraout_r1_01,extraout_r0);
        uVar26 = FUN_00576a58(param_1,0x20);
        dVar69 = (double)VectorUnsignedToFloat(uVar26 & 0x1fffff,(byte)(in_fpscr >> 0x16) & 3);
        dVar62 = -dVar69;
        if (-1 < (int)uVar26) {
          dVar62 = dVar69;
        }
        ldexp((double)CONCAT44(extraout_s1_00,(float)dVar62),SUB84((double)(float)dVar62,0));
        piVar53[4] = (int)(float)(double)CONCAT44(extraout_r1_02,extraout_r0_00);
        cVar14 = FUN_00576a58(param_1,4);
        *(char *)(piVar53 + 5) = cVar14 + '\x01';
        cVar14 = FUN_00576a58(param_1,1);
        iVar21 = *piVar53;
        pcVar11 = (char *)((int)piVar53 + 0x16);
        *pcVar11 = cVar14;
        uVar26 = *puVar9;
        if (*pbVar23 == 1) {
          uVar60 = VectorSignedToFloat(uVar26,(byte)(in_fpscr >> 0x16) & 3);
          dVar62 = log((double)CONCAT44(extraout_s1_01,uVar60));
          fVar61 = (float)VectorSignedToFloat(iVar21,(byte)(in_fpscr >> 0x16) & 3);
          dVar62 = exp((double)CONCAT44((int)((ulonglong)dVar62 >> 0x20),
                                        (float)(double)CONCAT44(extraout_r1_03,extraout_r0_01) /
                                        fVar61));
          dVar62 = floor(dVar62);
          uVar40 = (uint)(longlong)(double)CONCAT44(extraout_r1_04,extraout_r0_02);
          fVar61 = (float)VectorSignedToFloat(uVar40,(byte)(in_fpscr >> 0x16) & 3);
          VectorSignedToFloat(iVar21,(byte)(in_fpscr >> 0x16) & 3);
          dVar62 = pow((double)CONCAT44((int)((ulonglong)dVar62 >> 0x20),fVar61 + 1.0),
                       (double)CONCAT44(extraout_s3,extraout_s2));
          floor(dVar62);
          if ((int)(longlong)(double)CONCAT44(extraout_r1_05,extraout_r0_03) <= (int)uVar26) {
            uVar40 = uVar40 + 1;
          }
        }
        else {
          uVar40 = iVar21 * uVar26;
        }
        puVar49 = (uint *)(piVar53 + 6);
        *puVar49 = uVar40;
        if (uVar40 == 0) break;
        uVar26 = uVar40 * 2 + 3 & 0xfffffffc;
        if (*puVar8 == 0) {
          local_484 = malloc(uVar26);
        }
        else {
          uVar26 = *puVar32 - uVar26;
          if ((int)uVar26 < (int)*puVar31) goto LAB_00574eda;
          *puVar32 = uVar26;
          local_484 = (uint *)(uVar26 + *puVar8);
        }
        if (local_484 == (uint *)0x0) goto LAB_00574eda;
        uVar26 = *puVar49;
        if (0 < (int)uVar26) {
          iVar21 = 0;
          do {
            iVar28 = FUN_00576a58(param_1,(char)piVar53[5]);
            if (iVar28 == -1) {
              if (*puVar8 == 0) goto LAB_00575222;
              uVar22 = (*puVar49 * 2 + 3 & 0xfffffffc) + *puVar32;
              goto LAB_0057521a;
            }
            *(ushort *)((int)local_484 + iVar21 * 2) = (ushort)iVar28;
            iVar21 = iVar21 + 1;
            uVar26 = *puVar49;
          } while (iVar21 < (int)uVar26);
        }
        pfVar43 = (float *)(piVar53 + 4);
        pfVar39 = (float *)(piVar53 + 3);
        if (*pbVar23 != 1) {
          sVar52 = uVar26 * 4;
          *puVar46 = *puVar46 + uVar26 * 4;
          if (*puVar8 == 0) {
            if (sVar52 == 0) goto LAB_00575762;
            pfVar34 = malloc(sVar52);
LAB_00574c2c:
            piVar53[7] = (int)pfVar34;
            if (pfVar34 != (float *)0x0) {
              if (0 < (int)*puVar49) {
                fVar61 = (float)VectorUnsignedToFloat
                                          ((uint)(ushort)*local_484,(byte)(in_fpscr >> 0x16) & 3);
                fVar61 = *pfVar43 * fVar61 + *pfVar39 + 0.0;
                *pfVar34 = fVar61;
                if (1 < (int)*puVar49) {
                  iVar21 = 1;
                  iVar28 = 4;
                  fVar63 = fVar68;
                  do {
                    iVar44 = iVar21 * 2;
                    iVar21 = iVar21 + 1;
                    fVar64 = (float)VectorUnsignedToFloat
                                              ((uint)*(ushort *)((int)local_484 + iVar44),
                                               (byte)(in_fpscr >> 0x16) & 3);
                    if (*pcVar11 == '\0') {
                      fVar61 = fVar63;
                    }
                    fVar63 = fVar61;
                    pfVar34 = (float *)(piVar53[7] + iVar28);
                    iVar28 = iVar28 + 4;
                    fVar61 = fVar63 + *pfVar43 * fVar64 + *pfVar39;
                    *pfVar34 = fVar61;
                  } while (iVar21 < (int)*puVar49);
                }
              }
              goto LAB_00574e52;
            }
          }
          else {
            uVar40 = *puVar31;
            uVar26 = sVar52 + uVar40;
            if ((int)uVar26 <= (int)*puVar32) {
              *puVar31 = uVar26;
              pfVar34 = (float *)(*puVar8 + uVar40);
              goto LAB_00574c2c;
            }
LAB_00575762:
            *(undefined4 *)(local_4a4 * 0x830 + uVar22 + 0x1c) = 0;
          }
LAB_00575772:
          if (*puVar8 == 0) {
            free(local_484);
          }
          else {
            *puVar32 = (*puVar49 * 2 + 3 & 0xfffffffc) + *puVar32;
          }
          goto LAB_00574eda;
        }
        cVar14 = *pcVar10;
        if (cVar14 == '\0') {
          uVar22 = *puVar46;
          iVar21 = *puVar9 * *piVar53;
LAB_00574bfa:
          sVar52 = iVar21 * 4;
          *puVar46 = uVar22 + iVar21 * 4;
          if (*puVar8 == 0) {
            if (sVar52 == 0) goto LAB_00574cd8;
            pvVar30 = malloc(sVar52);
          }
          else {
            uVar26 = *puVar31;
            uVar22 = sVar52 + uVar26;
            if ((int)*puVar32 < (int)uVar22) {
LAB_00574cd8:
              pvVar30 = (void *)0x0;
            }
            else {
              *puVar31 = uVar22;
              pvVar30 = (void *)(*puVar8 + uVar26);
            }
          }
          piVar48 = piVar53 + 7;
          *piVar48 = (int)pvVar30;
          if (pvVar30 == (void *)0x0) goto LAB_00575772;
          if (cVar14 == '\0') {
            local_4ac = puVar9;
          }
          uVar22 = *local_4ac;
          if (0 < (int)uVar22) {
            iVar21 = *piVar53;
            if (cVar14 == '\0') {
              uVar26 = 0;
              fVar61 = fVar68;
              do {
                if (0 < iVar21) {
                  iVar28 = 1;
                  uVar40 = 1;
                  fVar63 = fVar61;
                  while( true ) {
                    uVar60 = FUN_00579998(uVar26,uVar40);
                    FUN_0057a3fc(uVar60,*puVar49);
                    fVar61 = (float)VectorUnsignedToFloat
                                              ((uint)*(ushort *)
                                                      ((int)local_484 + extraout_r1_07 * 2),
                                               (byte)(in_fpscr >> 0x16) & 3);
                    fVar61 = fVar63 + *pfVar43 * fVar61 + *pfVar39;
                    *(float *)(*piVar48 + (uVar26 * iVar21 + iVar28) * 4 + -4) = fVar61;
                    if (*pcVar11 == '\0') {
                      fVar61 = fVar63;
                    }
                    iVar21 = *piVar53;
                    if (iVar21 <= iVar28) break;
                    uVar42 = *puVar49;
                    if ((int)((ulonglong)uVar42 * (ulonglong)uVar40 >> 0x20) != 0)
                    goto LAB_00575204;
                    uVar40 = uVar42 * uVar40;
                    iVar28 = iVar28 + 1;
                    fVar63 = fVar61;
                  }
                }
                uVar26 = uVar26 + 1;
              } while (uVar26 != uVar22);
            }
            else {
              uVar26 = 0;
              fVar61 = fVar68;
              do {
                if (0 < iVar21) {
                  iVar28 = 1;
                  uVar40 = 1;
                  uVar60 = *(undefined4 *)(piVar53[0x20a] + uVar26 * 4);
                  fVar63 = fVar61;
                  while( true ) {
                    uVar35 = FUN_00579998(uVar60,uVar40);
                    FUN_0057a3fc(uVar35,*puVar49);
                    fVar61 = (float)VectorUnsignedToFloat
                                              ((uint)*(ushort *)
                                                      ((int)local_484 + extraout_r1_06 * 2),
                                               (byte)(in_fpscr >> 0x16) & 3);
                    fVar61 = fVar63 + *pfVar43 * fVar61 + *pfVar39;
                    *(float *)(*piVar48 + (uVar26 * iVar21 + iVar28) * 4 + -4) = fVar61;
                    if (*pcVar11 == '\0') {
                      fVar61 = fVar63;
                    }
                    iVar21 = *piVar53;
                    if (iVar21 <= iVar28) break;
                    uVar42 = *puVar49;
                    if ((int)((ulonglong)uVar42 * (ulonglong)uVar40 >> 0x20) != 0)
                    goto LAB_00575204;
                    uVar40 = uVar42 * uVar40;
                    iVar28 = iVar28 + 1;
                    fVar63 = fVar61;
                  }
                }
                uVar26 = uVar26 + 1;
              } while (uVar26 != uVar22);
            }
          }
          *pbVar23 = 2;
        }
        else if (*local_4ac != 0) {
          uVar22 = *puVar46;
          iVar21 = *piVar53 * *local_4ac;
          goto LAB_00574bfa;
        }
LAB_00574e52:
        if (*puVar8 == 0) {
          free(local_484);
        }
        else {
          *puVar32 = (*puVar49 * 2 + 3 & 0xfffffffc) + *puVar32;
        }
      }
      local_4a4 = local_4a4 + 1;
      if ((int)param_1[0x1e] <= local_4a4) goto LAB_00574e84;
    }
  }
LAB_00573e2e:
  uVar22 = 0x14;
LAB_00574edc:
  *puVar29 = uVar22;
LAB_005735ba:
  if ((int)__stack_chk_guard == local_6c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_6c);
}


// ==== 00575dfe  FUN_00575dfe  size=280

undefined4 FUN_00575dfe(int param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  
  if (*(int *)(param_1 + 0x564) == -1) {
    pbVar2 = *(byte **)(param_1 + 0x20);
    if (pbVar2 == (byte *)0x0) {
      uVar3 = fgetc(*(FILE **)(param_1 + 0x14));
      if (uVar3 == 0xffffffff) goto LAB_00575e62;
      uVar3 = uVar3 & 0xff;
    }
    else if (pbVar2 < *(byte **)(param_1 + 0x28)) {
      *(byte **)(param_1 + 0x20) = pbVar2 + 1;
      uVar3 = (uint)*pbVar2;
    }
    else {
LAB_00575e62:
      *(undefined4 *)(param_1 + 0x60) = 1;
      uVar3 = 0;
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      return 0;
    }
    if (uVar3 != 0x4f) goto LAB_00575f02;
    pcVar4 = *(char **)(param_1 + 0x20);
    if (pcVar4 == (char *)0x0) {
      uVar3 = fgetc(*(FILE **)(param_1 + 0x14));
      if (uVar3 != 0xffffffff) {
        if ((uVar3 & 0xff) != 0x67) goto LAB_00575f02;
        goto LAB_00575e9c;
      }
    }
    else if (pcVar4 < *(char **)(param_1 + 0x28)) {
      *(char **)(param_1 + 0x20) = pcVar4 + 1;
      if (*pcVar4 != 'g') goto LAB_00575f02;
LAB_00575e9c:
      pbVar2 = *(byte **)(param_1 + 0x20);
      if (pbVar2 == (byte *)0x0) {
        uVar3 = fgetc(*(FILE **)(param_1 + 0x14));
        if (uVar3 != 0xffffffff) {
          uVar3 = uVar3 & 0xff;
          goto LAB_00575eba;
        }
      }
      else if (pbVar2 < *(byte **)(param_1 + 0x28)) {
        *(byte **)(param_1 + 0x20) = pbVar2 + 1;
        uVar3 = (uint)*pbVar2;
LAB_00575eba:
        if (uVar3 != 0x67) goto LAB_00575f02;
        pbVar2 = *(byte **)(param_1 + 0x20);
        if (pbVar2 == (byte *)0x0) {
          uVar3 = fgetc(*(FILE **)(param_1 + 0x14));
          if (uVar3 != 0xffffffff) {
            uVar3 = uVar3 & 0xff;
            goto LAB_00575edc;
          }
        }
        else if (pbVar2 < *(byte **)(param_1 + 0x28)) {
          *(byte **)(param_1 + 0x20) = pbVar2 + 1;
          uVar3 = (uint)*pbVar2;
LAB_00575edc:
          if (uVar3 != 0x53) {
LAB_00575f02:
            *(undefined4 *)(param_1 + 100) = 0x1e;
            return 0;
          }
          iVar1 = FUN_00576c42(param_1);
          if (iVar1 == 0) {
            return 0;
          }
          if ((*(byte *)(param_1 + 0x55f) & 1) != 0) {
            *(undefined1 *)(param_1 + 0x560) = 0;
            *(undefined4 *)(param_1 + 0x568) = 0;
            *(undefined4 *)(param_1 + 100) = 0x20;
            return 0;
          }
          goto LAB_00575e0a;
        }
      }
    }
    *(undefined4 *)(param_1 + 0x60) = 1;
    *(undefined4 *)(param_1 + 100) = 0x1e;
  }
  else {
LAB_00575e0a:
    while( true ) {
      if (*(int *)(param_1 + 0x564) != -1) {
        *(undefined4 *)(param_1 + 0x574) = 0;
        *(undefined4 *)(param_1 + 0x578) = 0;
        *(undefined4 *)(param_1 + 0x568) = 0;
        *(undefined1 *)(param_1 + 0x560) = 0;
        return 1;
      }
      iVar1 = FUN_00576b92(param_1);
      if (iVar1 == 0) break;
      if ((*(byte *)(param_1 + 0x55f) & 1) != 0) {
        *(undefined4 *)(param_1 + 100) = 0x20;
        return 0;
      }
    }
  }
  return 0;
}


// ==== 00575f18  FUN_00575f18  size=234

void FUN_00575f18(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  void *__dest;
  undefined4 local_614;
  undefined4 uStack_610;
  undefined4 local_60c;
  undefined1 auStack_608 [8];
  int local_600;
  undefined4 local_5f4;
  undefined4 local_5ec;
  int local_5e8;
  int local_5e4;
  int local_5e0;
  int local_5dc;
  undefined1 local_5d8;
  int local_5b8;
  uint local_5b4;
  int local_5b0;
  uint local_5ac;
  undefined4 local_5a8;
  undefined4 local_5a4;
  undefined4 local_58c;
  undefined4 local_7c;
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  if (param_1 == 0) goto LAB_00575fea;
  FUN_0057a3f4(auStack_608,0x5e8);
  if (param_4 != (int *)0x0) {
    local_5b8 = *param_4;
    local_5b4 = param_4[1] + 3U & 0xfffffffc;
    local_5ac = local_5b4;
  }
  local_7c = 0xffffffff;
  local_58c = 0;
  local_5e0 = param_1 + param_2;
  local_5a8 = 0;
  local_5a4 = 0;
  local_5ec = 0;
  local_5f4 = 0;
  local_5d8 = 0;
  local_5e8 = param_1;
  local_5e4 = param_1;
  local_5dc = param_2;
  iVar1 = FUN_00573570(auStack_608);
  if (iVar1 != 0) {
    local_600 = local_600 + 0x5e8;
    if (local_5b8 == 0) {
      __dest = malloc(0x5e8);
    }
    else {
      if ((int)local_5ac < local_5b0 + 0x5e8) goto LAB_00575fd6;
      __dest = (void *)(local_5b8 + local_5b0);
      local_5b0 = local_5b0 + 0x5e8;
    }
    if (__dest != (void *)0x0) {
      memcpy(__dest,auStack_608,0x5e8);
      iVar1 = FUN_0057297c(__dest,&local_60c,&local_614,&uStack_610);
      if (iVar1 != 0) {
        FUN_0057340c(__dest,local_60c,local_614,uStack_610);
      }
      goto LAB_00575fea;
    }
  }
LAB_00575fd6:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_5a4;
  }
  FUN_005725a4(auStack_608);
LAB_00575fea:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c);
  }
  return;
}


// ==== 00576008  FUN_00576008  size=202

int FUN_00576008(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    iVar1 = 2;
    iVar6 = 0;
    *(undefined4 *)(param_1 + 100) = 2;
    goto LAB_005760b0;
  }
  iVar1 = FUN_0057297c(param_1,&local_20,&local_28,&uStack_24);
  if (iVar1 == 0) {
    iVar6 = 0;
    *(undefined4 *)(param_1 + 0x5e0) = 0;
    *(undefined4 *)(param_1 + 0x5e4) = 0;
    iVar1 = 0;
    goto LAB_005760b0;
  }
  iVar6 = FUN_0057340c(param_1,local_20,local_28,uStack_24);
  uVar2 = *(uint *)(param_1 + 4);
  if (0 < (int)uVar2) {
    if (uVar2 == 1) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar2 & 0xfffffffe;
      uVar8 = VectorShiftLeft(CONCAT44(local_28,local_28),2,0x20,0);
      puVar4 = (undefined8 *)(param_1 + 800);
      uVar5 = uVar7;
      do {
        uVar5 = uVar5 - 2;
        uVar9 = VectorAdd(*puVar4,uVar8,4);
        puVar4[8] = uVar9;
        puVar4 = puVar4 + 1;
      } while (uVar5 != 0);
      if (uVar2 == uVar7) goto LAB_005760a2;
    }
    iVar1 = uVar2 - uVar7;
    piVar3 = (int *)(param_1 + uVar7 * 4 + 0x360);
    do {
      iVar1 = iVar1 + -1;
      *piVar3 = piVar3[-0x10] + local_28 * 4;
      piVar3 = piVar3 + 1;
    } while (iVar1 != 0);
  }
LAB_005760a2:
  *(int *)(param_1 + 0x5e4) = iVar6 + local_28;
  iVar1 = param_1 + 0x360;
  *(int *)(param_1 + 0x5e0) = local_28;
LAB_005760b0:
  if (param_4 < iVar6) {
    iVar6 = param_4;
  }
  if (iVar6 != 0) {
    FUN_005760d4(param_2,param_3,0,*(undefined4 *)(param_1 + 4),iVar1,0,iVar6);
  }
  return iVar6;
}


// ==== 005760d4  FUN_005760d4  size=636

void FUN_005760d4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float local_a8 [4];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  bVar17 = SBORROW4(param_4,6);
  iVar13 = param_4 + -6;
  bVar16 = param_4 == 6;
  if (param_4 < 7) {
    bVar17 = SBORROW4(param_1,2);
    iVar13 = param_1 + -2;
    bVar16 = param_1 == 2;
  }
  if ((bVar16 || iVar13 < 0 != bVar17) && (param_1 != param_4)) {
    iVar13 = param_1;
    if (0 < param_1) {
      iVar13 = param_7;
    }
    if (0 < iVar13) {
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar13 = 0;
      do {
        iVar7 = *(int *)(param_2 + iVar13 * 4) + param_3 * 2;
        if (param_4 < 1) {
          iVar11 = 0;
          iVar12 = 0x20;
          do {
            local_a8[0] = 0.0;
            local_a8[1] = (float)uVar1;
            local_a8[2] = (float)uVar2;
            local_a8[3] = (float)uVar3;
            local_38 = 0;
            uStack_34 = uVar1;
            uStack_30 = uVar2;
            uStack_2c = uVar3;
            local_48 = 0;
            uStack_44 = uVar1;
            uStack_40 = uVar2;
            uStack_3c = uVar3;
            local_58 = 0;
            uStack_54 = uVar1;
            uStack_50 = uVar2;
            uStack_4c = uVar3;
            local_68 = 0;
            uStack_64 = uVar1;
            uStack_60 = uVar2;
            uStack_5c = uVar3;
            local_78 = 0;
            uStack_74 = uVar1;
            uStack_70 = uVar2;
            uStack_6c = uVar3;
            local_88 = 0;
            uStack_84 = uVar1;
            uStack_80 = uVar2;
            uStack_7c = uVar3;
            local_98 = 0;
            uStack_94 = uVar1;
            uStack_90 = uVar2;
            uStack_8c = uVar3;
            if (param_7 < iVar11 + iVar12) {
              iVar12 = param_7 - iVar11;
            }
            if (0 < iVar12) {
              pfVar10 = local_a8;
              iVar14 = 0;
              do {
                fVar18 = *pfVar10;
                pfVar10 = pfVar10 + 1;
                fVar19 = fVar18 + 384.0;
                if ((int)(fVar18 + 384.0) < 0x43bf8001) {
                  fVar19 = 383.0;
                }
                if (0x43c07ffe < (int)fVar19) {
                  fVar19 = 384.99997;
                }
                *(short *)(iVar7 + iVar14 * 2) = SUB42(fVar19,0);
                iVar14 = iVar14 + 1;
              } while (iVar14 < iVar12);
            }
            iVar11 = iVar11 + 0x20;
            iVar7 = iVar7 + 0x40;
          } while (iVar11 < param_7);
        }
        else {
          iVar14 = 0;
          iVar11 = 0x20;
          uVar15 = *(uint *)(&DAT_0019191c + iVar13 * 4 + param_1 * 8);
          iVar12 = param_6;
          do {
            local_a8[0] = 0.0;
            local_a8[1] = (float)uVar1;
            local_a8[2] = (float)uVar2;
            local_a8[3] = (float)uVar3;
            local_38 = 0;
            uStack_34 = uVar1;
            uStack_30 = uVar2;
            uStack_2c = uVar3;
            local_48 = 0;
            uStack_44 = uVar1;
            uStack_40 = uVar2;
            uStack_3c = uVar3;
            local_58 = 0;
            uStack_54 = uVar1;
            uStack_50 = uVar2;
            uStack_4c = uVar3;
            local_68 = 0;
            uStack_64 = uVar1;
            uStack_60 = uVar2;
            uStack_5c = uVar3;
            local_78 = 0;
            uStack_74 = uVar1;
            uStack_70 = uVar2;
            uStack_6c = uVar3;
            local_88 = 0;
            uStack_84 = uVar1;
            uStack_80 = uVar2;
            uStack_7c = uVar3;
            local_98 = 0;
            uStack_94 = uVar1;
            uStack_90 = uVar2;
            uStack_8c = uVar3;
            if (param_7 < iVar14 + iVar11) {
              iVar11 = param_7 - iVar14;
            }
            if (0 < iVar11) {
              iVar4 = 0;
              do {
                if ((uVar15 & (int)(char)(&DAT_00191934)[iVar4 + param_4 * 6]) != 0) {
                  pfVar10 = local_a8;
                  iVar8 = 0;
                  pfVar5 = (float *)(*(int *)(param_5 + iVar4 * 4) + iVar12 * 4);
                  do {
                    fVar19 = *pfVar5;
                    iVar8 = iVar8 + 1;
                    pfVar5 = pfVar5 + 1;
                    *pfVar10 = fVar19 + *pfVar10;
                    pfVar10 = pfVar10 + 1;
                  } while (iVar8 < iVar11);
                }
                iVar4 = iVar4 + 1;
              } while (iVar4 != param_4);
              pfVar10 = local_a8;
              iVar4 = 0;
              do {
                fVar18 = *pfVar10;
                pfVar10 = pfVar10 + 1;
                fVar19 = fVar18 + 384.0;
                if ((int)(fVar18 + 384.0) < 0x43bf8001) {
                  fVar19 = 383.0;
                }
                if (0x43c07ffe < (int)fVar19) {
                  fVar19 = 384.99997;
                }
                *(short *)(iVar7 + iVar4 * 2) = SUB42(fVar19,0);
                iVar4 = iVar4 + 1;
              } while (iVar4 < iVar11);
            }
            iVar14 = iVar14 + 0x20;
            iVar7 = iVar7 + 0x40;
            iVar12 = iVar12 + 0x20;
          } while (iVar14 < param_7);
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 != param_1);
    }
  }
  else {
    if (param_1 < param_4) {
      param_4 = param_1;
    }
    if (param_4 < 1) {
      param_4 = 0;
      if (param_1 < 1) {
        return;
      }
    }
    else {
      if (0 < param_7) {
        iVar13 = 0;
        do {
          pfVar10 = (float *)(*(int *)(param_5 + iVar13 * 4) + param_6 * 4);
          iVar7 = param_7;
          puVar9 = (undefined2 *)(*(int *)(param_2 + iVar13 * 4) + param_3 * 2);
          do {
            fVar18 = *pfVar10;
            pfVar10 = pfVar10 + 1;
            fVar19 = fVar18 + 384.0;
            if ((int)(fVar18 + 384.0) < 0x43bf8001) {
              fVar19 = 383.0;
            }
            if (0x43c07ffe < (int)fVar19) {
              fVar19 = 384.99997;
            }
            *puVar9 = SUB42(fVar19,0);
            iVar7 = iVar7 + -1;
            puVar9 = puVar9 + 1;
          } while (iVar7 != 0);
          iVar13 = iVar13 + 1;
        } while (iVar13 != param_4);
      }
      if (param_1 <= param_4) {
        return;
      }
    }
    param_1 = param_1 - param_4;
    piVar6 = (int *)(param_2 + param_4 * 4);
    do {
      FUN_0057a3f4(*piVar6 + param_3 * 2,param_7 << 1);
      param_1 = param_1 + -1;
      piVar6 = piVar6 + 1;
    } while (param_1 != 0);
  }
  return;
}


// ==== 0057635c  FUN_0057635c  size=258

int FUN_0057635c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 local_2c;
  int local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  
  local_2c = param_3;
  if (param_2 == 1) {
    iVar1 = FUN_00576008(param_1,1,&local_2c,param_4);
    return iVar1;
  }
  if (*(char *)(param_1 + 0x30) != '\0') {
    *(undefined4 *)(param_1 + 100) = 2;
    return 0;
  }
  iVar1 = FUN_0057297c(param_1,&local_20,&local_28,&uStack_24);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x5e0) = 0;
    *(undefined4 *)(param_1 + 0x5e4) = 0;
    return 0;
  }
  iVar1 = FUN_0057340c(param_1,local_20,local_28,uStack_24);
  uVar2 = *(uint *)(param_1 + 4);
  if (0 < (int)uVar2) {
    if (uVar2 == 1) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar2 & 0xfffffffe;
      uVar8 = VectorShiftLeft(CONCAT44(local_28,local_28),2,0x20,0);
      puVar5 = (undefined8 *)(param_1 + 800);
      uVar6 = uVar7;
      do {
        uVar6 = uVar6 - 2;
        uVar9 = VectorAdd(*puVar5,uVar8,4);
        puVar5[8] = uVar9;
        puVar5 = puVar5 + 1;
      } while (uVar6 != 0);
      if (uVar2 == uVar7) goto LAB_00576420;
    }
    iVar3 = uVar2 - uVar7;
    piVar4 = (int *)(param_1 + uVar7 * 4 + 0x360);
    do {
      iVar3 = iVar3 + -1;
      *piVar4 = piVar4[-0x10] + local_28 * 4;
      piVar4 = piVar4 + 1;
    } while (iVar3 != 0);
  }
LAB_00576420:
  *(int *)(param_1 + 0x5e0) = local_28;
  *(int *)(param_1 + 0x5e4) = iVar1 + local_28;
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 * param_2 - param_4 != 0 && param_4 <= iVar1 * param_2) {
    iVar1 = FUN_00579970(param_4,param_2);
  }
  FUN_00576460(param_2,param_3,*(undefined4 *)(param_1 + 4),param_1 + 0x360,0,iVar1);
  return iVar1;
}


// ==== 00576460  FUN_00576460  size=680

void FUN_00576460(int param_1,undefined2 *param_2,int param_3,int *param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  int local_cc;
  undefined2 *local_b8;
  int local_b4;
  float local_b0 [6];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  bVar17 = SBORROW4(param_3,6);
  iVar6 = param_3 + -6;
  bVar16 = param_3 == 6;
  local_cc = param_6;
  if (param_3 < 7) {
    bVar17 = SBORROW4(param_1,2);
    iVar6 = param_1 + -2;
    bVar16 = param_1 == 2;
  }
  if ((bVar16 || iVar6 < 0 != bVar17) && (param_1 != param_3)) {
    if (0 < param_1) {
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar6 = 0;
      do {
        if (0 < param_6) {
          local_b4 = 0;
          iVar9 = 0x10;
          iVar15 = 0;
          iVar12 = param_5;
          local_b8 = param_2;
          do {
            local_b0[0] = 0.0;
            local_b0[1] = (float)uVar1;
            local_b0[2] = (float)uVar2;
            local_b0[3] = (float)uVar3;
            local_40 = 0;
            uStack_3c = uVar1;
            uStack_38 = uVar2;
            uStack_34 = uVar3;
            local_50 = 0;
            uStack_4c = uVar1;
            uStack_48 = uVar2;
            uStack_44 = uVar3;
            local_60 = 0;
            uStack_5c = uVar1;
            uStack_58 = uVar2;
            uStack_54 = uVar3;
            local_70 = 0;
            uStack_6c = uVar1;
            uStack_68 = uVar2;
            uStack_64 = uVar3;
            local_80 = 0;
            uStack_7c = uVar1;
            uStack_78 = uVar2;
            uStack_74 = uVar3;
            local_90 = 0;
            uStack_8c = uVar1;
            uStack_88 = uVar2;
            uStack_84 = uVar3;
            local_b0[4] = 0.0;
            local_b0[5] = (float)uVar1;
            uStack_98 = uVar2;
            uStack_94 = uVar3;
            iVar7 = iVar9 + iVar15;
            if (param_6 < iVar7) {
              iVar9 = param_6 - iVar15;
            }
            iVar13 = param_3;
            if (0 < param_3) {
              iVar13 = iVar9;
            }
            if (0 < iVar13) {
              iVar13 = 0;
              do {
                bVar4 = (&DAT_00191934)[iVar13 + param_3 * 6] & 6;
                if (bVar4 == 2) {
                  pfVar8 = local_b0;
                  iVar10 = 0;
                  pfVar14 = (float *)(param_4[iVar13] + iVar12 * 4);
                  do {
                    fVar18 = *pfVar14;
                    iVar10 = iVar10 + 1;
                    pfVar14 = pfVar14 + 1;
                    *pfVar8 = fVar18 + *pfVar8;
                    pfVar8 = pfVar8 + 2;
                  } while (iVar10 < iVar9);
                }
                else if (bVar4 == 4) {
                  iVar10 = 0;
                  pfVar14 = (float *)(param_4[iVar13] + iVar12 * 4);
                  pfVar8 = local_b0 + 1;
                  do {
                    fVar18 = *pfVar14;
                    iVar10 = iVar10 + 1;
                    pfVar14 = pfVar14 + 1;
                    *pfVar8 = fVar18 + *pfVar8;
                    pfVar8 = pfVar8 + 2;
                  } while (iVar10 < iVar9);
                }
                else if (bVar4 == 6) {
                  iVar10 = 0;
                  pfVar14 = (float *)(param_4[iVar13] + iVar12 * 4);
                  pfVar8 = local_b0 + 1;
                  do {
                    fVar18 = *pfVar14;
                    iVar10 = iVar10 + 1;
                    pfVar14 = pfVar14 + 1;
                    pfVar8[-1] = fVar18 + pfVar8[-1];
                    *pfVar8 = fVar18 + *pfVar8;
                    pfVar8 = pfVar8 + 2;
                  } while (iVar10 < iVar9);
                }
                iVar13 = iVar13 + 1;
              } while (iVar13 != param_3);
            }
            if (0 < iVar9 * 2) {
              if (param_6 < iVar7) {
                iVar7 = param_6;
              }
              iVar7 = (local_b4 + iVar7) * 2;
              pfVar8 = local_b0;
              puVar11 = local_b8;
              do {
                fVar19 = *pfVar8;
                pfVar8 = pfVar8 + 1;
                fVar18 = fVar19 + 384.0;
                if ((int)(fVar19 + 384.0) < 0x43bf8001) {
                  fVar18 = 383.0;
                }
                if (0x43c07ffe < (int)fVar18) {
                  fVar18 = 384.99997;
                }
                *puVar11 = SUB42(fVar18,0);
                iVar7 = iVar7 + -1;
                puVar11 = puVar11 + 1;
              } while (iVar7 != 0);
            }
            iVar15 = iVar15 + 0x10;
            iVar12 = iVar12 + 0x10;
            local_b8 = local_b8 + 0x20;
            local_b4 = local_b4 + -0x10;
          } while (iVar15 < param_6);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != param_1);
    }
  }
  else {
    iVar6 = param_3;
    if (param_1 < param_3) {
      iVar6 = param_1;
    }
    if (0 < param_6) {
      if (iVar6 < 1) {
        do {
          if (0 < param_1) {
            FUN_0057a3f4(param_2,param_1 << 1);
            param_2 = param_2 + param_1;
          }
          local_cc = local_cc + -1;
        } while (local_cc != 0);
      }
      else {
        iVar12 = 0;
        do {
          piVar5 = param_4;
          iVar9 = iVar6;
          puVar11 = param_2;
          do {
            fVar18 = *(float *)(*piVar5 + (iVar12 + param_5) * 4) + 384.0;
            if ((int)fVar18 < 0x43bf8001) {
              fVar18 = 383.0;
            }
            if (0x43c07ffe < (int)fVar18) {
              fVar18 = 384.99997;
            }
            param_2 = puVar11 + 1;
            *puVar11 = SUB42(fVar18,0);
            iVar9 = iVar9 + -1;
            piVar5 = piVar5 + 1;
            puVar11 = param_2;
          } while (iVar9 != 0);
          if (param_3 < param_1) {
            FUN_0057a3f4(param_2,(param_1 - iVar6) * 2);
            param_2 = param_2 + (param_1 - iVar6);
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != param_6);
      }
    }
  }
  return;
}


// ==== 00576710  FUN_00576710  size=250

int FUN_00576710(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  undefined4 *__ptr;
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *__ptr_00;
  undefined1 auStack_24 [4];
  
  __ptr = (undefined4 *)FUN_00575f18(param_1,param_2,auStack_24,0);
  if (__ptr == (undefined4 *)0x0) {
    return -1;
  }
  iVar4 = __ptr[1];
  *param_3 = iVar4;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *__ptr;
  }
  pvVar1 = malloc(iVar4 << 0xd);
  if (pvVar1 == (void *)0x0) {
    FUN_005725a4(__ptr);
    if (__ptr[0x14] != 0) {
      return -2;
    }
LAB_005767f8:
    free(__ptr);
    return -2;
  }
  iVar4 = iVar4 * 0x1000;
  iVar2 = FUN_0057635c(__ptr,__ptr[1],pvVar1,iVar4);
  if (iVar2 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    iVar5 = 0;
    iVar7 = iVar4;
    __ptr_00 = pvVar1;
    do {
      iVar3 = __ptr[1];
      iVar5 = iVar3 * iVar2 + iVar5;
      pvVar1 = __ptr_00;
      if (iVar7 < iVar5 + iVar4) {
        pvVar1 = realloc(__ptr_00,iVar7 << 2);
        if (pvVar1 == (void *)0x0) {
          free(__ptr_00);
          FUN_005725a4(__ptr);
          if (__ptr[0x14] != 0) {
            return -2;
          }
          goto LAB_005767f8;
        }
        iVar3 = __ptr[1];
        iVar7 = iVar7 << 1;
      }
      iVar6 = iVar6 + iVar2;
      iVar2 = FUN_0057635c(__ptr,iVar3,(void *)((int)pvVar1 + iVar5 * 2),iVar7 - iVar5);
      __ptr_00 = pvVar1;
    } while (iVar2 != 0);
  }
  *param_5 = pvVar1;
  FUN_005725a4(__ptr);
  if (__ptr[0x14] == 0) {
    free(__ptr);
  }
  return iVar6;
}


// ==== 0057680c  FUN_0057680c  size=564

undefined4
FUN_0057680c(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  
  *(undefined4 *)(param_1 + 0x5e0) = 0;
  *(undefined4 *)(param_1 + 0x5e4) = 0;
  if (*(int *)(param_1 + 0x60) != 0) {
    return 0;
  }
LAB_0057684e:
  iVar2 = FUN_00575dfe(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_00576a58(param_1,1);
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x30) != '\0') {
      *(undefined4 *)(param_1 + 100) = 0x23;
      return 0;
    }
LAB_00576874:
    cVar1 = *(char *)(param_1 + 0x560);
    do {
      if (cVar1 == '\0') {
        if (*(int *)(param_1 + 0x568) == 0) {
          iVar2 = *(int *)(param_1 + 0x564);
          if (iVar2 == -1) {
            *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x45c) + -1;
            iVar2 = FUN_00576b92(param_1);
            if (iVar2 == 0) {
              *(undefined4 *)(param_1 + 0x568) = 1;
            }
            else {
              if ((*(byte *)(param_1 + 0x55f) & 1) != 0) {
                iVar2 = *(int *)(param_1 + 0x564);
                goto LAB_005768aa;
              }
              *(undefined4 *)(param_1 + 100) = 0x20;
            }
          }
          else {
LAB_005768aa:
            *(int *)(param_1 + 0x564) = iVar2 + 1;
            cVar1 = *(char *)(param_1 + iVar2 + 0x460);
            if (cVar1 != -1) {
              *(undefined4 *)(param_1 + 0x568) = 1;
              *(int *)(param_1 + 0x56c) = iVar2;
            }
            if (*(int *)(param_1 + 0x45c) <= iVar2 + 1) {
              *(undefined4 *)(param_1 + 0x564) = 0xffffffff;
            }
            *(char *)(param_1 + 0x560) = cVar1;
            if (cVar1 != '\0') goto LAB_005768d6;
          }
        }
        *(undefined4 *)(param_1 + 0x574) = 0;
        if (*(int *)(param_1 + 0x60) != 0) {
          return 0;
        }
        goto LAB_0057684e;
      }
LAB_005768d6:
      *(char *)(param_1 + 0x560) = cVar1 + -1;
      uVar3 = *(uint *)(param_1 + 0x20);
      *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
      if (uVar3 == 0) {
        iVar2 = fgetc(*(FILE **)(param_1 + 0x14));
        if (iVar2 == -1) goto LAB_0057686e;
      }
      else {
        if (*(uint *)(param_1 + 0x28) <= uVar3) goto LAB_0057686e;
        *(uint *)(param_1 + 0x20) = uVar3 + 1;
      }
      *(undefined4 *)(param_1 + 0x574) = 0;
      cVar1 = *(char *)(param_1 + 0x560);
    } while( true );
  }
  iVar2 = *(int *)(param_1 + 0x198);
  uVar3 = iVar2 - 1;
  if (iVar2 < 0x4001) {
    if (iVar2 < 0x11) {
      iVar2 = (int)*(char *)((int)&DAT_000d20b0 + iVar2 + 7);
    }
    else if (iVar2 < 0x201) {
      iVar2 = (char)(&DAT_000d20b8)[uVar3 >> 5] + 5;
    }
    else {
      iVar2 = (char)(&DAT_000d20b8)[uVar3 >> 10] + 10;
    }
  }
  else if (iVar2 < 0x1000001) {
    if (iVar2 < 0x80001) {
      iVar2 = (char)(&DAT_000d20b8)[uVar3 >> 0xf] + 0xf;
    }
    else {
      iVar2 = (char)(&DAT_000d20b8)[uVar3 >> 0x14] + 0x14;
    }
  }
  else if (iVar2 < 0x20000001) {
    iVar2 = (char)(&DAT_000d20b8)[uVar3 >> 0x19] + 0x19;
  }
  else {
    iVar2 = 0;
  }
  iVar2 = FUN_00576a58(param_1,iVar2);
  if ((iVar2 == -1) || (*(int *)(param_1 + 0x198) <= iVar2)) {
    return 0;
  }
  *param_6 = iVar2;
  iVar2 = param_1 + iVar2 * 6;
  pcVar7 = (char *)(iVar2 + 0x19c);
  if (*(char *)(iVar2 + 0x19c) == '\0') {
    iVar6 = *(int *)(param_1 + 0x70);
    iVar2 = 0;
    iVar5 = iVar6 >> 1;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x74);
    iVar4 = FUN_00576a58(param_1,1);
    iVar2 = FUN_00576a58(param_1,1);
    iVar5 = iVar6 >> 1;
    if ((iVar4 == 0) && (*pcVar7 != '\0')) {
      *param_2 = iVar6 - *(int *)(param_1 + 0x70) >> 2;
      iVar4 = *(int *)(param_1 + 0x70) + iVar6 >> 2;
      goto LAB_00576a0c;
    }
  }
  *param_2 = 0;
  iVar4 = iVar5;
LAB_00576a0c:
  *param_3 = iVar4;
  if ((iVar2 == 0) && (*pcVar7 != '\0')) {
    *param_4 = iVar6 * 3 - *(int *)(param_1 + 0x70) >> 2;
    iVar6 = *(int *)(param_1 + 0x70) + iVar6 * 3 >> 2;
  }
  else {
    *param_4 = iVar5;
  }
  *param_5 = iVar6;
  return 1;
LAB_0057686e:
  *(undefined4 *)(param_1 + 0x60) = 1;
  *(undefined4 *)(param_1 + 0x574) = 0;
  goto LAB_00576874;
}


// ==== 00576a58  FUN_00576a58  size=314

uint FUN_00576a58(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = *(int *)(param_1 + 0x574);
  if (iVar2 < 0) {
    return 0;
  }
  if (iVar2 < (int)param_2) {
    if (0x18 < (int)param_2) {
      iVar2 = FUN_00576a58(param_1,0x18);
      iVar3 = FUN_00576a58(param_1,param_2 - 0x18);
      return iVar2 + iVar3 * 0x1000000;
    }
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x570) = 0;
    }
    do {
      cVar1 = *(char *)(param_1 + 0x560);
      if (cVar1 == '\0') {
        if (*(int *)(param_1 + 0x568) != 0) goto LAB_00576b84;
        iVar2 = *(int *)(param_1 + 0x564);
        if (iVar2 == -1) {
          *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x45c) + -1;
          iVar2 = FUN_00576b92(param_1);
          if (iVar2 == 0) {
            *(undefined4 *)(param_1 + 0x568) = 1;
            goto LAB_00576b84;
          }
          if ((*(byte *)(param_1 + 0x55f) & 1) == 0) {
            *(undefined4 *)(param_1 + 100) = 0x20;
            goto LAB_00576b84;
          }
          iVar2 = *(int *)(param_1 + 0x564);
        }
        *(int *)(param_1 + 0x564) = iVar2 + 1;
        cVar1 = *(char *)(param_1 + iVar2 + 0x460);
        if (cVar1 != -1) {
          *(undefined4 *)(param_1 + 0x568) = 1;
          *(int *)(param_1 + 0x56c) = iVar2;
        }
        if (*(int *)(param_1 + 0x45c) <= iVar2 + 1) {
          *(undefined4 *)(param_1 + 0x564) = 0xffffffff;
        }
        *(char *)(param_1 + 0x560) = cVar1;
        if (cVar1 == '\0') {
LAB_00576b84:
          *(undefined4 *)(param_1 + 0x574) = 0xffffffff;
          return 0;
        }
      }
      *(char *)(param_1 + 0x560) = cVar1 + -1;
      pbVar4 = *(byte **)(param_1 + 0x20);
      *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
      if (pbVar4 == (byte *)0x0) {
        uVar5 = fgetc(*(FILE **)(param_1 + 0x14));
        if (uVar5 != 0xffffffff) goto LAB_00576b4e;
LAB_00576aa0:
        *(undefined4 *)(param_1 + 0x60) = 1;
        uVar5 = 0;
      }
      else {
        if (*(byte **)(param_1 + 0x28) <= pbVar4) goto LAB_00576aa0;
        *(byte **)(param_1 + 0x20) = pbVar4 + 1;
        uVar5 = (uint)*pbVar4;
LAB_00576b4e:
        uVar5 = uVar5 & 0xff;
      }
      uVar6 = *(uint *)(param_1 + 0x574);
      iVar2 = uVar6 + 8;
      *(int *)(param_1 + 0x574) = iVar2;
      *(uint *)(param_1 + 0x570) = (uVar5 << (uVar6 & 0xff)) + *(int *)(param_1 + 0x570);
    } while (iVar2 < (int)param_2);
    if ((int)uVar6 < -8) {
      return 0;
    }
  }
  uVar5 = *(uint *)(param_1 + 0x570);
  *(uint *)(param_1 + 0x574) = iVar2 - param_2;
  *(uint *)(param_1 + 0x570) = uVar5 >> (param_2 & 0xff);
  return uVar5 & ~(-1 << (param_2 & 0xff));
}


// ==== 00576b92  FUN_00576b92  size=176

undefined4 FUN_00576b92(int param_1)

{
  char *pcVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  
  pcVar1 = *(char **)(param_1 + 0x20);
  if (pcVar1 == (char *)0x0) {
    uVar3 = fgetc(*(FILE **)(param_1 + 0x14));
    if (uVar3 == 0xffffffff) goto LAB_00576c36;
    if ((uVar3 & 0xff) != 0x4f) goto LAB_00576baa;
  }
  else {
    if (*(char **)(param_1 + 0x28) <= pcVar1) goto LAB_00576c36;
    *(char **)(param_1 + 0x20) = pcVar1 + 1;
    if (*pcVar1 != 'O') goto LAB_00576baa;
  }
  pcVar1 = *(char **)(param_1 + 0x20);
  if (pcVar1 == (char *)0x0) {
    uVar3 = fgetc(*(FILE **)(param_1 + 0x14));
    if (uVar3 == 0xffffffff) goto LAB_00576c36;
    if ((uVar3 & 0xff) != 0x67) goto LAB_00576baa;
  }
  else {
    if (*(char **)(param_1 + 0x28) <= pcVar1) goto LAB_00576c36;
    *(char **)(param_1 + 0x20) = pcVar1 + 1;
    if (*pcVar1 != 'g') goto LAB_00576baa;
  }
  pbVar2 = *(byte **)(param_1 + 0x20);
  if (pbVar2 == (byte *)0x0) {
    uVar3 = fgetc(*(FILE **)(param_1 + 0x14));
    if (uVar3 == 0xffffffff) goto LAB_00576c36;
    uVar3 = uVar3 & 0xff;
  }
  else {
    if (*(byte **)(param_1 + 0x28) <= pbVar2) goto LAB_00576c36;
    *(byte **)(param_1 + 0x20) = pbVar2 + 1;
    uVar3 = (uint)*pbVar2;
  }
  if (uVar3 == 0x67) {
    pbVar2 = *(byte **)(param_1 + 0x20);
    if (pbVar2 == (byte *)0x0) {
      uVar3 = fgetc(*(FILE **)(param_1 + 0x14));
      if (uVar3 == 0xffffffff) goto LAB_00576c36;
      uVar3 = uVar3 & 0xff;
    }
    else {
      if (*(byte **)(param_1 + 0x28) <= pbVar2) {
LAB_00576c36:
        *(undefined4 *)(param_1 + 0x60) = 1;
        *(undefined4 *)(param_1 + 100) = 0x1e;
        return 0;
      }
      *(byte **)(param_1 + 0x20) = pbVar2 + 1;
      uVar3 = (uint)*pbVar2;
    }
    if (uVar3 == 0x53) {
      uVar4 = FUN_00576c42(param_1);
      return uVar4;
    }
  }
LAB_00576baa:
  *(undefined4 *)(param_1 + 100) = 0x1e;
  return 0;
}


// ==== 00576c42  FUN_00576c42  size=1256

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_00576c42(int param_1)

{
  undefined8 uVar1;
  undefined1 auVar2 [32];
  int *piVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  size_t sVar15;
  undefined1 auVar16 [16];
  undefined4 uVar17;
  undefined1 in_q9 [16];
  undefined1 auVar18 [16];
  
  piVar3 = (int *)(param_1 + 0x20);
  pcVar4 = (char *)*piVar3;
  if (pcVar4 == (char *)0x0) {
    uVar14 = fgetc(*(FILE **)(param_1 + 0x14));
    if (uVar14 != 0xffffffff) {
      if ((uVar14 & 0xff) != 0) goto LAB_00576c8a;
      goto LAB_00576c60;
    }
LAB_00576c96:
    *(undefined4 *)(param_1 + 0x60) = 1;
    pbVar11 = (byte *)*piVar3;
    if (pbVar11 != (byte *)0x0) goto LAB_00576c64;
LAB_00576ca0:
    iVar7 = fgetc(*(FILE **)(param_1 + 0x14));
    if (iVar7 == -1) goto LAB_00576cc4;
    pbVar10 = *(byte **)(param_1 + 0x20);
    *(char *)(param_1 + 0x55f) = (char)iVar7;
    if (pbVar10 == (byte *)0x0) goto LAB_00576cd4;
LAB_00576cb2:
    pbVar5 = *(byte **)(param_1 + 0x28);
    if (pbVar5 <= pbVar10) {
LAB_00576cfa:
      *(undefined4 *)(param_1 + 0x60) = 1;
      pbVar11 = (byte *)*piVar3;
      uVar14 = 0;
      if (pbVar11 != (byte *)0x0) goto LAB_00576ce4;
LAB_00576d08:
      uVar6 = fgetc(*(FILE **)(param_1 + 0x14));
      if (uVar6 == 0xffffffff) goto LAB_00576d12;
      goto LAB_00576d18;
    }
LAB_00576cb8:
    pbVar11 = pbVar10 + 1;
    *piVar3 = (int)pbVar11;
    uVar14 = (uint)*pbVar10;
    if (pbVar5 <= pbVar11) goto LAB_00576d12;
LAB_00576cea:
    pbVar10 = pbVar11 + 1;
    *piVar3 = (int)pbVar10;
    uVar14 = uVar14 | (uint)*pbVar11 << 8;
    if (pbVar10 < pbVar5) goto LAB_00576d26;
LAB_00576d40:
    *(undefined4 *)(param_1 + 0x60) = 1;
    uVar6 = 0;
LAB_00576d46:
    pbVar11 = (byte *)*piVar3;
    uVar14 = uVar14 | (uVar6 & 0xff) << 0x10;
    if (pbVar11 == (byte *)0x0) {
      iVar7 = fgetc(*(FILE **)(param_1 + 0x14));
      if (iVar7 == -1) goto LAB_00576d6e;
      goto LAB_00576d74;
    }
    pbVar5 = *(byte **)(param_1 + 0x28);
    if (pbVar5 <= pbVar11) goto LAB_00576d6e;
LAB_00576d54:
    pbVar10 = pbVar11 + 1;
    *piVar3 = (int)pbVar10;
    uVar14 = uVar14 | (uint)*pbVar11 << 0x18;
    if (pbVar10 < pbVar5) goto LAB_00576d82;
LAB_00576d98:
    *(undefined4 *)(param_1 + 0x60) = 1;
    uVar6 = 0;
LAB_00576d9e:
    pbVar11 = (byte *)*piVar3;
    uVar6 = uVar6 & 0xff;
    if (pbVar11 == (byte *)0x0) {
      uVar8 = fgetc(*(FILE **)(param_1 + 0x14));
      if (uVar8 == 0xffffffff) goto LAB_00576dc4;
      goto LAB_00576dca;
    }
    pbVar5 = *(byte **)(param_1 + 0x28);
    if (pbVar5 <= pbVar11) goto LAB_00576dc4;
LAB_00576daa:
    pbVar10 = pbVar11 + 1;
    *piVar3 = (int)pbVar10;
    uVar6 = uVar6 | (uint)*pbVar11 << 8;
    if (pbVar10 < pbVar5) goto LAB_00576dd8;
LAB_00576df2:
    *(undefined4 *)(param_1 + 0x60) = 1;
    uVar8 = 0;
LAB_00576df8:
    pbVar11 = (byte *)*piVar3;
    uVar6 = uVar6 | (uVar8 & 0xff) << 0x10;
    if (pbVar11 == (byte *)0x0) {
      iVar7 = fgetc(*(FILE **)(param_1 + 0x14));
      if (iVar7 == -1) goto LAB_00576e20;
      goto LAB_00576e26;
    }
    pbVar5 = *(byte **)(param_1 + 0x28);
    if (pbVar5 <= pbVar11) goto LAB_00576e20;
LAB_00576e06:
    pbVar10 = pbVar11 + 1;
    *piVar3 = (int)pbVar10;
    uVar6 = uVar6 | (uint)*pbVar11 << 0x18;
    if (pbVar10 < pbVar5) goto LAB_00576e34;
LAB_00576e48:
    *(undefined4 *)(param_1 + 0x60) = 1;
LAB_00576e4c:
    pbVar10 = (byte *)*piVar3;
    if (pbVar10 == (byte *)0x0) {
      iVar7 = fgetc(*(FILE **)(param_1 + 0x14));
      if (iVar7 == -1) goto LAB_00576e66;
      goto LAB_00576e6a;
    }
    if (*(byte **)(param_1 + 0x28) <= pbVar10) goto LAB_00576e66;
LAB_00576e56:
    pbVar10 = pbVar10 + 1;
    *piVar3 = (int)pbVar10;
LAB_00576e6e:
    pbVar11 = *(byte **)(param_1 + 0x28);
    if (pbVar11 <= pbVar10) {
LAB_00576e88:
      *(undefined4 *)(param_1 + 0x60) = 1;
      goto LAB_00576e8c;
    }
    pbVar10 = pbVar10 + 1;
    *piVar3 = (int)pbVar10;
    if (pbVar11 <= pbVar10) goto LAB_00576eaa;
LAB_00576e96:
    pbVar10 = pbVar10 + 1;
    *piVar3 = (int)pbVar10;
    if (pbVar11 <= pbVar10) goto LAB_00576ece;
LAB_00576eb8:
    pbVar5 = pbVar10 + 1;
    *piVar3 = (int)pbVar5;
    uVar8 = (uint)*pbVar10;
    if (pbVar11 <= pbVar5) goto LAB_00576efa;
LAB_00576ee0:
    pbVar10 = pbVar5 + 1;
    *piVar3 = (int)pbVar10;
    uVar8 = uVar8 | (uint)*pbVar5 << 8;
    if (pbVar11 <= pbVar10) goto LAB_00576f28;
LAB_00576f0e:
    pbVar5 = pbVar10 + 1;
    *piVar3 = (int)pbVar5;
    uVar8 = uVar8 | (uint)*pbVar10 << 0x10;
    if (pbVar11 <= pbVar5) goto LAB_00576f4e;
LAB_00576f3c:
    *piVar3 = (int)(pbVar5 + 1);
    uVar9 = (uint)*pbVar5;
  }
  else {
    if (*(char **)(param_1 + 0x28) <= pcVar4) goto LAB_00576c96;
    *piVar3 = (int)(pcVar4 + 1);
    if (*pcVar4 != '\0') {
LAB_00576c8a:
      *(undefined4 *)(param_1 + 100) = 0x1f;
      return 0;
    }
LAB_00576c60:
    pbVar11 = (byte *)*piVar3;
    if (pbVar11 == (byte *)0x0) goto LAB_00576ca0;
LAB_00576c64:
    pbVar5 = *(byte **)(param_1 + 0x28);
    if (pbVar11 < pbVar5) {
      pbVar10 = pbVar11 + 1;
      *(byte **)(param_1 + 0x20) = pbVar10;
      *(byte *)(param_1 + 0x55f) = *pbVar11;
      if (pbVar10 < pbVar5) goto LAB_00576cb8;
      goto LAB_00576cfa;
    }
LAB_00576cc4:
    *(undefined4 *)(param_1 + 0x60) = 1;
    pbVar10 = *(byte **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x55f) = 0;
    if (pbVar10 != (byte *)0x0) goto LAB_00576cb2;
LAB_00576cd4:
    uVar14 = fgetc(*(FILE **)(param_1 + 0x14));
    if (uVar14 == 0xffffffff) goto LAB_00576cfa;
    pbVar11 = (byte *)*piVar3;
    uVar14 = uVar14 & 0xff;
    if (pbVar11 == (byte *)0x0) goto LAB_00576d08;
LAB_00576ce4:
    pbVar5 = *(byte **)(param_1 + 0x28);
    if (pbVar11 < pbVar5) goto LAB_00576cea;
LAB_00576d12:
    *(undefined4 *)(param_1 + 0x60) = 1;
    uVar6 = 0;
LAB_00576d18:
    pbVar10 = (byte *)*piVar3;
    uVar14 = uVar14 | (uVar6 & 0xff) << 8;
    if (pbVar10 == (byte *)0x0) {
      uVar6 = fgetc(*(FILE **)(param_1 + 0x14));
      if (uVar6 == 0xffffffff) goto LAB_00576d40;
      goto LAB_00576d46;
    }
    pbVar5 = *(byte **)(param_1 + 0x28);
    if (pbVar5 <= pbVar10) goto LAB_00576d40;
LAB_00576d26:
    pbVar11 = pbVar10 + 1;
    *piVar3 = (int)pbVar11;
    uVar14 = uVar14 | (uint)*pbVar10 << 0x10;
    if (pbVar11 < pbVar5) goto LAB_00576d54;
LAB_00576d6e:
    *(undefined4 *)(param_1 + 0x60) = 1;
    iVar7 = 0;
LAB_00576d74:
    pbVar10 = (byte *)*piVar3;
    uVar14 = uVar14 | iVar7 << 0x18;
    if (pbVar10 == (byte *)0x0) {
      uVar6 = fgetc(*(FILE **)(param_1 + 0x14));
      if (uVar6 == 0xffffffff) goto LAB_00576d98;
      goto LAB_00576d9e;
    }
    pbVar5 = *(byte **)(param_1 + 0x28);
    if (pbVar5 <= pbVar10) goto LAB_00576d98;
LAB_00576d82:
    pbVar11 = pbVar10 + 1;
    *piVar3 = (int)pbVar11;
    uVar6 = (uint)*pbVar10;
    if (pbVar11 < pbVar5) goto LAB_00576daa;
LAB_00576dc4:
    *(undefined4 *)(param_1 + 0x60) = 1;
    uVar8 = 0;
LAB_00576dca:
    pbVar10 = (byte *)*piVar3;
    uVar6 = uVar6 | (uVar8 & 0xff) << 8;
    if (pbVar10 == (byte *)0x0) {
      uVar8 = fgetc(*(FILE **)(param_1 + 0x14));
      if (uVar8 == 0xffffffff) goto LAB_00576df2;
      goto LAB_00576df8;
    }
    pbVar5 = *(byte **)(param_1 + 0x28);
    if (pbVar5 <= pbVar10) goto LAB_00576df2;
LAB_00576dd8:
    pbVar11 = pbVar10 + 1;
    *piVar3 = (int)pbVar11;
    uVar6 = uVar6 | (uint)*pbVar10 << 0x10;
    if (pbVar11 < pbVar5) goto LAB_00576e06;
LAB_00576e20:
    *(undefined4 *)(param_1 + 0x60) = 1;
    iVar7 = 0;
LAB_00576e26:
    pbVar10 = (byte *)*piVar3;
    uVar6 = uVar6 | iVar7 << 0x18;
    if (pbVar10 == (byte *)0x0) {
      iVar7 = fgetc(*(FILE **)(param_1 + 0x14));
      if (iVar7 == -1) goto LAB_00576e48;
      goto LAB_00576e4c;
    }
    pbVar5 = *(byte **)(param_1 + 0x28);
    if (pbVar5 <= pbVar10) goto LAB_00576e48;
LAB_00576e34:
    pbVar10 = pbVar10 + 1;
    *piVar3 = (int)pbVar10;
    if (pbVar10 < pbVar5) goto LAB_00576e56;
LAB_00576e66:
    *(undefined4 *)(param_1 + 0x60) = 1;
LAB_00576e6a:
    pbVar10 = (byte *)*piVar3;
    if (pbVar10 != (byte *)0x0) goto LAB_00576e6e;
    iVar7 = fgetc(*(FILE **)(param_1 + 0x14));
    if (iVar7 == -1) goto LAB_00576e88;
LAB_00576e8c:
    pbVar10 = (byte *)*piVar3;
    if (pbVar10 == (byte *)0x0) {
      iVar7 = fgetc(*(FILE **)(param_1 + 0x14));
      if (iVar7 == -1) goto LAB_00576eaa;
    }
    else {
      pbVar11 = *(byte **)(param_1 + 0x28);
      if (pbVar10 < pbVar11) goto LAB_00576e96;
LAB_00576eaa:
      *(undefined4 *)(param_1 + 0x60) = 1;
    }
    pbVar10 = (byte *)*piVar3;
    if (pbVar10 == (byte *)0x0) {
      uVar8 = fgetc(*(FILE **)(param_1 + 0x14));
      if (uVar8 == 0xffffffff) goto LAB_00576ece;
    }
    else {
      pbVar11 = *(byte **)(param_1 + 0x28);
      if (pbVar10 < pbVar11) goto LAB_00576eb8;
LAB_00576ece:
      *(undefined4 *)(param_1 + 0x60) = 1;
      uVar8 = 0;
    }
    pbVar5 = (byte *)*piVar3;
    uVar8 = uVar8 & 0xff;
    if (pbVar5 == (byte *)0x0) {
      uVar9 = fgetc(*(FILE **)(param_1 + 0x14));
      if (uVar9 == 0xffffffff) goto LAB_00576efa;
    }
    else {
      pbVar11 = *(byte **)(param_1 + 0x28);
      if (pbVar5 < pbVar11) goto LAB_00576ee0;
LAB_00576efa:
      *(undefined4 *)(param_1 + 0x60) = 1;
      uVar9 = 0;
    }
    pbVar10 = (byte *)*piVar3;
    uVar8 = uVar8 | (uVar9 & 0xff) << 8;
    if (pbVar10 == (byte *)0x0) {
      uVar9 = fgetc(*(FILE **)(param_1 + 0x14));
      if (uVar9 == 0xffffffff) goto LAB_00576f28;
    }
    else {
      pbVar11 = *(byte **)(param_1 + 0x28);
      if (pbVar10 < pbVar11) goto LAB_00576f0e;
LAB_00576f28:
      *(undefined4 *)(param_1 + 0x60) = 1;
      uVar9 = 0;
    }
    pbVar5 = (byte *)*piVar3;
    uVar8 = uVar8 | (uVar9 & 0xff) << 0x10;
    if (pbVar5 == (byte *)0x0) {
      uVar9 = fgetc(*(FILE **)(param_1 + 0x14));
      if (uVar9 == 0xffffffff) goto LAB_00576f4e;
    }
    else {
      if (pbVar5 < *(byte **)(param_1 + 0x28)) goto LAB_00576f3c;
LAB_00576f4e:
      *(undefined4 *)(param_1 + 0x60) = 1;
      uVar9 = 0;
    }
  }
  pbVar11 = *(byte **)(param_1 + 0x20);
  *(uint *)(param_1 + 0x458) = uVar8 | uVar9 << 0x18;
  if (pbVar11 == (byte *)0x0) {
    iVar7 = fgetc(*(FILE **)(param_1 + 0x14));
    if (iVar7 == -1) goto LAB_00576f8e;
    pbVar11 = (byte *)*piVar3;
    if (pbVar11 == (byte *)0x0) goto LAB_00576f98;
LAB_00576f7e:
    pbVar10 = *(byte **)(param_1 + 0x28);
    if (pbVar10 <= pbVar11) {
LAB_00576fb6:
      *(undefined4 *)(param_1 + 0x60) = 1;
      pbVar11 = (byte *)*piVar3;
      if (pbVar11 != (byte *)0x0) goto LAB_00576fa6;
LAB_00576fc0:
      iVar7 = fgetc(*(FILE **)(param_1 + 0x14));
      if (iVar7 == -1) goto LAB_00576fca;
      goto LAB_00576fce;
    }
LAB_00576f84:
    pbVar11 = pbVar11 + 1;
    *piVar3 = (int)pbVar11;
    if (pbVar10 <= pbVar11) goto LAB_00576fca;
LAB_00576fac:
    pbVar11 = pbVar11 + 1;
    *piVar3 = (int)pbVar11;
    if (pbVar11 < pbVar10) goto LAB_00576fd8;
LAB_00576fec:
    *(undefined4 *)(param_1 + 0x60) = 1;
LAB_00576ff0:
    pbVar11 = (byte *)*piVar3;
    if (pbVar11 == (byte *)0x0) {
      uVar8 = fgetc(*(FILE **)(param_1 + 0x14));
      if (uVar8 == 0xffffffff) goto LAB_00577022;
      sVar15 = uVar8 & 0xff;
      goto LAB_00577028;
    }
    pbVar10 = *(byte **)(param_1 + 0x28);
    if (pbVar10 <= pbVar11) goto LAB_00577022;
LAB_00576ffa:
    pbVar5 = pbVar11 + 1;
    *(byte **)(param_1 + 0x20) = pbVar5;
    sVar15 = (size_t)*pbVar11;
    *(size_t *)(param_1 + 0x45c) = sVar15;
    if (pbVar10 < pbVar5 + sVar15) {
LAB_005770a2:
      *(undefined4 *)(param_1 + 0x60) = 1;
      *(undefined4 *)(param_1 + 100) = 10;
      return 0;
    }
LAB_00577040:
    memcpy((void *)(param_1 + 0x460),pbVar5,sVar15);
    *piVar3 = *piVar3 + sVar15;
  }
  else {
    pbVar10 = *(byte **)(param_1 + 0x28);
    if (pbVar11 < pbVar10) {
      pbVar11 = pbVar11 + 1;
      *piVar3 = (int)pbVar11;
      if (pbVar11 < pbVar10) goto LAB_00576f84;
      goto LAB_00576fb6;
    }
LAB_00576f8e:
    *(undefined4 *)(param_1 + 0x60) = 1;
    pbVar11 = (byte *)*piVar3;
    if (pbVar11 != (byte *)0x0) goto LAB_00576f7e;
LAB_00576f98:
    iVar7 = fgetc(*(FILE **)(param_1 + 0x14));
    if (iVar7 == -1) goto LAB_00576fb6;
    pbVar11 = (byte *)*piVar3;
    if (pbVar11 == (byte *)0x0) goto LAB_00576fc0;
LAB_00576fa6:
    pbVar10 = *(byte **)(param_1 + 0x28);
    if (pbVar11 < pbVar10) goto LAB_00576fac;
LAB_00576fca:
    *(undefined4 *)(param_1 + 0x60) = 1;
LAB_00576fce:
    pbVar11 = (byte *)*piVar3;
    if (pbVar11 == (byte *)0x0) {
      iVar7 = fgetc(*(FILE **)(param_1 + 0x14));
      if (iVar7 == -1) goto LAB_00576fec;
      goto LAB_00576ff0;
    }
    pbVar10 = *(byte **)(param_1 + 0x28);
    if (pbVar10 <= pbVar11) goto LAB_00576fec;
LAB_00576fd8:
    pbVar11 = pbVar11 + 1;
    *piVar3 = (int)pbVar11;
    if (pbVar11 < pbVar10) goto LAB_00576ffa;
LAB_00577022:
    sVar15 = 0;
    *(undefined4 *)(param_1 + 0x60) = 1;
LAB_00577028:
    pbVar5 = *(byte **)(param_1 + 0x20);
    *(size_t *)(param_1 + 0x45c) = sVar15;
    if (pbVar5 != (byte *)0x0) {
      if (*(byte **)(param_1 + 0x28) < pbVar5 + sVar15) goto LAB_005770a2;
      goto LAB_00577040;
    }
    sVar15 = fread((void *)(param_1 + 0x460),sVar15,1,*(FILE **)(param_1 + 0x14));
    if (sVar15 != 1) goto LAB_005770a2;
  }
  *(undefined4 *)(param_1 + 0x57c) = 0xfffffffe;
  if ((uVar6 & uVar14) != 0xffffffff) {
    iVar7 = *(int *)(param_1 + 0x45c);
    do {
      if (iVar7 < 1) goto LAB_0057708a;
      iVar12 = iVar7 + -1;
      pcVar4 = (char *)(param_1 + 0x45f + iVar7);
      iVar7 = iVar12;
    } while (*pcVar4 == -1);
    *(int *)(param_1 + 0x57c) = iVar12;
    *(uint *)(param_1 + 0x580) = uVar14;
  }
LAB_0057708a:
  if (*(char *)(param_1 + 0x561) == '\0') goto LAB_0057711c;
  uVar6 = *(uint *)(param_1 + 0x45c);
  if ((int)uVar6 < 1) {
    iVar7 = 0x1b;
  }
  else {
    if (uVar6 < 4) {
      iVar7 = 0;
      uVar9 = 0;
LAB_005770f8:
      iVar12 = uVar6 - uVar9;
      pbVar11 = (byte *)(uVar9 + param_1 + 0x460);
      do {
        iVar12 = iVar12 + -1;
        iVar7 = iVar7 + (uint)*pbVar11;
        pbVar11 = pbVar11 + 1;
      } while (iVar12 != 0);
    }
    else {
      uVar9 = uVar6 & 0xfffffffc;
      auVar16 = (undefined1  [16])0x0;
      uVar8 = uVar9;
      puVar13 = (undefined4 *)(param_1 + 0x460);
      do {
        uVar8 = uVar8 - 4;
                    /* WARNING: Ignoring partial resolution of indirect */
        uVar17 = *puVar13;
        auVar18 = VectorCopyLong(in_q9._0_8_,1,1);
        in_q9 = VectorCopyLong(auVar18._0_8_,2,1);
        auVar16 = VectorAdd(auVar16,in_q9,4);
        puVar13 = puVar13 + 1;
      } while (uVar8 != 0);
      auVar2._16_16_ = auVar16;
      auVar2._0_16_ = auVar16;
      auVar18 = VectorAdd(auVar16,auVar2._8_16_,4);
      uVar1 = CONCAT44(auVar18._4_4_,auVar18._4_4_);
      auVar16._8_8_ = uVar1;
      auVar16._0_8_ = uVar1;
      auVar16 = VectorAdd(auVar18,auVar16,4);
      iVar7 = auVar16._0_4_;
      if (uVar6 != uVar9) goto LAB_005770f8;
    }
    iVar7 = iVar7 + 0x1b;
  }
  *(uint *)(param_1 + 0x40) = uVar14;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x34);
  *(uint *)(param_1 + 0x3c) = uVar6 + iVar7 + *(int *)(param_1 + 0x34);
LAB_0057711c:
  *(undefined4 *)(param_1 + 0x564) = 0;
  return 1;
}


// ==== 0057712a  FUN_0057712a  size=518

int FUN_0057712a(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  if (*(int *)(param_1 + 0x574) < 0x19) {
    if (*(int *)(param_1 + 0x574) == 0) {
      *(undefined4 *)(param_1 + 0x570) = 0;
    }
    do {
      cVar2 = *(char *)(param_1 + 0x560);
      if (*(int *)(param_1 + 0x568) == 0) {
        if (cVar2 == '\0') {
          iVar4 = *(int *)(param_1 + 0x564);
          if (iVar4 == -1) {
            *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x45c) + -1;
            iVar4 = FUN_00576b92(param_1);
            if (iVar4 == 0) {
              *(undefined4 *)(param_1 + 0x568) = 1;
              break;
            }
            if ((*(byte *)(param_1 + 0x55f) & 1) == 0) {
              *(undefined4 *)(param_1 + 100) = 0x20;
              break;
            }
            iVar4 = *(int *)(param_1 + 0x564);
          }
          *(int *)(param_1 + 0x564) = iVar4 + 1;
          cVar2 = *(char *)(param_1 + iVar4 + 0x460);
          if (cVar2 != -1) {
            *(undefined4 *)(param_1 + 0x568) = 1;
            *(int *)(param_1 + 0x56c) = iVar4;
          }
          if (*(int *)(param_1 + 0x45c) <= iVar4 + 1) {
            *(undefined4 *)(param_1 + 0x564) = 0xffffffff;
          }
          *(char *)(param_1 + 0x560) = cVar2;
          goto joined_r0x005771cc;
        }
      }
      else {
joined_r0x005771cc:
        if (cVar2 == '\0') break;
      }
      *(char *)(param_1 + 0x560) = cVar2 + -1;
      pbVar3 = *(byte **)(param_1 + 0x20);
      *(int *)(param_1 + 0x578) = *(int *)(param_1 + 0x578) + 1;
      if (pbVar3 == (byte *)0x0) {
        uVar8 = fgetc(*(FILE **)(param_1 + 0x14));
        if (uVar8 == 0xffffffff) goto LAB_0057714c;
LAB_005771fc:
        uVar8 = uVar8 & 0xff;
      }
      else {
        if (pbVar3 < *(byte **)(param_1 + 0x28)) {
          *(byte **)(param_1 + 0x20) = pbVar3 + 1;
          uVar8 = (uint)*pbVar3;
          goto LAB_005771fc;
        }
LAB_0057714c:
        *(undefined4 *)(param_1 + 0x60) = 1;
        uVar8 = 0;
      }
      uVar9 = *(uint *)(param_1 + 0x574);
      *(uint *)(param_1 + 0x574) = uVar9 + 8;
      *(uint *)(param_1 + 0x570) = (uVar8 << (uVar9 & 0xff)) + *(int *)(param_1 + 0x570);
    } while ((int)uVar9 < 0x11);
  }
  if (*(int *)(param_2 + 0x20) == 0) {
    iVar4 = *(int *)(param_2 + 0x824);
    if (iVar4 == 0) {
      return -1;
    }
LAB_0057722e:
    uVar8 = *(uint *)(param_2 + 0x82c);
    uVar9 = *(uint *)(param_1 + 0x570);
    if ((int)uVar8 < 2) {
      iVar5 = 0;
    }
    else {
      uVar6 = (uVar9 & 0x55555555) * 2 + (uVar9 >> 1 & 0x55555555);
      uVar6 = (uVar6 * 4 & 0xcccccccc) + (uVar6 >> 2 & 0x33333333);
      uVar6 = (uVar6 * 0x10 & 0xf0f0f0f0) + (uVar6 >> 4 & 0xf0f0f0f);
      iVar5 = 0;
      do {
        iVar7 = iVar5 + (uVar8 >> 1);
        uVar1 = uVar8 - (uVar8 >> 1);
        if ((uVar6 * 0x1000000 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18) < *(uint *)(iVar4 + iVar7 * 4)) {
          uVar1 = uVar8 >> 1;
          iVar7 = iVar5;
        }
        iVar5 = iVar7;
        uVar8 = uVar1;
      } while (1 < (int)uVar8);
    }
    if (*(char *)(param_2 + 0x17) == '\0') {
      iVar5 = *(int *)(*(int *)(param_2 + 0x828) + iVar5 * 4);
    }
    uVar8 = (uint)*(byte *)(*(int *)(param_2 + 8) + iVar5);
    if ((int)uVar8 <= *(int *)(param_1 + 0x574)) {
      *(uint *)(param_1 + 0x570) = uVar9 >> uVar8;
      *(uint *)(param_1 + 0x574) = *(int *)(param_1 + 0x574) - uVar8;
      return iVar5;
    }
    goto LAB_00577308;
  }
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 < 9) {
    if (0 < iVar5) goto LAB_00577296;
  }
  else {
    iVar4 = *(int *)(param_2 + 0x824);
    if (iVar4 != 0) goto LAB_0057722e;
LAB_00577296:
    iVar4 = 0;
    do {
      uVar8 = (uint)*(byte *)(*(int *)(param_2 + 8) + iVar4);
      if ((uVar8 != 0xff) &&
         (*(uint *)(*(int *)(param_2 + 0x20) + iVar4 * 4) ==
          (*(uint *)(param_1 + 0x570) & ~(-1 << uVar8)))) {
        if ((int)uVar8 <= *(int *)(param_1 + 0x574)) {
          *(uint *)(param_1 + 0x570) = *(uint *)(param_1 + 0x570) >> uVar8;
          *(uint *)(param_1 + 0x574) =
               *(int *)(param_1 + 0x574) - (uint)*(byte *)(*(int *)(param_2 + 8) + iVar4);
          return iVar4;
        }
        goto LAB_00577308;
      }
      iVar4 = iVar4 + 1;
    } while (iVar5 != iVar4);
  }
  *(undefined4 *)(param_1 + 100) = 0x15;
LAB_00577308:
  *(undefined4 *)(param_1 + 0x574) = 0;
  return -1;
}


