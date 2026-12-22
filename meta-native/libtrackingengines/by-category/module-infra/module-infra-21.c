// module-infra part 21 of 23. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0188a0ac  FUN_0188a0ac  [none]
//   0188a7b4  FUN_0188a7b4  [none]
//   0188abd8  FUN_0188abd8  [none]
//   0188ae14  FUN_0188ae14  [none]
//   0188b138  FUN_0188b138  [none]
//   0188b610  FUN_0188b610  [none]
//   0188b6cc  FUN_0188b6cc  [none]
//   018938e8  FUN_018938e8  [none]
//   01893958  FUN_01893958  [none]
//   01893bcc  FUN_01893bcc  [none]
//   01893c40  FUN_01893c40  [none]
//   01893cb4  FUN_01893cb4  [none]
//   01893d28  FUN_01893d28  [none]
//   01893ee4  FUN_01893ee4  [none]
//   01893f8c  FUN_01893f8c  [none]
//   018f5578  FUN_018f5578  [none]
//   018f55f4  FUN_018f55f4  [none]
//   018f64f8  FUN_018f64f8  [none]
//   018f6570  FUN_018f6570  [none]
//   018f6ec0  FUN_018f6ec0  [none]
//   018f6fc0  FUN_018f6fc0  [none]
//   018f6fcc  FUN_018f6fcc  [none]
//   018f708c  FUN_018f708c  [none]
//   018f70c0  FUN_018f70c0  [none]
//   018f7170  FUN_018f7170  [none]
//   018f7184  FUN_018f7184  [none]
//   018f719c  FUN_018f719c  [none]
//   018f8914  FUN_018f8914  [none]
//   018f8954  FUN_018f8954  [none]
//   018fbfa4  FUN_018fbfa4  [none]
//   018fc304  FUN_018fc304  [none]
//   018fc394  FUN_018fc394  [none]
//   018fc424  FUN_018fc424  [none]
//   018fc4c0  FUN_018fc4c0  [none]
//   018fc55c  FUN_018fc55c  [none]
//   018fc59c  FUN_018fc59c  [none]
//   018fc610  FUN_018fc610  [none]
//   018fc67c  FUN_018fc67c  [none]
//   018fc684  FUN_018fc684  [none]
//   018fc68c  FUN_018fc68c  [none]
//   018fc7a4  FUN_018fc7a4  [none]
//   018fc92c  FUN_018fc92c  [none]
//   018fc998  FUN_018fc998  [none]
//   018fc9a0  FUN_018fc9a0  [none]
//   018fc9a8  FUN_018fc9a8  [none]
//   018fcac0  FUN_018fcac0  [none]
//   018fcc48  FUN_018fcc48  [none]
//   018fcc98  FUN_018fcc98  [none]
//   018fcd5c  FUN_018fcd5c  [none]
//   018fcdf0  FUN_018fcdf0  [none]
//   018fcf28  FUN_018fcf28  [none]
//   018fcf78  FUN_018fcf78  [none]
//   018fd00c  FUN_018fd00c  [none]
//   018fd178  FUN_018fd178  [none]
//   018fd190  FUN_018fd190  [none]
//   018fd1f0  FUN_018fd1f0  [none]
//   018fd280  FUN_018fd280  [none]
//   018fd2b4  FUN_018fd2b4  [none]
//   018fd304  FUN_018fd304  [none]
//   018fd3a4  FUN_018fd3a4  [none]
//   018fd3d8  FUN_018fd3d8  [none]
//   018fd5b8  FUN_018fd5b8  [none]
//   018fd91c  FUN_018fd91c  [none]
//   018fdc04  FUN_018fdc04  [none]
//   018fdeec  FUN_018fdeec  [none]
//   018fe1d4  FUN_018fe1d4  [none]
//   018fe4bc  FUN_018fe4bc  [none]
//   018fe7a4  FUN_018fe7a4  [none]
//   018fea8c  FUN_018fea8c  [none]
//   018fed60  FUN_018fed60  [none]
//   018ff034  FUN_018ff034  [none]
//   018ff304  FUN_018ff304  [none]
//   018ff5dc  FUN_018ff5dc  [none]
//   018ff760  FUN_018ff760  [none]
//   018ff7f8  FUN_018ff7f8  [none]
//   01908e28  FUN_01908e28  [none]
//   01908e74  FUN_01908e74  [none]
//   01909078  FUN_01909078  [none]
//   0190920c  FUN_0190920c  [none]
//   019092bc  FUN_019092bc  [none]
//   01909374  FUN_01909374  [none]
//   01909464  FUN_01909464  [none]
//   01909788  FUN_01909788  [none]
//   0190a520  FUN_0190a520  [none]
//   0190a77c  FUN_0190a77c  [none]
//   0190a910  FUN_0190a910  [none]
//   0190acbc  FUN_0190acbc  [none]
//   0190ad34  FUN_0190ad34  [none]
//   0190aeb8  FUN_0190aeb8  [none]
//   0190b2fc  FUN_0190b2fc  [none]
//   0190b60c  FUN_0190b60c  [none]
//   0190b9c8  FUN_0190b9c8  [none]

// ==== 0188a0ac  FUN_0188a0ac  size=1800

undefined8
FUN_0188a0ac(ulong param_1,int param_2,byte *param_3,undefined8 param_4,uint *param_5,uint *param_6)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar10;
  
  bVar5 = (param_1 & 0x7ff0000000000000) != 0;
  uVar7 = param_1 & 0xfffffffffffff;
  if (bVar5) {
    uVar7 = param_1 & 0xfffffffffffff | 0x10000000000000;
  }
  uVar11 = 0xfffffbce;
  if (bVar5) {
    uVar11 = ((uint)(param_1 >> 0x34) & 0x7ff) - 0x433;
  }
  if (0x14 < param_2) {
    return 0;
  }
  if (0x14 < (int)uVar11) {
    return 0;
  }
  *param_5 = 0;
  if ((int)uVar11 < 0xc) {
    if ((int)uVar11 < 0) {
      if ((int)(uVar11 + 0x34) < 0 == SCARRY4(uVar11,0x34)) {
        uVar12 = uVar7 >> ((ulong)-uVar11 & 0x3f);
        uVar7 = uVar7 - (uVar12 << ((ulong)-uVar11 & 0x3f));
        if (uVar12 >> 0x20 == 0) {
          if ((uint)uVar12 == 0) {
            uVar6 = 0;
            iVar9 = 0;
          }
          else {
            *param_3 = (char)uVar12 + (char)((uVar12 & 0xffffffff) / 10) * -10 | 0x30;
            iVar9 = 1;
            if (9 < (uint)uVar12) {
              do {
                uVar8 = uVar12 & 0xffffffff;
                uVar6 = (uint)uVar12;
                uVar12 = uVar8 / 10;
                iVar1 = iVar9 + *param_5;
                iVar9 = iVar9 + 1;
                param_3[iVar1] = (char)(uVar8 / 10) + (char)(uVar12 / 10) * -10 | 0x30;
              } while (99 < uVar6);
            }
            uVar6 = *param_5;
          }
          uVar2 = uVar6 + iVar9;
          if ((int)uVar6 < (int)(uVar2 - 1)) {
            lVar13 = (long)(int)(uVar2 - 1);
            lVar14 = (long)(int)uVar6;
            do {
              bVar3 = param_3[lVar14];
              param_3[lVar14] = param_3[lVar13];
              param_3[lVar13] = bVar3;
              lVar14 = lVar14 + 1;
              lVar13 = lVar13 + -1;
            } while (lVar14 < lVar13);
            uVar2 = *param_5 + iVar9;
          }
          *param_5 = uVar2;
        }
        else {
          FUN_0188a7b4(uVar12,param_3,param_4,param_5);
          uVar2 = *param_5;
        }
        *param_6 = uVar2;
      }
      else {
        if (uVar11 == 0xffffff7f || (int)(uVar11 + 0x81) < 0 != SCARRY4(uVar11,0x81)) {
          *param_3 = 0;
          *param_5 = 0;
          *param_6 = -param_2;
          goto LAB_0188a698;
        }
        *param_6 = 0;
      }
      FUN_0188abd8(uVar7,uVar11,param_2,param_3,param_4,param_5,param_6);
    }
    else {
      FUN_0188a7b4(uVar7 << ((ulong)uVar11 & 0x3f),param_3,param_4,param_5);
      *param_6 = *param_5;
    }
  }
  else {
    if ((int)uVar11 < 0x12) {
      uVar8 = 0xb1a2bc2ec5 << ((ulong)(0x11 - uVar11) & 0x3f);
      uVar12 = 0;
      if (uVar8 != 0) {
        uVar12 = uVar7 / uVar8;
      }
      uVar8 = uVar7 - uVar12 * uVar8 << ((ulong)uVar11 & 0x3f);
      if ((int)uVar12 == 0) goto LAB_0188a220;
LAB_0188a15c:
      *param_3 = (char)uVar12 + (char)((uVar12 & 0xffffffff) / 10) * -10 | 0x30;
      iVar9 = 1;
      if (9 < (uint)uVar12) {
        do {
          uVar7 = uVar12 & 0xffffffff;
          uVar11 = (uint)uVar12;
          uVar12 = uVar7 / 10;
          iVar1 = iVar9 + *param_5;
          iVar9 = iVar9 + 1;
          param_3[iVar1] = (char)(uVar7 / 10) + (char)(uVar12 / 10) * -10 | 0x30;
        } while (99 < uVar11);
      }
      uVar6 = *param_5;
      uVar11 = uVar6 + iVar9;
      if ((int)uVar6 < (int)(uVar11 - 1)) {
        lVar13 = (long)(int)(uVar11 - 1);
        lVar14 = (long)(int)uVar6;
        do {
          bVar3 = param_3[lVar14];
          param_3[lVar14] = param_3[lVar13];
          param_3[lVar13] = bVar3;
          lVar14 = lVar14 + 1;
          lVar13 = lVar13 + -1;
        } while (lVar14 < lVar13);
        uVar11 = *param_5 + iVar9;
      }
    }
    else {
      uVar7 = uVar7 << ((ulong)(uVar11 - 0x11) & 0x3f);
      uVar12 = uVar7 / 0xb1a2bc2ec5;
      uVar8 = (uVar7 % 0xb1a2bc2ec5) * 0x20000;
      if ((int)(uVar7 / 0xb1a2bc2ec5) != 0) goto LAB_0188a15c;
LAB_0188a220:
      uVar11 = 0;
    }
    uVar7 = uVar8 / 100000000000000;
    cVar4 = (char)(uVar7 / 10);
    *param_5 = uVar11;
    param_3[(long)(int)uVar11 + 2] = (char)(uVar8 / 100000000000000) + cVar4 * -10 | 0x30;
    param_3[(long)(int)*param_5 + 1] = cVar4 + (char)(uVar7 / 100) * -10 | 0x30;
    param_3[(int)*param_5] = (char)(uVar7 / 100) + (char)(uVar7 / 1000) * -10 | 0x30;
    uVar11 = *param_5;
    uVar7 = (uVar8 / 10000000) % 10000000;
    uVar8 = uVar8 % 10000000;
    *param_5 = uVar11 + 3;
    cVar4 = (char)(uVar7 / 10);
    param_3[(long)(int)uVar11 + 9] = (char)uVar7 + cVar4 * -10 | 0x30;
    param_3[(long)(int)*param_5 + 5] =
         cVar4 + (char)((uVar7 * 0xcccccccd) / 0x5000000000) * -10 | 0x30;
    param_3[(long)(int)*param_5 + 4] =
         (char)(uVar7 / 100) + (char)((uVar7 * 0x51eb851f) / 0x14000000000) * -10 | 0x30;
    param_3[(long)(int)*param_5 + 3] = (char)(uVar7 / 1000) + (char)(uVar7 / 10000) * -10 | 0x30;
    param_3[(long)(int)*param_5 + 2] = (char)(uVar7 / 10000) + (char)(uVar7 / 100000) * -10 | 0x30;
    cVar4 = (char)(uVar8 / 10);
    param_3[(long)(int)*param_5 + 1] =
         (char)((uVar7 >> 5) / 0xc35) + (char)((uVar7 >> 5) / 0x7a12) * -10 | 0x30;
    param_3[(int)*param_5] = (char)(uVar7 / 1000000) + (char)(uVar7 / 10000000) * -10 | 0x30;
    uVar11 = *param_5;
    *param_5 = uVar11 + 7;
    param_3[(long)(int)uVar11 + 0xd] = (char)uVar8 + cVar4 * -10 | 0x30;
    param_3[(long)(int)*param_5 + 5] = cVar4 + (char)(uVar8 / 100) * -10 | 0x30;
    param_3[(long)(int)*param_5 + 4] = (char)(uVar8 / 100) + (char)(uVar8 / 1000) * -10 | 0x30;
    param_3[(long)(int)*param_5 + 3] = (char)(uVar8 / 1000) + (char)(uVar8 / 10000) * -10 | 0x30;
    param_3[(long)(int)*param_5 + 2] = (char)(uVar8 / 10000) + (char)(uVar8 / 100000) * -10 | 0x30;
    param_3[(long)(int)*param_5 + 1] =
         (char)((uVar8 >> 5) / 0xc35) + (char)((uVar8 >> 5) / 0x7a12) * -10 | 0x30;
    param_3[(int)*param_5] = (char)(uVar8 / 1000000) + (char)(uVar8 / 10000000) * -10 | 0x30;
    uVar11 = *param_5;
    *param_5 = uVar11 + 7;
    *param_6 = uVar11 + 7;
  }
LAB_0188a698:
  uVar11 = *param_5;
  uVar7 = (ulong)uVar11;
  if (0 < (int)uVar11) {
    uVar12 = uVar7;
    if (param_3[uVar7 - 1] == 0x30) {
      do {
        uVar12 = uVar7 - 1;
        *param_5 = (int)uVar7 - 1;
        if (uVar12 == 0 || (long)uVar7 < 1) {
          uVar11 = (int)uVar7 - 1;
          goto LAB_0188a770;
        }
        lVar14 = uVar7 - 2;
        uVar7 = uVar12;
      } while (param_3[lVar14] == 0x30);
      if ((int)uVar12 < 1) {
        param_3[(int)uVar12] = 0;
        uVar11 = *param_5;
        goto joined_r0x0188a764;
      }
      uVar7 = uVar12 & 0xffffffff;
    }
    uVar11 = (uint)uVar7;
    uVar8 = 0;
    do {
      uVar10 = uVar8;
      if (param_3[uVar8] != 0x30) break;
      uVar8 = uVar8 + 1;
      uVar10 = uVar7;
    } while ((uVar12 & 0xffffffff) != uVar8);
    iVar9 = (int)uVar10;
    if (iVar9 != 0) {
      if (iVar9 < (int)uVar11) {
        lVar14 = 0;
        do {
          param_3[lVar14] = param_3[lVar14 + (uVar10 & 0xffffffff)];
          uVar11 = *param_5;
          lVar14 = lVar14 + 1;
        } while (iVar9 + (int)lVar14 < (int)uVar11);
      }
      *param_5 = uVar11 - iVar9;
      *param_6 = *param_6 - iVar9;
      param_3[(int)*param_5] = 0;
      uVar11 = *param_5;
      goto joined_r0x0188a764;
    }
  }
LAB_0188a770:
  param_3[(int)uVar11] = 0;
  uVar11 = *param_5;
joined_r0x0188a764:
  if (uVar11 == 0) {
    *param_6 = -param_2;
  }
  return 1;
}


// ==== 0188a7b4  FUN_0188a7b4  size=1060

void FUN_0188a7b4(ulong param_1,long param_2,undefined8 param_3,int *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  
  iVar12 = (int)(param_1 / 10000000);
  uVar5 = (int)param_1 + iVar12 * -10000000;
  uVar6 = iVar12 + (int)((param_1 / 10000000) / 10000000) * -10000000;
  if ((int)(param_1 / 100000000000000) == 0) {
    if (uVar6 != 0) {
      iVar12 = -1;
      do {
        *(byte *)(param_2 + (iVar12 + *param_4 + 1)) = (char)uVar6 + (char)(uVar6 / 10) * -10 | 0x30
        ;
        iVar12 = iVar12 + 1;
        bVar1 = 9 < uVar6;
        uVar6 = uVar6 / 10;
      } while (bVar1);
      iVar8 = *param_4;
      if (iVar8 < iVar8 + iVar12) {
        lVar10 = (long)iVar8;
        lVar11 = (long)(iVar8 + iVar12);
        do {
          uVar2 = *(undefined1 *)(param_2 + lVar10);
          *(undefined1 *)(param_2 + lVar10) = *(undefined1 *)(param_2 + lVar11);
          *(undefined1 *)(param_2 + lVar11) = uVar2;
          lVar10 = lVar10 + 1;
          lVar11 = lVar11 + -1;
        } while (lVar10 < lVar11);
        iVar8 = *param_4;
      }
      *param_4 = iVar8 + iVar12 + 1;
      iVar12 = iVar8 + iVar12 + 7;
      goto LAB_0188aa44;
    }
    iVar12 = 0;
    if (uVar5 != 0) {
      do {
        *(byte *)(param_2 + (iVar12 + *param_4)) = (char)uVar5 + (char)(uVar5 / 10) * -10 | 0x30;
        iVar12 = iVar12 + 1;
        bVar1 = 9 < uVar5;
        uVar5 = uVar5 / 10;
      } while (bVar1);
    }
    iVar3 = *param_4;
    lVar10 = (long)iVar3;
    iVar8 = iVar3 + iVar12;
    if (iVar8 + -1 <= iVar3) goto LAB_0188ab54;
    lVar11 = (long)(iVar8 + -1);
    do {
      uVar2 = *(undefined1 *)(param_2 + lVar10);
      *(undefined1 *)(param_2 + lVar10) = *(undefined1 *)(param_2 + lVar11);
      *(undefined1 *)(param_2 + lVar11) = uVar2;
      lVar10 = lVar10 + 1;
      lVar11 = lVar11 + -1;
    } while (lVar10 < lVar11);
  }
  else {
    iVar12 = -1;
    uVar9 = param_1 / 100000000000000;
    do {
      uVar7 = (uint)uVar9;
      *(byte *)(param_2 + (iVar12 + *param_4 + 1)) = (char)uVar9 + (char)(uVar9 / 10) * -10 | 0x30;
      iVar12 = iVar12 + 1;
      uVar9 = uVar9 / 10;
    } while (9 < uVar7);
    iVar8 = *param_4;
    if (iVar8 < iVar8 + iVar12) {
      lVar10 = (long)iVar8;
      lVar11 = (long)(iVar8 + iVar12);
      do {
        uVar2 = *(undefined1 *)(param_2 + lVar10);
        *(undefined1 *)(param_2 + lVar10) = *(undefined1 *)(param_2 + lVar11);
        *(undefined1 *)(param_2 + lVar11) = uVar2;
        lVar10 = lVar10 + 1;
        lVar11 = lVar11 + -1;
      } while (lVar10 < lVar11);
      iVar8 = *param_4;
    }
    *param_4 = iVar8 + iVar12 + 1;
    cVar4 = (char)(uVar6 / 10);
    *(byte *)(param_2 + (iVar8 + iVar12 + 7)) = (char)uVar6 + cVar4 * -10 | 0x30;
    *(byte *)(*param_4 + param_2 + 5) = cVar4 + (char)((ulong)uVar6 / 100) * -10 | 0x30;
    *(byte *)(*param_4 + param_2 + 4) =
         (char)(uVar6 / 100) + (char)((ulong)uVar6 / 1000) * -10 | 0x30;
    *(byte *)(*param_4 + param_2 + 3) =
         (char)(uVar6 / 1000) + (char)((ulong)uVar6 / 10000) * -10 | 0x30;
    *(byte *)(*param_4 + param_2 + 2) =
         (char)(uVar6 / 10000) + (char)((ulong)uVar6 / 100000) * -10 | 0x30;
    *(byte *)(*param_4 + param_2 + 1) =
         (char)(uVar6 / 100000) + (char)((uVar6 / 100000 & 0xff) / 10) * -10 | 0x30;
    *(byte *)(param_2 + *param_4) =
         (char)(uVar6 / 1000000) + (char)((uVar6 / 1000000 & 0xff) / 10) * -10 | 0x30;
    iVar12 = *param_4 + 0xd;
    *param_4 = *param_4 + 7;
LAB_0188aa44:
    cVar4 = (char)(uVar5 / 10);
    *(byte *)(param_2 + iVar12) = (char)uVar5 + cVar4 * -10 | 0x30;
    *(byte *)(*param_4 + param_2 + 5) = cVar4 + (char)((ulong)uVar5 / 100) * -10 | 0x30;
    *(byte *)(*param_4 + param_2 + 4) =
         (char)(uVar5 / 100) + (char)((ulong)uVar5 / 1000) * -10 | 0x30;
    *(byte *)(*param_4 + param_2 + 3) =
         (char)(uVar5 / 1000) + (char)((ulong)uVar5 / 10000) * -10 | 0x30;
    *(byte *)(*param_4 + param_2 + 2) =
         (char)(uVar5 / 10000) + (char)((ulong)uVar5 / 100000) * -10 | 0x30;
    *(byte *)(*param_4 + param_2 + 1) =
         (char)(uVar5 / 100000) + (char)((uVar5 / 100000 & 0xff) / 10) * -10 | 0x30;
    *(byte *)(param_2 + *param_4) =
         (char)(uVar5 / 1000000) + (char)((uVar5 / 1000000 & 0xff) / 10) * -10 | 0x30;
    iVar12 = 7;
  }
  iVar8 = *param_4 + iVar12;
LAB_0188ab54:
  *param_4 = iVar8;
  return;
}


// ==== 0188abd8  FUN_0188abd8  size=572

void FUN_0188abd8(ulong param_1,int param_2,int param_3,char *param_4,undefined8 param_5,
                 uint *param_6,int *param_7)

{
  bool bVar1;
  ulong uVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  
  if (param_2 + 0x40 < 0 == SCARRY4(param_2,0x40)) {
    uVar4 = -param_2;
    uVar5 = (ulong)uVar4;
    if (0 < param_3) {
      do {
        if (param_1 == 0) {
          return;
        }
        uVar4 = (int)uVar5 - 1;
        uVar5 = (ulong)uVar4;
        uVar8 = param_1 * 5 >> (uVar5 & 0x3f);
        param_4[(int)*param_6] = (char)uVar8 + '0';
        param_3 = param_3 + -1;
        param_1 = param_1 * 5 - ((long)(int)uVar8 << (uVar5 & 0x3f));
        *param_6 = *param_6 + 1;
      } while (param_3 != 0);
    }
    if (param_1 == 0) {
      return;
    }
    if ((param_1 >> ((ulong)(uVar4 - 1) & 0x3f) & 1) == 0) {
      return;
    }
    uVar4 = *param_6;
    if (uVar4 == 0) {
LAB_0188adfc:
      *param_4 = '1';
      *param_7 = 1;
      *param_6 = 1;
      return;
    }
    param_4[(long)(int)uVar4 + -1] = param_4[(long)(int)uVar4 + -1] + '\x01';
    uVar5 = (ulong)*param_6;
    if (1 < (int)*param_6) {
      do {
        if (param_4[uVar5 - 1] != ':') {
          return;
        }
        cVar3 = param_4[uVar5 - 2];
        param_4[uVar5 - 1] = '0';
        param_4[uVar5 - 2] = cVar3 + '\x01';
        bVar1 = 2 < (long)uVar5;
        uVar5 = uVar5 - 1;
      } while (bVar1);
    }
  }
  else {
    uVar4 = 0;
    if (param_2 != -0x80) {
      uVar4 = param_2 + 0x80;
    }
    uVar5 = param_1 << ((ulong)uVar4 & 0x3f);
    uVar8 = 0;
    if (param_2 != -0x80) {
      uVar8 = param_1 >> ((ulong)(uint)-param_2 & 0x3f);
    }
    uVar7 = 0;
    if ((uVar8 != 0 || uVar5 != 0) && (0 < param_3)) {
      uVar7 = 1;
      uVar4 = 0x80;
      do {
        uVar9 = uVar4;
        uVar2 = (uVar5 & 0xffffffff) + (uVar5 & 0xffffffff) * 4;
        uVar4 = uVar9 - 1;
        uVar10 = (uVar5 >> 0x20) * 5 + (uVar2 >> 0x20);
        uVar5 = uVar2 & 0xffffffff | uVar10 << 0x20;
        uVar2 = uVar8 * 5 + (uVar10 >> 0x20);
        if ((int)uVar4 < 0x40) {
          uVar10 = uVar5 >> ((ulong)uVar4 & 0x3f);
          uVar8 = 0;
          iVar6 = (int)(uVar2 << (uVar7 & 0x3f)) + (int)uVar10;
          uVar5 = uVar5 - (uVar10 << ((ulong)uVar4 & 0x3f));
        }
        else {
          iVar6 = (int)(uVar2 >> ((ulong)(uVar9 - 0x41) & 0x3f));
          uVar8 = uVar2 - ((long)iVar6 << ((ulong)(uVar9 - 0x41) & 0x3f));
        }
        param_4[(int)*param_6] = (char)iVar6 + '0';
        *param_6 = *param_6 + 1;
      } while ((uVar8 != 0 || uVar5 != 0) &&
              (iVar6 = (int)uVar7, uVar7 = (ulong)(iVar6 + 1), iVar6 < param_3));
      if ((int)uVar4 < 0x41) {
        uVar7 = uVar5 >> ((ulong)(uVar9 - 2) & 0x3f);
      }
      else {
        uVar7 = uVar8 >> ((ulong)(uVar9 - 0x42) & 0x3f);
      }
    }
    if ((uVar7 & 1) == 0) {
      return;
    }
    uVar4 = *param_6;
    if (uVar4 == 0) goto LAB_0188adfc;
    param_4[(long)(int)uVar4 + -1] = param_4[(long)(int)uVar4 + -1] + '\x01';
    uVar5 = (ulong)*param_6;
    if (1 < (int)*param_6) {
      do {
        if (param_4[uVar5 - 1] != ':') {
          return;
        }
        cVar3 = param_4[uVar5 - 2];
        param_4[uVar5 - 1] = '0';
        param_4[uVar5 - 2] = cVar3 + '\x01';
        bVar1 = 2 < (long)uVar5;
        uVar5 = uVar5 - 1;
      } while (bVar1);
    }
  }
  if (*param_4 != ':') {
    return;
  }
  *param_4 = '1';
  *param_7 = *param_7 + 1;
  return;
}


// ==== 0188ae14  FUN_0188ae14  size=804

undefined1  [16] FUN_0188ae14(char *param_1,uint param_2,int param_3)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  ulong local_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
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
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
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
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  char local_65 [13];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  pcVar6 = param_1;
  if ((int)param_2 < 1) {
    param_2 = 0;
  }
  else {
    uVar4 = (ulong)param_2;
    pcVar8 = param_1;
    do {
      if (*pcVar8 != '0') goto LAB_0188ae84;
      param_2 = param_2 - 1;
      pcVar6 = pcVar6 + 1;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar8 + 1;
    } while (uVar4 != 0);
    param_2 = 0;
    pcVar6 = param_1;
  }
LAB_0188ae84:
  lVar7 = 0;
  do {
    if ((int)param_2 + lVar7 < 1) {
      uVar4 = (ulong)(param_2 + param_3);
      uVar10 = 0;
      goto LAB_0188b010;
    }
    lVar9 = lVar7 + (long)(int)param_2 + -1;
    lVar7 = lVar7 + -1;
  } while (pcVar6[lVar9] == '0');
  uVar4 = (ulong)(param_3 - 1) - lVar7;
  if ((int)(param_2 + (int)lVar7 + 1) < 0x30d) {
    uVar10 = lVar7 + (int)param_2 + 1U & 0xffffffff;
  }
  else {
    if ((&local_370 < pcVar6 + 0x30b) && (pcVar6 < local_65)) {
      lVar9 = 0;
    }
    else {
      uStack_368 = *(undefined8 *)(pcVar6 + 8);
      local_370 = *(undefined8 *)pcVar6;
      uStack_358 = *(undefined8 *)(pcVar6 + 0x18);
      uStack_360 = *(undefined8 *)(pcVar6 + 0x10);
      uStack_348 = *(undefined8 *)(pcVar6 + 0x28);
      local_350 = *(undefined8 *)(pcVar6 + 0x20);
      uStack_338 = *(undefined8 *)(pcVar6 + 0x38);
      uStack_340 = *(undefined8 *)(pcVar6 + 0x30);
      uStack_328 = *(undefined8 *)(pcVar6 + 0x48);
      local_330 = *(undefined8 *)(pcVar6 + 0x40);
      uStack_318 = *(undefined8 *)(pcVar6 + 0x58);
      uStack_320 = *(undefined8 *)(pcVar6 + 0x50);
      uStack_308 = *(undefined8 *)(pcVar6 + 0x68);
      local_310 = *(undefined8 *)(pcVar6 + 0x60);
      uStack_2f8 = *(undefined8 *)(pcVar6 + 0x78);
      uStack_300 = *(undefined8 *)(pcVar6 + 0x70);
      uStack_2e8 = *(undefined8 *)(pcVar6 + 0x88);
      local_2f0 = *(undefined8 *)(pcVar6 + 0x80);
      uStack_2d8 = *(undefined8 *)(pcVar6 + 0x98);
      uStack_2e0 = *(undefined8 *)(pcVar6 + 0x90);
      uStack_2c8 = *(undefined8 *)(pcVar6 + 0xa8);
      local_2d0 = *(undefined8 *)(pcVar6 + 0xa0);
      uStack_2b8 = *(undefined8 *)(pcVar6 + 0xb8);
      uStack_2c0 = *(undefined8 *)(pcVar6 + 0xb0);
      uStack_2a8 = *(undefined8 *)(pcVar6 + 200);
      local_2b0 = *(undefined8 *)(pcVar6 + 0xc0);
      uStack_298 = *(undefined8 *)(pcVar6 + 0xd8);
      uStack_2a0 = *(undefined8 *)(pcVar6 + 0xd0);
      uStack_288 = *(undefined8 *)(pcVar6 + 0xe8);
      local_290 = *(undefined8 *)(pcVar6 + 0xe0);
      uStack_278 = *(undefined8 *)(pcVar6 + 0xf8);
      uStack_280 = *(undefined8 *)(pcVar6 + 0xf0);
      uStack_268 = *(undefined8 *)(pcVar6 + 0x108);
      local_270 = *(undefined8 *)(pcVar6 + 0x100);
      uStack_258 = *(undefined8 *)(pcVar6 + 0x118);
      uStack_260 = *(undefined8 *)(pcVar6 + 0x110);
      uStack_248 = *(undefined8 *)(pcVar6 + 0x128);
      local_250 = *(undefined8 *)(pcVar6 + 0x120);
      uStack_238 = *(undefined8 *)(pcVar6 + 0x138);
      uStack_240 = *(undefined8 *)(pcVar6 + 0x130);
      uStack_228 = *(undefined8 *)(pcVar6 + 0x148);
      local_230 = *(undefined8 *)(pcVar6 + 0x140);
      uStack_218 = *(undefined8 *)(pcVar6 + 0x158);
      uStack_220 = *(undefined8 *)(pcVar6 + 0x150);
      uStack_208 = *(undefined8 *)(pcVar6 + 0x168);
      local_210 = *(undefined8 *)(pcVar6 + 0x160);
      uStack_1f8 = *(undefined8 *)(pcVar6 + 0x178);
      uStack_200 = *(undefined8 *)(pcVar6 + 0x170);
      uStack_1e8 = *(undefined8 *)(pcVar6 + 0x188);
      local_1f0 = *(undefined8 *)(pcVar6 + 0x180);
      uStack_1d8 = *(undefined8 *)(pcVar6 + 0x198);
      uStack_1e0 = *(undefined8 *)(pcVar6 + 400);
      uStack_1c8 = *(undefined8 *)(pcVar6 + 0x1a8);
      local_1d0 = *(undefined8 *)(pcVar6 + 0x1a0);
      uStack_1b8 = *(undefined8 *)(pcVar6 + 0x1b8);
      uStack_1c0 = *(undefined8 *)(pcVar6 + 0x1b0);
      uStack_1a8 = *(undefined8 *)(pcVar6 + 0x1c8);
      local_1b0 = *(undefined8 *)(pcVar6 + 0x1c0);
      uStack_198 = *(undefined8 *)(pcVar6 + 0x1d8);
      uStack_1a0 = *(undefined8 *)(pcVar6 + 0x1d0);
      uStack_188 = *(undefined8 *)(pcVar6 + 0x1e8);
      local_190 = *(undefined8 *)(pcVar6 + 0x1e0);
      uStack_178 = *(undefined8 *)(pcVar6 + 0x1f8);
      uStack_180 = *(undefined8 *)(pcVar6 + 0x1f0);
      uStack_168 = *(undefined8 *)(pcVar6 + 0x208);
      local_170 = *(undefined8 *)(pcVar6 + 0x200);
      uStack_158 = *(undefined8 *)(pcVar6 + 0x218);
      uStack_160 = *(undefined8 *)(pcVar6 + 0x210);
      uStack_148 = *(undefined8 *)(pcVar6 + 0x228);
      local_150 = *(undefined8 *)(pcVar6 + 0x220);
      uStack_138 = *(undefined8 *)(pcVar6 + 0x238);
      uStack_140 = *(undefined8 *)(pcVar6 + 0x230);
      uStack_128 = *(undefined8 *)(pcVar6 + 0x248);
      local_130 = *(undefined8 *)(pcVar6 + 0x240);
      uStack_118 = *(undefined8 *)(pcVar6 + 600);
      uStack_120 = *(undefined8 *)(pcVar6 + 0x250);
      uStack_108 = *(undefined8 *)(pcVar6 + 0x268);
      local_110 = *(undefined8 *)(pcVar6 + 0x260);
      uStack_f8 = *(undefined8 *)(pcVar6 + 0x278);
      uStack_100 = *(undefined8 *)(pcVar6 + 0x270);
      uStack_e8 = *(undefined8 *)(pcVar6 + 0x288);
      local_f0 = *(undefined8 *)(pcVar6 + 0x280);
      uStack_d8 = *(undefined8 *)(pcVar6 + 0x298);
      uStack_e0 = *(undefined8 *)(pcVar6 + 0x290);
      uStack_c8 = *(undefined8 *)(pcVar6 + 0x2a8);
      local_d0 = *(undefined8 *)(pcVar6 + 0x2a0);
      uStack_b8 = *(undefined8 *)(pcVar6 + 0x2b8);
      uStack_c0 = *(undefined8 *)(pcVar6 + 0x2b0);
      uStack_a8 = *(undefined8 *)(pcVar6 + 0x2c8);
      local_b0 = *(undefined8 *)(pcVar6 + 0x2c0);
      uStack_98 = *(undefined8 *)(pcVar6 + 0x2d8);
      uStack_a0 = *(undefined8 *)(pcVar6 + 0x2d0);
      uStack_88 = *(undefined8 *)(pcVar6 + 0x2e8);
      local_90 = *(undefined8 *)(pcVar6 + 0x2e0);
      uStack_78 = *(undefined8 *)(pcVar6 + 0x2f8);
      uStack_80 = *(undefined8 *)(pcVar6 + 0x2f0);
      local_70 = *(undefined8 *)(pcVar6 + 0x300);
      lVar9 = 0x308;
    }
    do {
      *(char *)((long)&local_370 + lVar9) = pcVar6[lVar9];
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x30b);
    pcVar6 = (char *)&local_370;
    uVar4 = (ulong)((param_2 + (int)lVar7 + (int)uVar4) - 0x30b);
    uVar10 = 0x30c;
    local_65[0] = '1';
  }
LAB_0188b010:
  uVar3 = FUN_0188b138(pcVar6,uVar10,uVar4 & 0xffffffff,&local_378);
  uVar12 = 0;
  if ((uVar3 & 1) == 0) {
    uVar3 = local_378 & 0x7ff0000000000000;
    uVar1 = (local_378 & 0xfffffffffffff) << 1;
    if (uVar3 != 0) {
      uVar1 = (local_378 & 0xfffffffffffff) << 1 | 0x20000000000000;
    }
    iVar2 = -0x433;
    if (uVar3 != 0) {
      iVar2 = ((uint)(local_378 >> 0x34) & 0x7ff) - 0x434;
    }
    iVar2 = FUN_0188b610(pcVar6,uVar10,uVar4 & 0xffffffff,uVar1 | 1,iVar2);
    if (-1 < iVar2) {
      if (iVar2 == 0) {
        uVar4 = local_378 & 0xfffffffffffff;
        if (uVar3 != 0) {
          uVar4 = local_378 & 0xfffffffffffff | 0x10000000000000;
        }
        if ((uVar4 & 1) != 0) {
          if (local_378 != 0x7ff0000000000000) {
            if (-1 < (long)local_378) goto LAB_0188b0e4;
            goto joined_r0x0188b11c;
          }
          local_378 = 0x7ff0000000000000;
          lVar5 = *(long *)(lVar5 + 0x28);
joined_r0x0188b0d8:
          uVar12 = 0;
          if (lVar5 != local_58) goto LAB_0188b134;
          goto LAB_0188b0fc;
        }
      }
      else {
        uVar4 = 0x7ff0000000000000;
        if (local_378 != 0x7ff0000000000000) {
          if ((long)local_378 < 0) {
            uVar4 = local_378 & 0xfffffffffffff;
            if (uVar3 != 0) {
              uVar4 = local_378 & 0xfffffffffffff | 0x10000000000000;
            }
joined_r0x0188b11c:
            if (uVar4 == 0) {
              local_378 = 0;
              lVar5 = *(long *)(lVar5 + 0x28);
              goto joined_r0x0188b0d8;
            }
            uVar4 = local_378 - 1;
          }
          else {
LAB_0188b0e4:
            uVar4 = local_378 + 1;
          }
        }
        uVar12 = 0;
        local_378 = uVar4;
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
LAB_0188b134:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_0188b0fc:
  auVar11._8_8_ = uVar12;
  auVar11._0_8_ = local_378;
  return auVar11;
}


// ==== 0188b138  FUN_0188b138  size=1240

/* WARNING: Type propagation algorithm not settling */

bool FUN_0188b138(long param_1,int param_2,uint param_3,double *param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  double dVar14;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  ulong local_40;
  uint local_38;
  int local_24;
  
  if (param_2 == 0) goto LAB_0188b368;
  iVar11 = param_2 + param_3;
  if (0x135 < iVar11) {
    *param_4 = INFINITY;
    return true;
  }
  if (iVar11 == -0x144 || iVar11 + 0x144 < 0 != SCARRY4(iVar11,0x144)) goto LAB_0188b368;
  if (param_2 < 0x10) {
    if (0xffffffe9 < param_3) {
      if (param_2 < 1) {
        dVar14 = 0.0;
      }
      else {
        lVar10 = 0;
        uVar8 = 0;
        do {
          pcVar1 = (char *)(param_1 + lVar10);
          lVar10 = lVar10 + 1;
          uVar8 = ((long)*pcVar1 + uVar8 * 10) - 0x30;
          if (param_2 <= lVar10) break;
        } while (uVar8 < 0x1999999999999999);
        dVar14 = (double)uVar8;
      }
      *param_4 = dVar14 / *(double *)(&DAT_004ed760 + (long)(int)param_3 * -8);
      return true;
    }
    if (param_3 < 0x17) {
      if (param_2 < 1) {
        dVar14 = 0.0;
      }
      else {
        lVar10 = 0;
        uVar8 = 0;
        do {
          pcVar1 = (char *)(param_1 + lVar10);
          lVar10 = lVar10 + 1;
          uVar8 = ((long)*pcVar1 + uVar8 * 10) - 0x30;
          if (param_2 <= lVar10) break;
        } while (uVar8 < 0x1999999999999999);
        dVar14 = (double)uVar8;
      }
      *param_4 = dVar14 * *(double *)(&DAT_004ed760 + (long)(int)param_3 * 8);
      return true;
    }
    if (-1 < (int)param_3) {
      iVar11 = param_3 - (int)(0xf - (long)param_2);
      if (iVar11 < 0x17) {
        if (param_2 < 1) {
          dVar14 = 0.0;
        }
        else {
          lVar10 = 0;
          uVar8 = 0;
          do {
            pcVar1 = (char *)(param_1 + lVar10);
            lVar10 = lVar10 + 1;
            uVar8 = ((long)*pcVar1 + uVar8 * 10) - 0x30;
            if (param_2 <= lVar10) break;
          } while (uVar8 < 0x1999999999999999);
          dVar14 = (double)uVar8;
        }
        *param_4 = dVar14 * *(double *)(&DAT_004ed760 + (0xf - (long)param_2) * 8) *
                   *(double *)(&DAT_004ed760 + (long)iVar11 * 8);
        return true;
      }
    }
  }
  if (param_2 < 1) {
    lVar10 = 0;
    local_40 = 0;
    if (param_2 != 0) goto LAB_0188b2ec;
LAB_0188b318:
    lVar10 = 0;
    uVar8 = local_40 >> 0x36;
    uVar12 = local_40;
    if (uVar8 == 0) goto LAB_0188b328;
LAB_0188b310:
    uVar8 = 0;
  }
  else {
    lVar10 = 0;
    local_40 = 0;
    do {
      pcVar1 = (char *)(param_1 + lVar10);
      lVar10 = lVar10 + 1;
      local_40 = ((long)*pcVar1 + local_40 * 10) - 0x30;
      if (param_2 <= lVar10) break;
    } while (local_40 < 0x1999999999999999);
    if ((int)lVar10 == param_2) goto LAB_0188b318;
LAB_0188b2ec:
    if ('4' < *(char *)(param_1 + (int)lVar10)) {
      local_40 = local_40 + 1;
    }
    iVar11 = param_2 - (int)lVar10;
    param_3 = iVar11 + param_3;
    if (iVar11 == 0) goto LAB_0188b318;
    lVar10 = 4;
    uVar8 = local_40 >> 0x36;
    uVar12 = local_40;
    if (uVar8 != 0) goto LAB_0188b310;
LAB_0188b328:
    do {
      local_40 = uVar12 << 10;
      uVar9 = uVar12 >> 0x2c;
      uVar8 = (ulong)((int)uVar8 - 10);
      uVar12 = local_40;
    } while (uVar9 == 0);
  }
  local_38 = (uint)uVar8;
  for (; -1 < (long)local_40; local_40 = local_40 << 1) {
    local_38 = (int)uVar8 - 1;
    uVar8 = (ulong)local_38;
  }
  if (*(int *)PTR_DAT_019a9fd8 <= (int)param_3) {
    local_50 = 0;
    lVar10 = lVar10 << ((ulong)-local_38 & 0x3f);
    local_48 = 0;
    FUN_0188a00c(param_3,&local_50,&local_24);
    iVar11 = param_3 - local_24;
    lVar13 = lVar10;
    if (iVar11 != 0) {
      uVar6 = iVar11 - 1;
      if (6 < uVar6) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar8 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3;
      local_60 = *(undefined8 *)(&DAT_004ed850 + uVar8);
      uStack_58 = *(undefined8 *)(&DAT_004ed818 + uVar8);
      FUN_0188a048(&local_40,&local_60);
      lVar13 = lVar10 + 4;
      if (iVar11 <= 0x13 - param_2) {
        lVar13 = lVar10;
      }
    }
    FUN_0188a048(&local_40,&local_50);
    uVar8 = local_40 >> 0x36;
    lVar10 = 8;
    uVar6 = local_38;
    if (lVar13 != 0) {
      lVar10 = 9;
    }
    while (uVar8 == 0) {
      uVar8 = local_40 >> 0x2c;
      local_40 = local_40 << 10;
      uVar6 = uVar6 - 10;
    }
    for (; -1 < (long)local_40; local_40 = local_40 << 1) {
      uVar6 = uVar6 - 1;
    }
    iVar11 = 0;
    if ((int)(uVar6 + 0x471) < 0 == SCARRY4(uVar6,0x471)) {
      iVar11 = uVar6 + 0x472;
    }
    iVar2 = 0x35;
    if (uVar6 == 0xfffffbc2 || (int)(uVar6 + 0x43e) < 0 != SCARRY4(uVar6,0x43e)) {
      iVar2 = iVar11;
    }
    uVar8 = lVar10 + lVar13 << ((ulong)(local_38 - uVar6) & 0x3f);
    if (iVar2 < 4) {
      uVar3 = 4 - iVar2;
      local_40 = local_40 >> ((ulong)uVar3 & 0x3f);
      uVar6 = uVar3 + uVar6;
      uVar8 = (uVar8 >> ((ulong)uVar3 & 0x3f)) + 9;
      uVar12 = 0x3c;
    }
    else {
      uVar12 = (ulong)(0x40 - iVar2);
    }
    iVar11 = (int)uVar12;
    lVar10 = 8L << ((ulong)(iVar11 - 1) & 0x3f);
    uVar7 = (local_40 & (-1L << (uVar12 & 0x3f) ^ 0xffffffffffffffffU)) << 3;
    uVar9 = lVar10 + uVar8;
    local_40 = local_40 >> (uVar12 & 0x3f);
    if (uVar9 <= uVar7) {
      if (local_40 < 0x1fffffffffffff) {
        local_40 = local_40 + 1;
      }
      else {
        iVar11 = iVar2;
        if (3 < iVar2) {
          iVar11 = 4;
        }
        iVar11 = (iVar11 - iVar2) + 0x3d;
        local_40 = 0x10000000000000;
      }
    }
    iVar11 = iVar11 + uVar6;
    if (iVar11 < 0x3cc) {
      dVar14 = 0.0;
      if (iVar11 + 0x432 < 0 == SCARRY4(iVar11,0x432)) {
        uVar12 = local_40 & 0x10000000000000;
        bVar5 = uVar12 == 0;
        if (iVar11 != -0x432) {
          do {
            if (uVar12 != 0) break;
            uVar12 = local_40 & 0x8000000000000;
            bVar5 = uVar12 == 0;
            local_40 = local_40 << 1;
            bVar4 = SCARRY4(iVar11,0x430);
            iVar2 = iVar11 + 0x430;
            iVar11 = iVar11 + -1;
          } while (iVar2 < 0 == bVar4);
        }
        uVar12 = 0;
        if (!(bool)(bVar5 & iVar11 == -0x432)) {
          uVar12 = (ulong)(iVar11 + 0x433) << 0x34;
        }
        dVar14 = (double)(uVar12 | local_40 & 0xfffffffffffff);
      }
    }
    else {
      dVar14 = INFINITY;
    }
    *param_4 = dVar14;
    return dVar14 == INFINITY || (uVar7 <= lVar10 - uVar8 || uVar9 <= uVar7);
  }
LAB_0188b368:
  *param_4 = 0.0;
  return true;
}


// ==== 0188b610  FUN_0188b610  size=188

void FUN_0188b610(undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 auStack_470 [536];
  undefined1 auStack_258 [536];
  
  puVar1 = auStack_470;
  FUN_01887b5c(auStack_258);
  FUN_01887b5c(auStack_470);
  FUN_01887d34(auStack_258,param_1,param_2);
  FUN_01887c24(auStack_470,param_4);
  if (param_3 < 0) {
    FUN_018881b4(auStack_470,-param_3);
  }
  else {
    FUN_018881b4(auStack_258,param_3);
  }
  if (param_5 < 1) {
    param_5 = -param_5;
    puVar1 = auStack_258;
  }
  FUN_01888808(puVar1,param_5);
  FUN_01889550(auStack_258,auStack_470);
  return;
}


// ==== 0188b6cc  FUN_0188b6cc  size=1264

void FUN_0188b6cc(char *param_1,uint param_2,int param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  double local_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  char local_55 [13];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  pcVar8 = param_1;
  if ((int)param_2 < 1) {
    param_2 = 0;
  }
  else {
    uVar7 = (ulong)param_2;
    pcVar10 = param_1;
    do {
      if (*pcVar10 != '0') goto LAB_0188b738;
      param_2 = param_2 - 1;
      pcVar8 = pcVar8 + 1;
      uVar7 = uVar7 - 1;
      pcVar10 = pcVar10 + 1;
    } while (uVar7 != 0);
    param_2 = 0;
    pcVar8 = param_1;
  }
LAB_0188b738:
  lVar9 = 0;
  do {
    if ((int)param_2 + lVar9 < 1) {
      uVar7 = (ulong)(param_2 + param_3);
      uVar12 = 0;
      goto LAB_0188b8c4;
    }
    lVar11 = lVar9 + (long)(int)param_2 + -1;
    lVar9 = lVar9 + -1;
  } while (pcVar8[lVar11] == '0');
  uVar7 = (ulong)(param_3 - 1) - lVar9;
  if ((int)(param_2 + (int)lVar9 + 1) < 0x30d) {
    uVar12 = lVar9 + (int)param_2 + 1U & 0xffffffff;
  }
  else {
    if ((&local_360 < pcVar8 + 0x30b) && (pcVar8 < local_55)) {
      lVar11 = 0;
    }
    else {
      uStack_358 = *(undefined8 *)(pcVar8 + 8);
      local_360 = *(undefined8 *)pcVar8;
      uStack_348 = *(undefined8 *)(pcVar8 + 0x18);
      uStack_350 = *(undefined8 *)(pcVar8 + 0x10);
      uStack_338 = *(undefined8 *)(pcVar8 + 0x28);
      local_340 = *(undefined8 *)(pcVar8 + 0x20);
      uStack_328 = *(undefined8 *)(pcVar8 + 0x38);
      uStack_330 = *(undefined8 *)(pcVar8 + 0x30);
      uStack_318 = *(undefined8 *)(pcVar8 + 0x48);
      local_320 = *(undefined8 *)(pcVar8 + 0x40);
      uStack_308 = *(undefined8 *)(pcVar8 + 0x58);
      uStack_310 = *(undefined8 *)(pcVar8 + 0x50);
      uStack_2f8 = *(undefined8 *)(pcVar8 + 0x68);
      local_300 = *(undefined8 *)(pcVar8 + 0x60);
      uStack_2e8 = *(undefined8 *)(pcVar8 + 0x78);
      uStack_2f0 = *(undefined8 *)(pcVar8 + 0x70);
      uStack_2d8 = *(undefined8 *)(pcVar8 + 0x88);
      local_2e0 = *(undefined8 *)(pcVar8 + 0x80);
      uStack_2c8 = *(undefined8 *)(pcVar8 + 0x98);
      uStack_2d0 = *(undefined8 *)(pcVar8 + 0x90);
      uStack_2b8 = *(undefined8 *)(pcVar8 + 0xa8);
      local_2c0 = *(undefined8 *)(pcVar8 + 0xa0);
      uStack_2a8 = *(undefined8 *)(pcVar8 + 0xb8);
      uStack_2b0 = *(undefined8 *)(pcVar8 + 0xb0);
      uStack_298 = *(undefined8 *)(pcVar8 + 200);
      local_2a0 = *(undefined8 *)(pcVar8 + 0xc0);
      uStack_288 = *(undefined8 *)(pcVar8 + 0xd8);
      uStack_290 = *(undefined8 *)(pcVar8 + 0xd0);
      uStack_278 = *(undefined8 *)(pcVar8 + 0xe8);
      local_280 = *(undefined8 *)(pcVar8 + 0xe0);
      uStack_268 = *(undefined8 *)(pcVar8 + 0xf8);
      uStack_270 = *(undefined8 *)(pcVar8 + 0xf0);
      uStack_258 = *(undefined8 *)(pcVar8 + 0x108);
      local_260 = *(undefined8 *)(pcVar8 + 0x100);
      uStack_248 = *(undefined8 *)(pcVar8 + 0x118);
      uStack_250 = *(undefined8 *)(pcVar8 + 0x110);
      uStack_238 = *(undefined8 *)(pcVar8 + 0x128);
      local_240 = *(undefined8 *)(pcVar8 + 0x120);
      uStack_228 = *(undefined8 *)(pcVar8 + 0x138);
      uStack_230 = *(undefined8 *)(pcVar8 + 0x130);
      uStack_218 = *(undefined8 *)(pcVar8 + 0x148);
      local_220 = *(undefined8 *)(pcVar8 + 0x140);
      uStack_208 = *(undefined8 *)(pcVar8 + 0x158);
      uStack_210 = *(undefined8 *)(pcVar8 + 0x150);
      uStack_1f8 = *(undefined8 *)(pcVar8 + 0x168);
      local_200 = *(undefined8 *)(pcVar8 + 0x160);
      uStack_1e8 = *(undefined8 *)(pcVar8 + 0x178);
      uStack_1f0 = *(undefined8 *)(pcVar8 + 0x170);
      uStack_1d8 = *(undefined8 *)(pcVar8 + 0x188);
      local_1e0 = *(undefined8 *)(pcVar8 + 0x180);
      uStack_1c8 = *(undefined8 *)(pcVar8 + 0x198);
      uStack_1d0 = *(undefined8 *)(pcVar8 + 400);
      uStack_1b8 = *(undefined8 *)(pcVar8 + 0x1a8);
      local_1c0 = *(undefined8 *)(pcVar8 + 0x1a0);
      uStack_1a8 = *(undefined8 *)(pcVar8 + 0x1b8);
      uStack_1b0 = *(undefined8 *)(pcVar8 + 0x1b0);
      uStack_198 = *(undefined8 *)(pcVar8 + 0x1c8);
      local_1a0 = *(undefined8 *)(pcVar8 + 0x1c0);
      uStack_188 = *(undefined8 *)(pcVar8 + 0x1d8);
      uStack_190 = *(undefined8 *)(pcVar8 + 0x1d0);
      uStack_178 = *(undefined8 *)(pcVar8 + 0x1e8);
      local_180 = *(undefined8 *)(pcVar8 + 0x1e0);
      uStack_168 = *(undefined8 *)(pcVar8 + 0x1f8);
      uStack_170 = *(undefined8 *)(pcVar8 + 0x1f0);
      uStack_158 = *(undefined8 *)(pcVar8 + 0x208);
      local_160 = *(undefined8 *)(pcVar8 + 0x200);
      uStack_148 = *(undefined8 *)(pcVar8 + 0x218);
      uStack_150 = *(undefined8 *)(pcVar8 + 0x210);
      uStack_138 = *(undefined8 *)(pcVar8 + 0x228);
      local_140 = *(undefined8 *)(pcVar8 + 0x220);
      uStack_128 = *(undefined8 *)(pcVar8 + 0x238);
      uStack_130 = *(undefined8 *)(pcVar8 + 0x230);
      uStack_118 = *(undefined8 *)(pcVar8 + 0x248);
      local_120 = *(undefined8 *)(pcVar8 + 0x240);
      uStack_108 = *(undefined8 *)(pcVar8 + 600);
      uStack_110 = *(undefined8 *)(pcVar8 + 0x250);
      uStack_f8 = *(undefined8 *)(pcVar8 + 0x268);
      local_100 = *(undefined8 *)(pcVar8 + 0x260);
      uStack_e8 = *(undefined8 *)(pcVar8 + 0x278);
      uStack_f0 = *(undefined8 *)(pcVar8 + 0x270);
      uStack_d8 = *(undefined8 *)(pcVar8 + 0x288);
      local_e0 = *(undefined8 *)(pcVar8 + 0x280);
      uStack_c8 = *(undefined8 *)(pcVar8 + 0x298);
      uStack_d0 = *(undefined8 *)(pcVar8 + 0x290);
      uStack_b8 = *(undefined8 *)(pcVar8 + 0x2a8);
      local_c0 = *(undefined8 *)(pcVar8 + 0x2a0);
      uStack_a8 = *(undefined8 *)(pcVar8 + 0x2b8);
      uStack_b0 = *(undefined8 *)(pcVar8 + 0x2b0);
      uStack_98 = *(undefined8 *)(pcVar8 + 0x2c8);
      local_a0 = *(undefined8 *)(pcVar8 + 0x2c0);
      uStack_88 = *(undefined8 *)(pcVar8 + 0x2d8);
      uStack_90 = *(undefined8 *)(pcVar8 + 0x2d0);
      uStack_78 = *(undefined8 *)(pcVar8 + 0x2e8);
      local_80 = *(undefined8 *)(pcVar8 + 0x2e0);
      uStack_68 = *(undefined8 *)(pcVar8 + 0x2f8);
      uStack_70 = *(undefined8 *)(pcVar8 + 0x2f0);
      local_60 = *(undefined8 *)(pcVar8 + 0x300);
      lVar11 = 0x308;
    }
    do {
      *(char *)((long)&local_360 + lVar11) = pcVar8[lVar11];
      lVar11 = lVar11 + 1;
    } while (lVar11 != 0x30b);
    pcVar8 = (char *)&local_360;
    uVar7 = (ulong)((param_2 + (int)lVar9 + (int)uVar7) - 0x30b);
    uVar12 = 0x30c;
    local_55[0] = '1';
  }
LAB_0188b8c4:
  uVar6 = FUN_0188b138(pcVar8,uVar12,uVar7 & 0xffffffff,&local_368);
  if (3.4028234663852886e+38 <= local_368) {
    if (3.4028235677973366e+38 <= local_368) {
      fVar13 = INFINITY;
      if (local_368 == INFINITY) goto LAB_0188bb18;
    }
    else {
      fVar13 = 3.4028235e+38;
      if (local_368 == 3.4028234663852886e+38) goto LAB_0188bb18;
    }
  }
  else {
    fVar13 = (float)local_368;
    if (local_368 == (double)fVar13) goto LAB_0188bb18;
  }
  if (local_368 == INFINITY) {
    dVar14 = INFINITY;
LAB_0188b9c0:
    uVar2 = (ulong)local_368 & 0xfffffffffffff;
    if (((ulong)local_368 & 0x7ff0000000000000) != 0) {
      uVar2 = (ulong)local_368 & 0xfffffffffffff | 0x10000000000000;
    }
    if (uVar2 == 0) {
      local_368 = -0.0;
      goto LAB_0188ba20;
    }
    lVar9 = -1;
LAB_0188b9dc:
    local_368 = (double)(lVar9 + (long)local_368);
    if (local_368 < 3.4028234663852886e+38) goto LAB_0188ba20;
    if (3.4028235677973366e+38 <= local_368) {
      fVar15 = INFINITY;
    }
    else {
      fVar15 = 3.4028235e+38;
    }
  }
  else {
    iVar5 = (int)((long)local_368 >> 0x3f);
    if (iVar5 < 0) {
      uVar2 = (ulong)local_368 & 0xfffffffffffff;
      if (((ulong)local_368 & 0x7ff0000000000000) != 0) {
        uVar2 = (ulong)local_368 & 0xfffffffffffff | 0x10000000000000;
      }
      dVar14 = 0.0;
      if (uVar2 != 0) {
        dVar14 = (double)((long)local_368 + -1);
      }
      if (local_368 != -INFINITY) {
        if (-1 < iVar5) goto LAB_0188b9c0;
        lVar9 = 1;
        goto LAB_0188b9dc;
      }
      local_368 = -INFINITY;
    }
    else {
      dVar14 = (double)((long)local_368 + 1);
      if (local_368 != -INFINITY) goto LAB_0188b9c0;
      local_368 = -INFINITY;
    }
LAB_0188ba20:
    fVar15 = (float)local_368;
  }
  if (3.4028234663852886e+38 <= dVar14) {
    if (3.4028235677973366e+38 <= dVar14) {
      fVar16 = INFINITY;
    }
    else {
      fVar16 = 3.4028235e+38;
    }
  }
  else {
    fVar16 = (float)dVar14;
  }
  if ((uVar6 & 1) == 0) {
    if (dVar14 == INFINITY) {
LAB_0188ba84:
      fVar16 = INFINITY;
    }
    else {
      if ((long)dVar14 < 0) {
        uVar6 = (ulong)dVar14 & 0xfffffffffffff;
        if (((ulong)dVar14 & 0x7ff0000000000000) != 0) {
          uVar6 = (ulong)dVar14 & 0xfffffffffffff | 0x10000000000000;
        }
        if (uVar6 != 0) {
          lVar9 = -1;
          goto LAB_0188bac4;
        }
        dVar14 = 0.0;
      }
      else {
        lVar9 = 1;
LAB_0188bac4:
        dVar14 = (double)(lVar9 + (long)dVar14);
        if (3.4028234663852886e+38 <= dVar14) {
          if (dVar14 < 3.4028235677973366e+38) {
            fVar16 = 3.4028235e+38;
            goto LAB_0188bb10;
          }
          goto LAB_0188ba84;
        }
      }
      fVar16 = (float)dVar14;
    }
  }
LAB_0188bb10:
  if (fVar15 != fVar16) {
    if (fVar15 == 0.0) {
      uVar6 = 0x10000000000000;
      iVar5 = -0xca;
    }
    else {
      bVar4 = ((uint)fVar15 & 0x7f800000) != 0;
      uVar1 = ((uint)fVar15 & 0x7fffff) << 1;
      if (bVar4) {
        uVar1 = ((uint)fVar15 & 0x7fffff) << 1 | 0x1000000;
      }
      uVar6 = (ulong)(uVar1 | 1);
      iVar5 = -0x96;
      if (bVar4) {
        iVar5 = ((uint)fVar15 >> 0x17 & 0xff) - 0x97;
      }
    }
    iVar5 = FUN_0188b610(pcVar8,uVar12,uVar7 & 0xffffffff,uVar6,iVar5);
    fVar13 = fVar15;
    if (((-1 < iVar5) && (fVar13 = fVar16, iVar5 == 0)) &&
       (fVar13 = fVar15, ((uint)fVar15 & 1) != 0)) {
      fVar13 = fVar16;
    }
  }
LAB_0188bb18:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(fVar13);
}


// ==== 018938e8  FUN_018938e8  size=112

void FUN_018938e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = param_5;
  *(undefined2 *)(puVar1 + 1) = 0;
  puVar2 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar2 = param_6;
  *(undefined2 *)(puVar2 + 1) = 0;
  FUN_01893958(param_2,param_3,param_4,puVar1,puVar2);
  return;
}


// ==== 01893958  FUN_01893958  size=628

void FUN_01893958(char *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  long lVar9;
  char *pcVar10;
  char *__s2;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  
  puVar1 = &DAT_0040e0d9;
  if (param_2 != (undefined1 *)0x0) {
    puVar1 = param_2;
  }
  puVar4 = (undefined8 *)FUN_0068b3fc(0x38);
  *puVar4 = param_1;
  puVar4[1] = puVar1;
  puVar4[2] = param_3;
  *(undefined1 *)(puVar4 + 3) = 0;
  puVar4[4] = param_5;
  puVar4[5] = param_4;
  puVar4[6] = 0;
  plVar5 = (long *)FUN_01893d28();
  if ((char)plVar5[0xd] != '\0') {
    iVar3 = pthread_rwlock_wrlock((pthread_rwlock_t *)(plVar5 + 6));
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    param_1 = (char *)*puVar4;
  }
  plVar12 = plVar5 + 1;
  plVar13 = (long *)*plVar12;
  plVar15 = plVar12;
  if (plVar13 != (long *)0x0) {
    plVar12 = plVar5 + 1;
    do {
      while( true ) {
        plVar14 = plVar13;
        pcVar10 = (char *)plVar14[4];
        iVar3 = strcmp(param_1,pcVar10);
        plVar15 = plVar14;
        if (-1 < iVar3) break;
        plVar12 = plVar14;
        plVar13 = (long *)*plVar14;
        if ((long *)*plVar14 == (long *)0x0) {
          lVar9 = *plVar14;
          goto joined_r0x01893a2c;
        }
      }
      iVar3 = strcmp(pcVar10,param_1);
      if (-1 < iVar3) break;
      plVar12 = plVar14 + 1;
      plVar13 = (long *)*plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
  lVar9 = *plVar12;
  plVar14 = plVar12;
joined_r0x01893a2c:
  if (lVar9 == 0) {
    puVar6 = (undefined8 *)FUN_0068b3fc(0x30);
    puVar6[4] = param_1;
    puVar6[5] = puVar4;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = plVar15;
    *plVar14 = (long)puVar6;
    if (*(long *)*plVar5 != 0) {
      *plVar5 = *(long *)*plVar5;
      puVar6 = (undefined8 *)*plVar14;
    }
    FUN_0068b434(plVar5[1],puVar6);
    plVar5[2] = plVar5[2] + 1;
  }
  else {
    __s2 = (char *)puVar4[2];
    pcVar10 = *(char **)(*(long *)(lVar9 + 0x28) + 0x10);
    iVar3 = strcmp(pcVar10,__s2);
    if (iVar3 == 0) {
      pcVar8 = 
      "ERROR: something wrong with flag \'%s\' in file \'%s\'.  One possibility: file \'%s\' is being linked both statically and dynamically into this executable.\n"
      ;
      pcVar10 = __s2;
    }
    else {
      pcVar8 = "ERROR: flag \'%s\' was defined more than once (in files \'%s\' and \'%s\').\n";
    }
    FUN_01893ee4(0,pcVar8,param_1,pcVar10,__s2);
  }
  uVar11 = *(ulong *)puVar4[5];
  plVar12 = plVar5 + 4;
  plVar13 = (long *)*plVar12;
  plVar15 = plVar12;
  if (plVar13 != (long *)0x0) {
    plVar12 = plVar5 + 4;
    do {
      while (plVar14 = plVar13, plVar15 = plVar14, uVar11 < (ulong)plVar14[4]) {
        plVar12 = plVar14;
        plVar13 = (long *)*plVar14;
        if ((long *)*plVar14 == (long *)0x0) {
          lVar9 = *plVar14;
          goto joined_r0x01893b2c;
        }
      }
      if (uVar11 <= (ulong)plVar14[4]) break;
      plVar12 = plVar14 + 1;
      plVar13 = (long *)*plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
  lVar9 = *plVar12;
  plVar14 = plVar12;
joined_r0x01893b2c:
  if (lVar9 == 0) {
    puVar7 = (undefined8 *)FUN_0068b3fc(0x30);
    puVar7[4] = uVar11;
    puVar7[5] = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = plVar15;
    *plVar14 = (long)puVar7;
    puVar6 = puVar7;
    if (*(long *)plVar5[3] != 0) {
      plVar5[3] = *(long *)plVar5[3];
      puVar6 = (undefined8 *)*plVar14;
    }
    FUN_0068b434(plVar5[4],puVar6);
    plVar5[5] = plVar5[5] + 1;
    puVar7[5] = puVar4;
    cVar2 = (char)plVar5[0xd];
  }
  else {
    *(undefined8 **)(lVar9 + 0x28) = puVar4;
    cVar2 = (char)plVar5[0xd];
  }
  if ((cVar2 != '\0') &&
     (iVar3 = pthread_rwlock_unlock((pthread_rwlock_t *)(plVar5 + 6)), iVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 01893bcc  FUN_01893bcc  size=116

void FUN_01893bcc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = param_5;
  *(undefined2 *)(puVar1 + 1) = 1;
  puVar2 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar2 = param_6;
  *(undefined2 *)(puVar2 + 1) = 1;
  FUN_01893958(param_2,param_3,param_4,puVar1,puVar2);
  return;
}


// ==== 01893c40  FUN_01893c40  size=116

void FUN_01893c40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = param_5;
  *(undefined2 *)(puVar1 + 1) = 3;
  puVar2 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar2 = param_6;
  *(undefined2 *)(puVar2 + 1) = 3;
  FUN_01893958(param_2,param_3,param_4,puVar1,puVar2);
  return;
}


// ==== 01893cb4  FUN_01893cb4  size=116

void FUN_01893cb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = param_5;
  *(undefined2 *)(puVar1 + 1) = 6;
  puVar2 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar2 = param_6;
  *(undefined2 *)(puVar2 + 1) = 6;
  FUN_01893958(param_2,param_3,param_4,puVar1,puVar2);
  return;
}


// ==== 01893d28  FUN_01893d28  size=332

undefined8 * FUN_01893d28(void)

{
  int iVar1;
  undefined8 *puVar2;
  
  if (((DAT_01a65908 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a65908), iVar1 != 0)) {
    DAT_01a65ac9 = 0;
    DAT_01a65ac8 = '\x01';
                    /* try { // try from 01893e2c to 01893e3b has its CatchHandler @ 01893e74 */
    iVar1 = pthread_rwlock_init((pthread_rwlock_t *)&DAT_01a65a90,(pthread_rwlockattr_t *)0x0);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01893e70 to 01893e73 has its CatchHandler @ 01893e74 */
      abort();
    }
    __cxa_atexit(FUN_01893f8c,&DAT_01a65a90,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a65908);
  }
  if ((DAT_01a65ac8 != '\0') &&
     (iVar1 = pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_01a65a90), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar2 = DAT_01a65910;
  if (DAT_01a65910 == (undefined8 *)0x0) {
                    /* try { // try from 01893d78 to 01893d7f has its CatchHandler @ 01893e88 */
    puVar2 = (undefined8 *)FUN_0068b3fc(0x70);
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = puVar2 + 1;
    puVar2[4] = 0;
    puVar2[3] = puVar2 + 4;
    puVar2[5] = 0;
    *(undefined1 *)((long)puVar2 + 0x69) = 1;
    *(undefined1 *)(puVar2 + 0xd) = 1;
                    /* try { // try from 01893dc0 to 01893dc7 has its CatchHandler @ 01893e90 */
    if ((*(char *)(puVar2 + 0xd) != '\0') &&
       (iVar1 = pthread_rwlock_init((pthread_rwlock_t *)(puVar2 + 6),(pthread_rwlockattr_t *)0x0),
       iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01893e6c to 01893e6f has its CatchHandler @ 01893e90 */
      abort();
    }
  }
  DAT_01a65910 = puVar2;
                    /* try { // try from 01893dd8 to 01893de3 has its CatchHandler @ 01893ee0 */
  if ((DAT_01a65ac8 != '\0') &&
     (iVar1 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_01a65a90), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01893e68 to 01893e6b has its CatchHandler @ 01893ee0 */
    abort();
  }
  return puVar2;
}


// ==== 01893ee4  FUN_01893ee4  size=152

ulong FUN_01893ee4(int param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  undefined1 **ppuStack_58;
  undefined8 *puStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_stderr_019a5b40;
  puStack_50 = &local_90;
  ppuStack_58 = &local_60;
  uStack_48 = 0xffffff80ffffffd0;
  local_90 = param_3;
  uStack_88 = param_4;
  local_80 = param_5;
  uStack_78 = param_6;
  local_70 = param_7;
  uStack_68 = param_8;
  local_60 = (undefined1 *)register0x00000008;
  vfprintf(*(FILE **)PTR_stderr_019a5b40,param_2,&local_60);
  uVar2 = fflush(*(FILE **)puVar1);
  if (param_1 != 0) {
    return (ulong)uVar2;
  }
  uVar3 = (*(code *)PTR_exit_019b15d8)(1);
  return uVar3;
}


// ==== 01893f8c  FUN_01893f8c  size=40

void FUN_01893f8c(pthread_rwlock_t *param_1)

{
  int iVar1;
  
                    /* try { // try from 01893fa0 to 01893fb3 has its CatchHandler @ 01893fb4 */
  if (((*(char *)((long)param_1 + 0x39) != '\0') && (param_1[1].__size[0] != '\0')) &&
     (iVar1 = pthread_rwlock_destroy(param_1), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 018f5578  FUN_018f5578  size=24

bool FUN_018f5578(void)

{
  int iVar1;
  
  iVar1 = FUN_01921318();
  return 0 < iVar1;
}


// ==== 018f55f4  FUN_018f55f4  size=24

void FUN_018f55f4(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_019211f4();
  *param_1 = uVar1;
  return;
}


// ==== 018f64f8  FUN_018f64f8  size=120

undefined8 * FUN_018f64f8(void)

{
  int iVar1;
  
  if (((DAT_01a69c78 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a69c78), iVar1 != 0)) {
    FUN_01913dbc(&DAT_01a69c70);
    DAT_01a69c70 = &PTR_FUN_0198fab8;
    __cxa_atexit(PTR_FUN_019aa178,&DAT_01a69c70,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a69c78);
  }
  return &DAT_01a69c70;
}


// ==== 018f6570  FUN_018f6570  size=44

void FUN_018f6570(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  FUN_019141a4(param_1,*param_3,param_3[1],param_2);
  *param_1 = (long)(PTR_DAT_019a7e88 + 0x10);
  return;
}


// ==== 018f6ec0  FUN_018f6ec0  size=20

void FUN_018f6ec0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019aa190 + 0x10);
  FUN_0190cce0(param_1 + 1);
  return;
}


// ==== 018f6fc0  FUN_018f6fc0  size=12

undefined1  [16] FUN_018f6fc0(void)

{
  return ZEXT816(0xffffffffffffffff) << 0x40;
}


// ==== 018f6fcc  FUN_018f6fcc  size=192

long FUN_018f6fcc(long *param_1,undefined1 *param_2,long param_3)

{
  int iVar1;
  void *__src;
  size_t sVar2;
  long lVar3;
  undefined1 *puVar4;
  size_t __n;
  
  if (param_3 < 1) {
    lVar3 = 0;
  }
  else {
    lVar3 = 0;
    do {
      __src = (void *)param_1[3];
      if (__src < (void *)param_1[4]) {
        sVar2 = param_1[4] - (long)__src;
        __n = param_3 - lVar3;
        if ((long)sVar2 <= param_3 - lVar3) {
          __n = sVar2;
        }
        if (0x7ffffffe < (long)__n) {
          __n = 0x7fffffff;
        }
        if (__n != 0) {
          memcpy(param_2,__src,__n);
          __src = (void *)param_1[3];
        }
        puVar4 = param_2 + __n;
        param_1[3] = (long)__src + (long)(int)__n;
      }
      else {
        iVar1 = (**(code **)(*param_1 + 0x50))(param_1);
        if (iVar1 == -1) {
          return lVar3;
        }
        __n = 1;
        puVar4 = param_2 + 1;
        *param_2 = (char)iVar1;
      }
      lVar3 = __n + lVar3;
      param_2 = puVar4;
    } while (lVar3 < param_3);
  }
  return lVar3;
}


// ==== 018f708c  FUN_018f708c  size=52

ulong FUN_018f708c(long *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x48))();
  if ((int)uVar1 != -1) {
    pbVar2 = (byte *)param_1[3];
    param_1[3] = (long)(pbVar2 + 1);
    uVar1 = (ulong)*pbVar2;
  }
  return uVar1;
}


// ==== 018f70c0  FUN_018f70c0  size=176

long FUN_018f70c0(long *param_1,undefined1 *param_2,long param_3)

{
  size_t __n;
  int iVar1;
  void *__dest;
  size_t sVar2;
  long lVar3;
  
  if (param_3 < 1) {
    lVar3 = 0;
  }
  else {
    lVar3 = 0;
    do {
      __dest = (void *)param_1[6];
      if (__dest < (void *)param_1[7]) {
        sVar2 = param_1[7] - (long)__dest;
        __n = param_3 - lVar3;
        if ((long)sVar2 <= param_3 - lVar3) {
          __n = sVar2;
        }
        if (__n != 0) {
          memcpy(__dest,param_2,__n);
          __dest = (void *)param_1[6];
        }
        param_2 = param_2 + __n;
        lVar3 = __n + lVar3;
        param_1[6] = (long)__dest + __n;
      }
      else {
        iVar1 = (**(code **)(*param_1 + 0x68))(param_1,*param_2);
        if (iVar1 == -1) {
          return lVar3;
        }
        param_2 = param_2 + 1;
        lVar3 = lVar3 + 1;
      }
    } while (lVar3 < param_3);
  }
  return lVar3;
}


// ==== 018f7170  FUN_018f7170  size=20

void FUN_018f7170(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019aa198 + 0x10);
  FUN_0190cce0(param_1 + 1);
  return;
}


// ==== 018f7184  FUN_018f7184  size=24

void FUN_018f7184(void *param_1)

{
  FUN_018f7170();
  free(param_1);
  return;
}


// ==== 018f719c  FUN_018f719c  size=52

void FUN_018f719c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019aa198 + 0x10);
  FUN_0190ccac(param_1 + 1);
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 018f8914  FUN_018f8914  size=64

void FUN_018f8914(undefined1 *param_1,long *param_2)

{
  *param_1 = 0;
  *(long **)(param_1 + 8) = param_2;
  if (*(int *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x20) == 0) {
    if (*(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x88) != 0) {
      FUN_018f7564();
    }
    *param_1 = 1;
  }
  return;
}


// ==== 018f8954  FUN_018f8954  size=132

void FUN_018f8954(long param_1)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = *(long **)(param_1 + 8);
  lVar4 = *(long *)(*plVar3 + -0x18);
                    /* try { // try from 018f89a8 to 018f89cf has its CatchHandler @ 018f89d8 */
  if ((((*(long *)((long)plVar3 + lVar4 + 0x28) != 0) &&
       (*(int *)((long)plVar3 + lVar4 + 0x20) == 0)) &&
      ((*(byte *)((long)plVar3 + lVar4 + 9) >> 5 & 1) != 0)) &&
     ((uVar2 = FUN_018f5578(), (uVar2 & 1) == 0 &&
      (iVar1 = (**(code **)(**(long **)((long)*(long **)(param_1 + 8) +
                                       *(long *)(**(long **)(param_1 + 8) + -0x18) + 0x28) + 0x30))
                         (), iVar1 == -1)))) {
    lVar4 = (long)*(long **)(param_1 + 8) + *(long *)(**(long **)(param_1 + 8) + -0x18);
    FUN_018f6838(lVar4,*(uint *)(lVar4 + 0x20) | 1);
  }
  return;
}


// ==== 018fbfa4  FUN_018fbfa4  size=756

void FUN_018fbfa4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  FUN_018fc304(&DAT_01a6a1a8,PTR___sF_019aa1d0,&DAT_01a6a210);
  puVar7 = PTR_DAT_019aa1e0;
  puVar1 = PTR_DAT_019aa1d8 + 0x40;
  *(undefined **)PTR_DAT_019aa1e0 = PTR_DAT_019aa1d8 + 0x18;
  *(undefined8 *)(puVar7 + 8) = 0;
  *(undefined **)(puVar7 + 0x10) = puVar1;
                    /* try { // try from 018fc000 to 018fc007 has its CatchHandler @ 018fc2f0 */
  FUN_018f68dc(puVar7 + 0x10,&DAT_01a6a1a8);
  *(undefined8 *)(puVar7 + 0x98) = 0;
  *(undefined4 *)(puVar7 + 0xa0) = 0xffffffff;
  puVar6 = PTR___sF_019aa1d0;
  FUN_018fc394(&DAT_01a6a218,PTR___sF_019aa1d0,&DAT_01a6a280);
  puVar8 = PTR_DAT_019aa1f0;
  puVar1 = PTR_DAT_019aa1e8 + 0x40;
  *(undefined **)PTR_DAT_019aa1f0 = PTR_DAT_019aa1e8 + 0x18;
  *(undefined8 *)(puVar8 + 8) = 0;
  *(undefined **)(puVar8 + 0x10) = puVar1;
                    /* try { // try from 018fc05c to 018fc063 has its CatchHandler @ 018fc2e0 */
  FUN_018f68dc(puVar8 + 0x10,&DAT_01a6a218);
  *(undefined4 *)(puVar8 + 0xa0) = 0xffffffff;
  *(undefined8 *)(puVar8 + 0x98) = 0;
  FUN_018fc424(&DAT_01a6a288,puVar6 + 0x98,&DAT_01a6a2e8);
  puVar5 = PTR_DAT_0199b508;
  puVar2 = PTR_DAT_01997cc8;
  puVar1 = PTR_DAT_01997cc8 + 0x40;
  *(undefined **)PTR_DAT_0199b508 = PTR_DAT_01997cc8 + 0x18;
  *(undefined **)(puVar5 + 8) = puVar1;
                    /* try { // try from 018fc0b0 to 018fc0b7 has its CatchHandler @ 018fc2d4 */
  FUN_018f68dc(puVar5 + 8,&DAT_01a6a288);
  *(undefined8 *)(puVar5 + 0x90) = 0;
  *(undefined4 *)(puVar5 + 0x98) = 0xffffffff;
  FUN_018fc4c0(&DAT_01a6a2f0,puVar6 + 0x98,&DAT_01a6a350);
  puVar9 = PTR_DAT_019aa200;
  puVar3 = PTR_DAT_019aa1f8;
  puVar1 = PTR_DAT_019aa1f8 + 0x40;
  *(undefined **)PTR_DAT_019aa200 = PTR_DAT_019aa1f8 + 0x18;
  *(undefined **)(puVar9 + 8) = puVar1;
                    /* try { // try from 018fc104 to 018fc10b has its CatchHandler @ 018fc2c8 */
  FUN_018f68dc(puVar9 + 8,&DAT_01a6a2f0);
  *(undefined8 *)(puVar9 + 0x90) = 0;
  *(undefined4 *)(puVar9 + 0x98) = 0xffffffff;
  FUN_018fc424(&DAT_01a6a358,puVar6 + 0x130,&DAT_01a6a3b8);
  puVar4 = PTR_DAT_01999eb0;
  puVar1 = puVar2 + 0x18;
  puVar2 = puVar2 + 0x40;
  *(undefined **)PTR_DAT_01999eb0 = puVar1;
  *(undefined **)(puVar4 + 8) = puVar2;
                    /* try { // try from 018fc14c to 018fc153 has its CatchHandler @ 018fc2bc */
  FUN_018f68dc(puVar4 + 8,&DAT_01a6a358);
  *(undefined8 *)(puVar4 + 0x90) = 0;
  *(undefined4 *)(puVar4 + 0x98) = 0xffffffff;
  puVar10 = PTR_DAT_019aa208;
  lVar12 = *(long *)(*(long *)puVar4 + -0x18);
  *(undefined **)PTR_DAT_019aa208 = puVar1;
  uVar11 = *(undefined8 *)(puVar4 + lVar12 + 0x28);
  *(undefined **)(puVar10 + 8) = puVar2;
                    /* try { // try from 018fc184 to 018fc187 has its CatchHandler @ 018fc2b0 */
  FUN_018f68dc(puVar10 + 8,uVar11);
  *(undefined8 *)(puVar10 + 0x90) = 0;
  *(undefined4 *)(puVar10 + 0x98) = 0xffffffff;
  FUN_018fc4c0(&DAT_01a6a3c0,puVar6 + 0x130,&DAT_01a6a420);
  puVar2 = PTR_DAT_019aa210;
  puVar1 = puVar3 + 0x18;
  puVar3 = puVar3 + 0x40;
  *(undefined **)PTR_DAT_019aa210 = puVar1;
  *(undefined **)(puVar2 + 8) = puVar3;
                    /* try { // try from 018fc1c8 to 018fc1cf has its CatchHandler @ 018fc2a4 */
  FUN_018f68dc(puVar2 + 8,&DAT_01a6a3c0);
  *(undefined8 *)(puVar2 + 0x90) = 0;
  *(undefined4 *)(puVar2 + 0x98) = 0xffffffff;
  puVar6 = PTR_DAT_019aa218;
  lVar12 = *(long *)(*(long *)puVar2 + -0x18);
  *(undefined **)PTR_DAT_019aa218 = puVar1;
  uVar11 = *(undefined8 *)(puVar2 + lVar12 + 0x28);
  *(undefined **)(puVar6 + 8) = puVar3;
                    /* try { // try from 018fc200 to 018fc203 has its CatchHandler @ 018fc298 */
  FUN_018f68dc(puVar6 + 8,uVar11);
  lVar12 = *(long *)puVar7;
  *(undefined4 *)(puVar6 + 0x98) = 0xffffffff;
  *(undefined8 *)(puVar6 + 0x90) = 0;
  lVar13 = *(long *)puVar8;
  lVar14 = *(long *)puVar2;
  *(undefined **)(puVar7 + *(long *)(lVar12 + -0x18) + 0x88) = puVar5;
  lVar12 = *(long *)puVar4;
  *(undefined **)(puVar8 + *(long *)(lVar13 + -0x18) + 0x88) = puVar9;
  *(uint *)(puVar4 + *(long *)(lVar12 + -0x18) + 8) =
       *(uint *)(puVar4 + *(long *)(lVar12 + -0x18) + 8) | 0x2000;
  lVar13 = *(long *)puVar4;
  *(uint *)(puVar2 + *(long *)(lVar14 + -0x18) + 8) =
       *(uint *)(puVar2 + *(long *)(lVar14 + -0x18) + 8) | 0x2000;
  lVar12 = *(long *)puVar2;
  *(undefined **)(puVar4 + *(long *)(lVar13 + -0x18) + 0x88) = puVar5;
  *(undefined **)(puVar2 + *(long *)(lVar12 + -0x18) + 0x88) = puVar9;
  return;
}


// ==== 018fc304  FUN_018fc304  size=116

void FUN_018fc304(long *param_1,long param_2,long param_3)

{
  undefined1 auStack_28 [8];
  
  FUN_018f6ed4();
  param_1[8] = param_2;
  *param_1 = (long)&PTR_FUN_01990488;
  param_1[10] = param_3;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0xffffffff;
  FUN_0190cccc(auStack_28,param_1 + 1);
                    /* try { // try from 018fc354 to 018fc35f has its CatchHandler @ 018fc378 */
  (**(code **)(*param_1 + 0x10))(param_1,auStack_28);
  FUN_0190cce0(auStack_28);
  return;
}


// ==== 018fc394  FUN_018fc394  size=116

void FUN_018fc394(long *param_1,long param_2,long param_3)

{
  undefined1 auStack_28 [8];
  
  FUN_018f719c();
  param_1[8] = param_2;
  *param_1 = (long)&PTR_FUN_01990520;
  param_1[10] = param_3;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0xffffffff;
  FUN_0190cccc(auStack_28,param_1 + 1);
                    /* try { // try from 018fc3e4 to 018fc3ef has its CatchHandler @ 018fc408 */
  (**(code **)(*param_1 + 0x10))(param_1,auStack_28);
  FUN_0190cce0(auStack_28);
  return;
}


// ==== 018fc424  FUN_018fc424  size=128

void FUN_018fc424(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  long *plVar2;
  undefined1 auStack_28 [8];
  
  FUN_018f6ed4();
  param_1[8] = param_2;
  *param_1 = &DAT_019905b8;
  FUN_0190cccc(auStack_28,param_1 + 1);
                    /* try { // try from 018fc45c to 018fc46b has its CatchHandler @ 018fc4a4 */
  plVar2 = (long *)FUN_0190cdc8(auStack_28,PTR_DAT_019aa1b8);
  FUN_0190cce0(auStack_28);
  param_1[9] = plVar2;
  param_1[10] = param_3;
  bVar1 = (**(code **)(*plVar2 + 0x38))(plVar2);
  *(byte *)(param_1 + 0xb) = bVar1 & 1;
  return;
}


// ==== 018fc4c0  FUN_018fc4c0  size=128

void FUN_018fc4c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  long *plVar2;
  undefined1 auStack_28 [8];
  
  FUN_018f719c();
  param_1[8] = param_2;
  *param_1 = &PTR_FUN_01990650;
  FUN_0190cccc(auStack_28,param_1 + 1);
                    /* try { // try from 018fc4f8 to 018fc507 has its CatchHandler @ 018fc540 */
  plVar2 = (long *)FUN_0190cdc8(auStack_28,PTR_DAT_019aa220);
  FUN_0190cce0(auStack_28);
  param_1[9] = plVar2;
  param_1[10] = param_3;
  bVar1 = (**(code **)(*plVar2 + 0x38))(plVar2);
  *(byte *)(param_1 + 0xb) = bVar1 & 1;
  return;
}


// ==== 018fc55c  FUN_018fc55c  size=60

void FUN_018fc55c(void)

{
                    /* try { // try from 018fc560 to 018fc58f has its CatchHandler @ 018fc598 */
  FUN_018f7564(PTR_DAT_0199b508);
  FUN_018f87e0(PTR_DAT_019aa200);
  FUN_018f7564(PTR_DAT_019aa208);
  FUN_018f87e0(PTR_DAT_019aa218);
  return;
}


// ==== 018fc59c  FUN_018fc59c  size=92

void FUN_018fc59c(void)

{
  int iVar1;
  
  if (((DAT_01a6a430 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a6a430), iVar1 != 0)) {
                    /* try { // try from 018fc5c8 to 018fc5cb has its CatchHandler @ 018fc5f8 */
    FUN_018fbfa4();
    __cxa_atexit(FUN_018fc55c,&DAT_01a6a428,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a6a430);
    return;
  }
  return;
}


// ==== 018fc610  FUN_018fc610  size=108

void FUN_018fc610(long param_1,undefined8 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  plVar3 = (long *)FUN_0190cdc8(param_2,PTR_DAT_019aa1b8);
  *(long **)(param_1 + 0x48) = plVar3;
  uVar2 = (**(code **)(*plVar3 + 0x30))();
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  bVar1 = (**(code **)(**(long **)(param_1 + 0x48) + 0x38))(*(long **)(param_1 + 0x48));
  *(byte *)(param_1 + 0x61) = bVar1 & 1;
  if (*(int *)(param_1 + 0x58) < 9) {
    return;
  }
  uVar4 = FUN_01908e28("unsupported locale for standard input");
  FUN_018fc7a4(uVar4,0);
  return;
}


// ==== 018fc67c  FUN_018fc67c  size=8

void FUN_018fc67c(undefined8 param_1)

{
  FUN_018fc7a4(param_1,0);
  return;
}


// ==== 018fc684  FUN_018fc684  size=8

void FUN_018fc684(undefined8 param_1)

{
  FUN_018fc7a4(param_1,1);
  return;
}


// ==== 018fc68c  FUN_018fc68c  size=280

int FUN_018fc68c(long param_1,int param_2)

{
  byte *pbVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  undefined1 auStack_58 [12];
  undefined1 local_4c [4];
  undefined1 *local_48;
  undefined1 local_40 [8];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_2 == -1) {
    if (*(char *)(param_1 + 0x60) == '\0') {
      param_2 = *(int *)(param_1 + 0x5c);
      bVar3 = param_2 != -1;
      goto LAB_018fc774;
    }
  }
  else {
    if (*(char *)(param_1 + 0x60) == '\0') {
LAB_018fc75c:
      bVar3 = true;
      *(int *)(param_1 + 0x5c) = param_2;
LAB_018fc774:
      *(bool *)(param_1 + 0x60) = bVar3;
      goto LAB_018fc778;
    }
    local_4c[0] = (undefined1)*(undefined4 *)(param_1 + 0x5c);
    iVar4 = (**(code **)(**(long **)(param_1 + 0x48) + 0x18))
                      (*(long **)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),local_4c,
                       (ulong)local_4c | 1,auStack_58,local_40,&local_38,&local_48);
    if (1 < iVar4 - 1U) {
      if (iVar4 == 3) {
        local_48 = (undefined1 *)((ulong)local_40 | 1);
        local_40[0] = (undefined1)*(undefined4 *)(param_1 + 0x5c);
      }
      do {
        if (local_48 <= local_40) goto LAB_018fc75c;
        pbVar1 = local_48 + -1;
        local_48 = local_48 + -1;
        iVar4 = ungetc((uint)*pbVar1,*(FILE **)(param_1 + 0x40));
      } while (iVar4 != -1);
    }
  }
  param_2 = -1;
LAB_018fc778:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


// ==== 018fc7a4  FUN_018fc7a4  size=392

void FUN_018fc7a4(long param_1,ulong param_2)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [12];
  byte local_54 [3];
  byte local_51 [9];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_1 + 0x60) != '\0') {
    uVar3 = *(uint *)(param_1 + 0x5c);
    if ((param_2 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
    }
    goto LAB_018fc7e8;
  }
  uVar3 = *(uint *)(param_1 + 0x58);
  uVar5 = 0;
  if ((int)uVar3 < 2) {
    uVar3 = 1;
  }
  uVar6 = (ulong)uVar3;
  do {
    uVar3 = getc(*(FILE **)(param_1 + 0x40));
    if (uVar3 == 0xffffffff) goto LAB_018fc7e8;
    local_51[uVar5 + 1] = (byte)uVar3;
    uVar5 = uVar5 + 1;
  } while (uVar6 != uVar5);
  if (*(char *)(param_1 + 0x61) == '\0') {
    while( true ) {
      uVar7 = **(undefined8 **)(param_1 + 0x50);
      iVar4 = (**(code **)(**(long **)(param_1 + 0x48) + 0x20))
                        (*(long **)(param_1 + 0x48),*(undefined8 **)(param_1 + 0x50),local_51 + 1,
                         local_51 + uVar6 + 1,auStack_60,local_54,(ulong)local_54 | 1,auStack_68);
      if (iVar4 != 1) break;
      **(undefined8 **)(param_1 + 0x50) = uVar7;
      if ((uVar6 == 8) || (iVar4 = getc(*(FILE **)(param_1 + 0x40)), iVar4 == -1))
      goto LAB_018fc918;
      local_51[uVar6 + 1] = (byte)iVar4;
      uVar6 = uVar6 + 1;
    }
    if (iVar4 == 2) {
LAB_018fc918:
      uVar3 = 0xffffffff;
      goto LAB_018fc7e8;
    }
    if (iVar4 == 3) goto LAB_018fc84c;
  }
  else {
LAB_018fc84c:
    local_54[0] = local_51[1];
  }
  if ((param_2 & 1) == 0) {
    uVar6 = uVar6 & 0xffffffff;
    do {
      if ((int)uVar6 < 1) {
        uVar3 = (uint)local_54[0];
        goto LAB_018fc7e8;
      }
      pbVar1 = local_51 + uVar6;
      uVar6 = uVar6 - 1;
      iVar4 = ungetc((uint)*pbVar1,*(FILE **)(param_1 + 0x40));
    } while (iVar4 != -1);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (uint)local_54[0];
    *(uint *)(param_1 + 0x5c) = (uint)local_54[0];
  }
LAB_018fc7e8:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 018fc92c  FUN_018fc92c  size=108

void FUN_018fc92c(long param_1,undefined8 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  plVar3 = (long *)FUN_0190cdc8(param_2,PTR_DAT_019aa220);
  *(long **)(param_1 + 0x48) = plVar3;
  uVar2 = (**(code **)(*plVar3 + 0x30))();
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  bVar1 = (**(code **)(**(long **)(param_1 + 0x48) + 0x38))(*(long **)(param_1 + 0x48));
  *(byte *)(param_1 + 0x61) = bVar1 & 1;
  if (*(int *)(param_1 + 0x58) < 9) {
    return;
  }
  uVar4 = FUN_01908e28("unsupported locale for standard input");
  FUN_018fcac0(uVar4,0);
  return;
}


// ==== 018fc998  FUN_018fc998  size=8

void FUN_018fc998(undefined8 param_1)

{
  FUN_018fcac0(param_1,0);
  return;
}


// ==== 018fc9a0  FUN_018fc9a0  size=8

void FUN_018fc9a0(undefined8 param_1)

{
  FUN_018fcac0(param_1,1);
  return;
}


// ==== 018fc9a8  FUN_018fc9a8  size=280

int FUN_018fc9a8(long param_1,int param_2)

{
  byte *pbVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  undefined1 auStack_58 [12];
  undefined4 local_4c;
  undefined1 *local_48;
  undefined1 local_40 [8];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_2 == -1) {
    if (*(char *)(param_1 + 0x60) == '\0') {
      param_2 = *(int *)(param_1 + 0x5c);
      bVar3 = param_2 != -1;
      goto LAB_018fca90;
    }
  }
  else {
    if (*(char *)(param_1 + 0x60) == '\0') {
LAB_018fca78:
      bVar3 = true;
      *(int *)(param_1 + 0x5c) = param_2;
LAB_018fca90:
      *(bool *)(param_1 + 0x60) = bVar3;
      goto LAB_018fca94;
    }
    local_4c = *(undefined4 *)(param_1 + 0x5c);
    iVar4 = (**(code **)(**(long **)(param_1 + 0x48) + 0x18))
                      (*(long **)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),&local_4c,
                       &local_48,auStack_58,local_40,&local_38,&local_48);
    if (1 < iVar4 - 1U) {
      if (iVar4 == 3) {
        local_48 = (undefined1 *)((ulong)local_40 | 1);
        local_40[0] = (undefined1)*(undefined4 *)(param_1 + 0x5c);
      }
      do {
        if (local_48 <= local_40) goto LAB_018fca78;
        pbVar1 = local_48 + -1;
        local_48 = local_48 + -1;
        iVar4 = ungetc((uint)*pbVar1,*(FILE **)(param_1 + 0x40));
      } while (iVar4 != -1);
    }
  }
  param_2 = -1;
LAB_018fca94:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


// ==== 018fcac0  FUN_018fcac0  size=392

void FUN_018fcac0(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [12];
  undefined4 local_54;
  byte local_50 [8];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0x60) != '\0') {
    uVar3 = *(uint *)(param_1 + 0x5c);
    if ((param_2 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
    }
    goto LAB_018fcb04;
  }
  uVar3 = *(uint *)(param_1 + 0x58);
  uVar5 = 0;
  if ((int)uVar3 < 2) {
    uVar3 = 1;
  }
  uVar6 = (ulong)uVar3;
  do {
    uVar3 = getc(*(FILE **)(param_1 + 0x40));
    if (uVar3 == 0xffffffff) goto LAB_018fcb04;
    local_50[uVar5] = (byte)uVar3;
    uVar5 = uVar5 + 1;
  } while (uVar6 != uVar5);
  if (*(char *)(param_1 + 0x61) == '\0') {
    while( true ) {
      uVar7 = **(undefined8 **)(param_1 + 0x50);
      iVar4 = (**(code **)(**(long **)(param_1 + 0x48) + 0x20))
                        (*(long **)(param_1 + 0x48),*(undefined8 **)(param_1 + 0x50),local_50,
                         local_50 + uVar6,auStack_60,&local_54,local_50,auStack_68);
      if (iVar4 != 1) break;
      **(undefined8 **)(param_1 + 0x50) = uVar7;
      if ((uVar6 == 8) || (iVar4 = getc(*(FILE **)(param_1 + 0x40)), iVar4 == -1))
      goto LAB_018fcc34;
      local_50[uVar6] = (byte)iVar4;
      uVar6 = uVar6 + 1;
    }
    if (iVar4 == 2) {
LAB_018fcc34:
      uVar3 = 0xffffffff;
      goto LAB_018fcb04;
    }
    if (iVar4 == 3) goto LAB_018fcb68;
  }
  else {
LAB_018fcb68:
    local_54 = (uint)local_50[0];
  }
  if ((param_2 & 1) == 0) {
    uVar6 = uVar6 & 0xffffffff;
    do {
      uVar3 = local_54;
      if ((int)uVar6 < 1) goto LAB_018fcb04;
      lVar2 = uVar6 - 1;
      uVar6 = uVar6 - 1;
      iVar4 = ungetc((uint)local_50[lVar2],*(FILE **)(param_1 + 0x40));
    } while (iVar4 != -1);
    uVar3 = 0xffffffff;
  }
  else {
    *(uint *)(param_1 + 0x5c) = local_54;
    uVar3 = local_54;
  }
LAB_018fcb04:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 018fcc48  FUN_018fcc48  size=80

void FUN_018fcc48(long *param_1,undefined8 param_2)

{
  byte bVar1;
  long *plVar2;
  
  (**(code **)(*param_1 + 0x30))();
  plVar2 = (long *)FUN_0190cdc8(param_2,PTR_DAT_019aa1b8);
  param_1[9] = (long)plVar2;
  bVar1 = (**(code **)(*plVar2 + 0x38))();
  *(byte *)(param_1 + 0xb) = bVar1 & 1;
  return;
}


// ==== 018fcc98  FUN_018fcc98  size=196

void FUN_018fcc98(long param_1)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  size_t __n;
  long local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  do {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x48) + 0x28))
                      (*(long **)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),auStack_50,
                       &local_48,&local_58);
    __n = local_58 - (long)auStack_50;
    sVar3 = fwrite(auStack_50,1,__n,*(FILE **)(param_1 + 0x40));
    if (sVar3 != __n) goto LAB_018fcd18;
  } while (iVar2 == 1);
  if (iVar2 == 2) {
LAB_018fcd18:
    iVar2 = -1;
  }
  else {
    iVar2 = fflush(*(FILE **)(param_1 + 0x40));
    iVar2 = -(uint)(iVar2 != 0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 018fcd5c  FUN_018fcd5c  size=148

size_t FUN_018fcd5c(long *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  
  if ((char)param_1[0xb] != '\0') {
    sVar2 = fwrite(param_2,1,param_3,(FILE *)param_1[8]);
    return sVar2;
  }
  if ((long)param_3 < 1) {
    param_3 = 0;
  }
  else {
    sVar2 = 0;
    do {
      iVar1 = (**(code **)(*param_1 + 0x68))(param_1,*(undefined1 *)((long)param_2 + sVar2));
      if (iVar1 == -1) {
        return sVar2;
      }
      sVar2 = sVar2 + 1;
    } while (param_3 != sVar2);
  }
  return param_3;
}


// ==== 018fcdf0  FUN_018fcdf0  size=312

int FUN_018fcdf0(long param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  undefined1 *__ptr;
  size_t sVar3;
  FILE *__s;
  size_t __n;
  undefined1 *local_78;
  undefined1 *local_70;
  undefined1 local_64 [4];
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_2 == -1) {
    param_2 = 0;
  }
  else {
    local_64[0] = (undefined1)param_2;
    if (*(char *)(param_1 + 0x58) == '\0') {
      __ptr = local_64;
      local_70 = auStack_60;
      do {
        uVar2 = (**(code **)(**(long **)(param_1 + 0x48) + 0x18))
                          (*(long **)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),__ptr,
                           (ulong)local_64 | 1,&local_78,auStack_60,&local_58,&local_70);
        if (local_78 == __ptr) goto LAB_018fce4c;
        if (uVar2 == 3) {
          __s = *(FILE **)(param_1 + 0x40);
          goto LAB_018fce38;
        }
        if ((1 < uVar2) ||
           (__n = (long)local_70 - (long)auStack_60,
           sVar3 = fwrite(auStack_60,1,__n,*(FILE **)(param_1 + 0x40)), sVar3 != __n))
        goto LAB_018fce4c;
        __ptr = local_78;
      } while (uVar2 == 1);
    }
    else {
      __s = *(FILE **)(param_1 + 0x40);
      __ptr = local_64;
LAB_018fce38:
      sVar3 = fwrite(__ptr,1,1,__s);
      if (sVar3 != 1) {
LAB_018fce4c:
        param_2 = -1;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


// ==== 018fcf28  FUN_018fcf28  size=80

void FUN_018fcf28(long *param_1,undefined8 param_2)

{
  byte bVar1;
  long *plVar2;
  
  (**(code **)(*param_1 + 0x30))();
  plVar2 = (long *)FUN_0190cdc8(param_2,PTR_DAT_019aa220);
  param_1[9] = (long)plVar2;
  bVar1 = (**(code **)(*plVar2 + 0x38))();
  *(byte *)(param_1 + 0xb) = bVar1 & 1;
  return;
}


// ==== 018fcf78  FUN_018fcf78  size=148

size_t FUN_018fcf78(long *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  
  if ((char)param_1[0xb] != '\0') {
    sVar2 = fwrite(param_2,4,param_3,(FILE *)param_1[8]);
    return sVar2;
  }
  if ((long)param_3 < 1) {
    param_3 = 0;
  }
  else {
    sVar2 = 0;
    do {
      iVar1 = (**(code **)(*param_1 + 0x68))(param_1,*(undefined4 *)((long)param_2 + sVar2 * 4));
      if (iVar1 == -1) {
        return sVar2;
      }
      sVar2 = sVar2 + 1;
    } while (param_3 != sVar2);
  }
  return param_3;
}


// ==== 018fd00c  FUN_018fd00c  size=316

int FUN_018fd00c(long param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  int *__ptr;
  size_t sVar3;
  FILE *__s;
  size_t __n;
  int *local_78;
  undefined1 *local_70;
  int local_64;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_2 == -1) {
    param_2 = 0;
  }
  else {
    local_64 = param_2;
    if (*(char *)(param_1 + 0x58) == '\0') {
      __ptr = &local_64;
      local_70 = auStack_60;
      do {
        uVar2 = (**(code **)(**(long **)(param_1 + 0x48) + 0x18))
                          (*(long **)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),__ptr,
                           auStack_60,&local_78,auStack_60,&local_58,&local_70);
        if (local_78 == __ptr) goto LAB_018fd068;
        if (uVar2 == 3) {
          __s = *(FILE **)(param_1 + 0x40);
          sVar3 = 1;
          goto LAB_018fd058;
        }
        if ((1 < uVar2) ||
           (__n = (long)local_70 - (long)auStack_60,
           sVar3 = fwrite(auStack_60,1,__n,*(FILE **)(param_1 + 0x40)), sVar3 != __n))
        goto LAB_018fd068;
        __ptr = local_78;
      } while (uVar2 == 1);
    }
    else {
      __s = *(FILE **)(param_1 + 0x40);
      __ptr = &local_64;
      sVar3 = 4;
LAB_018fd058:
      sVar3 = fwrite(__ptr,sVar3,1,__s);
      if (sVar3 != 1) {
LAB_018fd068:
        param_2 = -1;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


// ==== 018fd178  FUN_018fd178  size=24

void FUN_018fd178(void *param_1)

{
  thunk_FUN_0068f824();
  free(param_1);
  return;
}


// ==== 018fd190  FUN_018fd190  size=96

ulong FUN_018fd190(undefined8 param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte *pbVar1;
  
  pbVar1 = param_2;
  if (param_4 != param_5) {
    pbVar1 = param_2 + ((long)param_5 - (long)param_4);
    do {
      if (param_2 == param_3) {
        return 0xffffffff;
      }
      if (*param_2 < *param_4) {
        return 0xffffffff;
      }
      if (*param_4 < *param_2) {
        return 1;
      }
      param_2 = param_2 + 1;
      param_4 = param_4 + 1;
    } while (param_4 != param_5);
  }
  return (ulong)(pbVar1 != param_3);
}


// ==== 018fd1f0  FUN_018fd1f0  size=144

void FUN_018fd1f0(ulong *param_1,undefined8 param_2,void *param_3,void *param_4)

{
  undefined1 *__dest;
  ulong __n;
  ulong uVar1;
  
  __n = (long)param_4 - (long)param_3;
  if (__n < 0xfffffffffffffff0) {
    if (__n < 0x17) {
      __dest = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
    }
    else {
      uVar1 = __n + 0x10 & 0xfffffffffffffff0;
      __dest = (undefined1 *)FUN_0068b3fc(uVar1);
      param_1[1] = __n;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar1 | 1;
    }
    if (param_3 != param_4) {
      memcpy(__dest,param_3,__n);
      __dest = __dest + __n;
    }
    *__dest = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0191156c(param_1);
}


// ==== 018fd280  FUN_018fd280  size=52

ulong FUN_018fd280(undefined8 param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  ulong uVar3;
  
  if (param_2 != param_3) {
    uVar1 = 0;
    do {
      pbVar2 = param_2 + 1;
      uVar1 = (ulong)*param_2 + uVar1 * 0x10;
      uVar3 = uVar1 & 0xf000000000000000;
      uVar1 = (uVar3 | uVar3 >> 0x38) ^ uVar1;
      param_2 = pbVar2;
    } while (pbVar2 != param_3);
    return uVar1;
  }
  return 0;
}


// ==== 018fd2b4  FUN_018fd2b4  size=80

ulong FUN_018fd2b4(undefined8 param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  while( true ) {
    if (param_4 == param_5) {
      return (ulong)(param_2 != param_3);
    }
    if (param_2 == param_3) {
      return 0xffffffff;
    }
    if (*param_2 < *param_4) {
      return 0xffffffff;
    }
    if (*param_4 < *param_2) break;
    param_2 = param_2 + 1;
    param_4 = param_4 + 1;
  }
  return 1;
}


// ==== 018fd304  FUN_018fd304  size=160

void FUN_018fd304(ulong *param_1,undefined8 param_2,void *param_3,void *param_4)

{
  ulong uVar1;
  byte *__dest;
  ulong uVar2;
  
  uVar1 = (long)param_4 - (long)param_3;
  if (-1 < (long)uVar1) {
    if (uVar1 < 0x14) {
      __dest = (byte *)((long)param_1 + 4);
      *(byte *)param_1 = (byte)(uVar1 >> 1) & 0xfe;
    }
    else {
      uVar2 = ((long)uVar1 >> 2) + 4U & 0xfffffffffffffffc;
      __dest = (byte *)FUN_0068b3fc(uVar2 << 2);
      param_1[1] = (long)uVar1 >> 2;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar2 | 1;
    }
    if (param_3 != param_4) {
      memcpy(__dest,param_3,uVar1 & 0xfffffffffffffffc);
      __dest = __dest + (uVar1 & 0xfffffffffffffffc);
    }
    __dest[0] = 0;
    __dest[1] = 0;
    __dest[2] = 0;
    __dest[3] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0191156c(param_1);
}


// ==== 018fd3a4  FUN_018fd3a4  size=52

ulong FUN_018fd3a4(undefined8 param_1,uint *param_2,uint *param_3)

{
  ulong uVar1;
  uint *puVar2;
  ulong uVar3;
  
  if (param_2 != param_3) {
    uVar1 = 0;
    do {
      puVar2 = param_2 + 1;
      uVar1 = (ulong)*param_2 + uVar1 * 0x10;
      uVar3 = uVar1 & 0xf000000000000000;
      uVar1 = (uVar3 | uVar3 >> 0x38) ^ uVar1;
      param_2 = puVar2;
    } while (puVar2 != param_3);
    return uVar1;
  }
  return 0;
}


// ==== 018fd3d8  FUN_018fd3d8  size=380

undefined8
FUN_018fd3d8(long *param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined4 *param_5,
            undefined1 *param_6)

{
  undefined8 uVar1;
  long *plVar2;
  undefined1 *puVar3;
  long lVar4;
  long local_70 [3];
  byte local_58 [16];
  undefined8 local_48;
  undefined8 local_38;
  
  local_38 = param_2;
  if ((*(byte *)(param_4 + 8) & 1) == 0) {
    local_70[0] = -1;
    uVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3,param_4,param_5,local_70);
    if (local_70[0] == 1) {
      *param_6 = 1;
    }
    else if (local_70[0] == 0) {
      *param_6 = 0;
    }
    else {
      *param_6 = 1;
      *param_5 = 4;
    }
  }
  else {
    FUN_018f668c(local_70,param_4);
                    /* try { // try from 018fd454 to 018fd463 has its CatchHandler @ 018fd5a4 */
    uVar1 = FUN_0190cdc8(local_70,PTR_DAT_01997f70);
    FUN_0190cce0(local_70);
    FUN_018f668c(local_70,param_4);
                    /* try { // try from 018fd47c to 018fd48b has its CatchHandler @ 018fd5a0 */
    plVar2 = (long *)FUN_0190cdc8(local_70,PTR_DAT_019a9fb0);
    FUN_0190cce0(local_70);
                    /* try { // try from 018fd4a0 to 018fd4af has its CatchHandler @ 018fd598 */
    (**(code **)(*plVar2 + 0x30))(local_70,plVar2);
                    /* try { // try from 018fd4bc to 018fd4c3 has its CatchHandler @ 018fd580 */
    (**(code **)(*plVar2 + 0x38))(local_58,plVar2);
                    /* try { // try from 018fd4cc to 018fd4e7 has its CatchHandler @ 018fd554 */
    puVar3 = (undefined1 *)
             FUN_018fd5b8(&stack0xffffffffffffffc8,param_3,local_70,&stack0xffffffffffffffc0,uVar1,
                          param_5,1);
    uVar1 = local_38;
    lVar4 = 0;
    *param_6 = (long *)puVar3 == local_70;
    do {
      if ((local_58[lVar4] & 1) != 0) {
        free(*(void **)((long)&local_48 + lVar4));
      }
      lVar4 = lVar4 + -0x18;
    } while (lVar4 != -0x30);
  }
  return uVar1;
}


// ==== 018fd5b8  FUN_018fd5b8  size=824

byte * FUN_018fd5b8(long *param_1,undefined8 param_2,byte *param_3,byte *param_4,long *param_5,
                   uint *param_6,uint param_7)

{
  long lVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  char *__ptr;
  ulong uVar5;
  long *plVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  undefined8 local_d8;
  char local_cc [100];
  long local_68;
  
  lVar1 = tpidr_el0;
  uVar11 = ((long)param_4 - (long)param_3 >> 3) * -0x5555555555555555;
  local_68 = *(long *)(lVar1 + 0x28);
  local_d8 = param_2;
  if (100 < uVar11) {
    __ptr = (char *)malloc(uVar11);
    pcVar13 = __ptr;
    if (__ptr != (char *)0x0) goto LAB_018fd634;
    FUN_01910d88();
  }
  __ptr = (char *)0x0;
  pcVar13 = local_cc;
LAB_018fd634:
  if (param_3 == param_4) {
    lVar12 = 0;
  }
  else {
    lVar12 = 0;
    pbVar8 = param_3;
    pcVar9 = pcVar13;
    do {
      uVar5 = (ulong)(*pbVar8 >> 1);
      if ((*pbVar8 & 1) != 0) {
        uVar5 = *(ulong *)(pbVar8 + 8);
      }
      if (uVar5 == 0) {
        uVar11 = uVar11 - 1;
        lVar12 = lVar12 + 1;
        *pcVar9 = '\x02';
      }
      else {
        *pcVar9 = '\x01';
      }
      pcVar9 = pcVar9 + 1;
      pbVar8 = pbVar8 + 0x18;
    } while (pbVar8 != param_4);
  }
  lVar10 = 0;
                    /* try { // try from 018fd6a4 to 018fd6af has its CatchHandler @ 018fd8fc */
  while ((uVar5 = FUN_018fbf00(param_1,&local_d8), (uVar5 & 1) == 0 && (uVar11 != 0))) {
    plVar6 = (long *)*param_1;
    if ((byte *)plVar6[3] == (byte *)plVar6[4]) {
                    /* try { // try from 018fd6dc to 018fd6fb has its CatchHandler @ 018fd8f8 */
      uVar4 = (**(code **)(*plVar6 + 0x48))();
    }
    else {
      uVar4 = (uint)*(byte *)plVar6[3];
    }
    if ((param_7 & 1) == 0) {
      uVar4 = (**(code **)(*param_5 + 0x18))(param_5,uVar4);
    }
    if (param_3 != param_4) {
      bVar2 = false;
      pbVar8 = param_3;
      pcVar9 = pcVar13;
      do {
        if (*pcVar9 == '\x01') {
          pbVar7 = *(byte **)(pbVar8 + 0x10);
          if ((*pbVar8 & 1) == 0) {
            pbVar7 = pbVar8 + 1;
          }
          bVar3 = pbVar7[lVar10];
          if ((param_7 & 1) == 0) {
                    /* try { // try from 018fd73c to 018fd747 has its CatchHandler @ 018fd900 */
            bVar3 = (**(code **)(*param_5 + 0x18))(param_5);
          }
          if ((uVar4 & 0xff) == (uint)bVar3) {
            uVar5 = (ulong)(*pbVar8 >> 1);
            if ((*pbVar8 & 1) != 0) {
              uVar5 = *(ulong *)(pbVar8 + 8);
            }
            if (uVar5 == lVar10 + 1U) {
              uVar11 = uVar11 - 1;
              lVar12 = lVar12 + 1;
              bVar2 = true;
              *pcVar9 = '\x02';
            }
            else {
              bVar2 = true;
            }
          }
          else {
            uVar11 = uVar11 - 1;
            *pcVar9 = '\0';
          }
        }
        pbVar8 = pbVar8 + 0x18;
        pcVar9 = pcVar9 + 1;
      } while (pbVar8 != param_4);
      if (bVar2) {
        plVar6 = (long *)*param_1;
        if (plVar6[3] == plVar6[4]) {
                    /* try { // try from 018fd7e4 to 018fd7e7 has its CatchHandler @ 018fd8f4 */
          (**(code **)(*plVar6 + 0x50))();
        }
        else {
          plVar6[3] = plVar6[3] + 1;
        }
        if ((1 < lVar12 + uVar11) && (param_3 != param_4)) {
          pbVar8 = param_3;
          pcVar9 = pcVar13;
          do {
            if (*pcVar9 == '\x02') {
              uVar5 = (ulong)(*pbVar8 >> 1);
              if ((*pbVar8 & 1) != 0) {
                uVar5 = *(ulong *)(pbVar8 + 8);
              }
              if (uVar5 != lVar10 + 1U) {
                lVar12 = lVar12 + -1;
                *pcVar9 = '\0';
              }
            }
            pbVar8 = pbVar8 + 0x18;
            pcVar9 = pcVar9 + 1;
          } while (pbVar8 != param_4);
        }
      }
    }
    lVar10 = lVar10 + 1;
  }
                    /* try { // try from 018fd850 to 018fd85b has its CatchHandler @ 018fd8f0 */
  uVar11 = FUN_018fbf00(param_1,&local_d8);
  if ((uVar11 & 1) != 0) {
    *param_6 = *param_6 | 2;
  }
  for (; param_3 != param_4; param_3 = param_3 + 0x18) {
    if (*pcVar13 == '\x02') goto joined_r0x018fd8a0;
    pcVar13 = pcVar13 + 1;
  }
  *param_6 = *param_6 | 4;
  param_3 = param_4;
joined_r0x018fd8a0:
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 018fd91c  FUN_018fd91c  size=684

long * FUN_018fd91c(undefined8 param_1,long *param_2,undefined8 param_3,long param_4,uint *param_5,
                   undefined8 *param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  void *pvVar9;
  void *pvVar10;
  undefined4 local_184;
  undefined4 *local_180;
  undefined4 local_178 [40];
  void *local_d8;
  ulong local_d0;
  ulong local_c8;
  void *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  undefined1 local_9c [4];
  undefined8 local_98;
  long *local_90;
  undefined1 auStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    uVar8 = 0;
  }
  else if (uVar1 == 0x40) {
    uVar8 = 8;
  }
  else if (uVar1 == 8) {
    uVar8 = 0x10;
  }
  else {
    uVar8 = 10;
  }
  local_98 = param_3;
  local_90 = param_2;
  FUN_019026d0(local_b8,param_4,auStack_84,local_9c);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (void *)0x0;
                    /* try { // try from 018fd9b0 to 018fd9c3 has its CatchHandler @ 018fdbc8 */
  FUN_01912708(&local_d0,0x16,0);
  pvVar10 = (void *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pvVar9 = pvVar10;
  local_d8 = pvVar10;
  if ((local_d0 & 1) != 0) {
    pvVar9 = local_c0;
    local_d8 = local_c0;
  }
                    /* try { // try from 018fd9f0 to 018fd9fb has its CatchHandler @ 018fdbd4 */
  while (uVar6 = FUN_018fbf00(&local_90,&local_98), (uVar6 & 1) == 0) {
    uVar6 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar6 = local_c8;
    }
    if (local_d8 == (void *)((long)pvVar9 + uVar6)) {
                    /* try { // try from 018fda28 to 018fda57 has its CatchHandler @ 018fdbd0 */
      FUN_01912708(&local_d0,uVar6 << 1,0);
      lVar2 = 0x16;
      if ((local_d0 & 1) != 0) {
        lVar2 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      FUN_01912708(&local_d0,lVar2,0);
      pvVar9 = pvVar10;
      if ((local_d0 & 1) != 0) {
        pvVar9 = local_c0;
      }
      local_d8 = (void *)((long)pvVar9 + uVar6);
    }
    if ((byte *)local_90[3] == (byte *)local_90[4]) {
                    /* try { // try from 018fda90 to 018fdae3 has its CatchHandler @ 018fdbd4 */
      uVar6 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      uVar6 = (ulong)*(byte *)local_90[3];
    }
    iVar5 = FUN_018ff5dc(uVar6,uVar8,pvVar9,&local_d8,&local_184,local_9c[0],local_b8,local_178,
                         &local_180,auStack_84);
    if (iVar5 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar6 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar6 = local_b0;
  }
  if ((uVar6 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 018fdb28 to 018fdb5b has its CatchHandler @ 018fdbcc */
  uVar7 = FUN_0190ff30(pvVar9,local_d8,param_5,uVar8);
  *param_6 = uVar7;
  FUN_01909374(local_b8,local_178,local_180,param_5);
  uVar6 = FUN_018fbf00(&local_90,&local_98);
  plVar4 = local_90;
  if ((uVar6 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 018fdc04  FUN_018fdc04  size=684

long * FUN_018fdc04(undefined8 param_1,long *param_2,undefined8 param_3,long param_4,uint *param_5,
                   undefined8 *param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  void *pvVar9;
  void *pvVar10;
  undefined4 local_184;
  undefined4 *local_180;
  undefined4 local_178 [40];
  void *local_d8;
  ulong local_d0;
  ulong local_c8;
  void *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  undefined1 local_9c [4];
  undefined8 local_98;
  long *local_90;
  undefined1 auStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    uVar8 = 0;
  }
  else if (uVar1 == 0x40) {
    uVar8 = 8;
  }
  else if (uVar1 == 8) {
    uVar8 = 0x10;
  }
  else {
    uVar8 = 10;
  }
  local_98 = param_3;
  local_90 = param_2;
  FUN_019026d0(local_b8,param_4,auStack_84,local_9c);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (void *)0x0;
                    /* try { // try from 018fdc98 to 018fdcab has its CatchHandler @ 018fdeb0 */
  FUN_01912708(&local_d0,0x16,0);
  pvVar10 = (void *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pvVar9 = pvVar10;
  local_d8 = pvVar10;
  if ((local_d0 & 1) != 0) {
    pvVar9 = local_c0;
    local_d8 = local_c0;
  }
                    /* try { // try from 018fdcd8 to 018fdce3 has its CatchHandler @ 018fdebc */
  while (uVar6 = FUN_018fbf00(&local_90,&local_98), (uVar6 & 1) == 0) {
    uVar6 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar6 = local_c8;
    }
    if (local_d8 == (void *)((long)pvVar9 + uVar6)) {
                    /* try { // try from 018fdd10 to 018fdd3f has its CatchHandler @ 018fdeb8 */
      FUN_01912708(&local_d0,uVar6 << 1,0);
      lVar2 = 0x16;
      if ((local_d0 & 1) != 0) {
        lVar2 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      FUN_01912708(&local_d0,lVar2,0);
      pvVar9 = pvVar10;
      if ((local_d0 & 1) != 0) {
        pvVar9 = local_c0;
      }
      local_d8 = (void *)((long)pvVar9 + uVar6);
    }
    if ((byte *)local_90[3] == (byte *)local_90[4]) {
                    /* try { // try from 018fdd78 to 018fddcb has its CatchHandler @ 018fdebc */
      uVar6 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      uVar6 = (ulong)*(byte *)local_90[3];
    }
    iVar5 = FUN_018ff5dc(uVar6,uVar8,pvVar9,&local_d8,&local_184,local_9c[0],local_b8,local_178,
                         &local_180,auStack_84);
    if (iVar5 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar6 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar6 = local_b0;
  }
  if ((uVar6 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 018fde10 to 018fde43 has its CatchHandler @ 018fdeb4 */
  uVar7 = FUN_0190ff30(pvVar9,local_d8,param_5,uVar8);
  *param_6 = uVar7;
  FUN_01909374(local_b8,local_178,local_180,param_5);
  uVar6 = FUN_018fbf00(&local_90,&local_98);
  plVar4 = local_90;
  if ((uVar6 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 018fdeec  FUN_018fdeec  size=684

long * FUN_018fdeec(undefined8 param_1,long *param_2,undefined8 param_3,long param_4,uint *param_5,
                   undefined2 *param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined2 uVar5;
  int iVar6;
  ulong uVar7;
  undefined4 uVar8;
  void *pvVar9;
  void *pvVar10;
  undefined4 local_184;
  undefined4 *local_180;
  undefined4 local_178 [40];
  void *local_d8;
  ulong local_d0;
  ulong local_c8;
  void *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  undefined1 local_9c [4];
  undefined8 local_98;
  long *local_90;
  undefined1 auStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    uVar8 = 0;
  }
  else if (uVar1 == 0x40) {
    uVar8 = 8;
  }
  else if (uVar1 == 8) {
    uVar8 = 0x10;
  }
  else {
    uVar8 = 10;
  }
  local_98 = param_3;
  local_90 = param_2;
  FUN_019026d0(local_b8,param_4,auStack_84,local_9c);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (void *)0x0;
                    /* try { // try from 018fdf80 to 018fdf93 has its CatchHandler @ 018fe198 */
  FUN_01912708(&local_d0,0x16,0);
  pvVar10 = (void *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pvVar9 = pvVar10;
  local_d8 = pvVar10;
  if ((local_d0 & 1) != 0) {
    pvVar9 = local_c0;
    local_d8 = local_c0;
  }
                    /* try { // try from 018fdfc0 to 018fdfcb has its CatchHandler @ 018fe1a4 */
  while (uVar7 = FUN_018fbf00(&local_90,&local_98), (uVar7 & 1) == 0) {
    uVar7 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar7 = local_c8;
    }
    if (local_d8 == (void *)((long)pvVar9 + uVar7)) {
                    /* try { // try from 018fdff8 to 018fe027 has its CatchHandler @ 018fe1a0 */
      FUN_01912708(&local_d0,uVar7 << 1,0);
      lVar2 = 0x16;
      if ((local_d0 & 1) != 0) {
        lVar2 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      FUN_01912708(&local_d0,lVar2,0);
      pvVar9 = pvVar10;
      if ((local_d0 & 1) != 0) {
        pvVar9 = local_c0;
      }
      local_d8 = (void *)((long)pvVar9 + uVar7);
    }
    if ((byte *)local_90[3] == (byte *)local_90[4]) {
                    /* try { // try from 018fe060 to 018fe0b3 has its CatchHandler @ 018fe1a4 */
      uVar7 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      uVar7 = (ulong)*(byte *)local_90[3];
    }
    iVar6 = FUN_018ff5dc(uVar7,uVar8,pvVar9,&local_d8,&local_184,local_9c[0],local_b8,local_178,
                         &local_180,auStack_84);
    if (iVar6 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar7 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar7 = local_b0;
  }
  if ((uVar7 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 018fe0f8 to 018fe12b has its CatchHandler @ 018fe19c */
  uVar5 = FUN_0190ffe0(pvVar9,local_d8,param_5,uVar8);
  *param_6 = uVar5;
  FUN_01909374(local_b8,local_178,local_180,param_5);
  uVar7 = FUN_018fbf00(&local_90,&local_98);
  plVar4 = local_90;
  if ((uVar7 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 018fe1d4  FUN_018fe1d4  size=684

long * FUN_018fe1d4(undefined8 param_1,long *param_2,undefined8 param_3,long param_4,uint *param_5,
                   undefined4 *param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  void *pvVar8;
  void *pvVar9;
  undefined4 local_184;
  undefined4 *local_180;
  undefined4 local_178 [40];
  void *local_d8;
  ulong local_d0;
  ulong local_c8;
  void *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  undefined1 local_9c [4];
  undefined8 local_98;
  long *local_90;
  undefined1 auStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    uVar6 = 0;
  }
  else if (uVar1 == 0x40) {
    uVar6 = 8;
  }
  else if (uVar1 == 8) {
    uVar6 = 0x10;
  }
  else {
    uVar6 = 10;
  }
  local_98 = param_3;
  local_90 = param_2;
  FUN_019026d0(local_b8,param_4,auStack_84,local_9c);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (void *)0x0;
                    /* try { // try from 018fe268 to 018fe27b has its CatchHandler @ 018fe480 */
  FUN_01912708(&local_d0,0x16,0);
  pvVar9 = (void *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pvVar8 = pvVar9;
  local_d8 = pvVar9;
  if ((local_d0 & 1) != 0) {
    pvVar8 = local_c0;
    local_d8 = local_c0;
  }
                    /* try { // try from 018fe2a8 to 018fe2b3 has its CatchHandler @ 018fe48c */
  while (uVar7 = FUN_018fbf00(&local_90,&local_98), (uVar7 & 1) == 0) {
    uVar7 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar7 = local_c8;
    }
    if (local_d8 == (void *)((long)pvVar8 + uVar7)) {
                    /* try { // try from 018fe2e0 to 018fe30f has its CatchHandler @ 018fe488 */
      FUN_01912708(&local_d0,uVar7 << 1,0);
      lVar2 = 0x16;
      if ((local_d0 & 1) != 0) {
        lVar2 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      FUN_01912708(&local_d0,lVar2,0);
      pvVar8 = pvVar9;
      if ((local_d0 & 1) != 0) {
        pvVar8 = local_c0;
      }
      local_d8 = (void *)((long)pvVar8 + uVar7);
    }
    if ((byte *)local_90[3] == (byte *)local_90[4]) {
                    /* try { // try from 018fe348 to 018fe39b has its CatchHandler @ 018fe48c */
      uVar7 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      uVar7 = (ulong)*(byte *)local_90[3];
    }
    iVar5 = FUN_018ff5dc(uVar7,uVar6,pvVar8,&local_d8,&local_184,local_9c[0],local_b8,local_178,
                         &local_180,auStack_84);
    if (iVar5 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar7 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar7 = local_b0;
  }
  if ((uVar7 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 018fe3e0 to 018fe413 has its CatchHandler @ 018fe484 */
  uVar6 = FUN_019100c4(pvVar8,local_d8,param_5,uVar6);
  *param_6 = uVar6;
  FUN_01909374(local_b8,local_178,local_180,param_5);
  uVar7 = FUN_018fbf00(&local_90,&local_98);
  plVar4 = local_90;
  if ((uVar7 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 018fe4bc  FUN_018fe4bc  size=684

long * FUN_018fe4bc(undefined8 param_1,long *param_2,undefined8 param_3,long param_4,uint *param_5,
                   undefined8 *param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  void *pvVar9;
  void *pvVar10;
  undefined4 local_184;
  undefined4 *local_180;
  undefined4 local_178 [40];
  void *local_d8;
  ulong local_d0;
  ulong local_c8;
  void *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  undefined1 local_9c [4];
  undefined8 local_98;
  long *local_90;
  undefined1 auStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    uVar8 = 0;
  }
  else if (uVar1 == 0x40) {
    uVar8 = 8;
  }
  else if (uVar1 == 8) {
    uVar8 = 0x10;
  }
  else {
    uVar8 = 10;
  }
  local_98 = param_3;
  local_90 = param_2;
  FUN_019026d0(local_b8,param_4,auStack_84,local_9c);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (void *)0x0;
                    /* try { // try from 018fe550 to 018fe563 has its CatchHandler @ 018fe768 */
  FUN_01912708(&local_d0,0x16,0);
  pvVar10 = (void *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pvVar9 = pvVar10;
  local_d8 = pvVar10;
  if ((local_d0 & 1) != 0) {
    pvVar9 = local_c0;
    local_d8 = local_c0;
  }
                    /* try { // try from 018fe590 to 018fe59b has its CatchHandler @ 018fe774 */
  while (uVar6 = FUN_018fbf00(&local_90,&local_98), (uVar6 & 1) == 0) {
    uVar6 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar6 = local_c8;
    }
    if (local_d8 == (void *)((long)pvVar9 + uVar6)) {
                    /* try { // try from 018fe5c8 to 018fe5f7 has its CatchHandler @ 018fe770 */
      FUN_01912708(&local_d0,uVar6 << 1,0);
      lVar2 = 0x16;
      if ((local_d0 & 1) != 0) {
        lVar2 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      FUN_01912708(&local_d0,lVar2,0);
      pvVar9 = pvVar10;
      if ((local_d0 & 1) != 0) {
        pvVar9 = local_c0;
      }
      local_d8 = (void *)((long)pvVar9 + uVar6);
    }
    if ((byte *)local_90[3] == (byte *)local_90[4]) {
                    /* try { // try from 018fe630 to 018fe683 has its CatchHandler @ 018fe774 */
      uVar6 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      uVar6 = (ulong)*(byte *)local_90[3];
    }
    iVar5 = FUN_018ff5dc(uVar6,uVar8,pvVar9,&local_d8,&local_184,local_9c[0],local_b8,local_178,
                         &local_180,auStack_84);
    if (iVar5 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar6 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar6 = local_b0;
  }
  if ((uVar6 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 018fe6c8 to 018fe6fb has its CatchHandler @ 018fe76c */
  uVar7 = FUN_019101a4(pvVar9,local_d8,param_5,uVar8);
  *param_6 = uVar7;
  FUN_01909374(local_b8,local_178,local_180,param_5);
  uVar6 = FUN_018fbf00(&local_90,&local_98);
  plVar4 = local_90;
  if ((uVar6 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 018fe7a4  FUN_018fe7a4  size=684

long * FUN_018fe7a4(undefined8 param_1,long *param_2,undefined8 param_3,long param_4,uint *param_5,
                   undefined8 *param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  void *pvVar9;
  void *pvVar10;
  undefined4 local_184;
  undefined4 *local_180;
  undefined4 local_178 [40];
  void *local_d8;
  ulong local_d0;
  ulong local_c8;
  void *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  undefined1 local_9c [4];
  undefined8 local_98;
  long *local_90;
  undefined1 auStack_84 [28];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    uVar8 = 0;
  }
  else if (uVar1 == 0x40) {
    uVar8 = 8;
  }
  else if (uVar1 == 8) {
    uVar8 = 0x10;
  }
  else {
    uVar8 = 10;
  }
  local_98 = param_3;
  local_90 = param_2;
  FUN_019026d0(local_b8,param_4,auStack_84,local_9c);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (void *)0x0;
                    /* try { // try from 018fe838 to 018fe84b has its CatchHandler @ 018fea50 */
  FUN_01912708(&local_d0,0x16,0);
  pvVar10 = (void *)((ulong)&local_d0 | 1);
  local_180 = local_178;
  local_184 = 0;
  pvVar9 = pvVar10;
  local_d8 = pvVar10;
  if ((local_d0 & 1) != 0) {
    pvVar9 = local_c0;
    local_d8 = local_c0;
  }
                    /* try { // try from 018fe878 to 018fe883 has its CatchHandler @ 018fea5c */
  while (uVar6 = FUN_018fbf00(&local_90,&local_98), (uVar6 & 1) == 0) {
    uVar6 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar6 = local_c8;
    }
    if (local_d8 == (void *)((long)pvVar9 + uVar6)) {
                    /* try { // try from 018fe8b0 to 018fe8df has its CatchHandler @ 018fea58 */
      FUN_01912708(&local_d0,uVar6 << 1,0);
      lVar2 = 0x16;
      if ((local_d0 & 1) != 0) {
        lVar2 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      FUN_01912708(&local_d0,lVar2,0);
      pvVar9 = pvVar10;
      if ((local_d0 & 1) != 0) {
        pvVar9 = local_c0;
      }
      local_d8 = (void *)((long)pvVar9 + uVar6);
    }
    if ((byte *)local_90[3] == (byte *)local_90[4]) {
                    /* try { // try from 018fe918 to 018fe96b has its CatchHandler @ 018fea5c */
      uVar6 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      uVar6 = (ulong)*(byte *)local_90[3];
    }
    iVar5 = FUN_018ff5dc(uVar6,uVar8,pvVar9,&local_d8,&local_184,local_9c[0],local_b8,local_178,
                         &local_180,auStack_84);
    if (iVar5 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar6 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar6 = local_b0;
  }
  if ((uVar6 != 0) && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 018fe9b0 to 018fe9e3 has its CatchHandler @ 018fea54 */
  uVar7 = FUN_019101a4(pvVar9,local_d8,param_5,uVar8);
  *param_6 = uVar7;
  FUN_01909374(local_b8,local_178,local_180,param_5);
  uVar6 = FUN_018fbf00(&local_90,&local_98);
  plVar4 = local_90;
  if ((uVar6 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 018fea8c  FUN_018fea8c  size=664

long * FUN_018fea8c(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                   uint *param_5,undefined4 *param_6)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  ulong uVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined1 local_18c [4];
  char local_188 [4];
  undefined4 local_184;
  undefined4 *local_180;
  undefined4 local_178 [40];
  void *local_d8;
  ulong local_d0;
  ulong local_c8;
  void *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  undefined1 local_a0 [4];
  undefined1 local_9c [4];
  undefined8 local_98;
  long *local_90;
  undefined1 auStack_88 [32];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_98 = param_3;
  local_90 = param_2;
  FUN_019023f8(local_b8,param_4,auStack_88,local_9c,local_a0);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (void *)0x0;
                    /* try { // try from 018feae8 to 018feafb has its CatchHandler @ 018fed24 */
  FUN_01912708(&local_d0,0x16,0);
  pvVar6 = (void *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    pvVar6 = local_c0;
  }
  local_188[0] = '\x01';
  local_18c[0] = 0x45;
  local_184 = 0;
  local_180 = local_178;
  local_d8 = pvVar6;
                    /* try { // try from 018feb3c to 018feb47 has its CatchHandler @ 018fed30 */
  while (uVar5 = FUN_018fbf00(&local_90,&local_98), (uVar5 & 1) == 0) {
    uVar5 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar5 = local_c8;
    }
    if (local_d8 == (void *)((long)pvVar6 + uVar5)) {
                    /* try { // try from 018feb74 to 018feba3 has its CatchHandler @ 018fed2c */
      FUN_01912708(&local_d0,uVar5 << 1,0);
      lVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        lVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      FUN_01912708(&local_d0,lVar1,0);
      pvVar6 = (void *)((ulong)&local_d0 | 1);
      if ((local_d0 & 1) != 0) {
        pvVar6 = local_c0;
      }
      local_d8 = (void *)((long)pvVar6 + uVar5);
    }
    if ((byte *)local_90[3] == (byte *)local_90[4]) {
                    /* try { // try from 018febdc to 018fec33 has its CatchHandler @ 018fed30 */
      uVar5 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      uVar5 = (ulong)*(byte *)local_90[3];
    }
    iVar4 = FUN_019024c4(uVar5,local_188,local_18c,pvVar6,&local_d8,local_9c[0],local_a0[0],local_b8
                         ,local_178,&local_180,&local_184,auStack_88);
    if (iVar4 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar5 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar5 = local_b0;
  }
  if ((uVar5 != 0 && local_188[0] != '\0') && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 018fec84 to 018fecb7 has its CatchHandler @ 018fed28 */
  uVar7 = FUN_01910278(pvVar6,local_d8,param_5);
  *param_6 = uVar7;
  FUN_01909374(local_b8,local_178,local_180,param_5);
  uVar5 = FUN_018fbf00(&local_90,&local_98);
  plVar3 = local_90;
  if ((uVar5 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 018fed60  FUN_018fed60  size=664

long * FUN_018fed60(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                   uint *param_5,undefined8 *param_6)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined1 local_18c [4];
  char local_188 [4];
  undefined4 local_184;
  undefined4 *local_180;
  undefined4 local_178 [40];
  void *local_d8;
  ulong local_d0;
  ulong local_c8;
  void *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  undefined1 local_a0 [4];
  undefined1 local_9c [4];
  undefined8 local_98;
  long *local_90;
  undefined1 auStack_88 [32];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_98 = param_3;
  local_90 = param_2;
  FUN_019023f8(local_b8,param_4,auStack_88,local_9c,local_a0);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (void *)0x0;
                    /* try { // try from 018fedbc to 018fedcf has its CatchHandler @ 018feff8 */
  FUN_01912708(&local_d0,0x16,0);
  pvVar6 = (void *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    pvVar6 = local_c0;
  }
  local_188[0] = '\x01';
  local_18c[0] = 0x45;
  local_184 = 0;
  local_180 = local_178;
  local_d8 = pvVar6;
                    /* try { // try from 018fee10 to 018fee1b has its CatchHandler @ 018ff004 */
  while (uVar5 = FUN_018fbf00(&local_90,&local_98), (uVar5 & 1) == 0) {
    uVar5 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar5 = local_c8;
    }
    if (local_d8 == (void *)((long)pvVar6 + uVar5)) {
                    /* try { // try from 018fee48 to 018fee77 has its CatchHandler @ 018ff000 */
      FUN_01912708(&local_d0,uVar5 << 1,0);
      lVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        lVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      FUN_01912708(&local_d0,lVar1,0);
      pvVar6 = (void *)((ulong)&local_d0 | 1);
      if ((local_d0 & 1) != 0) {
        pvVar6 = local_c0;
      }
      local_d8 = (void *)((long)pvVar6 + uVar5);
    }
    if ((byte *)local_90[3] == (byte *)local_90[4]) {
                    /* try { // try from 018feeb0 to 018fef07 has its CatchHandler @ 018ff004 */
      uVar5 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      uVar5 = (ulong)*(byte *)local_90[3];
    }
    iVar4 = FUN_019024c4(uVar5,local_188,local_18c,pvVar6,&local_d8,local_9c[0],local_a0[0],local_b8
                         ,local_178,&local_180,&local_184,auStack_88);
    if (iVar4 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar5 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar5 = local_b0;
  }
  if ((uVar5 != 0 && local_188[0] != '\0') && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 018fef58 to 018fef8b has its CatchHandler @ 018feffc */
  uVar7 = FUN_01910324(pvVar6,local_d8,param_5);
  *param_6 = uVar7;
  FUN_01909374(local_b8,local_178,local_180,param_5);
  uVar5 = FUN_018fbf00(&local_90,&local_98);
  plVar3 = local_90;
  if ((uVar5 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 018ff034  FUN_018ff034  size=664

long * FUN_018ff034(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                   uint *param_5,undefined1 (*param_6) [16])

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  ulong uVar5;
  void *pvVar6;
  undefined1 auVar7 [16];
  undefined1 local_18c [4];
  char local_188 [4];
  undefined4 local_184;
  undefined4 *local_180;
  undefined4 local_178 [40];
  void *local_d8;
  ulong local_d0;
  ulong local_c8;
  void *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  undefined1 local_a0 [4];
  undefined1 local_9c [4];
  undefined8 local_98;
  long *local_90;
  undefined1 auStack_88 [32];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_98 = param_3;
  local_90 = param_2;
  FUN_019023f8(local_b8,param_4,auStack_88,local_9c,local_a0);
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (void *)0x0;
                    /* try { // try from 018ff090 to 018ff0a3 has its CatchHandler @ 018ff2cc */
  FUN_01912708(&local_d0,0x16,0);
  pvVar6 = (void *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    pvVar6 = local_c0;
  }
  local_188[0] = '\x01';
  local_18c[0] = 0x45;
  local_184 = 0;
  local_180 = local_178;
  local_d8 = pvVar6;
                    /* try { // try from 018ff0e4 to 018ff0ef has its CatchHandler @ 018ff2d8 */
  while (uVar5 = FUN_018fbf00(&local_90,&local_98), (uVar5 & 1) == 0) {
    uVar5 = local_d0 >> 1 & 0x7f;
    if ((local_d0 & 1) != 0) {
      uVar5 = local_c8;
    }
    if (local_d8 == (void *)((long)pvVar6 + uVar5)) {
                    /* try { // try from 018ff11c to 018ff14b has its CatchHandler @ 018ff2d4 */
      FUN_01912708(&local_d0,uVar5 << 1,0);
      lVar1 = 0x16;
      if ((local_d0 & 1) != 0) {
        lVar1 = (local_d0 & 0xfffffffffffffffe) - 1;
      }
      FUN_01912708(&local_d0,lVar1,0);
      pvVar6 = (void *)((ulong)&local_d0 | 1);
      if ((local_d0 & 1) != 0) {
        pvVar6 = local_c0;
      }
      local_d8 = (void *)((long)pvVar6 + uVar5);
    }
    if ((byte *)local_90[3] == (byte *)local_90[4]) {
                    /* try { // try from 018ff184 to 018ff1db has its CatchHandler @ 018ff2d8 */
      uVar5 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      uVar5 = (ulong)*(byte *)local_90[3];
    }
    iVar4 = FUN_019024c4(uVar5,local_188,local_18c,pvVar6,&local_d8,local_9c[0],local_a0[0],local_b8
                         ,local_178,&local_180,&local_184,auStack_88);
    if (iVar4 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
  uVar5 = (ulong)(local_b8[0] >> 1);
  if ((local_b8[0] & 1) != 0) {
    uVar5 = local_b0;
  }
  if ((uVar5 != 0 && local_188[0] != '\0') && ((long)local_180 - (long)local_178 < 0xa0)) {
    *local_180 = local_184;
    local_180 = local_180 + 1;
  }
                    /* try { // try from 018ff22c to 018ff25f has its CatchHandler @ 018ff2d0 */
  auVar7 = FUN_019103d0(pvVar6,local_d8,param_5);
  *param_6 = auVar7;
  FUN_01909374(local_b8,local_178,local_180,param_5);
  uVar5 = FUN_018fbf00(&local_90,&local_98);
  plVar3 = local_90;
  if ((uVar5 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 018ff304  FUN_018ff304  size=648

long * FUN_018ff304(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                   uint *param_5,undefined8 param_6)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  void *pvVar7;
  void *pvVar8;
  undefined4 local_17c;
  undefined1 *local_178;
  undefined1 auStack_170 [160];
  void *local_d0;
  ulong local_c8;
  ulong local_c0;
  void *local_b8;
  ulong local_b0 [2];
  void *local_a0;
  undefined8 local_98;
  long *local_90;
  undefined1 auStack_84 [28];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_a0 = (void *)0x0;
                    /* try { // try from 018ff348 to 018ff34f has its CatchHandler @ 018ff590 */
  local_98 = param_3;
  local_90 = param_2;
  FUN_018f668c(auStack_170,param_4);
                    /* try { // try from 018ff350 to 018ff37b has its CatchHandler @ 018ff598 */
  plVar4 = (long *)FUN_0190cdc8(auStack_170,PTR_DAT_01997f70);
  (**(code **)(*plVar4 + 0x40))
            (plVar4,PTR_s_0123456789abcdefABCDEFxX__pPiInN_019aa230,
             PTR_s_0123456789abcdefABCDEFxX__pPiInN_019aa230 + 0x1a,auStack_84);
  FUN_0190cce0(auStack_170);
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = (void *)0x0;
                    /* try { // try from 018ff390 to 018ff3a3 has its CatchHandler @ 018ff58c */
  FUN_01912708(&local_c8,0x16,0);
  pvVar8 = (void *)((ulong)&local_c8 | 1);
  pvVar7 = pvVar8;
  if ((local_c8 & 1) != 0) {
    pvVar7 = local_b8;
  }
  local_17c = 0;
  local_178 = auStack_170;
  local_d0 = pvVar7;
                    /* try { // try from 018ff3d0 to 018ff3db has its CatchHandler @ 018ff5b0 */
  while (uVar5 = FUN_018fbf00(&local_90,&local_98), (uVar5 & 1) == 0) {
    uVar5 = local_c8 >> 1 & 0x7f;
    if ((local_c8 & 1) != 0) {
      uVar5 = local_c0;
    }
    if (local_d0 == (void *)((long)pvVar7 + uVar5)) {
                    /* try { // try from 018ff408 to 018ff437 has its CatchHandler @ 018ff5ac */
      FUN_01912708(&local_c8,uVar5 << 1,0);
      lVar1 = 0x16;
      if ((local_c8 & 1) != 0) {
        lVar1 = (local_c8 & 0xfffffffffffffffe) - 1;
      }
      FUN_01912708(&local_c8,lVar1,0);
      pvVar7 = pvVar8;
      if ((local_c8 & 1) != 0) {
        pvVar7 = local_b8;
      }
      local_d0 = (void *)((long)pvVar7 + uVar5);
    }
    if ((byte *)local_90[3] == (byte *)local_90[4]) {
                    /* try { // try from 018ff470 to 018ff4c3 has its CatchHandler @ 018ff5b0 */
      uVar5 = (**(code **)(*local_90 + 0x48))();
    }
    else {
      uVar5 = (ulong)*(byte *)local_90[3];
    }
    iVar3 = FUN_018ff5dc(uVar5,0x10,pvVar7,&local_d0,&local_17c,0,local_b0,auStack_170,&local_178,
                         auStack_84);
    if (iVar3 != 0) break;
    if (local_90[3] == local_90[4]) {
      (**(code **)(*local_90 + 0x50))();
    }
    else {
      local_90[3] = local_90[3] + 1;
    }
  }
                    /* try { // try from 018ff4d0 to 018ff51f has its CatchHandler @ 018ff5a8 */
  FUN_01912708(&local_c8,(long)local_d0 - (long)pvVar7,0);
  pvVar7 = local_b8;
  uVar5 = local_c8;
  uVar6 = FUN_018ff7f8();
  if ((uVar5 & 1) != 0) {
    pvVar8 = pvVar7;
  }
  iVar3 = FUN_018ff760(pvVar8,uVar6,&DAT_0038da57,param_6);
  if (iVar3 != 1) {
    *param_5 = 4;
  }
  uVar5 = FUN_018fbf00(&local_90,&local_98);
  plVar4 = local_90;
  if ((uVar5 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_b0[0] & 1) != 0) {
    free(local_a0);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 018ff5dc  FUN_018ff5dc  size=388

undefined8
FUN_018ff5dc(char param_1,uint param_2,undefined1 *param_3,long *param_4,int *param_5,char param_6,
            byte *param_7,long param_8,undefined8 *param_9,long param_10)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  
  puVar5 = (undefined1 *)*param_4;
  if (puVar5 == param_3) {
    if (*(char *)(param_10 + 0x18) == param_1) {
      uVar4 = 0x2b;
    }
    else {
      if (*(char *)(param_10 + 0x19) != param_1) goto LAB_018ff5f0;
      uVar4 = 0x2d;
    }
    *param_4 = (long)(param_3 + 1);
    *param_3 = uVar4;
LAB_018ff698:
    *param_5 = 0;
    return 0;
  }
LAB_018ff5f0:
  uVar1 = (ulong)(*param_7 >> 1);
  if ((*param_7 & 1) != 0) {
    uVar1 = *(ulong *)(param_7 + 8);
  }
  if ((param_1 == param_6) && (uVar1 != 0)) {
    piVar6 = (int *)*param_9;
    if (0x9f < (long)piVar6 - param_8) {
      return 0;
    }
    iVar2 = *param_5;
    *param_9 = piVar6 + 1;
    *piVar6 = iVar2;
    goto LAB_018ff698;
  }
  lVar8 = 0;
  lVar7 = param_10 + 0x1a;
  do {
    if (*(char *)(param_10 + lVar8) == param_1) {
      lVar7 = param_10 + lVar8;
      break;
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0x1a);
  lVar7 = lVar7 - param_10;
  if (lVar7 < 0x18) {
    if (param_2 != 8) {
      if (param_2 == 0x10) {
        if (0x15 < lVar7) {
          uVar3 = 0xffffffff;
          if ((puVar5 != param_3) && ((long)puVar5 - (long)param_3 < 3)) {
            if (puVar5[-1] != '0') {
              return 0xffffffff;
            }
            *param_5 = 0;
            puVar5 = (undefined1 *)*param_4;
            uVar3 = 0;
            uVar4 = PTR_s_0123456789abcdefABCDEFxX__pPiInN_019aa230[lVar7];
            *param_4 = (long)(puVar5 + 1);
            *puVar5 = uVar4;
          }
          return uVar3;
        }
        goto LAB_018ff6ec;
      }
      if (param_2 != 10) goto LAB_018ff6ec;
    }
    if (lVar7 < (long)(ulong)param_2) {
LAB_018ff6ec:
      uVar4 = PTR_s_0123456789abcdefABCDEFxX__pPiInN_019aa230[lVar7];
      *param_4 = (long)(puVar5 + 1);
      *puVar5 = uVar4;
      *param_5 = *param_5 + 1;
      return 0;
    }
  }
  return 0xffffffff;
}


// ==== 018ff760  FUN_018ff760  size=152

int FUN_018ff760(char *param_1,__locale_t param_2,char *param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  __locale_t local_48;
  
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_48 = uselocale(param_2);
  uStack_58 = 0xffffff80ffffffd8;
  local_70 = (undefined1 *)register0x00000008;
  ppuStack_68 = &local_70;
  puStack_60 = auStack_a0;
  iVar1 = vsscanf(param_1,param_3,&local_70);
  FUN_0190fa84(&local_48);
  return iVar1;
}


// ==== 018ff7f8  FUN_018ff7f8  size=92

__locale_t FUN_018ff7f8(void)

{
  int iVar1;
  
  if (((DAT_01a6a580 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a6a580), iVar1 != 0)) {
                    /* try { // try from 018ff82c to 018ff83f has its CatchHandler @ 018ff854 */
    DAT_01a6a578 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_01921464(&DAT_01a6a580);
  }
  return DAT_01a6a578;
}


// ==== 01908e28  FUN_01908e28  size=56

void FUN_01908e28(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 01908e40 to 01908e47 has its CatchHandler @ 01908e60 */
  FUN_019114c0(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 01908e74  FUN_01908e74  size=440

undefined8
FUN_01908e74(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,long param_5,
            uint *param_6,byte *param_7)

{
  char *pcVar1;
  long lVar2;
  undefined8 uVar3;
  char cVar4;
  undefined4 uVar5;
  long *plVar6;
  ulong uVar7;
  char *pcVar8;
  char *pcVar9;
  char local_f4 [4];
  undefined1 auStack_f0 [8];
  long local_e8;
  char *local_e0;
  code *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  char local_bc [100];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_e0 = local_bc;
  local_d8 = FUN_01908294;
                    /* try { // try from 01908ec0 to 01908ecb has its CatchHandler @ 0190903c */
  local_d0 = param_3;
  local_c8 = param_2;
  FUN_018f668c(auStack_f0,param_5);
                    /* try { // try from 01908ecc to 01908edb has its CatchHandler @ 01909038 */
  plVar6 = (long *)FUN_0190cdc8(auStack_f0,PTR_DAT_01997f70);
  local_f4[0] = '\0';
                    /* try { // try from 01908eec to 01908f63 has its CatchHandler @ 0190904c */
  uVar7 = FUN_01908298(&local_c8,param_3,param_4 & 1,auStack_f0,*(undefined4 *)(param_5 + 8),param_6
                       ,local_f4,plVar6,&local_e0,&local_e8,&local_58);
  if ((uVar7 & 1) != 0) {
    if ((*param_7 & 1) == 0) {
      param_7[0] = 0;
      param_7[1] = 0;
    }
    else {
      **(undefined1 **)(param_7 + 0x10) = 0;
      param_7[8] = 0;
      param_7[9] = 0;
      param_7[10] = 0;
      param_7[0xb] = 0;
      param_7[0xc] = 0;
      param_7[0xd] = 0;
      param_7[0xe] = 0;
      param_7[0xf] = 0;
    }
    if (local_f4[0] != '\0') {
      uVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,0x2d);
      FUN_01912134(param_7,uVar5);
    }
                    /* try { // try from 01908f6c to 01908f77 has its CatchHandler @ 01909030 */
    cVar4 = (**(code **)(*plVar6 + 0x38))(plVar6,0x30);
    pcVar9 = local_e0;
    if (local_e0 < (char *)(local_e8 + -1)) {
      local_e8 = ~(ulong)local_e0 + local_e8;
      pcVar1 = local_e0 + local_e8;
      pcVar8 = local_e0;
      do {
        pcVar9 = pcVar8;
        if (*pcVar8 != cVar4) break;
        pcVar8 = pcVar8 + 1;
        local_e8 = local_e8 + -1;
        pcVar9 = pcVar1;
      } while (local_e8 != 0);
    }
                    /* try { // try from 01908fb0 to 01908fbb has its CatchHandler @ 0190902c */
    FUN_019104e0(param_7,pcVar9);
  }
                    /* try { // try from 01908fbc to 01908fc7 has its CatchHandler @ 0190904c */
  uVar7 = FUN_018fbf00(&local_c8,&local_d0);
  uVar3 = local_c8;
  if ((uVar7 & 1) != 0) {
    *param_6 = *param_6 | 2;
  }
  FUN_0190cce0(auStack_f0);
  pcVar9 = local_e0;
  local_e0 = (char *)0x0;
  if (pcVar9 != (char *)0x0) {
                    /* try { // try from 01908ff4 to 01908ff7 has its CatchHandler @ 01909034 */
    (*local_d8)();
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}


// ==== 01909078  FUN_01909078  size=404

void FUN_01909078(uint param_1,undefined8 param_2,undefined4 *param_3,undefined1 *param_4,
                 undefined1 *param_5,byte *param_6,byte *param_7,byte *param_8,byte *param_9,
                 undefined4 *param_10)

{
  undefined1 uVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined *puVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  puVar4 = PTR_DAT_019aa250;
  if ((param_1 & 1) != 0) {
    puVar4 = PTR_DAT_019aa248;
  }
  plVar3 = (long *)FUN_0190cdc8(param_2,puVar4);
  uVar2 = (**(code **)(*plVar3 + 0x58))();
  *param_3 = uVar2;
  (**(code **)(*plVar3 + 0x40))(&local_68,plVar3);
  if ((*param_9 & 1) != 0) {
    free(*(void **)(param_9 + 0x10));
  }
  *(undefined8 *)(param_9 + 8) = uStack_60;
  *(undefined8 *)param_9 = local_68;
  *(undefined8 *)(param_9 + 0x10) = local_58;
  (**(code **)(*plVar3 + 0x38))(&local_68,plVar3);
  if ((*param_8 & 1) != 0) {
    free(*(void **)(param_8 + 0x10));
  }
  *(undefined8 *)(param_8 + 8) = uStack_60;
  *(undefined8 *)param_8 = local_68;
  *(undefined8 *)(param_8 + 0x10) = local_58;
  uVar1 = (**(code **)(*plVar3 + 0x18))(plVar3);
  *param_4 = uVar1;
  uVar1 = (**(code **)(*plVar3 + 0x20))(plVar3);
  *param_5 = uVar1;
  (**(code **)(*plVar3 + 0x28))(&local_68,plVar3);
  if ((*param_6 & 1) != 0) {
    free(*(void **)(param_6 + 0x10));
  }
  *(undefined8 *)(param_6 + 8) = uStack_60;
  *(undefined8 *)param_6 = local_68;
  *(undefined8 *)(param_6 + 0x10) = local_58;
  (**(code **)(*plVar3 + 0x30))(&local_68,plVar3);
  if ((*param_7 & 1) != 0) {
    free(*(void **)(param_7 + 0x10));
  }
  *(undefined8 *)(param_7 + 8) = uStack_60;
  *(undefined8 *)param_7 = local_68;
  *(undefined8 *)(param_7 + 0x10) = local_58;
  uVar2 = (**(code **)(*plVar3 + 0x48))(plVar3);
  *param_10 = uVar2;
  return;
}


// ==== 0190920c  FUN_0190920c  size=176

void FUN_0190920c(long *param_1,long *param_2,uint *param_3,undefined4 *param_4)

{
  void *pvVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  undefined *puVar5;
  void *pvVar6;
  long *plVar7;
  byte *pbVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  ulong uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte bVar18;
  size_t __size;
  long lVar19;
  undefined1 auVar20 [16];
  
  pvVar1 = (void *)*param_1;
  lVar19 = *param_2;
  uVar4 = *(long *)param_3 - (long)pvVar1;
  __size = uVar4 * 2;
  if (uVar4 == 0) {
    __size = 1;
  }
  if (0x7ffffffffffffffe < uVar4) {
    __size = 0xffffffffffffffff;
  }
  puVar9 = param_3;
  if ((code *)param_1[1] == FUN_01908294) {
    pvVar6 = malloc(__size);
    puVar5 = PTR_free_019aa258;
  }
  else {
    pvVar6 = realloc(pvVar1,__size);
    puVar5 = PTR_free_019aa258;
  }
  PTR_free_019aa258 = puVar5;
  if (pvVar6 != (void *)0x0) {
    *param_1 = (long)pvVar6;
    param_1[1] = (long)puVar5;
    *param_2 = (long)pvVar6 + (lVar19 - (long)pvVar1);
    *(size_t *)param_3 = *param_1 + __size;
    return;
  }
  auVar20 = FUN_01910d88();
  plVar7 = auVar20._0_8_;
  pvVar1 = (void *)*plVar7;
  lVar19 = *auVar20._8_8_;
  uVar12 = *(long *)puVar9 - (long)pvVar1;
  uVar4 = 4;
  if (uVar12 != 0) {
    uVar4 = uVar12 * 2;
  }
  if (0x7ffffffffffffffe < uVar12) {
    uVar4 = 0xffffffffffffffff;
  }
  puVar10 = puVar9;
  if ((code *)plVar7[1] == FUN_01908294) {
    pvVar6 = malloc(uVar4);
    puVar5 = PTR_free_019aa258;
  }
  else {
    pvVar6 = realloc(pvVar1,uVar4);
    puVar5 = PTR_free_019aa258;
  }
  PTR_free_019aa258 = puVar5;
  if (pvVar6 != (void *)0x0) {
    *plVar7 = (long)pvVar6;
    plVar7[1] = (long)puVar5;
    *auVar20._8_8_ = (long)pvVar6 + (lVar19 - (long)pvVar1);
    *(ulong *)puVar9 = *plVar7 + (uVar4 & 0xfffffffffffffffc);
    return;
  }
  auVar20 = FUN_01910d88();
  puVar9 = auVar20._8_8_;
  pbVar8 = auVar20._0_8_;
  bVar3 = *pbVar8;
  uVar12 = (ulong)bVar3;
  bVar18 = bVar3 & 1;
  uVar4 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar4 = *(ulong *)(pbVar8 + 8);
  }
  if ((4 < (long)puVar10 - (long)puVar9) && (uVar4 != 0)) {
    puVar11 = puVar10 + -1;
    if ((puVar9 != puVar10) && (puVar14 = puVar11, puVar10 = puVar9, puVar9 < puVar11)) {
      do {
        puVar13 = puVar10 + 1;
        uVar2 = *puVar10;
        *puVar10 = *puVar14;
        puVar15 = puVar14 + -1;
        *puVar14 = uVar2;
        puVar14 = puVar15;
        puVar10 = puVar13;
      } while (puVar13 < puVar15);
      uVar12 = (ulong)*pbVar8;
      bVar18 = *pbVar8 & 1;
    }
    pbVar16 = *(byte **)(pbVar8 + 0x10);
    if (bVar18 == 0) {
      pbVar16 = pbVar8 + 1;
    }
    pbVar17 = pbVar16;
    if (puVar9 < puVar11) {
      uVar4 = uVar12 >> 1;
      if (bVar18 != 0) {
        uVar4 = *(ulong *)(pbVar8 + 8);
      }
      do {
        bVar18 = *pbVar17;
        if (((bVar18 != 0) && (bVar18 != 0xff)) && (*puVar9 != (uint)bVar18)) goto LAB_01909458;
        puVar9 = puVar9 + 1;
        if (1 < (long)(pbVar16 + (uVar4 - (long)pbVar17))) {
          pbVar17 = pbVar17 + 1;
        }
      } while (puVar9 < puVar11);
    }
    bVar18 = *pbVar17;
    if (((bVar18 != 0) && (bVar18 != 0xff)) && ((uint)bVar18 <= *puVar11 - 1)) {
LAB_01909458:
      *param_4 = 4;
    }
  }
  return;
}


// ==== 019092bc  FUN_019092bc  size=184

void FUN_019092bc(long *param_1,long *param_2,uint *param_3,undefined4 *param_4)

{
  ulong uVar1;
  void *__ptr;
  uint uVar2;
  byte bVar3;
  undefined *puVar4;
  void *pvVar5;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte bVar16;
  long lVar17;
  undefined1 auVar18 [16];
  
  __ptr = (void *)*param_1;
  lVar17 = *param_2;
  uVar10 = *(long *)param_3 - (long)__ptr;
  uVar1 = 4;
  if (uVar10 != 0) {
    uVar1 = uVar10 * 2;
  }
  if (0x7ffffffffffffffe < uVar10) {
    uVar1 = 0xffffffffffffffff;
  }
  puVar8 = param_3;
  if ((code *)param_1[1] == FUN_01908294) {
    pvVar5 = malloc(uVar1);
    puVar4 = PTR_free_019aa258;
  }
  else {
    pvVar5 = realloc(__ptr,uVar1);
    puVar4 = PTR_free_019aa258;
  }
  PTR_free_019aa258 = puVar4;
  if (pvVar5 != (void *)0x0) {
    *param_1 = (long)pvVar5;
    param_1[1] = (long)puVar4;
    *param_2 = (long)pvVar5 + (lVar17 - (long)__ptr);
    *(ulong *)param_3 = *param_1 + (uVar1 & 0xfffffffffffffffc);
    return;
  }
  auVar18 = FUN_01910d88();
  puVar7 = auVar18._8_8_;
  pbVar6 = auVar18._0_8_;
  bVar3 = *pbVar6;
  uVar10 = (ulong)bVar3;
  bVar16 = bVar3 & 1;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(pbVar6 + 8);
  }
  if ((4 < (long)puVar8 - (long)puVar7) && (uVar1 != 0)) {
    puVar9 = puVar8 + -1;
    if ((puVar7 != puVar8) && (puVar12 = puVar9, puVar8 = puVar7, puVar7 < puVar9)) {
      do {
        puVar11 = puVar8 + 1;
        uVar2 = *puVar8;
        *puVar8 = *puVar12;
        puVar13 = puVar12 + -1;
        *puVar12 = uVar2;
        puVar12 = puVar13;
        puVar8 = puVar11;
      } while (puVar11 < puVar13);
      uVar10 = (ulong)*pbVar6;
      bVar16 = *pbVar6 & 1;
    }
    pbVar14 = *(byte **)(pbVar6 + 0x10);
    if (bVar16 == 0) {
      pbVar14 = pbVar6 + 1;
    }
    pbVar15 = pbVar14;
    if (puVar7 < puVar9) {
      uVar1 = uVar10 >> 1;
      if (bVar16 != 0) {
        uVar1 = *(ulong *)(pbVar6 + 8);
      }
      do {
        bVar16 = *pbVar15;
        if (((bVar16 != 0) && (bVar16 != 0xff)) && (*puVar7 != (uint)bVar16)) goto LAB_01909458;
        puVar7 = puVar7 + 1;
        if (1 < (long)(pbVar14 + (uVar1 - (long)pbVar15))) {
          pbVar15 = pbVar15 + 1;
        }
      } while (puVar7 < puVar9);
    }
    bVar16 = *pbVar15;
    if (((bVar16 != 0) && (bVar16 != 0xff)) && ((uint)bVar16 <= *puVar9 - 1)) {
LAB_01909458:
      *param_4 = 4;
    }
  }
  return;
}


// ==== 01909374  FUN_01909374  size=240

void FUN_01909374(byte *param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  uint *puVar5;
  ulong uVar6;
  uint *puVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte bVar11;
  
  bVar3 = *param_1;
  uVar6 = (ulong)bVar3;
  bVar11 = bVar3 & 1;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if ((4 < (long)param_3 - (long)param_2) && (uVar1 != 0)) {
    puVar5 = param_3 + -1;
    if ((param_2 != param_3) && (param_2 < puVar5)) {
      puVar7 = param_2 + 1;
      puVar8 = puVar5;
      do {
        uVar2 = puVar7[-1];
        puVar7[-1] = *puVar8;
        *puVar8 = uVar2;
        bVar4 = puVar7 < puVar8 + -1;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + -1;
      } while (bVar4);
      uVar6 = (ulong)*param_1;
      bVar11 = *param_1 & 1;
    }
    pbVar9 = *(byte **)(param_1 + 0x10);
    if (bVar11 == 0) {
      pbVar9 = param_1 + 1;
    }
    pbVar10 = pbVar9;
    if (param_2 < puVar5) {
      uVar1 = uVar6 >> 1;
      if (bVar11 != 0) {
        uVar1 = *(ulong *)(param_1 + 8);
      }
      do {
        bVar11 = *pbVar10;
        if (((bVar11 != 0) && (bVar11 != 0xff)) && (*param_2 != (uint)bVar11)) goto LAB_01909458;
        param_2 = param_2 + 1;
        if (1 < (long)(pbVar9 + (uVar1 - (long)pbVar10))) {
          pbVar10 = pbVar10 + 1;
        }
      } while (param_2 < puVar5);
    }
    bVar11 = *pbVar10;
    if (((bVar11 != 0) && (bVar11 != 0xff)) && ((uint)bVar11 <= *puVar5 - 1)) {
LAB_01909458:
      *param_4 = 4;
    }
  }
  return;
}


// ==== 01909464  FUN_01909464  size=708

long * FUN_01909464(undefined8 param_1,long *param_2,long *param_3,uint param_4,long param_5,
                   uint *param_6,undefined8 param_7)

{
  long lVar1;
  bool bVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  char *pcVar11;
  char *__ptr;
  int *piVar12;
  int local_2c4 [10];
  char local_29c [4];
  undefined1 auStack_298 [8];
  int *local_290;
  int *local_288;
  code *local_280;
  int local_278 [100];
  long *local_e8;
  char acStack_dc [100];
  undefined7 local_78;
  undefined4 uStack_71;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_288 = local_278;
  local_280 = FUN_01908294;
                    /* try { // try from 019094b8 to 019094c3 has its CatchHandler @ 0190974c */
  local_e8 = param_2;
  FUN_018f668c(auStack_298,param_5);
                    /* try { // try from 019094c4 to 019094d3 has its CatchHandler @ 01909748 */
  plVar6 = (long *)FUN_0190cdc8(auStack_298,PTR_DAT_019aa238);
  local_29c[0] = '\0';
                    /* try { // try from 019094e4 to 01909513 has its CatchHandler @ 0190975c */
  uVar7 = FUN_01909788(&local_e8,param_3,param_4 & 1,auStack_298,*(undefined4 *)(param_5 + 8),
                       param_6,local_29c,plVar6,&local_288,&local_290,&local_e8);
  if ((uVar7 & 1) != 0) {
    local_78 = (undefined7)s_0123456789_003b3b97._0_8_;
    uStack_71 = CONCAT31(0x3938,SUB81(s_0123456789_003b3b97._0_8_,7));
                    /* try { // try from 01909544 to 01909553 has its CatchHandler @ 01909740 */
    (**(code **)(*plVar6 + 0x60))(plVar6,&local_78,(long)&uStack_71 + 3,local_2c4);
    piVar12 = local_288;
    piVar3 = local_290;
    if ((long)local_290 - (long)local_288 < 0x189) {
LAB_01909580:
      __ptr = (char *)0x0;
      pcVar8 = acStack_dc;
    }
    else {
      pcVar8 = (char *)malloc(((ulong)((long)local_290 - (long)local_288) >> 2) + 2);
      __ptr = pcVar8;
      if (pcVar8 == (char *)0x0) {
                    /* try { // try from 0190957c to 0190957f has its CatchHandler @ 01909728 */
        FUN_01910d88();
        goto LAB_01909580;
      }
    }
    pcVar9 = pcVar8;
    if (local_29c[0] != '\0') {
      pcVar9 = pcVar8 + 1;
      *pcVar8 = '-';
    }
    if (piVar12 < piVar3) {
      pcVar8 = pcVar9;
      do {
        lVar10 = 0;
        do {
          if (*(int *)((long)local_2c4 + lVar10) == *piVar12) {
            pcVar11 = (char *)((long)local_2c4 + lVar10);
            break;
          }
          lVar10 = lVar10 + 4;
          pcVar11 = local_29c;
        } while (lVar10 != 0x28);
        piVar12 = piVar12 + 1;
        pcVar9 = pcVar8 + 1;
        *pcVar8 = *(char *)((long)&local_78 + ((long)pcVar11 - (long)local_2c4 >> 2));
        pcVar8 = pcVar9;
      } while (piVar12 < local_290);
    }
    *pcVar9 = '\0';
    iVar5 = sscanf(acStack_dc,"%Lf",param_7);
    if (iVar5 != 1) {
                    /* try { // try from 01909718 to 01909723 has its CatchHandler @ 0190972c */
      FUN_01908e28("money_get error");
      goto LAB_01909724;
    }
    if (__ptr != (char *)0x0) {
      free(__ptr);
    }
  }
  if (local_e8 == (long *)0x0) {
joined_r0x01909644:
    bVar4 = true;
    bVar2 = true;
    if (param_3 != (long *)0x0) goto LAB_01909670;
LAB_01909710:
    if (bVar2) goto LAB_019096a4;
  }
  else {
    if ((int *)local_e8[3] == (int *)local_e8[4]) {
                    /* try { // try from 01909654 to 01909693 has its CatchHandler @ 0190975c */
      iVar5 = (**(code **)(*local_e8 + 0x48))();
    }
    else {
      iVar5 = *(int *)local_e8[3];
    }
    if (iVar5 == -1) {
      local_e8 = (long *)0x0;
      goto joined_r0x01909644;
    }
    bVar4 = local_e8 == (long *)0x0;
    bVar2 = bVar4;
    if (param_3 == (long *)0x0) goto LAB_01909710;
LAB_01909670:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar5 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar5 = *(int *)param_3[3];
    }
    if (!(bool)(bVar4 ^ iVar5 == -1)) {
LAB_019096a4:
      *param_6 = *param_6 | 2;
    }
  }
  plVar6 = local_e8;
  FUN_0190cce0(auStack_298);
  piVar12 = local_288;
  local_288 = (int *)0x0;
  if (piVar12 != (int *)0x0) {
                    /* try { // try from 019096cc to 019096cf has its CatchHandler @ 01909744 */
    (*local_280)();
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return plVar6;
  }
LAB_01909724:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01909788  FUN_01909788  size=3312

undefined4
FUN_01909788(long *param_1,long *param_2,undefined4 param_3,undefined8 param_4,uint param_5,
            uint *param_6,undefined1 *param_7,long *param_8,long *param_9,long *param_10,
            int *param_11)

{
  int *piVar1;
  void *pvVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  int *piVar10;
  undefined4 *puVar11;
  ulong uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  long *plVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong uVar22;
  int local_2a0;
  int local_29c;
  ulong local_298;
  ulong local_290;
  void *local_288;
  ulong local_280;
  ulong local_278;
  int *local_270;
  ulong local_268;
  ulong local_260;
  int *local_258;
  ulong local_250;
  ulong local_248;
  int *local_240;
  ulong local_238;
  ulong local_230;
  void *local_228;
  int local_220;
  int local_21c;
  byte local_218 [8];
  int *local_210;
  int *local_208;
  int *local_200;
  code *local_1f8;
  int local_1f0 [100];
  
  local_208 = local_1f0;
  local_210 = (int *)&stack0xffffffffffffffa0;
  local_1f8 = FUN_01908294;
  local_238 = 0;
  local_230 = 0;
  local_228 = (void *)0x0;
  local_250 = 0;
  local_248 = 0;
  local_240 = (int *)0x0;
  local_268 = 0;
  local_260 = 0;
  local_258 = (int *)0x0;
  local_280 = 0;
  local_278 = 0;
  local_270 = (int *)0x0;
  local_298 = 0;
  local_290 = 0;
  local_288 = (void *)0x0;
                    /* try { // try from 01909804 to 0190983b has its CatchHandler @ 0190a47c */
  local_200 = local_208;
  FUN_0190a77c(param_3,param_4,local_218,&local_21c,&local_220,&local_238,&local_250,&local_268,
               &local_280,&local_29c);
  uVar22 = 0;
  piVar18 = (int *)((ulong)&local_250 | 4);
  piVar15 = (int *)((ulong)&local_280 | 4);
  *param_10 = *param_9;
  puVar20 = (ulong *)0x0;
LAB_01909880:
                    /* try { // try from 01909880 to 019098b3 has its CatchHandler @ 0190a498 */
  uVar8 = FUN_01910480(param_1);
  if (param_2 == (long *)0x0) {
LAB_019098c4:
    param_2 = (long *)0x0;
    if ((uVar8 & 1) != 0) goto LAB_0190a2a4;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar7 = *(int *)param_2[3];
    }
    if (iVar7 == -1) goto LAB_019098c4;
    if ((uVar8 & 1) == 0) goto LAB_0190a2a4;
  }
  puVar21 = puVar20;
  switch(local_218[uVar22]) {
  case 0:
    if (uVar22 != 3) goto LAB_01909c48;
    goto LAB_0190a2a4;
  case 1:
    if (uVar22 != 3) {
      plVar19 = (long *)*param_1;
      if ((undefined4 *)plVar19[3] == (undefined4 *)plVar19[4]) {
                    /* try { // try from 01909bf0 to 01909c0b has its CatchHandler @ 0190a498 */
        uVar6 = (**(code **)(*plVar19 + 0x48))();
      }
      else {
        uVar6 = *(undefined4 *)plVar19[3];
      }
      uVar8 = (**(code **)(*param_8 + 0x18))(param_8,1,uVar6);
      if ((uVar8 & 1) != 0) {
        plVar19 = (long *)*param_1;
        puVar11 = (undefined4 *)plVar19[3];
        if (puVar11 == (undefined4 *)plVar19[4]) {
                    /* try { // try from 01909c38 to 01909c47 has its CatchHandler @ 0190a480 */
          uVar6 = (**(code **)(*plVar19 + 0x50))();
        }
        else {
          plVar19[3] = (long)(puVar11 + 1);
          uVar6 = *puVar11;
        }
        FUN_01912c00(&local_298,uVar6);
LAB_01909c48:
        do {
                    /* try { // try from 01909c48 to 01909ccf has its CatchHandler @ 0190a4ac */
          uVar8 = FUN_01910480(param_1);
          if (param_2 == (long *)0x0) {
LAB_01909c8c:
            param_2 = (long *)0x0;
            if ((uVar8 & 1) != 0) goto switchD_019098ec_default;
          }
          else {
            if ((int *)param_2[3] == (int *)param_2[4]) {
              iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
            }
            else {
              iVar7 = *(int *)param_2[3];
            }
            if (iVar7 == -1) goto LAB_01909c8c;
            if ((uVar8 & 1) == 0) goto switchD_019098ec_default;
          }
          plVar19 = (long *)*param_1;
          if ((undefined4 *)plVar19[3] == (undefined4 *)plVar19[4]) {
            uVar6 = (**(code **)(*plVar19 + 0x48))();
          }
          else {
            uVar6 = *(undefined4 *)plVar19[3];
          }
          uVar8 = (**(code **)(*param_8 + 0x18))(param_8,1,uVar6);
          if ((uVar8 & 1) == 0) goto switchD_019098ec_default;
          plVar19 = (long *)*param_1;
          puVar11 = (undefined4 *)plVar19[3];
          if (puVar11 == (undefined4 *)plVar19[4]) {
                    /* try { // try from 01909cfc to 01909d0b has its CatchHandler @ 0190a4a8 */
            uVar6 = (**(code **)(*plVar19 + 0x50))();
          }
          else {
            plVar19[3] = (long)(puVar11 + 1);
            uVar6 = *puVar11;
          }
          FUN_01912c00(&local_298,uVar6);
        } while( true );
      }
      goto LAB_0190a3d4;
    }
    goto LAB_0190a2a4;
  case 2:
    if ((puVar20 == (ulong *)0x0) && (1 < uVar22)) {
      if ((param_5 >> 9 & 1 | (uint)(uVar22 == 2 && local_218[3] != '\0')) != 1) {
        puVar21 = (ulong *)0x0;
        break;
      }
      piVar13 = piVar18;
      if ((local_250 & 1) != 0) {
        piVar13 = local_240;
      }
LAB_01909b78:
      uVar8 = local_250 & 0xff;
      uVar14 = (uint)uVar8 & 1;
      piVar10 = piVar13;
      if (local_218[(int)uVar22 - 1] < 2) {
        uVar12 = (ulong)((uint)uVar8 >> 1);
        piVar10 = piVar18;
        if ((local_250 & 1) != 0) {
          uVar12 = local_248;
          piVar10 = local_240;
        }
        while (piVar13 != piVar10 + uVar12) {
                    /* try { // try from 01909bb8 to 01909bc3 has its CatchHandler @ 0190a48c */
          uVar8 = (**(code **)(*param_8 + 0x18))(param_8,1,*piVar13);
          if ((uVar8 & 1) == 0) {
            uVar8 = local_250 & 0xff;
            uVar14 = (byte)local_250 & 1;
            break;
          }
          piVar13 = piVar13 + 1;
          uVar8 = local_250 & 0xff;
          uVar14 = (byte)local_250 & 1;
          uVar12 = (ulong)((byte)local_250 >> 1);
          piVar10 = piVar18;
          if ((local_250 & 1) != 0) {
            uVar12 = local_248;
            piVar10 = local_240;
          }
        }
        piVar1 = piVar18;
        if (uVar14 != 0) {
          piVar1 = local_240;
        }
        uVar17 = (long)piVar13 - (long)piVar1 >> 2;
        uVar12 = local_298 >> 1 & 0x7f;
        if ((local_298 & 1) != 0) {
          uVar12 = local_290;
        }
        piVar10 = piVar1;
        if (uVar17 <= uVar12) {
          pvVar2 = (void *)((ulong)&local_298 | 4);
          if ((local_298 & 1) != 0) {
            pvVar2 = local_288;
          }
          piVar10 = piVar13;
          if (piVar13 != piVar1) {
            lVar16 = 0;
            do {
              piVar10 = piVar1;
              if (*(int *)((long)pvVar2 + lVar16 + uVar17 * -4 + uVar12 * 4) !=
                  *(int *)((long)piVar1 + lVar16)) break;
              lVar16 = lVar16 + 4;
              piVar10 = piVar13;
            } while (uVar17 * 4 - lVar16 != 0);
          }
        }
      }
    }
    else {
      uVar8 = local_250 & 0xff;
      uVar14 = (byte)local_250 & 1;
      piVar10 = piVar18;
      if ((local_250 & 1) != 0) {
        piVar10 = local_240;
      }
      piVar13 = piVar10;
      if (uVar22 != 0) goto LAB_01909b78;
    }
    uVar8 = uVar8 >> 1;
    piVar13 = piVar18;
    if (uVar14 != 0) {
      uVar8 = local_248;
      piVar13 = local_240;
    }
    while (piVar10 != piVar13 + uVar8) {
                    /* try { // try from 01909fb8 to 0190a027 has its CatchHandler @ 0190a494 */
      uVar8 = FUN_01910480(param_1);
      if (param_2 == (long *)0x0) {
LAB_01909ffc:
        param_2 = (long *)0x0;
        if ((uVar8 & 1) != 0) break;
      }
      else {
        if ((int *)param_2[3] == (int *)param_2[4]) {
          iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        else {
          iVar7 = *(int *)param_2[3];
        }
        if (iVar7 == -1) goto LAB_01909ffc;
        if ((uVar8 & 1) == 0) break;
      }
      plVar19 = (long *)*param_1;
      if ((int *)plVar19[3] == (int *)plVar19[4]) {
        iVar7 = (**(code **)(*plVar19 + 0x48))();
      }
      else {
        iVar7 = *(int *)plVar19[3];
      }
      if (iVar7 != *piVar10) break;
      plVar19 = (long *)*param_1;
      if (plVar19[3] == plVar19[4]) {
                    /* try { // try from 0190a058 to 0190a05b has its CatchHandler @ 0190a488 */
        (**(code **)(*plVar19 + 0x50))();
      }
      else {
        plVar19[3] = plVar19[3] + 4;
      }
      piVar10 = piVar10 + 1;
      uVar8 = local_250 >> 1 & 0x7f;
      piVar13 = piVar18;
      if ((local_250 & 1) != 0) {
        uVar8 = local_248;
        piVar13 = local_240;
      }
    }
    if ((param_5 >> 9 & 1) != 0) {
      piVar13 = piVar18;
      uVar8 = local_250 >> 1 & 0x7f;
      if ((local_250 & 1) != 0) {
        piVar13 = local_240;
        uVar8 = local_248;
      }
      if (piVar10 == piVar13 + uVar8) break;
      goto LAB_0190a3d4;
    }
    break;
  case 3:
    uVar12 = local_268 & 0xff;
    bVar4 = (byte)local_268 & 1;
    uVar8 = (ulong)((byte)local_268 >> 1);
    if ((local_268 & 1) != 0) {
      uVar8 = local_260;
    }
    uVar17 = (ulong)((byte)local_280 >> 1);
    if ((local_280 & 1) != 0) {
      uVar17 = local_278;
    }
    if (uVar8 + uVar17 != 0) {
      if (uVar8 == 0) {
        plVar19 = (long *)*param_1;
        if ((int *)plVar19[3] == (int *)plVar19[4]) {
          iVar7 = (**(code **)(*plVar19 + 0x48))();
        }
        else {
          iVar7 = *(int *)plVar19[3];
        }
        piVar10 = piVar15;
        if (((byte)local_280 & 1) != 0) {
          piVar10 = local_270;
        }
        if (iVar7 == *piVar10) {
          plVar19 = (long *)*param_1;
          if (plVar19[3] == plVar19[4]) {
            (**(code **)(*plVar19 + 0x50))();
            bVar4 = (byte)local_280;
          }
          else {
            plVar19[3] = plVar19[3] + 4;
            bVar4 = (byte)local_280;
          }
          uVar8 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            uVar8 = local_278;
          }
LAB_0190a24c:
          puVar21 = &local_280;
          if (uVar8 < 2) {
            puVar21 = puVar20;
          }
LAB_0190a258:
          *param_7 = 1;
        }
      }
      else {
        plVar19 = (long *)*param_1;
        piVar10 = (int *)plVar19[3];
        if (uVar17 == 0) {
          if (piVar10 == (int *)plVar19[4]) {
            iVar7 = (**(code **)(*plVar19 + 0x48))();
            uVar12 = local_268 & 0xff;
            bVar4 = (byte)local_268 & 1;
          }
          else {
            iVar7 = *piVar10;
          }
          piVar10 = (int *)((ulong)&local_268 | 4);
          if (bVar4 != 0) {
            piVar10 = local_258;
          }
          if (iVar7 != *piVar10) goto LAB_0190a258;
          plVar19 = (long *)*param_1;
          if (plVar19[3] == plVar19[4]) {
            (**(code **)(*plVar19 + 0x50))();
            goto LAB_0190a274;
          }
          plVar19[3] = plVar19[3] + 4;
        }
        else {
          if (piVar10 == (int *)plVar19[4]) {
                    /* try { // try from 0190a0b4 to 0190a273 has its CatchHandler @ 0190a498 */
            iVar7 = (**(code **)(*plVar19 + 0x48))();
            uVar12 = local_268 & 0xff;
            bVar4 = (byte)local_268 & 1;
          }
          else {
            iVar7 = *piVar10;
          }
          piVar10 = (int *)((ulong)&local_268 | 4);
          if (bVar4 != 0) {
            piVar10 = local_258;
          }
          plVar19 = (long *)*param_1;
          piVar13 = (int *)plVar19[3];
          if (iVar7 != *piVar10) {
            if (piVar13 == (int *)plVar19[4]) {
              iVar7 = (**(code **)(*plVar19 + 0x48))(plVar19);
            }
            else {
              iVar7 = *piVar13;
            }
            piVar10 = piVar15;
            if ((local_280 & 1) != 0) {
              piVar10 = local_270;
            }
            if (iVar7 == *piVar10) {
              plVar19 = (long *)*param_1;
              if (plVar19[3] == plVar19[4]) {
                (**(code **)(*plVar19 + 0x50))();
              }
              else {
                plVar19[3] = plVar19[3] + 4;
              }
              uVar8 = (ulong)((byte)local_280 >> 1);
              if (((byte)local_280 & 1) != 0) {
                uVar8 = local_278;
              }
              goto LAB_0190a24c;
            }
            goto LAB_0190a3d4;
          }
          if (piVar13 == (int *)plVar19[4]) {
            (**(code **)(*plVar19 + 0x50))(plVar19);
LAB_0190a274:
            uVar12 = local_268 & 0xff;
            bVar4 = (byte)local_268 & 1;
          }
          else {
            plVar19[3] = (long)(piVar13 + 1);
          }
        }
        uVar8 = uVar12 >> 1;
        if (bVar4 != 0) {
          uVar8 = local_260;
        }
        puVar21 = &local_268;
        if (uVar8 < 2) {
          puVar21 = puVar20;
        }
      }
    }
    break;
  case 4:
    iVar7 = 0;
LAB_019099ac:
                    /* try { // try from 019099ac to 019099df has its CatchHandler @ 0190a4a0 */
    uVar8 = FUN_01910480(param_1);
    if (param_2 == (long *)0x0) {
LAB_019099f0:
      param_2 = (long *)0x0;
      if ((uVar8 & 1) != 0) goto LAB_01909af8;
    }
    else {
      if ((int *)param_2[3] == (int *)param_2[4]) {
        iVar5 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        iVar5 = *(int *)param_2[3];
      }
      if (iVar5 == -1) goto LAB_019099f0;
      if ((uVar8 & 1) == 0) goto LAB_01909af8;
    }
    plVar19 = (long *)*param_1;
    if ((int *)plVar19[3] == (int *)plVar19[4]) {
                    /* try { // try from 01909a18 to 01909ab7 has its CatchHandler @ 0190a4a4 */
      iVar5 = (**(code **)(*plVar19 + 0x48))();
    }
    else {
      iVar5 = *(int *)plVar19[3];
    }
    uVar8 = (**(code **)(*param_8 + 0x18))(param_8,0x40,iVar5);
    if ((uVar8 & 1) == 0) {
      uVar8 = local_238 >> 1 & 0x7f;
      if ((local_238 & 1) != 0) {
        uVar8 = local_230;
      }
      if (((uVar8 == 0) || (iVar7 == 0)) || (iVar5 != local_220)) goto LAB_01909af8;
      if (local_208 == local_210) {
        FUN_019092bc(&local_200,&local_208,&local_210);
      }
      *local_208 = iVar7;
      iVar7 = 0;
      local_208 = local_208 + 1;
    }
    else {
      piVar10 = (int *)*param_10;
      if (piVar10 == param_11) {
        FUN_019092bc(param_9,param_10,&param_11);
        piVar10 = (int *)*param_10;
      }
      iVar7 = iVar7 + 1;
      *param_10 = (long)(piVar10 + 1);
      *piVar10 = iVar5;
    }
    plVar19 = (long *)*param_1;
    if (plVar19[3] == plVar19[4]) {
                    /* try { // try from 01909af0 to 01909af3 has its CatchHandler @ 0190a4a0 */
      (**(code **)(*plVar19 + 0x50))();
    }
    else {
      plVar19[3] = plVar19[3] + 4;
    }
    goto LAB_019099ac;
  }
switchD_019098ec_default:
  uVar22 = uVar22 + 1;
  puVar20 = puVar21;
  if (uVar22 == 4) goto LAB_0190a2a4;
  goto LAB_01909880;
LAB_01909af8:
  if ((local_200 != local_208) && (iVar7 != 0)) {
    piVar10 = local_208;
    if (local_208 == local_210) {
                    /* try { // try from 01909b14 to 01909b47 has its CatchHandler @ 0190a484 */
      FUN_019092bc(&local_200,&local_208,&local_210);
      piVar10 = local_208;
    }
    local_208 = piVar10 + 1;
    *piVar10 = iVar7;
  }
  if (0 < local_29c) {
    bVar4 = FUN_01910480(param_1);
    if (param_2 == (long *)0x0) {
      if ((bVar4 & 1) != 0) goto LAB_0190a3d4;
      plVar19 = (long *)0x0;
    }
    else {
      if ((int *)param_2[3] == (int *)param_2[4]) {
                    /* try { // try from 01909d44 to 01909dbb has its CatchHandler @ 0190a484 */
        iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        iVar7 = *(int *)param_2[3];
      }
      plVar19 = (long *)0x0;
      if (iVar7 != -1) {
        plVar19 = param_2;
      }
      if ((bool)(bVar4 & 1) == (iVar7 == -1)) goto LAB_0190a3d4;
    }
    plVar9 = (long *)*param_1;
    if ((int *)plVar9[3] == (int *)plVar9[4]) {
      iVar7 = (**(code **)(*plVar9 + 0x48))();
    }
    else {
      iVar7 = *(int *)plVar9[3];
    }
    if (iVar7 != local_21c) goto LAB_0190a3d4;
    plVar9 = (long *)*param_1;
    param_2 = plVar19;
    if (plVar9[3] == plVar9[4]) {
      (**(code **)(*plVar9 + 0x50))();
    }
    else {
      plVar9[3] = plVar9[3] + 4;
    }
    while (0 < local_29c) {
                    /* try { // try from 01909dc8 to 01909ee7 has its CatchHandler @ 0190a49c */
      bVar4 = FUN_01910480(param_1);
      if (param_2 == (long *)0x0) {
        if ((bVar4 & 1) != 0) goto LAB_0190a3d4;
        plVar19 = (long *)0x0;
      }
      else {
        if ((int *)param_2[3] == (int *)param_2[4]) {
          iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        else {
          iVar7 = *(int *)param_2[3];
        }
        plVar19 = (long *)0x0;
        if (iVar7 != -1) {
          plVar19 = param_2;
        }
        if ((bool)(bVar4 & 1) == (iVar7 == -1)) goto LAB_0190a3d4;
      }
      plVar9 = (long *)*param_1;
      if ((undefined4 *)plVar9[3] == (undefined4 *)plVar9[4]) {
        uVar6 = (**(code **)(*plVar9 + 0x48))();
      }
      else {
        uVar6 = *(undefined4 *)plVar9[3];
      }
      uVar8 = (**(code **)(*param_8 + 0x18))(param_8,0x40,uVar6);
      if ((uVar8 & 1) == 0) goto LAB_0190a3d4;
      if ((int *)*param_10 == param_11) {
        FUN_019092bc(param_9,param_10,&param_11);
      }
      plVar9 = (long *)*param_1;
      if ((undefined4 *)plVar9[3] == (undefined4 *)plVar9[4]) {
        uVar6 = (**(code **)(*plVar9 + 0x48))();
      }
      else {
        uVar6 = *(undefined4 *)plVar9[3];
      }
      puVar11 = (undefined4 *)*param_10;
      *param_10 = (long)(puVar11 + 1);
      *puVar11 = uVar6;
      plVar9 = (long *)*param_1;
      local_29c = local_29c + -1;
      param_2 = plVar19;
      if (plVar9[3] == plVar9[4]) {
        (**(code **)(*plVar9 + 0x50))();
      }
      else {
        plVar9[3] = plVar9[3] + 4;
      }
    }
  }
  if (*param_10 == *param_9) goto LAB_0190a3d4;
  goto switchD_019098ec_default;
LAB_0190a2a4:
  if (puVar20 != (ulong *)0x0) {
    uVar22 = (ulong)(byte)((byte)*puVar20 >> 1);
    if (((byte)*puVar20 & 1) != 0) {
      uVar22 = puVar20[1];
    }
    if (1 < uVar22) {
      uVar22 = 1;
      do {
                    /* try { // try from 0190a2cc to 0190a38b has its CatchHandler @ 0190a490 */
        bVar4 = FUN_01910480(param_1);
        if (param_2 == (long *)0x0) {
          if ((bVar4 & 1) != 0) goto LAB_0190a3d4;
          plVar19 = (long *)0x0;
        }
        else {
          if ((int *)param_2[3] == (int *)param_2[4]) {
            iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
          }
          else {
            iVar7 = *(int *)param_2[3];
          }
          plVar19 = (long *)0x0;
          if (iVar7 != -1) {
            plVar19 = param_2;
          }
          if ((bool)(bVar4 & 1) == (iVar7 == -1)) goto LAB_0190a3d4;
        }
        plVar9 = (long *)*param_1;
        if ((int *)plVar9[3] == (int *)plVar9[4]) {
          iVar7 = (**(code **)(*plVar9 + 0x48))();
        }
        else {
          iVar7 = *(int *)plVar9[3];
        }
        pbVar3 = (byte *)((long)puVar20 + 4);
        if ((*puVar20 & 1) != 0) {
          pbVar3 = (byte *)puVar20[2];
        }
        if (iVar7 != *(int *)(pbVar3 + uVar22 * 4)) goto LAB_0190a3d4;
        plVar9 = (long *)*param_1;
        if (plVar9[3] == plVar9[4]) {
          (**(code **)(*plVar9 + 0x50))();
        }
        else {
          plVar9[3] = plVar9[3] + 4;
        }
        uVar8 = uVar22 + 1;
        uVar22 = uVar8 & 0xffffffff;
        uVar12 = (ulong)(byte)((byte)*puVar20 >> 1);
        if (((byte)*puVar20 & 1) != 0) {
          uVar12 = puVar20[1];
        }
        param_2 = plVar19;
      } while ((uVar8 & 0xffffffff) < uVar12);
    }
  }
  if (local_200 != local_208) {
    local_2a0 = 0;
    FUN_01909374(&local_238,local_200,local_208,&local_2a0);
    if (local_2a0 != 0) {
LAB_0190a3d4:
      uVar6 = 0;
      *param_6 = *param_6 | 4;
      goto LAB_0190a3f0;
    }
  }
  uVar6 = 1;
LAB_0190a3f0:
  if ((local_298 & 1) != 0) {
    free(local_288);
  }
  if ((local_280 & 1) != 0) {
    free(local_270);
  }
  if ((local_268 & 1) != 0) {
    free(local_258);
  }
  if ((local_250 & 1) != 0) {
    free(local_240);
  }
  if ((local_238 & 1) != 0) {
    free(local_228);
  }
  piVar15 = local_200;
  local_200 = (int *)0x0;
  if (piVar15 != (int *)0x0) {
                    /* try { // try from 0190a450 to 0190a453 has its CatchHandler @ 0190a478 */
    (*local_1f8)();
  }
  return uVar6;
}


// ==== 0190a520  FUN_0190a520  size=528

long * FUN_0190a520(undefined8 param_1,long *param_2,long *param_3,uint param_4,long param_5,
                   uint *param_6,byte *param_7)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  int *piVar7;
  char local_20c [4];
  undefined1 auStack_208 [8];
  long local_200;
  int *local_1f8;
  code *local_1f0;
  int local_1e8 [100];
  long *local_58;
  
  local_1f8 = local_1e8;
  local_1f0 = FUN_01908294;
                    /* try { // try from 0190a564 to 0190a56f has its CatchHandler @ 0190a740 */
  local_58 = param_2;
  FUN_018f668c(auStack_208,param_5);
                    /* try { // try from 0190a570 to 0190a57f has its CatchHandler @ 0190a73c */
  plVar5 = (long *)FUN_0190cdc8(auStack_208,PTR_DAT_019aa238);
  local_20c[0] = '\0';
                    /* try { // try from 0190a590 to 0190a60b has its CatchHandler @ 0190a750 */
  uVar6 = FUN_01909788(&local_58,param_3,param_4 & 1,auStack_208,*(undefined4 *)(param_5 + 8),
                       param_6,local_20c,plVar5,&local_1f8,&local_200,&local_58);
  if ((uVar6 & 1) != 0) {
    if ((*param_7 & 1) == 0) {
      param_7[4] = 0;
      param_7[5] = 0;
      param_7[6] = 0;
      param_7[7] = 0;
      *param_7 = 0;
    }
    else {
      **(undefined4 **)(param_7 + 0x10) = 0;
      param_7[8] = 0;
      param_7[9] = 0;
      param_7[10] = 0;
      param_7[0xb] = 0;
      param_7[0xc] = 0;
      param_7[0xd] = 0;
      param_7[0xe] = 0;
      param_7[0xf] = 0;
    }
    if (local_20c[0] != '\0') {
      uVar3 = (**(code **)(*plVar5 + 0x58))(plVar5,0x2d);
      FUN_01912c00(param_7,uVar3);
    }
                    /* try { // try from 0190a614 to 0190a61f has its CatchHandler @ 0190a734 */
    iVar4 = (**(code **)(*plVar5 + 0x58))(plVar5,0x30);
    for (piVar7 = local_1f8; (piVar7 < (int *)(local_200 + -4) && (*piVar7 == iVar4));
        piVar7 = piVar7 + 1) {
    }
                    /* try { // try from 0190a644 to 0190a64f has its CatchHandler @ 0190a730 */
    FUN_019106a0(param_7,piVar7);
  }
  if (local_58 == (long *)0x0) {
joined_r0x0190a670:
    bVar2 = true;
    bVar1 = true;
    if (param_3 != (long *)0x0) goto LAB_0190a69c;
LAB_0190a728:
    if (!bVar1) goto LAB_0190a6dc;
  }
  else {
    if ((int *)local_58[3] == (int *)local_58[4]) {
                    /* try { // try from 0190a680 to 0190a6bf has its CatchHandler @ 0190a750 */
      iVar4 = (**(code **)(*local_58 + 0x48))();
    }
    else {
      iVar4 = *(int *)local_58[3];
    }
    if (iVar4 == -1) {
      local_58 = (long *)0x0;
      goto joined_r0x0190a670;
    }
    bVar2 = local_58 == (long *)0x0;
    bVar1 = bVar2;
    if (param_3 == (long *)0x0) goto LAB_0190a728;
LAB_0190a69c:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar4 = *(int *)param_3[3];
    }
    if ((bool)(bVar2 ^ iVar4 == -1)) goto LAB_0190a6dc;
  }
  *param_6 = *param_6 | 2;
LAB_0190a6dc:
  plVar5 = local_58;
  FUN_0190cce0(auStack_208);
  piVar7 = local_1f8;
  local_1f8 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
                    /* try { // try from 0190a6f8 to 0190a6fb has its CatchHandler @ 0190a738 */
    (*local_1f0)();
  }
  return plVar5;
}


// ==== 0190a77c  FUN_0190a77c  size=404

void FUN_0190a77c(uint param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,byte *param_6,byte *param_7,byte *param_8,byte *param_9,
                 undefined4 *param_10)

{
  undefined4 uVar1;
  long *plVar2;
  undefined *puVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  puVar3 = PTR_DAT_019aa268;
  if ((param_1 & 1) != 0) {
    puVar3 = PTR_DAT_019aa260;
  }
  plVar2 = (long *)FUN_0190cdc8(param_2,puVar3);
  uVar1 = (**(code **)(*plVar2 + 0x58))();
  *param_3 = uVar1;
  (**(code **)(*plVar2 + 0x40))(&local_68,plVar2);
  if ((*param_9 & 1) != 0) {
    free(*(void **)(param_9 + 0x10));
  }
  *(undefined8 *)(param_9 + 8) = uStack_60;
  *(undefined8 *)param_9 = local_68;
  *(undefined8 *)(param_9 + 0x10) = local_58;
  (**(code **)(*plVar2 + 0x38))(&local_68,plVar2);
  if ((*param_8 & 1) != 0) {
    free(*(void **)(param_8 + 0x10));
  }
  *(undefined8 *)(param_8 + 8) = uStack_60;
  *(undefined8 *)param_8 = local_68;
  *(undefined8 *)(param_8 + 0x10) = local_58;
  uVar1 = (**(code **)(*plVar2 + 0x18))(plVar2);
  *param_4 = uVar1;
  uVar1 = (**(code **)(*plVar2 + 0x20))(plVar2);
  *param_5 = uVar1;
  (**(code **)(*plVar2 + 0x28))(&local_68,plVar2);
  if ((*param_6 & 1) != 0) {
    free(*(void **)(param_6 + 0x10));
  }
  *(undefined8 *)(param_6 + 8) = uStack_60;
  *(undefined8 *)param_6 = local_68;
  *(undefined8 *)(param_6 + 0x10) = local_58;
  (**(code **)(*plVar2 + 0x30))(&local_68,plVar2);
  if ((*param_7 & 1) != 0) {
    free(*(void **)(param_7 + 0x10));
  }
  *(undefined8 *)(param_7 + 8) = uStack_60;
  *(undefined8 *)param_7 = local_68;
  *(undefined8 *)(param_7 + 0x10) = local_58;
  uVar1 = (**(code **)(*plVar2 + 0x48))(plVar2);
  *param_10 = uVar1;
  return;
}


// ==== 0190a910  FUN_0190a910  size=788

undefined8
FUN_0190a910(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,long param_5,
            undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  long *plVar7;
  ulong uVar8;
  undefined1 *__ptr;
  char *__ptr_00;
  undefined1 *puVar9;
  undefined1 *local_238;
  undefined8 local_218;
  undefined8 uStack_210;
  int local_204;
  ulong local_200;
  ulong local_1f8;
  void *local_1f0;
  ulong local_1e8;
  ulong local_1e0;
  void *local_1d8;
  ulong local_1d0 [2];
  void *local_1c0;
  undefined1 local_1b8 [4];
  undefined1 local_1b4 [4];
  undefined1 auStack_1b0 [8];
  undefined1 auStack_1a8 [8];
  char *local_1a0;
  undefined1 auStack_194 [100];
  undefined1 auStack_130 [100];
  char local_cc [100];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_1a0 = local_cc;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar4 = FUN_0190acbc(local_cc,100);
  if (99 < uVar4) {
                    /* try { // try from 0190a968 to 0190a98b has its CatchHandler @ 0190ac9c */
    uVar5 = FUN_018ff7f8();
    uVar4 = FUN_019039d0(param_1,&local_1a0,uVar5,"%.0Lf");
    __ptr_00 = local_1a0;
    if (uVar4 == 0xffffffff) {
                    /* try { // try from 0190ac14 to 0190ac1f has its CatchHandler @ 0190ac9c */
      FUN_01910d88();
    }
    else {
      puVar6 = (undefined1 *)malloc((long)(int)uVar4);
      local_238 = puVar6;
      if (puVar6 != (undefined1 *)0x0) goto LAB_0190a9c4;
    }
    FUN_01910d88();
    goto LAB_0190ac20;
  }
  __ptr_00 = (char *)0x0;
  puVar6 = auStack_130;
  local_238 = (undefined1 *)0x0;
LAB_0190a9c4:
                    /* try { // try from 0190a9c4 to 0190a9d3 has its CatchHandler @ 0190ac30 */
  FUN_018f668c(auStack_1a8,param_5);
                    /* try { // try from 0190a9d4 to 0190a9ff has its CatchHandler @ 0190ac7c */
  plVar7 = (long *)FUN_0190cdc8(auStack_1a8,PTR_DAT_01997f70);
  (**(code **)(*plVar7 + 0x40))(plVar7,local_1a0,local_1a0 + (int)uVar4,puVar6);
  if ((int)uVar4 < 1) {
    bVar3 = false;
  }
  else {
    bVar3 = *local_1a0 == '-';
  }
  local_1d0[0] = 0;
  local_1d0[1] = 0;
  local_1c0 = (void *)0x0;
  local_1e8 = 0;
  local_1e0 = 0;
  local_1d8 = (void *)0x0;
  local_200 = 0;
  local_1f8 = 0;
  local_1f0 = (void *)0x0;
                    /* try { // try from 0190aa38 to 0190aa67 has its CatchHandler @ 0190ac28 */
  FUN_0190ad34(param_4 & 1,bVar3,auStack_1a8,auStack_1b0,local_1b4,local_1b8,local_1d0,&local_1e8,
               &local_200,&local_204);
  if (local_204 < (int)uVar4) {
    uVar8 = (ulong)((byte)local_200 >> 1);
    if ((local_200 & 1) != 0) {
      uVar8 = local_1f8;
    }
    uVar1 = (ulong)((byte)local_1e8 >> 1);
    if ((local_1e8 & 1) != 0) {
      uVar1 = local_1e0;
    }
    uVar8 = ((long)(int)uVar4 * 2 - (long)local_204) + uVar8 + uVar1 + 1;
  }
  else {
    uVar8 = (ulong)((byte)local_200 >> 1);
    if ((local_200 & 1) != 0) {
      uVar8 = local_1f8;
    }
    uVar1 = (ulong)((byte)local_1e8 >> 1);
    if ((local_1e8 & 1) != 0) {
      uVar1 = local_1e0;
    }
    uVar8 = (long)local_204 + uVar8 + uVar1 + 2;
  }
  if (uVar8 < 0x65) {
LAB_0190ab08:
    __ptr = (undefined1 *)0x0;
    puVar9 = auStack_194;
  }
  else {
    __ptr = (undefined1 *)malloc(uVar8);
    puVar9 = __ptr;
    if (__ptr == (undefined1 *)0x0) {
                    /* try { // try from 0190ab04 to 0190ab07 has its CatchHandler @ 0190ac24 */
      FUN_01910d88();
      goto LAB_0190ab08;
    }
  }
                    /* try { // try from 0190ab20 to 0190ab7b has its CatchHandler @ 0190ac38 */
  FUN_0190aeb8(puVar9,&uStack_210,&local_218,*(undefined4 *)(param_5 + 8),puVar6,puVar6 + (int)uVar4
               ,plVar7,bVar3,auStack_1b0,local_1b4[0],local_1b8[0],local_1d0,&local_1e8,&local_200,
               local_204);
  uVar5 = FUN_01910868(param_3,puVar9,uStack_210,local_218,param_5,param_6);
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  if ((local_200 & 1) != 0) {
    free(local_1f0);
  }
  if ((local_1e8 & 1) != 0) {
    free(local_1d8);
  }
  if ((local_1d0[0] & 1) != 0) {
    free(local_1c0);
  }
  FUN_0190cce0(auStack_1a8);
  if (local_238 != (undefined1 *)0x0) {
    free(local_238);
  }
  if (__ptr_00 != (char *)0x0) {
    free(__ptr_00);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar5;
  }
LAB_0190ac20:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0190acbc  FUN_0190acbc  size=120

void FUN_0190acbc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = &local_70;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffe0;
  local_70 = param_6;
  local_68 = param_7;
  uStack_60 = param_8;
  local_58 = param_9;
  local_50 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,100,0,param_3,"%.0Lf",&local_50,param_8,param_9,param_1);
  return;
}


// ==== 0190ad34  FUN_0190ad34  size=388

void FUN_0190ad34(uint param_1,ulong param_2,undefined8 param_3,undefined4 *param_4,
                 undefined1 *param_5,undefined1 *param_6,byte *param_7,byte *param_8,byte *param_9,
                 undefined4 *param_10)

{
  undefined1 uVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined *puVar4;
  code *pcVar5;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  puVar4 = PTR_DAT_019aa250;
  if ((param_1 & 1) != 0) {
    puVar4 = PTR_DAT_019aa248;
  }
  plVar3 = (long *)FUN_0190cdc8(param_3,puVar4);
  if ((param_2 & 1) == 0) {
    uVar2 = (**(code **)(*plVar3 + 0x50))(plVar3);
    *param_4 = uVar2;
    pcVar5 = *(code **)(*plVar3 + 0x38);
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x58))(plVar3);
    *param_4 = uVar2;
    pcVar5 = *(code **)(*plVar3 + 0x40);
  }
  (*pcVar5)(&local_68,plVar3);
  if ((*param_9 & 1) != 0) {
    free(*(void **)(param_9 + 0x10));
  }
  *(undefined8 *)(param_9 + 8) = uStack_60;
  *(undefined8 *)param_9 = local_68;
  *(undefined8 *)(param_9 + 0x10) = local_58;
  uVar1 = (**(code **)(*plVar3 + 0x18))(plVar3);
  *param_5 = uVar1;
  uVar1 = (**(code **)(*plVar3 + 0x20))(plVar3);
  *param_6 = uVar1;
  (**(code **)(*plVar3 + 0x28))(&local_68,plVar3);
  if ((*param_7 & 1) != 0) {
    free(*(void **)(param_7 + 0x10));
  }
  *(undefined8 *)(param_7 + 8) = uStack_60;
  *(undefined8 *)param_7 = local_68;
  *(undefined8 *)(param_7 + 0x10) = local_58;
  (**(code **)(*plVar3 + 0x30))(&local_68,plVar3);
  if ((*param_8 & 1) != 0) {
    free(*(void **)(param_8 + 0x10));
  }
  *(undefined8 *)(param_8 + 8) = uStack_60;
  *(undefined8 *)param_8 = local_68;
  *(undefined8 *)(param_8 + 0x10) = local_58;
  uVar2 = (**(code **)(*plVar3 + 0x48))(plVar3);
  *param_10 = uVar2;
  return;
}


// ==== 0190aeb8  FUN_0190aeb8  size=1092

void FUN_0190aeb8(long param_1,long *param_2,long *param_3,uint param_4,byte *param_5,byte *param_6,
                 long *param_7,ulong param_8,long param_9,undefined1 param_10,undefined1 param_11,
                 byte *param_12,byte *param_13,byte *param_14,int param_15)

{
  ulong uVar1;
  byte bVar2;
  size_t sVar3;
  bool bVar4;
  undefined1 uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined1 *puVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  void *pvVar16;
  undefined1 *puVar17;
  long lVar18;
  
  lVar18 = 0;
  *param_3 = param_1;
  do {
    switch(*(undefined1 *)(param_9 + lVar18)) {
    case 0:
      *param_2 = *param_3;
      break;
    case 1:
      *param_2 = *param_3;
      uVar5 = (**(code **)(*param_7 + 0x38))(param_7,0x20);
      puVar17 = (undefined1 *)*param_3;
      *param_3 = (long)(puVar17 + 1);
      *puVar17 = uVar5;
      break;
    case 2:
      bVar2 = *param_13;
      sVar3 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        sVar3 = *(size_t *)(param_13 + 8);
      }
      if (((param_4 >> 9 & 1) != 0) && (sVar3 != 0)) {
        pvVar16 = (void *)*param_3;
        pbVar7 = param_13 + 1;
        if ((bVar2 & 1) != 0) {
          pbVar7 = *(byte **)(param_13 + 0x10);
        }
        memmove(pvVar16,pbVar7,sVar3);
        *param_3 = (long)pvVar16 + sVar3;
      }
      break;
    case 3:
      bVar4 = (*param_14 & 1) != 0;
      uVar10 = (ulong)(*param_14 >> 1);
      if (bVar4) {
        uVar10 = *(ulong *)(param_14 + 8);
      }
      if (uVar10 != 0) {
        pbVar13 = (byte *)*param_3;
        pbVar7 = param_14 + 1;
        if (bVar4) {
          pbVar7 = *(byte **)(param_14 + 0x10);
        }
        bVar2 = *pbVar7;
        *param_3 = (long)(pbVar13 + 1);
        *pbVar13 = bVar2;
      }
      break;
    case 4:
      param_5 = param_5 + (param_8 & 1);
      pbVar7 = param_5;
      if (param_5 < param_6) {
        pbVar13 = param_5;
        do {
          pbVar7 = pbVar13;
          if (((char)*pbVar13 < '\0') ||
             (((uint)*(undefined8 *)(param_7[2] + (ulong)*pbVar13 * 8) >> 6 & 1) == 0)) break;
          pbVar13 = pbVar13 + 1;
          pbVar7 = param_6;
        } while (pbVar13 < param_6);
      }
      puVar17 = (undefined1 *)*param_3;
      if (0 < param_15) {
        iVar15 = param_15;
        if (param_5 < pbVar7) {
          do {
            iVar14 = iVar15;
            pbVar7 = pbVar7 + -1;
            pbVar13 = (byte *)*param_3;
            bVar2 = *pbVar7;
            *param_3 = (long)(pbVar13 + 1);
            *pbVar13 = bVar2;
            if (pbVar7 <= param_5) break;
            iVar15 = iVar14 + -1;
          } while (iVar14 != 1);
          iVar15 = iVar14 + -1;
          if (iVar14 != 1) goto LAB_0190b0d4;
          iVar15 = 0;
          uVar5 = 0;
        }
        else {
LAB_0190b0d4:
          uVar5 = (**(code **)(*param_7 + 0x38))(param_7,0x30);
        }
        if (0 < iVar15) {
          uVar6 = iVar15 + 1;
          do {
            puVar9 = (undefined1 *)*param_3;
            uVar6 = uVar6 - 1;
            *param_3 = (long)(puVar9 + 1);
            *puVar9 = uVar5;
          } while (1 < uVar6);
        }
        puVar9 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar9 + 1);
        *puVar9 = param_10;
      }
      if (pbVar7 == param_5) {
        uVar5 = (**(code **)(*param_7 + 0x38))(param_7,0x30);
        puVar9 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar9 + 1);
        *puVar9 = uVar5;
      }
      else {
        bVar2 = *param_12;
        uVar10 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar10 = *(ulong *)(param_12 + 8);
        }
        if (uVar10 == 0) {
          uVar6 = 0xffffffff;
        }
        else {
          pbVar13 = param_12 + 1;
          if ((bVar2 & 1) != 0) {
            pbVar13 = *(byte **)(param_12 + 0x10);
          }
          uVar6 = (uint)*pbVar13;
        }
        uVar10 = 0;
        uVar12 = 0;
        do {
          if (uVar12 == uVar6) {
            puVar9 = (undefined1 *)*param_3;
            uVar10 = (ulong)((int)uVar10 + 1);
            *param_3 = (long)(puVar9 + 1);
            *puVar9 = param_11;
            bVar2 = *param_12;
            uVar1 = (ulong)(bVar2 >> 1);
            if ((bVar2 & 1) != 0) {
              uVar1 = *(ulong *)(param_12 + 8);
            }
            if (uVar10 < uVar1) {
              uVar12 = 0;
              pbVar13 = param_12 + 1;
              if ((bVar2 & 1) != 0) {
                pbVar13 = *(byte **)(param_12 + 0x10);
              }
              uVar6 = (uint)pbVar13[uVar10];
              if (uVar6 == 0xff) {
                uVar6 = 0xffffffff;
              }
            }
            else {
              uVar12 = 0;
            }
          }
          pbVar13 = (byte *)*param_3;
          uVar12 = uVar12 + 1;
          pbVar7 = pbVar7 + -1;
          bVar2 = *pbVar7;
          *param_3 = (long)(pbVar13 + 1);
          *pbVar13 = bVar2;
        } while (pbVar7 != param_5);
      }
      if ((puVar17 != (undefined1 *)*param_3) &&
         (puVar9 = (undefined1 *)*param_3 + -1, puVar17 < puVar9)) {
        do {
          puVar11 = puVar17 + 1;
          uVar5 = *puVar17;
          *puVar17 = *puVar9;
          puVar8 = puVar9 + -1;
          *puVar9 = uVar5;
          puVar9 = puVar8;
          puVar17 = puVar11;
        } while (puVar11 < puVar8);
      }
    }
    lVar18 = lVar18 + 1;
    if (lVar18 == 4) {
      bVar2 = *param_14;
      uVar10 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar10 = *(ulong *)(param_14 + 8);
      }
      sVar3 = uVar10 - 1;
      if (uVar10 != 0 && sVar3 != 0) {
        pvVar16 = (void *)*param_3;
        pbVar7 = param_14 + 1;
        if ((bVar2 & 1) != 0) {
          pbVar7 = *(byte **)(param_14 + 0x10);
        }
        memmove(pvVar16,pbVar7 + 1,sVar3);
        *param_3 = (long)pvVar16 + sVar3;
      }
      if ((param_4 & 0xb0) != 0x10) {
        if ((param_4 & 0xb0) == 0x20) {
          param_1 = *param_3;
        }
        *param_2 = param_1;
      }
      return;
    }
  } while( true );
}


// ==== 0190b2fc  FUN_0190b2fc  size=680

undefined8
FUN_0190b2fc(undefined8 param_1,undefined8 param_2,uint param_3,long param_4,undefined4 param_5,
            byte *param_6)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  byte bVar6;
  long *plVar7;
  ulong uVar8;
  undefined1 *__ptr;
  undefined8 uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined8 local_148;
  undefined8 uStack_140;
  int local_134;
  ulong local_130;
  ulong local_128;
  void *local_120;
  ulong local_118;
  ulong local_110;
  void *local_108;
  ulong local_100 [2];
  void *local_f0;
  undefined1 local_e8 [4];
  undefined1 local_e4 [4];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [100];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  FUN_018f668c(auStack_d8,param_4);
                    /* try { // try from 0190b344 to 0190b353 has its CatchHandler @ 0190b5b4 */
  plVar7 = (long *)FUN_0190cdc8(auStack_d8,PTR_DAT_01997f70);
  bVar3 = *param_6;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_6 + 8);
  }
  if (uVar1 == 0) {
    bVar5 = false;
  }
  else {
    pbVar10 = *(byte **)(param_6 + 0x10);
    if ((bVar3 & 1) == 0) {
      pbVar10 = param_6 + 1;
    }
    bVar3 = *pbVar10;
                    /* try { // try from 0190b388 to 0190b393 has its CatchHandler @ 0190b5a8 */
    bVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,0x2d);
    bVar5 = bVar3 == bVar6;
  }
  local_100[0] = 0;
  local_100[1] = 0;
  local_f0 = (void *)0x0;
  local_118 = 0;
  local_110 = 0;
  local_108 = (void *)0x0;
  local_130 = 0;
  local_128 = 0;
  local_120 = (void *)0x0;
                    /* try { // try from 0190b3bc to 0190b3eb has its CatchHandler @ 0190b5ac */
  FUN_0190ad34(param_3 & 1,bVar5,auStack_d8,auStack_e0,local_e4,local_e8,local_100,&local_118,
               &local_130,&local_134);
  bVar3 = *param_6;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_6 + 8);
  }
  if (local_134 < (int)uVar1) {
    uVar8 = (ulong)((byte)local_130 >> 1);
    if ((local_130 & 1) != 0) {
      uVar8 = local_128;
    }
    uVar2 = (ulong)((byte)local_118 >> 1);
    if ((local_118 & 1) != 0) {
      uVar2 = local_110;
    }
    uVar8 = (uVar1 * 2 - (long)local_134) + uVar8 + uVar2 + 1;
  }
  else {
    uVar8 = (ulong)((byte)local_130 >> 1);
    if ((local_130 & 1) != 0) {
      uVar8 = local_128;
    }
    uVar2 = (ulong)((byte)local_118 >> 1);
    if ((local_118 & 1) != 0) {
      uVar2 = local_110;
    }
    uVar8 = (long)local_134 + uVar8 + uVar2 + 2;
  }
  if (100 < uVar8) {
    __ptr = (undefined1 *)malloc(uVar8);
    puVar11 = __ptr;
    if (__ptr != (undefined1 *)0x0) goto LAB_0190b4ac;
                    /* try { // try from 0190b4a0 to 0190b4a3 has its CatchHandler @ 0190b5a4 */
    FUN_01910d88();
  }
  __ptr = (undefined1 *)0x0;
  puVar11 = auStack_cc;
LAB_0190b4ac:
  pbVar10 = *(byte **)(param_6 + 0x10);
  if ((bVar3 & 1) == 0) {
    pbVar10 = param_6 + 1;
  }
                    /* try { // try from 0190b4c8 to 0190b51f has its CatchHandler @ 0190b5bc */
  FUN_0190aeb8(puVar11,&uStack_140,&local_148,*(undefined4 *)(param_4 + 8),pbVar10,pbVar10 + uVar1,
               plVar7,bVar5,auStack_e0,local_e4[0],local_e8[0],local_100,&local_118,&local_130,
               local_134);
  uVar9 = FUN_01910868(param_2,puVar11,uStack_140,local_148,param_4,param_5);
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  if ((local_130 & 1) != 0) {
    free(local_120);
  }
  if ((local_118 & 1) != 0) {
    free(local_108);
  }
  if ((local_100[0] & 1) != 0) {
    free(local_f0);
  }
  FUN_0190cce0(auStack_d8);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0190b60c  FUN_0190b60c  size=804

undefined8
FUN_0190b60c(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,long param_5,
            undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  long *plVar7;
  undefined1 *__ptr;
  ulong uVar8;
  char *__ptr_00;
  undefined1 *puVar9;
  undefined1 *local_488;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined1 auStack_45c [400];
  int local_2cc;
  ulong local_2c8;
  ulong local_2c0;
  void *local_2b8;
  ulong local_2b0;
  ulong local_2a8;
  void *local_2a0;
  ulong local_298 [2];
  void *local_288;
  undefined4 local_280;
  undefined4 local_27c;
  undefined1 auStack_278 [8];
  undefined1 auStack_270 [8];
  undefined1 auStack_268 [400];
  char *local_d8;
  char local_cc [100];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_d8 = local_cc;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar4 = FUN_0190acbc(local_cc,100);
  if (99 < uVar4) {
                    /* try { // try from 0190b664 to 0190b687 has its CatchHandler @ 0190b9a8 */
    uVar5 = FUN_018ff7f8();
    uVar4 = FUN_019039d0(param_1,&local_d8,uVar5,"%.0Lf");
    __ptr_00 = local_d8;
    if (uVar4 == 0xffffffff) {
                    /* try { // try from 0190b920 to 0190b92b has its CatchHandler @ 0190b9a8 */
      FUN_01910d88();
    }
    else {
      puVar6 = (undefined1 *)
               malloc(-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2);
      local_488 = puVar6;
      if (puVar6 != (undefined1 *)0x0) goto LAB_0190b6c0;
    }
    FUN_01910d88();
    goto LAB_0190b92c;
  }
  __ptr_00 = (char *)0x0;
  puVar6 = auStack_268;
  local_488 = (undefined1 *)0x0;
LAB_0190b6c0:
                    /* try { // try from 0190b6c0 to 0190b6cf has its CatchHandler @ 0190b93c */
  FUN_018f668c(auStack_270,param_5);
                    /* try { // try from 0190b6d0 to 0190b6fb has its CatchHandler @ 0190b988 */
  plVar7 = (long *)FUN_0190cdc8(auStack_270,PTR_DAT_019aa238);
  (**(code **)(*plVar7 + 0x60))(plVar7,local_d8,local_d8 + (int)uVar4,puVar6);
  if ((int)uVar4 < 1) {
    bVar3 = false;
  }
  else {
    bVar3 = *local_d8 == '-';
  }
  local_298[1] = 0;
  local_298[0] = 0;
  local_288 = (void *)0x0;
  local_2a8 = 0;
  local_2b0 = 0;
  local_2a0 = (void *)0x0;
  local_2c0 = 0;
  local_2c8 = 0;
  local_2b8 = (void *)0x0;
                    /* try { // try from 0190b740 to 0190b76f has its CatchHandler @ 0190b934 */
  FUN_0190b9c8(param_4 & 1,bVar3,auStack_270,auStack_278,&local_27c,&local_280,local_298,&local_2b0,
               &local_2c8,&local_2cc);
  if (local_2cc < (int)uVar4) {
    uVar8 = (ulong)((byte)local_2c8 >> 1);
    if ((local_2c8 & 1) != 0) {
      uVar8 = local_2c0;
    }
    uVar1 = (ulong)((byte)local_2b0 >> 1);
    if ((local_2b0 & 1) != 0) {
      uVar1 = local_2a8;
    }
    uVar8 = ((long)(int)uVar4 * 2 - (long)local_2cc) + uVar8 + uVar1 + 1;
  }
  else {
    uVar8 = (ulong)((byte)local_2c8 >> 1);
    if ((local_2c8 & 1) != 0) {
      uVar8 = local_2c0;
    }
    uVar1 = (ulong)((byte)local_2b0 >> 1);
    if ((local_2b0 & 1) != 0) {
      uVar1 = local_2a8;
    }
    uVar8 = (long)local_2cc + uVar8 + uVar1 + 2;
  }
  if (uVar8 < 0x65) {
LAB_0190b814:
    __ptr = (undefined1 *)0x0;
    puVar9 = auStack_45c;
  }
  else {
    __ptr = (undefined1 *)malloc(uVar8 << 2);
    puVar9 = __ptr;
    if (__ptr == (undefined1 *)0x0) {
                    /* try { // try from 0190b810 to 0190b813 has its CatchHandler @ 0190b930 */
      FUN_01910d88();
      goto LAB_0190b814;
    }
  }
                    /* try { // try from 0190b82c to 0190b887 has its CatchHandler @ 0190b944 */
  FUN_0190bb4c(puVar9,&uStack_468,&local_470,*(undefined4 *)(param_5 + 8),puVar6,
               puVar6 + (long)(int)uVar4 * 4,plVar7,bVar3,auStack_278,local_27c,local_280,local_298,
               &local_2b0,&local_2c8,local_2cc);
  uVar5 = FUN_0185ec28(param_3,puVar9,uStack_468,local_470,param_5,param_6);
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  if ((local_2c8 & 1) != 0) {
    free(local_2b8);
  }
  if ((local_2b0 & 1) != 0) {
    free(local_2a0);
  }
  if ((local_298[0] & 1) != 0) {
    free(local_288);
  }
  FUN_0190cce0(auStack_270);
  if (local_488 != (undefined1 *)0x0) {
    free(local_488);
  }
  if (__ptr_00 != (char *)0x0) {
    free(__ptr_00);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar5;
  }
LAB_0190b92c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0190b9c8  FUN_0190b9c8  size=388

void FUN_0190b9c8(uint param_1,ulong param_2,undefined8 param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,byte *param_7,byte *param_8,byte *param_9,
                 undefined4 *param_10)

{
  undefined4 uVar1;
  long *plVar2;
  undefined *puVar3;
  code *pcVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  puVar3 = PTR_DAT_019aa268;
  if ((param_1 & 1) != 0) {
    puVar3 = PTR_DAT_019aa260;
  }
  plVar2 = (long *)FUN_0190cdc8(param_3,puVar3);
  if ((param_2 & 1) == 0) {
    uVar1 = (**(code **)(*plVar2 + 0x50))(plVar2);
    *param_4 = uVar1;
    pcVar4 = *(code **)(*plVar2 + 0x38);
  }
  else {
    uVar1 = (**(code **)(*plVar2 + 0x58))(plVar2);
    *param_4 = uVar1;
    pcVar4 = *(code **)(*plVar2 + 0x40);
  }
  (*pcVar4)(&local_68,plVar2);
  if ((*param_9 & 1) != 0) {
    free(*(void **)(param_9 + 0x10));
  }
  *(undefined8 *)(param_9 + 8) = uStack_60;
  *(undefined8 *)param_9 = local_68;
  *(undefined8 *)(param_9 + 0x10) = local_58;
  uVar1 = (**(code **)(*plVar2 + 0x18))(plVar2);
  *param_5 = uVar1;
  uVar1 = (**(code **)(*plVar2 + 0x20))(plVar2);
  *param_6 = uVar1;
  (**(code **)(*plVar2 + 0x28))(&local_68,plVar2);
  if ((*param_7 & 1) != 0) {
    free(*(void **)(param_7 + 0x10));
  }
  *(undefined8 *)(param_7 + 8) = uStack_60;
  *(undefined8 *)param_7 = local_68;
  *(undefined8 *)(param_7 + 0x10) = local_58;
  (**(code **)(*plVar2 + 0x30))(&local_68,plVar2);
  if ((*param_8 & 1) != 0) {
    free(*(void **)(param_8 + 0x10));
  }
  *(undefined8 *)(param_8 + 8) = uStack_60;
  *(undefined8 *)param_8 = local_68;
  *(undefined8 *)(param_8 + 0x10) = local_58;
  uVar1 = (**(code **)(*plVar2 + 0x48))(plVar2);
  *param_10 = uVar1;
  return;
}


