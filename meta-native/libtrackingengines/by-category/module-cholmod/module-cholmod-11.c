// module-cholmod part 11 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   018ed180  FUN_018ed180  [none]
//   018ef024  FUN_018ef024  [none]
//   018ef400  FUN_018ef400  [none]
//   018ef424  FUN_018ef424  [none]
//   018ef47c  FUN_018ef47c  [none]
//   018ef514  FUN_018ef514  [none]
//   018ef6f8  FUN_018ef6f8  [none]
//   018ef8dc  FUN_018ef8dc  [none]
//   018ef9f8  FUN_018ef9f8  [none]
//   018efa4c  FUN_018efa4c  [none]
//   018efa84  FUN_018efa84  [none]
//   018efcd8  FUN_018efcd8  [none]
//   018efecc  FUN_018efecc  [none]
//   018f0418  FUN_018f0418  [none]
//   018f0530  FUN_018f0530  [none]
//   018f05a4  FUN_018f05a4  [none]
//   018f0674  FUN_018f0674  [none]
//   018f0724  FUN_018f0724  [none]
//   018f0774  FUN_018f0774  [none]
//   018f0f70  FUN_018f0f70  [none]
//   018f0fcc  FUN_018f0fcc  [none]
//   018f1040  FUN_018f1040  [none]
//   018f107c  FUN_018f107c  [none]
//   018f10bc  FUN_018f10bc  [none]
//   018f12f0  FUN_018f12f0  [none]
//   018f1358  FUN_018f1358  [none]
//   018f13ac  FUN_018f13ac  [none]
//   018f16e4  FUN_018f16e4  [none]
//   018f19cc  FUN_018f19cc  [none]
//   018f1af0  FUN_018f1af0  [none]
//   018f1c98  FUN_018f1c98  [none]
//   018f1e28  FUN_018f1e28  [none]
//   018f2008  FUN_018f2008  [none]
//   018f2090  FUN_018f2090  [none]
//   018f2608  FUN_018f2608  [none]
//   018f267c  FUN_018f267c  [none]
//   018f28f8  FUN_018f28f8  [none]
//   017d9438  cholmod_aat__FUN_017d9438  [source]
//   017d90a8  cholmod_amd__FUN_017d90a8  [source]
//   017d7e50  cholmod_analyze__FUN_017d7e50  [source]
//   017d8d48  cholmod_analyze__FUN_017d8d48  [source]
//   017db4e8  cholmod_band__FUN_017db4e8  [source]
//   017e6614  cholmod_camd__FUN_017e6614  [source]
//   017e6a08  cholmod_ccolamd__FUN_017e6a08  [source]
//   017e2560  cholmod_change_factor__FUN_017e2560  [source]
//   017d9ddc  cholmod_colamd__FUN_017d9ddc  [source]
//   017da900  cholmod_common__FUN_017da900  [source]

// ==== 018ed180  FUN_018ed180  size=7844

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_018ed180(byte *param_1,undefined4 param_2)

{
  long lVar1;
  uint uVar2;
  byte *pbVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined *puVar23;
  undefined *puVar24;
  bool bVar25;
  undefined4 *puVar26;
  undefined8 *puVar27;
  byte bVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  undefined8 *puVar36;
  undefined4 uVar37;
  long lVar38;
  long lVar39;
  byte *pbVar40;
  byte *pbVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  byte *pbVar45;
  
  puVar24 = PTR_DAT_019aa030;
  do {
    pbVar41 = param_1 + 1;
    bVar28 = *param_1;
    param_1 = pbVar41;
  } while (bVar28 == 0x20);
  if (bVar28 == 0x28) {
    iVar29 = *(int *)PTR_DAT_019aa030;
    *(int *)PTR_DAT_019aa030 = iVar29 + 1;
    if (iVar29 == 1) {
      *(undefined4 *)PTR_DAT_019aa028 = param_2;
    }
    puVar23 = PTR_DAT_019aa020;
    iVar29 = *(int *)PTR_DAT_019aa020;
    lVar39 = (long)iVar29;
    if (299 < iVar29) {
      fwrite("format too complicated:\n",0x18,1,*(FILE **)PTR_stderr_019a5b40);
      FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
      iVar29 = *(int *)puVar23;
    }
    lVar39 = lVar39 * 0x10;
    *(undefined4 *)(&DAT_01a66de8 + lVar39) = 1;
    *(undefined4 *)(&DAT_01a66dec + lVar39) = param_2;
    *(undefined8 *)(&DAT_01a66df0 + lVar39) = 0;
    *(int *)puVar23 = iVar29 + 1;
    uVar22 = _UNK_004145c8;
    uVar21 = _DAT_004145c0;
    uVar20 = _UNK_00414098;
    uVar19 = _DAT_00414090;
    uVar18 = _UNK_00413c78;
    uVar17 = _DAT_00413c70;
    uVar16 = _UNK_00413c68;
    uVar15 = _DAT_00413c60;
    uVar14 = _UNK_00412f38;
    uVar13 = _DAT_00412f30;
    uVar12 = _UNK_004118e8;
    uVar11 = _DAT_004118e0;
    uVar10 = _UNK_004111d8;
    uVar9 = _DAT_004111d0;
    uVar8 = _UNK_00410448;
    uVar7 = _DAT_00410440;
    uVar6 = _UNK_00410388;
    uVar5 = _DAT_00410380;
    if ((-1 < iVar29) &&
       (bVar28 = *pbVar41, puVar27 = (undefined8 *)PTR_DAT_019aa038,
       puVar36 = (undefined8 *)PTR_stderr_019a5b40, bVar28 != 0)) {
LAB_018ed2d4:
      while( true ) {
        pbVar40 = pbVar41;
        if (bVar28 == 0x29) goto LAB_018ed860;
        if (bVar28 != 0x20) break;
        pbVar41 = pbVar41 + 1;
        bVar28 = *pbVar41;
      }
      bVar4 = false;
      bVar25 = false;
      switch(bVar28) {
      case 2:
      case 0x22:
      case 0x27:
        iVar29 = *(int *)puVar23;
        lVar39 = (long)iVar29;
        lVar38 = lVar39;
        if (299 < iVar29) {
          fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
          FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
          iVar29 = *(int *)puVar23;
          lVar38 = (long)iVar29;
          puVar36 = (undefined8 *)PTR_stderr_019a5b40;
        }
        lVar39 = lVar39 * 0x10;
        *(undefined8 *)(&DAT_01a66df0 + lVar39) = uVar22;
        *(undefined8 *)(&DAT_01a66de8 + lVar39) = uVar21;
        *(int *)puVar23 = iVar29 + 1;
        *(byte **)(&DAT_01a66df0 + lVar38 * 0x10) = pbVar41;
        bVar28 = pbVar41[1];
        pbVar3 = pbVar41 + 1;
        pbVar45 = pbVar41;
        while (pbVar40 = pbVar3, bVar28 != 0) {
          if ((*pbVar41 == bVar28) && (pbVar40 = pbVar45 + 2, *pbVar40 != *pbVar41))
          goto LAB_018ed860;
          pbVar3 = pbVar40 + 1;
          pbVar45 = pbVar40;
          bVar28 = pbVar40[1];
        }
        if (*(int *)*puVar27 == 0) {
          FUN_018ef514(100,"bad string");
        }
        else {
          puVar26 = (undefined4 *)__errno();
          *puVar26 = 100;
        }
      default:
        goto switchD_018ed310_caseD_3;
      case 0x24:
        iVar31 = *(int *)puVar23;
        iVar29 = iVar31;
        if (299 < iVar31) {
          fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
          FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
          iVar29 = *(int *)puVar23;
          puVar36 = (undefined8 *)PTR_stderr_019a5b40;
        }
        iVar29 = iVar29 + 1;
        *(undefined8 *)(&DAT_01a66df0 + (long)iVar31 * 0x10) = uVar14;
        *(undefined8 *)(&DAT_01a66de8 + (long)iVar31 * 0x10) = uVar13;
        break;
      case 0x2d:
        bVar25 = true;
      case 0x2b:
        bVar4 = bVar25;
        pbVar40 = pbVar41 + 1;
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        iVar31 = 0;
        iVar29 = 0;
        do {
          bVar28 = *pbVar40;
          if ((char)bVar28 != 0x20) {
            if (9 < (int)(char)bVar28 - 0x30U) goto code_r0x018ed348;
            iVar31 = (int)(char)bVar28 + iVar31 * 10 + -0x30;
            iVar29 = iVar29 + 1;
          }
          pbVar40 = pbVar40 + 1;
        } while( true );
      case 0x2f:
        iVar31 = *(int *)puVar23;
        iVar29 = iVar31;
        if (299 < iVar31) {
          fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
          FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
          iVar29 = *(int *)puVar23;
          puVar36 = (undefined8 *)PTR_stderr_019a5b40;
        }
        iVar29 = iVar29 + 1;
        *(undefined8 *)(&DAT_01a66df0 + (long)iVar31 * 0x10) = uVar8;
        *(undefined8 *)(&DAT_01a66de8 + (long)iVar31 * 0x10) = uVar7;
        break;
      case 0x3a:
        iVar31 = *(int *)puVar23;
        iVar29 = iVar31;
        if (299 < iVar31) {
          fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
          FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
          iVar29 = *(int *)puVar23;
          puVar36 = (undefined8 *)PTR_stderr_019a5b40;
        }
        iVar29 = iVar29 + 1;
        *(undefined8 *)(&DAT_01a66df0 + (long)iVar31 * 0x10) = uVar10;
        *(undefined8 *)(&DAT_01a66de8 + (long)iVar31 * 0x10) = uVar9;
        break;
      case 0x42:
      case 0x62:
        pbVar41 = pbVar41 + 1;
        if ((*pbVar41 | 0x20) == 0x7a) {
          iVar31 = *(int *)puVar23;
          iVar29 = iVar31;
          if (299 < iVar31) {
            fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
            FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
            iVar29 = *(int *)puVar23;
            puVar36 = (undefined8 *)PTR_stderr_019a5b40;
          }
          iVar29 = iVar29 + 1;
          *(undefined8 *)(&DAT_01a66df0 + (long)iVar31 * 0x10) = uVar12;
          *(undefined8 *)(&DAT_01a66de8 + (long)iVar31 * 0x10) = uVar11;
        }
        else {
          iVar31 = *(int *)puVar23;
          iVar29 = iVar31;
          if (299 < iVar31) {
            fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
            FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
            iVar29 = *(int *)puVar23;
            puVar36 = (undefined8 *)PTR_stderr_019a5b40;
          }
          iVar29 = iVar29 + 1;
          *(undefined8 *)(&DAT_01a66df0 + (long)iVar31 * 0x10) = uVar6;
          *(undefined8 *)(&DAT_01a66de8 + (long)iVar31 * 0x10) = uVar5;
        }
        break;
      case 0x50:
      case 0x70:
        iVar31 = *(int *)puVar23;
        iVar29 = iVar31;
        if (299 < iVar31) {
          fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
          FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
          iVar29 = *(int *)puVar23;
          puVar36 = (undefined8 *)PTR_stderr_019a5b40;
        }
        iVar29 = iVar29 + 1;
        *(undefined8 *)(&DAT_01a66df0 + (long)iVar31 * 0x10) = uVar16;
        *(undefined8 *)(&DAT_01a66de8 + (long)iVar31 * 0x10) = uVar15;
        break;
      case 0x53:
      case 0x73:
        pbVar40 = pbVar41 + 1;
        uVar37 = 0x11;
        switch(*pbVar40) {
        case 0x50:
        case 0x70:
          uVar37 = 0x12;
          pbVar41 = pbVar40;
          break;
        case 0x53:
        case 0x73:
          uVar37 = 0x13;
          pbVar41 = pbVar40;
        }
        iVar31 = *(int *)puVar23;
        iVar29 = iVar31;
        if (299 < iVar31) {
          fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
          FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
          iVar29 = *(int *)puVar23;
          puVar36 = (undefined8 *)PTR_stderr_019a5b40;
        }
        lVar39 = (long)iVar31 * 0x10;
        iVar29 = iVar29 + 1;
        *(undefined4 *)(&DAT_01a66de8 + lVar39) = uVar37;
        *(undefined4 *)(&DAT_01a66dec + lVar39) = 0;
        *(undefined8 *)(&DAT_01a66df0 + lVar39) = 0;
        break;
      case 0x54:
      case 0x74:
        pbVar40 = pbVar41 + 1;
        uVar37 = 0xf;
        switch(*pbVar40) {
        case 0x4c:
        case 0x6c:
          uVar37 = 0xd;
          pbVar41 = pbVar40;
          break;
        case 0x52:
        case 0x72:
          uVar37 = 0xe;
          pbVar41 = pbVar40;
        }
        iVar31 = 0;
        iVar29 = 0;
        pbVar40 = pbVar41;
        while( true ) {
          do {
            pbVar41 = pbVar40;
            pbVar40 = pbVar41 + 1;
            bVar28 = *pbVar40;
          } while ((char)bVar28 == 0x20);
          if (9 < (int)(char)bVar28 - 0x30U) break;
          iVar31 = (int)(char)bVar28 + iVar31 * 10 + -0x30;
          iVar29 = iVar29 + 1;
        }
        if (iVar29 == 0) {
          return (byte *)0x0;
        }
        iVar32 = *(int *)puVar23;
        iVar29 = iVar32;
        if (299 < iVar32) {
          fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
          FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
          iVar29 = *(int *)puVar23;
          puVar36 = (undefined8 *)PTR_stderr_019a5b40;
        }
        lVar39 = (long)iVar32 * 0x10;
        iVar29 = iVar29 + 1;
        *(undefined4 *)(&DAT_01a66de8 + lVar39) = uVar37;
        *(int *)(&DAT_01a66dec + lVar39) = iVar31;
        *(undefined8 *)(&DAT_01a66df0 + lVar39) = 0;
        break;
      case 0x58:
      case 0x78:
        iVar31 = *(int *)puVar23;
        iVar29 = iVar31;
        if (299 < iVar31) {
          fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
          FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
          iVar29 = *(int *)puVar23;
          puVar36 = (undefined8 *)PTR_stderr_019a5b40;
        }
        iVar29 = iVar29 + 1;
        *(undefined8 *)(&DAT_01a66df0 + (long)iVar31 * 0x10) = uVar18;
        *(undefined8 *)(&DAT_01a66de8 + (long)iVar31 * 0x10) = uVar17;
      }
      *(int *)puVar23 = iVar29;
      goto LAB_018ed85c;
    }
  }
  return (byte *)0x0;
code_r0x018ed348:
  if (iVar29 == 0) {
    return (byte *)0x0;
  }
  uVar2 = (int)(char)*pbVar40 - 0x48U >> 3;
  if (6 < (uVar2 | (int)(char)*pbVar40 << 0x1d)) {
switchD_018ed310_caseD_3:
    iVar31 = 0;
    iVar29 = 0;
    pbVar45 = pbVar41;
    pbVar3 = pbVar41;
    do {
      pbVar40 = pbVar3 + 1;
      bVar28 = *pbVar3;
      if (bVar28 != 0x20) {
        if (9 < bVar28 - 0x30) goto code_r0x018ed6d0;
        iVar31 = (uint)bVar28 + iVar31 * 10 + -0x30;
        iVar29 = iVar29 + 1;
      }
      pbVar45 = pbVar45 + 1;
      pbVar3 = pbVar40;
    } while( true );
  }
  uVar2 = 1 << (ulong)(uVar2 & 0x1f);
  if ((uVar2 & 0x11) == 0) {
    if ((uVar2 & 0x22) == 0) {
      if ((uVar2 & 0x44) == 0) goto switchD_018ed310_caseD_3;
      iVar29 = *(int *)puVar23;
      iVar32 = iVar29;
      if (299 < iVar29) {
        fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
        FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
        iVar32 = *(int *)puVar23;
        puVar36 = (undefined8 *)PTR_stderr_019a5b40;
      }
      puVar26 = (undefined4 *)(&DAT_01a66de8 + (long)iVar29 * 0x10);
      *puVar26 = 4;
    }
    else {
      iVar29 = *(int *)puVar23;
      if (bVar4) {
        iVar31 = -iVar31;
      }
      iVar32 = iVar29;
      if (299 < iVar29) {
        fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
        FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
        iVar32 = *(int *)puVar23;
        puVar36 = (undefined8 *)PTR_stderr_019a5b40;
      }
      puVar26 = (undefined4 *)(&DAT_01a66de8 + (long)iVar29 * 0x10);
      *puVar26 = 0x14;
    }
    puVar26[1] = iVar31;
    *(undefined8 *)(puVar26 + 2) = 0;
    *(int *)puVar23 = iVar32 + 1;
    pbVar40 = pbVar40 + 1;
  }
  else {
    iVar29 = *(int *)puVar23;
    lVar39 = (long)iVar29;
    lVar38 = lVar39;
    if (299 < iVar29) {
      fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
      FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
      iVar29 = *(int *)puVar23;
      lVar38 = (long)iVar29;
      puVar36 = (undefined8 *)PTR_stderr_019a5b40;
    }
    lVar39 = lVar39 * 0x10;
    pbVar41 = pbVar40 + iVar31;
    *(undefined4 *)(&DAT_01a66de8 + lVar39) = 0xc;
    *(int *)(&DAT_01a66dec + lVar39) = iVar31;
    *(undefined8 *)(&DAT_01a66df0 + lVar39) = 0;
    *(int *)puVar23 = iVar29 + 1;
    *(byte **)(&DAT_01a66df0 + lVar38 * 0x10) = pbVar40 + 1;
LAB_018ed85c:
    pbVar40 = pbVar41 + 1;
  }
  goto LAB_018ed860;
code_r0x018ed6d0:
  iVar32 = *(int *)puVar23;
  if (iVar29 == 0) {
    iVar31 = 1;
  }
  iVar29 = iVar32;
  if (299 < iVar32) {
    fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
    FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
    iVar29 = *(int *)puVar23;
    puVar36 = (undefined8 *)PTR_stderr_019a5b40;
  }
  lVar38 = (long)iVar29;
  lVar39 = (long)iVar32 * 0x10;
  lVar1 = lVar38 + 1;
  *(undefined4 *)(&DAT_01a66de8 + lVar39) = 6;
  *(int *)(&DAT_01a66dec + lVar39) = iVar31;
  *(undefined8 *)(&DAT_01a66df0 + lVar39) = 0;
  iVar32 = (int)lVar1;
  *(int *)puVar23 = iVar32;
  uVar44 = 0x22;
  uVar42 = 0x20;
  uVar43 = 0x1b;
  uVar37 = 0x1c;
  iVar31 = iVar32;
  switch(*pbVar3) {
  case 0x41:
  case 0x61:
    pbVar40 = pbVar45;
    do {
      pbVar40 = pbVar40 + 1;
      bVar28 = *pbVar40;
    } while (bVar28 == 0x20);
    if (bVar28 - 0x30 < 10) {
      iVar30 = 0;
      iVar33 = 0;
      do {
        if (bVar28 != 0x20) {
          if (9 < (int)(char)bVar28 - 0x30U) goto LAB_018edd64;
          iVar30 = (int)(char)bVar28 + iVar30 * 10 + -0x30;
          iVar33 = iVar33 + 1;
        }
        pbVar40 = pbVar40 + 1;
        bVar28 = *pbVar40;
      } while( true );
    }
    iVar31 = iVar32;
    if (0x12a < iVar29) {
      fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
      FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
      iVar31 = *(int *)puVar23;
    }
    iVar31 = iVar31 + 1;
    *(undefined8 *)(&DAT_01a66df0 + (long)iVar32 * 0x10) = uVar20;
    *(undefined8 *)(&DAT_01a66de8 + (long)iVar32 * 0x10) = uVar19;
    goto LAB_018ee1dc;
  default:
    iVar33 = 0;
    iVar31 = 0;
    *(int *)puVar23 = iVar29;
    do {
      bVar28 = *pbVar41;
      if ((char)bVar28 != 0x20) {
        if (9 < (int)(char)bVar28 - 0x30U) goto LAB_018edd9c;
        iVar33 = (int)(char)bVar28 + iVar33 * 10 + -0x30;
        iVar31 = iVar31 + 1;
      }
      pbVar41 = pbVar41 + 1;
    } while( true );
  case 0x44:
  case 100:
    iVar30 = 0;
    iVar33 = 0;
    do {
      iVar35 = (int)(char)*pbVar40;
      if (iVar35 != 0x20) {
        if (9 < iVar35 - 0x30U) goto code_r0x018ed8ec;
        iVar30 = iVar35 + iVar30 * 10 + -0x30;
        iVar33 = iVar33 + 1;
      }
      pbVar40 = pbVar40 + 1;
    } while( true );
  case 0x45:
  case 0x65:
    uVar43 = 0x18;
    uVar37 = 0x19;
  case 0x47:
  case 0x67:
    iVar30 = 0;
    iVar33 = 0;
    do {
      bVar28 = *pbVar40;
      if (bVar28 != 0x20) {
        if (9 < bVar28 - 0x30) goto LAB_018ed988;
        iVar30 = (int)(char)bVar28 + iVar30 * 10 + -0x30;
        iVar33 = iVar33 + 1;
      }
      pbVar40 = pbVar40 + 1;
    } while( true );
  case 0x46:
  case 0x66:
    iVar30 = 0;
    iVar33 = 0;
    do {
      iVar35 = (int)(char)*pbVar40;
      if (iVar35 != 0x20) {
        if (9 < iVar35 - 0x30U) goto code_r0x018eda10;
        iVar30 = iVar35 + iVar30 * 10 + -0x30;
        iVar33 = iVar33 + 1;
      }
      pbVar40 = pbVar40 + 1;
    } while( true );
  case 0x49:
  case 0x69:
    uVar44 = 10;
    uVar42 = 7;
    break;
  case 0x4c:
  case 0x6c:
    iVar33 = 0;
    iVar31 = 0;
    do {
      bVar28 = *pbVar40;
      if ((char)bVar28 != 0x20) {
        if (9 < (int)(char)bVar28 - 0x30U) goto code_r0x018edaa4;
        iVar33 = (int)(char)bVar28 + iVar33 * 10 + -0x30;
        iVar31 = iVar31 + 1;
      }
      pbVar40 = pbVar40 + 1;
    } while( true );
  case 0x4f:
  case 0x6f:
    break;
  case 0x5a:
  case 0x7a:
    uVar44 = 0x24;
    uVar42 = 0x23;
  }
  iVar30 = 0;
  iVar33 = 0;
  do {
    iVar35 = (int)(char)*pbVar40;
    if (iVar35 != 0x20) {
      if (9 < iVar35 - 0x30U) goto code_r0x018edb28;
      iVar30 = iVar35 + iVar30 * 10 + -0x30;
      iVar33 = iVar33 + 1;
    }
    pbVar40 = pbVar40 + 1;
  } while( true );
code_r0x018edaa4:
  if (iVar31 == 0) {
    return (byte *)0x0;
  }
  if (iVar33 != 0) {
    iVar31 = iVar32;
    if (0x12a < iVar29) {
      fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
      FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
      iVar31 = *(int *)puVar23;
      puVar36 = (undefined8 *)PTR_stderr_019a5b40;
    }
    lVar39 = (long)iVar32 * 0x10;
    *(undefined4 *)(&DAT_01a66de8 + lVar39) = 0x1d;
    *(int *)(&DAT_01a66dec + lVar39) = iVar33;
    *(undefined8 *)(&DAT_01a66df0 + lVar39) = 0;
    *(int *)puVar23 = iVar31 + 1;
  }
  goto LAB_018ed860;
code_r0x018edb28:
  if (iVar33 == 0) {
    return (byte *)0x0;
  }
  if (iVar30 == 0) goto LAB_018ed860;
  if (iVar35 == 0x2e) {
    iVar33 = 0;
    iVar35 = 0;
    while( true ) {
      do {
        pbVar40 = pbVar40 + 1;
        bVar28 = *pbVar40;
      } while ((char)bVar28 == 0x20);
      if (9 < (int)(char)bVar28 - 0x30U) break;
      iVar35 = (int)(char)bVar28 + iVar35 * 10 + -0x30;
      iVar33 = iVar33 + 1;
    }
    if (iVar33 == 0) {
      return (byte *)0x0;
    }
    if (0x12a < iVar29) {
      fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
      FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
      iVar31 = *(int *)puVar23;
      puVar36 = (undefined8 *)PTR_stderr_019a5b40;
    }
    lVar39 = (long)iVar32 * 0x10;
    *(undefined4 *)(&DAT_01a66de8 + lVar39) = uVar44;
    *(int *)(&DAT_01a66dec + lVar39) = iVar30;
    *(int *)(&DAT_01a66df0 + lVar39) = iVar35;
    *(undefined4 *)(&DAT_01a66df4 + lVar39) = 0;
    goto LAB_018edc50;
  }
  if (0x12a < iVar29) {
    fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
    FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
    iVar31 = *(int *)puVar23;
    puVar36 = (undefined8 *)PTR_stderr_019a5b40;
  }
  puVar26 = (undefined4 *)(&DAT_01a66de8 + (long)iVar32 * 0x10);
  *puVar26 = uVar42;
LAB_018edd90:
  iVar31 = iVar31 + 1;
  puVar26[1] = iVar30;
  *(undefined8 *)(puVar26 + 2) = 0;
LAB_018ee1dc:
  *(int *)puVar23 = iVar31;
  goto LAB_018ed860;
code_r0x018eda10:
  if (iVar33 == 0) {
    return (byte *)0x0;
  }
  if (iVar30 == 0) goto LAB_018ed860;
  if (iVar35 == 0x2e) {
    iVar33 = 0;
    iVar35 = 0;
    while( true ) {
      do {
        pbVar40 = pbVar40 + 1;
        bVar28 = *pbVar40;
      } while ((char)bVar28 == 0x20);
      if (9 < (int)(char)bVar28 - 0x30U) break;
      iVar33 = (int)(char)bVar28 + iVar33 * 10 + -0x30;
      iVar35 = iVar35 + 1;
    }
    if (iVar35 == 0) {
      return (byte *)0x0;
    }
  }
  else {
    iVar33 = 0;
  }
  if (0x12a < iVar29) {
    fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
    FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
    iVar31 = *(int *)puVar23;
    puVar36 = (undefined8 *)PTR_stderr_019a5b40;
  }
  puVar26 = (undefined4 *)(&DAT_01a66de8 + (long)iVar32 * 0x10);
  *puVar26 = 0x17;
  goto LAB_018ee1d4;
LAB_018ed988:
  if (iVar33 == 0) {
    return (byte *)0x0;
  }
  if (iVar30 == 0) goto LAB_018ed860;
  if (bVar28 == 0x2e) {
    iVar33 = 0;
    iVar35 = 0;
    while( true ) {
      do {
        pbVar40 = pbVar40 + 1;
        bVar28 = *pbVar40;
      } while (bVar28 == 0x20);
      if (9 < bVar28 - 0x30) break;
      iVar33 = (int)(char)bVar28 + iVar33 * 10 + -0x30;
      iVar35 = iVar35 + 1;
    }
    if (iVar35 == 0) {
      return (byte *)0x0;
    }
  }
  else {
    iVar33 = 0;
  }
  if ((bVar28 | 0x20) != 0x65) {
    if (0x12a < iVar29) {
      fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
      FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
      iVar32 = *(int *)puVar23;
      puVar36 = (undefined8 *)PTR_stderr_019a5b40;
    }
    lVar1 = lVar1 * 0x10;
    *(undefined4 *)(&DAT_01a66de8 + lVar1) = uVar43;
    *(int *)(&DAT_01a66dec + lVar1) = iVar30;
    *(int *)(&DAT_01a66df0 + lVar1) = iVar33;
    *(undefined4 *)(&DAT_01a66df4 + lVar1) = 0;
    *(int *)puVar23 = iVar32 + 1;
    goto LAB_018ed860;
  }
  iVar35 = 0;
  iVar34 = 0;
  while( true ) {
    do {
      pbVar40 = pbVar40 + 1;
      bVar28 = *pbVar40;
    } while ((char)bVar28 == 0x20);
    if (9 < (int)(char)bVar28 - 0x30U) break;
    iVar34 = (int)(char)bVar28 + iVar34 * 10 + -0x30;
    iVar35 = iVar35 + 1;
  }
  if (iVar35 == 0) {
    return (byte *)0x0;
  }
  if (0x12a < iVar29) {
    fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
    FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
    iVar31 = *(int *)puVar23;
    puVar36 = (undefined8 *)PTR_stderr_019a5b40;
  }
  lVar39 = (long)iVar32 * 0x10;
  *(undefined4 *)(&DAT_01a66de8 + lVar39) = uVar37;
  *(int *)(&DAT_01a66dec + lVar39) = iVar30;
  *(int *)(&DAT_01a66df0 + lVar39) = iVar33;
  *(int *)(&DAT_01a66df4 + lVar39) = iVar34;
LAB_018edc50:
  *(int *)puVar23 = iVar31 + 1;
  goto LAB_018ed860;
code_r0x018ed8ec:
  if (iVar33 == 0) {
    return (byte *)0x0;
  }
  if (iVar30 == 0) goto LAB_018ed860;
  if (iVar35 == 0x2e) {
    iVar33 = 0;
    iVar35 = 0;
    while( true ) {
      do {
        pbVar40 = pbVar40 + 1;
        bVar28 = *pbVar40;
      } while ((char)bVar28 == 0x20);
      if (9 < (int)(char)bVar28 - 0x30U) break;
      iVar33 = (int)(char)bVar28 + iVar33 * 10 + -0x30;
      iVar35 = iVar35 + 1;
    }
    if (iVar35 == 0) {
      return (byte *)0x0;
    }
  }
  else {
    iVar33 = 0;
  }
  if (0x12a < iVar29) {
    fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
    FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
    iVar31 = *(int *)puVar23;
    puVar36 = (undefined8 *)PTR_stderr_019a5b40;
  }
  puVar26 = (undefined4 *)(&DAT_01a66de8 + (long)iVar32 * 0x10);
  *puVar26 = 0x1a;
LAB_018ee1d4:
  iVar31 = iVar31 + 1;
  puVar26[1] = iVar30;
  puVar26[2] = iVar33;
  puVar26[3] = 0;
  goto LAB_018ee1dc;
LAB_018edd9c:
  if (iVar31 == 0) {
    iVar33 = 1;
  }
  if (299 < iVar29) {
    fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
    FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
    iVar29 = *(int *)puVar23;
    iVar32 = iVar29 + 1;
  }
  lVar38 = lVar38 * 0x10;
  *(undefined4 *)(&DAT_01a66de8 + lVar38) = 6;
  *(int *)(&DAT_01a66dec + lVar38) = iVar33;
  *(undefined8 *)(&DAT_01a66df0 + lVar38) = 0;
  *(int *)puVar23 = iVar32;
  if (iVar29 < 0) {
    return (byte *)0x0;
  }
  pbVar40 = (byte *)FUN_018ed180(pbVar41);
  puVar27 = (undefined8 *)PTR_DAT_019aa038;
  if (pbVar40 == (byte *)0x0) {
    return (byte *)0x0;
  }
LAB_018ed860:
  bVar28 = *pbVar40;
  pbVar41 = pbVar40;
  while (pbVar40 = pbVar41 + 1, bVar28 == 0x20) {
    pbVar41 = pbVar40;
    bVar28 = *pbVar40;
  }
  if (bVar28 == 0x29) {
    iVar29 = *(int *)puVar24 + -1;
    *(int *)puVar24 = iVar29;
    if (iVar29 == 0) {
      iVar29 = *(int *)puVar23;
      uVar37 = *(undefined4 *)PTR_DAT_019aa028;
      if (iVar29 < 300) {
        uVar42 = 2;
        iVar31 = iVar29;
      }
      else {
        fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
        FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
        uVar42 = 2;
        iVar31 = *(int *)puVar23;
      }
    }
    else {
      iVar29 = *(int *)puVar23;
      if (iVar29 < 300) {
        uVar37 = 0;
        uVar42 = 3;
        iVar31 = iVar29;
      }
      else {
        fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
        FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
        uVar37 = 0;
        uVar42 = 3;
        iVar31 = *(int *)puVar23;
      }
    }
    lVar39 = (long)iVar29 * 0x10;
    *(undefined4 *)(&DAT_01a66de8 + lVar39) = uVar42;
    *(undefined4 *)(&DAT_01a66dec + lVar39) = uVar37;
    *(undefined8 *)(&DAT_01a66df0 + lVar39) = 0;
    *(int *)puVar23 = iVar31 + 1;
    do {
      pbVar41 = pbVar41 + 1;
    } while (*pbVar41 == 0x20);
    return pbVar41;
  }
  if (bVar28 == 0x2c) {
    bVar28 = *pbVar40;
    pbVar41 = pbVar40;
  }
  if (bVar28 == 0) {
    return (byte *)0x0;
  }
  goto LAB_018ed2d4;
LAB_018edd64:
  if (iVar33 == 0) {
    iVar30 = 1;
  }
  if (iVar30 == 0) goto LAB_018ed860;
  if (0x12a < iVar29) {
    fwrite("format too complicated:\n",0x18,1,(FILE *)*puVar36);
    FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
    iVar31 = *(int *)puVar23;
    puVar36 = (undefined8 *)PTR_stderr_019a5b40;
  }
  puVar26 = (undefined4 *)(&DAT_01a66de8 + (long)iVar32 * 0x10);
  *puVar26 = 0x1f;
  goto LAB_018edd90;
}


// ==== 018ef024  FUN_018ef024  size=988

ulong FUN_018ef024(int *param_1)

{
  int iVar1;
  ulong uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (*param_1 < 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)(&DAT_01a66de8 + (long)*(int *)PTR_DAT_019aa020 * 0x10) - 1;
    if (uVar4 < 0x24) {
                    /* WARNING: Could not recover jumptable at 0x018ef0dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)((ulong)(&switchD_018ef0dc::switchdataD_004ee306)[uVar4] * 4 + 0x18ef0a0))()
      ;
      return uVar2;
    }
    iVar1 = fprintf(*(FILE **)PTR_stderr_019a5b40,"unknown code in do_fio: %d\n%s\n",
                    (ulong)*(uint *)(&DAT_01a66de8 + (long)*(int *)PTR_DAT_019aa020 * 0x10),
                    *(undefined8 *)PTR_DAT_019aa040);
    if (**(int **)PTR_DAT_019aa038 == 0) {
      uVar4 = 100;
      FUN_018ef514(100,"do_fio");
    }
    else {
      puVar3 = (undefined4 *)__errno(iVar1);
      uVar4 = 100;
      *puVar3 = 100;
    }
  }
  return (ulong)uVar4;
}


// ==== 018ef400  FUN_018ef400  size=36

void FUN_018ef400(void)

{
  undefined4 local_4;
  
  local_4 = 1;
  FUN_018ef024(&local_4,0,0);
  return;
}


// ==== 018ef424  FUN_018ef424  size=88

void FUN_018ef424(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  puVar6 = PTR_DAT_019aa078;
  puVar5 = PTR_DAT_019aa070;
  puVar4 = PTR_DAT_019aa058;
  puVar3 = PTR_DAT_019aa050;
  puVar2 = PTR_DAT_019aa048;
  puVar1 = PTR_DAT_019aa020;
  *(undefined8 *)PTR_DAT_019aa0b0 = 0;
  *(undefined4 *)puVar1 = 0;
  *(undefined4 *)puVar2 = 0;
  *(undefined4 *)puVar3 = 0;
  *(undefined4 *)puVar6 = 0;
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)puVar4 = 0;
  return;
}


// ==== 018ef47c  FUN_018ef47c  size=152

bool FUN_018ef47c(FILE *param_1)

{
  bool bVar1;
  int iVar2;
  uint local_80;
  int local_7c;
  
  iVar2 = fileno(param_1);
  iVar2 = fstat(iVar2,(stat *)&stack0xffffffffffffff70);
  if (-1 < iVar2) {
    bVar1 = true;
    switch((local_80 & 0xf000) - 0x2000 >> 0xd | (local_80 & 0xf000) << 0x13) {
    case 0:
      iVar2 = fileno(param_1);
      iVar2 = isatty(iVar2);
      return iVar2 == 0;
    case 1:
    case 3:
      bVar1 = local_7c != 0;
    case 2:
      return bVar1;
    }
  }
  return false;
}


// ==== 018ef514  FUN_018ef514  size=484

void FUN_018ef514(uint param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  
  puVar5 = PTR_stderr_019a5b40;
  if (param_1 < 100) {
    perror(param_2);
  }
  else if (param_1 + 1 < 0x85) {
    if (param_1 == 0xffffffff) {
      fprintf(*(FILE **)PTR_stderr_019a5b40,"%s: end of file\n");
    }
    else {
      fprintf(*(FILE **)PTR_stderr_019a5b40,"%s: %s\n",param_2,
              *(undefined8 *)(PTR_PTR_019aa0b8 + (long)(int)param_1 * 8 + -800));
    }
  }
  else {
    fprintf(*(FILE **)PTR_stderr_019a5b40,"%s: illegal error number %d\n");
  }
  puVar6 = PTR_DAT_019aa0c0;
  if (*(long *)PTR_DAT_019aa0c0 == 0) {
    fwrite("apparent state: internal I/O\n",0x1d,1,*(FILE **)puVar5);
    lVar7 = *(long *)PTR_DAT_019aa040;
  }
  else {
    fprintf(*(FILE **)puVar5,"apparent state: unit %d ",
            (ulong)(*(long *)PTR_DAT_019aa0c0 - (long)PTR_DAT_019aa0c8) >> 6);
    pcVar1 = "(unnamed)\n";
    if (*(long *)(*(long *)puVar6 + 8) != 0) {
      pcVar1 = "named %s\n";
    }
    fprintf(*(FILE **)puVar5,pcVar1);
    lVar7 = *(long *)PTR_DAT_019aa040;
  }
  if (lVar7 != 0) {
    fprintf(*(FILE **)puVar5,"last format: %s\n");
  }
  pcVar1 = "writing";
  if (*(int *)PTR_DAT_019aa0d0 != 0) {
    pcVar1 = "reading";
  }
  pcVar2 = "direct";
  if (*(int *)PTR_DAT_019aa0d8 != 0) {
    pcVar2 = "sequential";
  }
  pcVar3 = "unformatted";
  if (*(int *)PTR_DAT_019aa0e0 != 0) {
    pcVar3 = "formatted";
  }
  pcVar4 = "internal";
  if (*(int *)PTR_DAT_019aa0e8 != 0) {
    pcVar4 = "external";
  }
  fprintf(*(FILE **)puVar5,"lately %s %s %s %s",pcVar1,pcVar2,pcVar3,pcVar4);
  FUN_018f0f70(&DAT_003b144b,1);
  return;
}


// ==== 018ef6f8  FUN_018ef6f8  size=484

void FUN_018ef6f8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  FILE *pFVar5;
  uint local_90;
  int local_8c;
  
  puVar1 = PTR_stderr_019a5b40;
  *(undefined4 *)PTR_DAT_019aa0f0 = 1;
  puVar2 = PTR_DAT_019aa0c8;
  pFVar5 = *(FILE **)puVar1;
  *(FILE **)PTR_DAT_019aa0c8 = pFVar5;
  iVar3 = fileno(pFVar5);
  iVar3 = fstat(iVar3,(stat *)&stack0xffffffffffffff60);
  if (iVar3 < 0) {
switchD_018ef770_default:
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    switch((local_90 & 0xf000) - 0x2000 >> 0xd | (local_90 & 0xf000) << 0x13) {
    case 0:
      iVar3 = fileno(pFVar5);
      iVar3 = isatty(iVar3);
      uVar4 = (uint)(iVar3 == 0);
      break;
    case 1:
    case 3:
      uVar4 = (uint)(local_8c != 0);
      break;
    case 2:
      break;
    default:
      goto switchD_018ef770_default;
    }
  }
  puVar1 = PTR_stdin_019aa0f8;
  *(uint *)(puVar2 + 0x20) = uVar4;
  *(undefined4 *)(puVar2 + 0x24) = 1;
  *(undefined4 *)(puVar2 + 0x34) = 1;
  pFVar5 = *(FILE **)puVar1;
  *(FILE **)(puVar2 + 0x140) = pFVar5;
  iVar3 = fileno(pFVar5);
  iVar3 = fstat(iVar3,(stat *)&stack0xffffffffffffff60);
  if (iVar3 < 0) {
switchD_018ef7fc_default:
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    switch((local_90 & 0xf000) - 0x2000 >> 0xd | (local_90 & 0xf000) << 0x13) {
    case 0:
      iVar3 = fileno(pFVar5);
      iVar3 = isatty(iVar3);
      uVar4 = (uint)(iVar3 == 0);
      break;
    case 1:
    case 3:
      uVar4 = (uint)(local_8c != 0);
      break;
    case 2:
      break;
    default:
      goto switchD_018ef7fc_default;
    }
  }
  *(uint *)(puVar2 + 0x160) = uVar4;
  puVar1 = PTR_stdout_019a9688;
  *(undefined4 *)(puVar2 + 0x164) = 1;
  *(undefined4 *)(puVar2 + 0x174) = 0;
  pFVar5 = *(FILE **)puVar1;
  *(FILE **)(puVar2 + 0x180) = pFVar5;
  iVar3 = fileno(pFVar5);
  iVar3 = fstat(iVar3,(stat *)&stack0xffffffffffffff60);
  if (iVar3 < 0) {
switchD_018ef890_default:
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    switch((local_90 & 0xf000) - 0x2000 >> 0xd | (local_90 & 0xf000) << 0x13) {
    case 0:
      iVar3 = fileno(pFVar5);
      iVar3 = isatty(iVar3);
      uVar4 = (uint)(iVar3 == 0);
      break;
    case 1:
    case 3:
      uVar4 = (uint)(local_8c != 0);
      break;
    case 2:
      break;
    default:
      goto switchD_018ef890_default;
    }
  }
  *(uint *)(puVar2 + 0x1a0) = uVar4;
  *(undefined4 *)(puVar2 + 0x1a4) = 1;
  *(undefined4 *)(puVar2 + 0x1b4) = 1;
  return;
}


// ==== 018ef8dc  FUN_018ef8dc  size=284

undefined8 FUN_018ef8dc(undefined8 *param_1)

{
  FILE *pFVar1;
  long __off;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  
  if ((*(uint *)(param_1 + 5) >> 1 & 1) == 0) {
    if ((char *)param_1[1] == (char *)0x0) {
LAB_018ef9dc:
      puVar2 = (undefined4 *)__errno();
      *puVar2 = 0x7f;
      return 1;
    }
    if (*(int *)((long)param_1 + 0x1c) == 0) {
      uVar4 = *(uint *)((long)param_1 + 0x24);
      uVar5 = (ulong)uVar4;
      iVar3 = *(int *)((long)param_1 + 0x34);
    }
    else {
      uVar5 = 0;
      uVar4 = 0;
      iVar3 = *(int *)((long)param_1 + 0x34);
    }
    if (iVar3 == 3) {
      pFVar1 = freopen((char *)param_1[1],*(char **)(PTR_PTR_019aa100 + (long)(int)uVar4 * 8),
                       (FILE *)*param_1);
      *param_1 = pFVar1;
      *(FILE **)PTR_DAT_019aa108 = pFVar1;
      if (pFVar1 != (FILE *)0x0) {
        *(undefined4 *)(param_1 + 5) = 2;
        goto LAB_018ef9c0;
      }
      goto LAB_018ef9dc;
    }
    __off = ftell((FILE *)*param_1);
    pFVar1 = freopen((char *)param_1[1],
                     *(char **)(PTR_PTR_019aa100 +
                               (-(uVar5 >> 0x1f) & 0xfffffff800000000 | uVar5 << 3 | 0x10)),
                     (FILE *)*param_1);
    *param_1 = pFVar1;
    *(FILE **)PTR_DAT_019aa108 = pFVar1;
    if (pFVar1 == (FILE *)0x0) {
      *param_1 = 0;
      goto LAB_018ef9dc;
    }
    pFVar1 = (FILE *)*param_1;
    iVar3 = 0;
    *(undefined4 *)(param_1 + 5) = 3;
  }
  else {
    if ((*(uint *)(param_1 + 5) & 1) == 0) goto LAB_018ef9c0;
    pFVar1 = (FILE *)*param_1;
    iVar3 = 1;
    __off = 0;
  }
  fseek(pFVar1,__off,iVar3);
LAB_018ef9c0:
  *(undefined4 *)((long)param_1 + 0x34) = 1;
  return 0;
}


// ==== 018ef9f8  FUN_018ef9f8  size=84

undefined4 FUN_018ef9f8(int param_1,undefined4 param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  
  if (param_1 == 0) {
    FUN_018ef514(param_2,param_3);
    pcVar2 = *(code **)PTR_DAT_019aa0a8;
  }
  else {
    pcVar2 = *(code **)PTR_DAT_019aa0a8;
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  puVar1 = (undefined4 *)__errno();
  *puVar1 = param_2;
  return param_2;
}


// ==== 018efa4c  FUN_018efa4c  size=56

int FUN_018efa4c(float *param_1)

{
  float fVar1;
  
  fVar1 = *param_1;
  if (fVar1 < 0.0) {
    return (int)-(double)(long)(0.5 - fVar1);
  }
  return (int)(double)(long)(fVar1 + 0.5);
}


// ==== 018efa84  FUN_018efa84  size=596

undefined8 FUN_018efa84(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  size_t sVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  char *__s;
  char *pcVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char *pcVar9;
  
  puVar3 = PTR_DAT_019aa118;
  iVar15 = *(int *)PTR_DAT_019aa118;
  if ((long)iVar15 < *(long *)PTR_DAT_019aa110) {
    iVar15 = (int)*(long *)PTR_DAT_019aa110;
    *(int *)PTR_DAT_019aa118 = iVar15;
  }
  pcVar14 = PTR_DAT_019b1b98;
  puVar4 = PTR_DAT_019aa120;
  iVar1 = iVar15 + 1;
  uVar6 = *(uint *)PTR_DAT_019aa120;
  if (iVar1 < (int)uVar6) {
    pcVar14 = PTR_DAT_019b1b98 + iVar15;
    __s = PTR_DAT_019b1b98;
    goto joined_r0x018efc7c;
  }
  if (PTR_DAT_019b1b98 == &DAT_01a69aa8) {
    uVar6 = 0x400;
    *(undefined4 *)PTR_DAT_019aa120 = 0x400;
    if (0x3ff < iVar1) goto LAB_018efb34;
LAB_018efb08:
    __s = (char *)malloc((ulong)uVar6);
  }
  else {
    if (iVar1 < (int)uVar6) goto LAB_018efb08;
LAB_018efb34:
    do {
      uVar6 = uVar6 * 2;
    } while ((int)uVar6 <= iVar1);
    *(uint *)puVar4 = uVar6;
    __s = (char *)malloc((ulong)uVar6);
  }
  if (__s == (char *)0x0) {
    FUN_018ef514(0x71,"malloc failure");
    pcVar14 = PTR_DAT_019b1b98;
  }
  if (0 < iVar15) {
    pcVar2 = pcVar14 + iVar15;
    pcVar7 = pcVar2;
    if (pcVar2 <= pcVar14 + 1) {
      pcVar7 = pcVar14 + 1;
    }
    uVar12 = (long)pcVar7 - (long)pcVar14;
    pcVar9 = pcVar14;
    pcVar7 = __s;
    if (7 < uVar12) {
      pcVar8 = pcVar2;
      if (pcVar2 <= pcVar14 + 1) {
        pcVar8 = pcVar14 + 1;
      }
      if ((pcVar8 <= __s) || (__s + ((long)pcVar8 - (long)pcVar14) <= pcVar14)) {
        if (uVar12 < 0x20) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar12 & 0xffffffffffffffe0;
          pcVar7 = __s + 0x10;
          pcVar9 = pcVar14 + 0x10;
          uVar13 = uVar10;
          do {
            pcVar8 = pcVar9 + -8;
            uVar16 = *(undefined8 *)(pcVar9 + -0x10);
            uVar18 = *(undefined8 *)(pcVar9 + 8);
            uVar17 = *(undefined8 *)pcVar9;
            uVar13 = uVar13 - 0x20;
            pcVar9 = pcVar9 + 0x20;
            *(undefined8 *)(pcVar7 + -8) = *(undefined8 *)pcVar8;
            *(undefined8 *)(pcVar7 + -0x10) = uVar16;
            *(undefined8 *)(pcVar7 + 8) = uVar18;
            *(undefined8 *)pcVar7 = uVar17;
            pcVar7 = pcVar7 + 0x20;
          } while (uVar13 != 0);
          if (uVar12 == uVar10) goto LAB_018efc60;
          if ((uVar12 & 0x18) == 0) {
            pcVar7 = __s + uVar10;
            pcVar9 = pcVar14 + uVar10;
            goto LAB_018efc50;
          }
        }
        pcVar8 = pcVar2;
        if (pcVar2 <= pcVar14 + 1) {
          pcVar8 = pcVar14 + 1;
        }
        uVar12 = (long)pcVar8 - (long)pcVar14 & 0xfffffffffffffff8;
        lVar11 = uVar10 - uVar12;
        pcVar7 = __s + uVar10;
        pcVar9 = pcVar14 + uVar10;
        do {
          lVar11 = lVar11 + 8;
          *(undefined8 *)pcVar7 = *(undefined8 *)pcVar9;
          pcVar7 = pcVar7 + 8;
          pcVar9 = pcVar9 + 8;
        } while (lVar11 != 0);
        pcVar9 = pcVar14 + uVar12;
        pcVar7 = __s + uVar12;
        if ((long)pcVar8 - (long)pcVar14 == uVar12) goto LAB_018efc60;
      }
    }
LAB_018efc50:
    do {
      pcVar8 = pcVar9 + 1;
      *pcVar7 = *pcVar9;
      pcVar9 = pcVar8;
      pcVar7 = pcVar7 + 1;
    } while (pcVar8 < pcVar2);
  }
LAB_018efc60:
  if (pcVar14 != &DAT_01a69aa8) {
    free(pcVar14);
  }
  pcVar14 = __s + *(int *)puVar3;
joined_r0x018efc7c:
  PTR_DAT_019b1b98 = __s;
  if (param_1 != 0) {
    *pcVar14 = (char)param_1;
    pcVar14 = pcVar14 + 1;
  }
  *pcVar14 = '\0';
  puVar3 = PTR_DAT_019aa108;
  while( true ) {
    fputs(__s,*(FILE **)puVar3);
    sVar5 = strlen(__s);
    pcVar2 = __s + sVar5;
    if (pcVar14 <= pcVar2) break;
    __s = pcVar2 + 1;
    putc((int)*pcVar2,*(FILE **)puVar3);
  }
  return 0;
}


// ==== 018efcd8  FUN_018efcd8  size=500

void FUN_018efcd8(undefined1 param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined1 *__ptr;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  size_t __size;
  undefined8 *puVar12;
  undefined1 *puVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 *puVar11;
  
  __ptr = PTR_DAT_019b1b98;
  puVar6 = PTR_DAT_019aa120;
  puVar5 = PTR_DAT_019aa118;
  iVar8 = *(int *)PTR_DAT_019aa118;
  uVar2 = *(uint *)PTR_DAT_019aa120;
  if (iVar8 < (int)uVar2) goto LAB_018efeac;
  __size = (size_t)uVar2;
  if (PTR_DAT_019b1b98 == &DAT_01a69aa8) {
    __size = 0x400;
    *(undefined4 *)PTR_DAT_019aa120 = 0x400;
    if (0x3ff < iVar8) goto LAB_018efd64;
LAB_018efd38:
    puVar7 = (undefined1 *)malloc(__size);
  }
  else {
    if (iVar8 < (int)uVar2) goto LAB_018efd38;
LAB_018efd64:
    do {
      uVar3 = (int)__size * 2;
      __size = (size_t)uVar3;
    } while ((int)uVar3 <= iVar8);
    *(uint *)puVar6 = uVar3;
    puVar7 = (undefined1 *)malloc((ulong)uVar3);
  }
  if (puVar7 == (undefined1 *)0x0) {
    FUN_018ef514(0x71,"malloc failure");
    __ptr = PTR_DAT_019b1b98;
  }
  if (0 < (int)uVar2) {
    puVar1 = __ptr + (int)uVar2;
    puVar13 = puVar1;
    if (puVar1 <= __ptr + 1) {
      puVar13 = __ptr + 1;
    }
    uVar16 = (long)puVar13 - (long)__ptr;
    puVar11 = __ptr;
    puVar13 = puVar7;
    if (7 < uVar16) {
      puVar10 = puVar1;
      if (puVar1 <= __ptr + 1) {
        puVar10 = __ptr + 1;
      }
      if ((puVar10 <= puVar7) || (puVar7 + ((long)puVar10 - (long)__ptr) <= __ptr)) {
        if (uVar16 < 0x20) {
          uVar14 = 0;
        }
        else {
          uVar14 = uVar16 & 0xffffffffffffffe0;
          puVar9 = (undefined8 *)(puVar7 + 0x10);
          puVar12 = (undefined8 *)(__ptr + 0x10);
          uVar17 = uVar14;
          do {
            puVar4 = puVar12 + -1;
            uVar18 = puVar12[-2];
            uVar20 = puVar12[1];
            uVar19 = *puVar12;
            uVar17 = uVar17 - 0x20;
            puVar12 = puVar12 + 4;
            puVar9[-1] = *puVar4;
            puVar9[-2] = uVar18;
            puVar9[1] = uVar20;
            *puVar9 = uVar19;
            puVar9 = puVar9 + 4;
          } while (uVar17 != 0);
          if (uVar16 == uVar14) goto LAB_018efe94;
          if ((uVar16 & 0x18) == 0) {
            puVar13 = puVar7 + uVar14;
            puVar11 = __ptr + uVar14;
            goto LAB_018efe84;
          }
        }
        puVar10 = puVar1;
        if (puVar1 <= __ptr + 1) {
          puVar10 = __ptr + 1;
        }
        uVar16 = (long)puVar10 - (long)__ptr & 0xfffffffffffffff8;
        lVar15 = uVar14 - uVar16;
        puVar9 = (undefined8 *)(puVar7 + uVar14);
        puVar12 = (undefined8 *)(__ptr + uVar14);
        do {
          lVar15 = lVar15 + 8;
          *puVar9 = *puVar12;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        } while (lVar15 != 0);
        puVar11 = __ptr + uVar16;
        puVar13 = puVar7 + uVar16;
        if ((long)puVar10 - (long)__ptr == uVar16) goto LAB_018efe94;
      }
    }
LAB_018efe84:
    do {
      puVar10 = puVar11 + 1;
      *puVar13 = *puVar11;
      puVar11 = puVar10;
      puVar13 = puVar13 + 1;
    } while (puVar10 < puVar1);
  }
LAB_018efe94:
  if (__ptr != &DAT_01a69aa8) {
    free(__ptr);
  }
  iVar8 = *(int *)puVar5;
  PTR_DAT_019b1b98 = puVar7;
LAB_018efeac:
  puVar6 = PTR_DAT_019b1b98;
  *(int *)puVar5 = iVar8 + 1;
  puVar6[iVar8] = param_1;
  return;
}


// ==== 018efecc  FUN_018efecc  size=1356

int FUN_018efecc(int *param_1)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  FILE *pFVar8;
  undefined8 uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  long lVar13;
  byte *pbVar14;
  long lVar15;
  int local_17c;
  undefined8 local_178;
  undefined8 local_170;
  char local_168 [256];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  *(undefined4 *)PTR_DAT_019aa0e8 = 1;
  uVar11 = param_1[1];
  if (99 < uVar11) {
    if (*param_1 == 0) {
      iVar5 = 0x65;
      FUN_018ef514(0x65,"open");
    }
    else {
      puVar6 = (undefined4 *)__errno();
      iVar5 = 0x65;
      *puVar6 = 0x65;
    }
    goto LAB_018f03e0;
  }
  if (*(int *)PTR_DAT_019aa0f0 == 0) {
    FUN_018ef6f8();
    uVar11 = param_1[1];
  }
  puVar3 = PTR_DAT_019aa0c8;
  lVar15 = (long)(int)uVar11;
  plVar1 = (long *)(PTR_DAT_019aa0c8 + lVar15 * 0x40);
  lVar13 = *plVar1;
  *(long **)PTR_DAT_019aa0c0 = plVar1;
  if (lVar13 != 0) {
    if (*(long *)(param_1 + 2) != 0) {
      FUN_018f0fcc(*(long *)(param_1 + 2),param_1[4],local_168);
      lVar13 = FUN_018f1040(local_168,&local_17c);
      if ((lVar13 != *(long *)(puVar3 + lVar15 * 0x40 + 0x10)) ||
         (local_17c != *(int *)(puVar3 + lVar15 * 0x40 + 0x18))) {
        local_170 = 0;
        local_178 = *(undefined8 *)param_1;
        iVar5 = FUN_018f0674(&local_178);
        if (iVar5 != 0) goto LAB_018f03e0;
        goto LAB_018f0004;
      }
    }
    if (*(byte **)(param_1 + 0xe) != (byte *)0x0) {
      iVar5 = 0;
      *(uint *)(puVar3 + lVar15 * 0x40 + 0x2c) = (uint)((**(byte **)(param_1 + 0xe) & 0xdf) == 0x5a)
      ;
      goto LAB_018f03e0;
    }
    goto LAB_018f0358;
  }
LAB_018f0004:
  iVar5 = param_1[0xc];
  *(int *)((long)plVar1 + 0x1c) = iVar5;
  pbVar14 = *(byte **)(param_1 + 0xe);
  if (pbVar14 != (byte *)0x0) {
    pbVar14 = (byte *)(ulong)((*pbVar14 & 0xdf) == 0x5a);
  }
  *(int *)(puVar3 + lVar15 * 0x40 + 0x2c) = (int)pbVar14;
  if (*(byte **)(param_1 + 10) != (byte *)0x0) {
    if ((**(byte **)(param_1 + 10) | 0x20) == 0x66) {
      uVar11 = 1;
      *(undefined4 *)(puVar3 + lVar15 * 0x40 + 0x24) = 1;
      lVar13 = *(long *)(param_1 + 2);
    }
    else {
      uVar11 = 0;
      *(undefined4 *)(puVar3 + lVar15 * 0x40 + 0x24) = 0;
      lVar13 = *(long *)(param_1 + 2);
    }
joined_r0x018f014c:
    if (lVar13 == 0) goto LAB_018f00a4;
LAB_018f005c:
    FUN_018f0fcc(lVar13,param_1[4],local_168);
    if (local_168[0] != '\0') goto LAB_018f00b4;
    if (*param_1 != 0) {
      puVar6 = (undefined4 *)__errno();
      iVar5 = 0x6b;
      *puVar6 = 0x6b;
      goto LAB_018f03e0;
    }
    pcVar7 = "open";
    uVar9 = 0x6b;
    iVar5 = 0x6b;
    goto LAB_018f03d8;
  }
  if (iVar5 < 1) {
    uVar11 = 1;
    *(undefined4 *)(puVar3 + lVar15 * 0x40 + 0x24) = 1;
    lVar13 = *(long *)(param_1 + 2);
    goto joined_r0x018f014c;
  }
  uVar11 = 0;
  *(undefined4 *)(puVar3 + lVar15 * 0x40 + 0x24) = 0;
  lVar13 = *(long *)(param_1 + 2);
  if (lVar13 != 0) goto LAB_018f005c;
LAB_018f00a4:
  FUN_018f0530(local_168,0x100);
LAB_018f00b4:
  *(undefined4 *)(puVar3 + lVar15 * 0x40 + 0x38) = 0;
  *(undefined4 *)(puVar3 + lVar15 * 0x40 + 0x34) = 0;
  *(undefined4 *)(puVar3 + lVar15 * 0x40 + 0x30) = 0;
  *plVar1 = 0;
  *(undefined4 *)(puVar3 + lVar15 * 0x40 + 0x28) = 3;
  if (*(undefined1 **)(param_1 + 6) != (undefined1 *)0x0) {
    switch(**(undefined1 **)(param_1 + 6)) {
    case 0x4e:
    case 0x6e:
      iVar5 = access(local_168,0);
      if (iVar5 == 0) {
        if (*param_1 != 0) {
          puVar6 = (undefined4 *)__errno();
          iVar5 = 0x80;
          *puVar6 = 0x80;
          goto LAB_018f03e0;
        }
        pcVar7 = "open";
        uVar9 = 0x80;
        iVar5 = 0x80;
        goto LAB_018f03d8;
      }
    case 0x52:
    case 0x72:
      pFVar8 = fopen(local_168,*(char **)PTR_PTR_019aa100);
      if (pFVar8 != (FILE *)0x0) {
        fclose(pFVar8);
      }
      break;
    case 0x4f:
    case 0x6f:
      iVar5 = access(local_168,0);
      if (iVar5 != 0) goto LAB_018f0240;
      break;
    case 0x53:
    case 0x73:
      *(undefined4 *)(puVar3 + lVar15 * 0x40 + 0x38) = 1;
      pFVar8 = tmpfile();
      *plVar1 = (long)pFVar8;
      if (pFVar8 != (FILE *)0x0) {
        iVar5 = 0;
        *(undefined4 *)(puVar3 + lVar15 * 0x40 + 0x18) = 0xffffffff;
        *(undefined8 *)(puVar3 + lVar15 * 0x40 + 8) = 0;
        *(undefined8 *)(puVar3 + lVar15 * 0x40 + 0x10) = 0xffffffffffffffff;
        *(undefined4 *)(puVar3 + lVar15 * 0x40 + 0x20) = 1;
        goto LAB_018f03e0;
      }
LAB_018f0240:
      iVar5 = *param_1;
      piVar10 = (int *)__errno();
      if (iVar5 == 0) {
        FUN_018f0418(*piVar10,"open",param_1);
      }
      iVar5 = *piVar10;
      goto LAB_018f03e0;
    }
  }
  iVar5 = __strlen_chk(local_168,0x100);
  pcVar7 = (char *)malloc((ulong)(iVar5 + 1));
  *(char **)(puVar3 + lVar15 * 0x40 + 8) = pcVar7;
  if (pcVar7 == (char *)0x0) {
    if (*param_1 != 0) {
      puVar6 = (undefined4 *)__errno();
      iVar5 = 0x71;
      *puVar6 = 0x71;
      goto LAB_018f03e0;
    }
    pcVar7 = "no space";
    uVar9 = 0x71;
    iVar5 = 0x71;
  }
  else {
    strcpy(pcVar7,local_168);
    puVar4 = PTR_PTR_019aa100;
    if ((*(long *)(param_1 + 8) != 0) && (*(int *)((long)plVar1 + 0x1c) != 0)) {
      uVar11 = 0;
    }
    pFVar8 = fopen(local_168,*(char **)(PTR_PTR_019aa100 + ((ulong)uVar11 << 3 | 0x10)));
    if (pFVar8 == (FILE *)0x0) {
      pFVar8 = fopen(local_168,*(char **)(PTR_PTR_019aa128 + (ulong)uVar11 * 8));
      if (pFVar8 == (FILE *)0x0) {
        pFVar8 = fopen(local_168,*(char **)(puVar4 + (ulong)uVar11 * 8));
        if (pFVar8 == (FILE *)0x0) {
          iVar5 = *param_1;
          piVar10 = (int *)__errno();
          if (iVar5 == 0) {
            FUN_018ef514(*piVar10,"open");
          }
          iVar5 = *piVar10;
          goto LAB_018f03e0;
        }
        *(undefined4 *)(puVar3 + lVar15 * 0x40 + 0x34) = 1;
        uVar12 = 2;
      }
      else {
        uVar12 = 1;
      }
      *(undefined4 *)(puVar3 + lVar15 * 0x40 + 0x28) = uVar12;
    }
    *plVar1 = (long)pFVar8;
    iVar5 = FUN_018ef47c();
    *(int *)(puVar3 + lVar15 * 0x40 + 0x20) = iVar5;
    lVar13 = FUN_018f1040(local_168,puVar3 + lVar15 * 0x40 + 0x18);
    *(long *)(puVar3 + lVar15 * 0x40 + 0x10) = lVar13;
    if (lVar13 != -1) {
      if (*(int *)(puVar3 + lVar15 * 0x40 + 0x20) != 0) {
        if (param_1[0xc] != 0) {
          rewind((FILE *)*plVar1);
          iVar5 = 0;
          goto LAB_018f03e0;
        }
        if (((*(byte **)(param_1 + 8) != (byte *)0x0) && ((**(byte **)(param_1 + 8) | 0x20) == 0x61)
            ) && (iVar5 = fseek((FILE *)*plVar1,0,2), iVar5 != 0)) {
          if (*param_1 != 0) {
            puVar6 = (undefined4 *)__errno();
            iVar5 = 0x81;
            *puVar6 = 0x81;
            goto LAB_018f03e0;
          }
          pcVar7 = "open";
          uVar9 = 0x81;
          iVar5 = 0x81;
          goto LAB_018f03d8;
        }
      }
LAB_018f0358:
      iVar5 = 0;
      goto LAB_018f03e0;
    }
    if (*param_1 != 0) {
      puVar6 = (undefined4 *)__errno();
      iVar5 = 0x6c;
      *puVar6 = 0x6c;
      goto LAB_018f03e0;
    }
    pcVar7 = "open";
    uVar9 = 0x6c;
    iVar5 = 0x6c;
  }
LAB_018f03d8:
  FUN_018f0418(uVar9,pcVar7,param_1);
LAB_018f03e0:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}


// ==== 018f0418  FUN_018f0418  size=280

void FUN_018f0418(undefined4 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  uint uVar4;
  undefined *__ptr;
  
  __ptr = PTR_DAT_019b1b98;
  puVar2 = PTR_DAT_019aa120;
  lVar3 = *(long *)(param_3 + 8);
  if (lVar3 == 0) goto LAB_018f04c4;
  iVar1 = *(int *)(param_3 + 0x10);
  uVar4 = *(uint *)PTR_DAT_019aa120;
  if ((int)uVar4 <= iVar1) {
    if (PTR_DAT_019b1b98 == &DAT_01a69aa8) {
      uVar4 = 0x400;
      *(undefined4 *)PTR_DAT_019aa120 = 0x400;
      if (iVar1 < 0x400) goto LAB_018f047c;
LAB_018f04f0:
      do {
        uVar4 = uVar4 * 2;
      } while ((int)uVar4 <= iVar1);
      *(uint *)puVar2 = uVar4;
      puVar2 = (undefined *)malloc((ulong)uVar4);
      if (puVar2 != (undefined *)0x0) goto LAB_018f048c;
LAB_018f0510:
      FUN_018ef514(0x71,"malloc failure");
      __ptr = PTR_DAT_019b1b98;
      if (PTR_DAT_019b1b98 != &DAT_01a69aa8) goto LAB_018f0494;
    }
    else {
      if ((int)uVar4 <= iVar1) goto LAB_018f04f0;
LAB_018f047c:
      puVar2 = (undefined *)malloc((ulong)uVar4);
      if (puVar2 == (undefined *)0x0) goto LAB_018f0510;
LAB_018f048c:
      if (__ptr != &DAT_01a69aa8) {
LAB_018f0494:
        free(__ptr);
      }
    }
    lVar3 = *(long *)(param_3 + 8);
    iVar1 = *(int *)(param_3 + 0x10);
    PTR_DAT_019b1b98 = puVar2;
  }
  puVar2 = PTR_DAT_019b1b98;
  *(undefined **)(*(long *)PTR_DAT_019aa0c0 + 8) = PTR_DAT_019b1b98;
  FUN_018f0fcc(lVar3,iVar1,puVar2);
LAB_018f04c4:
  FUN_018ef514(param_1,param_2);
  return;
}


// ==== 018f0530  FUN_018f0530  size=116

void FUN_018f0530(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = auStack_80;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffd8;
  local_78 = param_4;
  uStack_70 = param_5;
  local_68 = param_6;
  uStack_60 = param_7;
  local_58 = param_8;
  local_50 = (undefined1 *)register0x00000008;
  __vsprintf_chk(param_1,0,param_2,"fort.%ld",&local_50);
  return;
}


// ==== 018f05a4  FUN_018f05a4  size=208

void FUN_018f05a4(int param_1,int param_2,int param_3)

{
  long lVar1;
  undefined4 local_88;
  int iStack_84;
  undefined1 *local_80;
  undefined4 local_78;
  undefined8 local_70;
  char *pcStack_68;
  char *local_60;
  uint local_58;
  undefined8 local_50;
  undefined1 auStack_44 [12];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_018f0530(auStack_44,10,param_3,(long)param_3);
  local_88 = 1;
  iStack_84 = param_3;
  local_80 = auStack_44;
  local_78 = __strlen_chk(auStack_44,10);
  pcStack_68 = "s";
  if (param_1 != 3) {
    pcStack_68 = "d";
  }
  local_70 = 0;
  local_60 = "TrackerToSlamProcessingLogSample: processingDelay: %f";
  if (param_2 != 5) {
    local_60 = "FinalizeConnection: localClientId != ClientId: %u, %u";
  }
  local_60 = local_60 + 0x34;
  local_58 = (uint)(param_1 == 4);
  local_50 = 0;
  FUN_018efecc(&local_88);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 018f0674  FUN_018f0674  size=176

undefined8 FUN_018f0674(long param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  
  puVar2 = PTR_DAT_019aa0c8;
  lVar3 = (long)*(int *)(param_1 + 4);
  if (99 < *(int *)(param_1 + 4)) {
    return 0;
  }
  puVar1 = (undefined8 *)(PTR_DAT_019aa0c8 + lVar3 * 0x40);
  if ((FILE *)*puVar1 == (FILE *)0x0) goto LAB_018f070c;
  if ((*(int *)(puVar1 + 7) == 1) ||
     ((*(byte **)(param_1 + 8) != (byte *)0x0 && ((**(byte **)(param_1 + 8) | 0x20) == 100)))) {
    fclose((FILE *)*puVar1);
    plVar4 = (long *)(puVar2 + lVar3 * 0x40 + 8);
    if ((char *)*plVar4 != (char *)0x0) {
      unlink((char *)*plVar4);
      goto LAB_018f0700;
    }
  }
  else {
    if (*(int *)(PTR_DAT_019aa0c8 + lVar3 * 0x40 + 0x34) == 1) {
      FUN_018f0774();
    }
    plVar4 = (long *)(puVar2 + lVar3 * 0x40 + 8);
    if (*plVar4 != 0) {
      fclose((FILE *)*puVar1);
LAB_018f0700:
      free((void *)*plVar4);
    }
  }
  *puVar1 = 0;
LAB_018f070c:
  *(undefined4 *)(puVar1 + 6) = 0;
  puVar1[1] = 0;
  return 0;
}


// ==== 018f0724  FUN_018f0724  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_018f0724(void)

{
  int iVar1;
  
  if (_DAT_01a69c38 == 0) {
    iVar1 = 0;
    _DAT_01a69c38 = 1;
    DAT_01a69c40 = 0;
    do {
      DAT_01a69c3c = iVar1;
      FUN_018f0674(&DAT_01a69c38);
      iVar1 = iVar1 + 1;
    } while (iVar1 != 100);
  }
  return;
}


// ==== 018f0774  FUN_018f0774  size=240

undefined4 FUN_018f0774(int *param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long __length;
  long lVar5;
  undefined4 *puVar6;
  FILE *__stream;
  long lVar7;
  
  puVar2 = PTR_DAT_019aa0c8;
  lVar7 = (long)param_1[1];
  puVar1 = (undefined8 *)(PTR_DAT_019aa0c8 + lVar7 * 0x40);
  if (*(int *)((long)puVar1 + 0x1c) == 0) {
    __stream = (FILE *)*puVar1;
    __length = ftell(__stream);
    fseek(__stream,0,2);
    lVar5 = ftell(__stream);
    if ((__length < lVar5) && (*(int *)(puVar2 + lVar7 * 0x40 + 0x20) != 0)) {
      if (((byte)puVar2[lVar7 * 0x40 + 0x28] >> 1 & 1) != 0) {
        fflush((FILE *)*puVar1);
      }
      iVar3 = fileno((FILE *)*puVar1);
      iVar3 = ftruncate(iVar3,__length);
      iVar4 = fseek((FILE *)*puVar1,0,2);
      if (iVar3 != 0) {
        if (*param_1 != 0) {
          puVar6 = (undefined4 *)__errno(iVar4);
          *puVar6 = 0x6f;
          return 0x6f;
        }
        FUN_018ef514(0x6f,"endfile");
        return 0x6f;
      }
    }
  }
  return 0;
}


// ==== 018f0f70  FUN_018f0f70  size=92

void FUN_018f0f70(undefined8 param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_stderr_019a5b40;
  fprintf(*(FILE **)PTR_stderr_019a5b40,"%s\n",param_1);
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar2 = fflush(*(FILE **)puVar1);
  FUN_018f0724(iVar2);
  fflush(*(FILE **)puVar1);
  signal(6,(__sighandler_t)0x0);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 018f0fcc  FUN_018f0fcc  size=116

void FUN_018f0fcc(ulong param_1,int param_2,undefined1 *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined1 *puVar5;
  long lVar6;
  
  if (0 < param_2) {
    lVar3 = (long)param_2;
    uVar4 = param_1;
    puVar5 = param_3;
    do {
      if (*(char *)(uVar4 + lVar3 + -1) != ' ') {
        lVar6 = 0;
        puVar5[lVar3] = 0;
        do {
          lVar1 = lVar3 + lVar6;
          lVar2 = uVar4 + lVar3 + lVar6;
          lVar6 = lVar6 + -1;
          puVar5[lVar1 + -1] = *(undefined1 *)(uVar4 + lVar1 + -1);
        } while (param_1 < lVar2 - 1U);
        return;
      }
      uVar4 = uVar4 - 1;
      puVar5 = puVar5 + -1;
    } while (param_1 < uVar4 + lVar3);
  }
  *param_3 = 0;
  return;
}


// ==== 018f1040  FUN_018f1040  size=60

__ino_t FUN_018f1040(char *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_90;
  __ino_t _Stack_88;
  
  iVar1 = stat(param_1,(stat *)&local_90);
  if (-1 < iVar1) {
    *param_2 = local_90;
    return _Stack_88;
  }
  return 0xffffffffffffffff;
}


// ==== 018f107c  FUN_018f107c  size=64

bool FUN_018f107c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  
  iVar3 = FUN_018efa84(10);
  puVar2 = PTR_DAT_019aa118;
  puVar1 = PTR_DAT_019aa110;
  *(undefined8 *)PTR_DAT_019aa0b0 = 0;
  *(undefined4 *)puVar2 = 0;
  *(undefined8 *)puVar1 = 0;
  return iVar3 == 0;
}


// ==== 018f10bc  FUN_018f10bc  size=564

int FUN_018f10bc(int *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  
  if (*(int *)PTR_DAT_019aa0f0 == 0) {
    FUN_018ef6f8();
  }
  puVar1 = PTR_DAT_019aa0e8;
  puVar4 = PTR_DAT_019aa0e0;
  puVar3 = PTR_DAT_019aa0d8;
  *(undefined4 *)PTR_DAT_019aa0d0 = 0;
  *(undefined4 *)puVar3 = 1;
  *(undefined4 *)puVar4 = 1;
  *(undefined4 *)puVar1 = 1;
  iVar5 = FUN_018f0e50(param_1);
  puVar1 = PTR_DAT_019aa118;
  puVar4 = PTR_DAT_019aa110;
  puVar3 = PTR_DAT_019aa0b0;
  if (iVar5 == 0) {
    *(int **)PTR_DAT_019aa038 = param_1;
    puVar2 = PTR_DAT_019aa098;
    *(undefined4 *)puVar1 = 0;
    puVar1 = PTR_DAT_019aa088;
    *(undefined8 *)puVar3 = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined4 *)puVar2 = 0;
    *(undefined4 *)puVar1 = 0;
    puVar3 = PTR_DAT_019aa0c0;
    puVar9 = *(undefined8 **)PTR_DAT_019aa0c0;
    *(undefined8 *)PTR_DAT_019aa040 = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)PTR_DAT_019aa108 = *puVar9;
    iVar5 = FUN_018ed140();
    if (iVar5 < 0) {
      if (*param_1 != 0) {
        puVar8 = (undefined4 *)__errno();
        *puVar8 = 100;
        return 100;
      }
      FUN_018ef514(100,"startio");
      return 100;
    }
    *(undefined **)PTR_DAT_019aa130 = PTR_FUN_019aa138;
    *(undefined **)PTR_DAT_019aa0a0 = PTR_FUN_019aa140;
    *(undefined **)PTR_DAT_019aa060 = PTR_FUN_019aa148;
    *(code **)PTR_DAT_019aa0a8 = FUN_018f12f0;
    *(code **)PTR_DAT_019aa080 = FUN_018f1358;
    *(undefined **)PTR_DAT_019aa150 = PTR_FUN_019aa158;
    FUN_018ef424();
    lVar6 = *(long *)puVar3;
    iVar5 = 0;
    *(undefined4 *)PTR_DAT_019aa068 = 0;
    *(undefined4 *)PTR_DAT_019aa090 = *(undefined4 *)(lVar6 + 0x2c);
    if (*(int *)(lVar6 + 0x34) != 1) {
      iVar5 = FUN_018ef8dc();
      if (iVar5 != 0) {
        iVar5 = *param_1;
        piVar7 = (int *)__errno();
        if (iVar5 == 0) {
          FUN_018ef514(*piVar7,"write start");
        }
        return *piVar7;
      }
      return 0;
    }
  }
  return iVar5;
}


// ==== 018f12f0  FUN_018f12f0  size=104

undefined8 FUN_018f12f0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  if (*(int *)PTR_DAT_019aa098 == 0) {
    uVar3 = FUN_018efa84(10);
  }
  else {
    FUN_018efa84(0);
    fflush(*(FILE **)PTR_DAT_019aa108);
    uVar3 = 0;
  }
  puVar2 = PTR_DAT_019aa118;
  puVar1 = PTR_DAT_019aa110;
  *(undefined8 *)PTR_DAT_019aa0b0 = 0;
  *(undefined4 *)puVar2 = 0;
  *(undefined8 *)puVar1 = 0;
  return uVar3;
}


// ==== 018f1358  FUN_018f1358  size=84

undefined8 FUN_018f1358(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_019aa078;
  if (*(int *)PTR_DAT_019aa078 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_018efa84(10);
    *(undefined4 *)puVar1 = 0;
  }
  puVar2 = PTR_DAT_019aa118;
  puVar1 = PTR_DAT_019aa110;
  *(undefined8 *)PTR_DAT_019aa0b0 = 0;
  *(undefined4 *)puVar2 = 0;
  *(undefined8 *)puVar1 = 0;
  return uVar3;
}


// ==== 018f13ac  FUN_018f13ac  size=824

ulong FUN_018f13ac(undefined4 *param_1,double *param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  
  if (*(long *)PTR_DAT_019aa0b0 != 0) {
    uVar5 = FUN_018f16e4();
    if (uVar5 != 0) {
      return (ulong)uVar5;
    }
  }
  puVar4 = PTR_DAT_019aa130;
  puVar3 = PTR_DAT_019aa088;
  switch(*param_1) {
  default:
    fprintf(*(FILE **)PTR_stderr_019a5b40,"w_ed, unexpected code: %d\n");
    FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
  case 7:
    uVar1 = param_1[1];
    uVar10 = 10;
    goto LAB_018f16bc;
  case 10:
    uVar1 = param_1[1];
    uVar8 = param_1[2];
    uVar10 = 10;
    goto LAB_018f1538;
  case 0x17:
    uVar6 = FUN_018f267c(param_2,param_1[1],param_1[2],param_3);
    return uVar6;
  case 0x18:
  case 0x19:
  case 0x1a:
    iVar13 = param_1[1];
    iVar7 = param_1[2];
    iVar9 = param_1[3];
    goto LAB_018f1414;
  case 0x1b:
  case 0x1c:
    iVar13 = param_1[1];
    iVar7 = param_1[2];
    iVar9 = param_1[3];
    if (param_3 == 4) {
      dVar15 = (double)*(float *)param_2;
    }
    else {
      dVar15 = *param_2;
    }
    dVar16 = -dVar15;
    if (0.0 <= dVar15) {
      dVar16 = dVar15;
    }
    if (DAT_00418a30 <= dVar16) {
      if (-1 < iVar7) {
        iVar11 = 0;
        dVar15 = 1.0;
        do {
          if (dVar16 < dVar15) goto LAB_018f1598;
          iVar11 = iVar11 + 1;
          dVar15 = dVar15 * 10.0;
        } while (iVar7 + 1 != iVar11);
      }
    }
    else if (dVar16 == 0.0) {
      iVar11 = 1;
LAB_018f1598:
      uVar1 = *(undefined4 *)PTR_DAT_019aa088;
      iVar14 = 4;
      if (iVar9 != 0) {
        iVar14 = iVar9 + 2;
      }
      *(undefined4 *)PTR_DAT_019aa088 = 0;
      uVar6 = FUN_018f267c(param_2,iVar13 - iVar14,iVar7 - iVar11,param_3);
      puVar4 = PTR_DAT_019aa130;
      if (0 < iVar14) {
        do {
          (**(code **)puVar4)(0x20);
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      *(undefined4 *)puVar3 = uVar1;
      return uVar6 & 0xffffffff;
    }
LAB_018f1414:
    uVar6 = FUN_018f2090(param_2,iVar13,iVar7,iVar9,param_3);
    return uVar6;
  case 0x1d:
    if (param_3 == 1) {
      lVar12 = (long)*(char *)param_2;
    }
    else if (param_3 == 8) {
      lVar12 = (long)(int)*(float *)param_2;
    }
    else {
      lVar12 = (long)*(short *)param_2;
    }
    if (1 < (int)param_1[1]) {
      iVar13 = param_1[1] + -1;
      do {
        (**(code **)puVar4)(0x20);
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    if (lVar12 == 0) {
      (**(code **)PTR_DAT_019aa130)(0x46);
    }
    else {
      (**(code **)PTR_DAT_019aa130)(0x54);
    }
    break;
  case 0x1e:
    if (0 < param_3) {
      param_3 = param_3 + 1;
      do {
        (**(code **)puVar4)((long)*(char *)param_2);
        param_3 = param_3 + -1;
        param_2 = (double *)((long)param_2 + 1);
      } while (1 < param_3);
    }
    break;
  case 0x1f:
    iVar7 = param_1[1];
    iVar13 = iVar7;
    puVar2 = (undefined8 *)PTR_DAT_019aa130;
    for (; PTR_DAT_019aa130 = (undefined *)puVar2, param_3 < iVar7; iVar7 = iVar7 + -1) {
      (**(code **)puVar4)(0x20);
      iVar13 = param_3;
      puVar2 = (undefined8 *)PTR_DAT_019aa130;
    }
    if (0 < iVar13) {
      iVar13 = iVar13 + 1;
      do {
        (*(code *)*puVar2)((long)*(char *)param_2);
        iVar13 = iVar13 + -1;
        param_2 = (double *)((long)param_2 + 1);
      } while (1 < iVar13);
    }
    break;
  case 0x20:
    uVar1 = param_1[1];
    uVar10 = 8;
LAB_018f16bc:
    FUN_018f19cc(param_2,uVar1,param_3,uVar10);
    break;
  case 0x22:
    uVar1 = param_1[1];
    uVar8 = param_1[2];
    uVar10 = 8;
LAB_018f1538:
    FUN_018f1af0(param_2,uVar1,uVar8,param_3,uVar10);
    break;
  case 0x23:
    uVar1 = param_1[1];
    uVar8 = 0;
    goto LAB_018f1560;
  case 0x24:
    uVar1 = param_1[1];
    uVar8 = param_1[2];
LAB_018f1560:
    FUN_018f1c98(param_2,uVar1,uVar8,param_3);
  }
  return 0;
}


// ==== 018f16e4  FUN_018f16e4  size=744

undefined8 FUN_018f16e4(void)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  
  iVar1 = *(int *)PTR_DAT_019aa0e8;
  uVar9 = *(undefined8 *)PTR_DAT_019aa0b0;
  *(undefined8 *)PTR_DAT_019aa0b0 = 0;
  puVar5 = PTR_DAT_019aa168;
  puVar4 = PTR_DAT_019aa130;
  puVar3 = PTR_DAT_019aa118;
  iVar8 = (int)uVar9;
  if (iVar1 == 0) {
    if (-1 < iVar8) {
      if (iVar8 == 0) {
        return 0;
      }
      iVar1 = *(int *)PTR_DAT_019aa118;
      lVar11 = (long)iVar1;
      iVar10 = (int)(lVar11 + iVar8);
      if (iVar10 < *(int *)(*(long *)PTR_DAT_019aa160 + 0x20)) {
        lVar12 = *(long *)PTR_DAT_019aa110;
        lVar2 = lVar12 - lVar11;
        if (lVar2 == 0 || lVar12 < lVar11) {
          iVar8 = iVar8 + 1;
          do {
            (**(code **)puVar4)(0x20);
            iVar8 = iVar8 + -1;
          } while (1 < iVar8);
          return 0;
        }
        if (lVar12 <= lVar11 + iVar8) {
          *(int *)PTR_DAT_019aa118 = (int)lVar12;
          *(long *)puVar5 = *(long *)puVar5 + lVar2;
          puVar3 = PTR_DAT_019aa130;
          if (iVar8 - (int)lVar2 < 1) {
            return 0;
          }
          iVar8 = ((iVar1 + iVar8) - (int)lVar12) + 1;
          do {
            (**(code **)puVar3)(0x20);
            iVar8 = iVar8 + -1;
          } while (1 < iVar8);
          return 0;
        }
        *(int *)PTR_DAT_019aa118 = iVar10;
        *(long *)puVar5 = *(long *)puVar5 + (long)iVar8;
        return 0;
      }
      if (**(int **)PTR_DAT_019aa038 != 0) goto LAB_018f18fc;
      pcVar7 = "recend";
      goto LAB_018f1958;
    }
    iVar1 = *(int *)PTR_DAT_019aa118;
    if (*(long *)PTR_DAT_019aa110 < (long)iVar1) {
      *(long *)PTR_DAT_019aa110 = (long)iVar1;
    }
    puVar4 = PTR_DAT_019aa168;
    *(int *)puVar3 = iVar1 + iVar8;
    *(long *)puVar4 = *(long *)puVar4 + (long)iVar8;
    if (-1 < iVar1 + iVar8) {
      return 0;
    }
  }
  else {
    if (0 < iVar8) {
      lVar11 = *(long *)PTR_DAT_019aa110;
      iVar1 = *(int *)PTR_DAT_019aa118;
      if (iVar1 < lVar11) {
        if (iVar1 + iVar8 < lVar11) {
          *(int *)PTR_DAT_019aa118 = iVar1 + iVar8;
          return 0;
        }
        iVar10 = (int)lVar11;
        *(int *)PTR_DAT_019aa118 = iVar10;
        puVar3 = PTR_DAT_019aa130;
        if (0 < iVar1 + (iVar8 - iVar10)) {
          iVar8 = ((iVar1 + iVar8) - iVar10) + 1;
          do {
            (**(code **)puVar3)(0x20);
            iVar8 = iVar8 + -1;
          } while (1 < iVar8);
        }
      }
      else {
        iVar8 = iVar8 + 1;
        do {
          (**(code **)puVar4)(0x20);
          iVar8 = iVar8 + -1;
        } while (1 < iVar8);
      }
      return 0;
    }
    if (-1 < iVar8) {
      return 0;
    }
    iVar1 = *(int *)PTR_DAT_019aa118;
    if (-1 < iVar1 + iVar8) {
      if (*(long *)PTR_DAT_019aa110 < (long)iVar1) {
        *(long *)PTR_DAT_019aa110 = (long)iVar1;
      }
      *(int *)puVar3 = iVar1 + iVar8;
      return 0;
    }
  }
  if (**(int **)PTR_DAT_019aa038 != 0) {
LAB_018f18fc:
    puVar6 = (undefined4 *)__errno();
    *puVar6 = 0x6e;
    return 0x6e;
  }
  pcVar7 = "left off";
LAB_018f1958:
  FUN_018ef514(0x6e,pcVar7);
  return 0x6e;
}


// ==== 018f19cc  FUN_018f19cc  size=292

void FUN_018f19cc(int *param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  int local_28;
  int local_24;
  
  if (param_3 == 1) {
    lVar4 = (long)(char)*param_1;
  }
  else if (param_3 == 4) {
    lVar4 = (long)*param_1;
  }
  else {
    lVar4 = (long)(short)*param_1;
  }
  lVar4 = FUN_018f2008(lVar4,&local_24,&local_28);
  puVar2 = PTR_DAT_019aa130;
  puVar1 = PTR_DAT_019aa068;
  bVar3 = *(int *)PTR_DAT_019aa068 != 0 || local_28 != 0;
  uVar7 = (uint)bVar3;
  if ((int)((param_2 - local_24) - uVar7) < 0) {
    if (param_2 < 1) {
      return;
    }
    do {
      (**(code **)puVar2)(0x2a);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    return;
  }
  if (param_2 - local_24 != uVar7) {
    iVar8 = (param_2 - (uint)bVar3) - local_24;
    do {
      (**(code **)puVar2)(0x20);
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (local_28 == 0) {
    if (*(int *)puVar1 == 0) goto LAB_018f1ab4;
    pcVar6 = *(code **)puVar2;
    uVar5 = 0x2b;
  }
  else {
    pcVar6 = *(code **)puVar2;
    uVar5 = 0x2d;
  }
  (*pcVar6)(uVar5);
LAB_018f1ab4:
  if (0 < local_24) {
    lVar9 = 0;
    do {
      (**(code **)puVar2)((long)*(char *)(lVar4 + lVar9));
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < local_24);
  }
  return;
}


// ==== 018f1af0  FUN_018f1af0  size=424

void FUN_018f1af0(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  code *pcVar8;
  int iVar9;
  long lVar10;
  int local_38;
  int local_34;
  
  if (param_4 == 1) {
    lVar10 = (long)(char)*param_1;
  }
  else if (param_4 == 4) {
    lVar10 = (long)*param_1;
  }
  else {
    lVar10 = (long)(short)*param_1;
  }
  lVar6 = FUN_018f2008(lVar10,&local_34,&local_38,param_5);
  puVar5 = PTR_DAT_019aa130;
  puVar4 = PTR_DAT_019aa068;
  bVar2 = *(int *)PTR_DAT_019aa068 != 0;
  bVar3 = local_38 != 0;
  iVar9 = local_34;
  if (bVar2 || bVar3) {
    iVar9 = local_34 + 1;
  }
  iVar1 = param_3;
  if (bVar2 || bVar3) {
    iVar1 = param_3 + 1;
  }
  if ((param_2 < iVar9) || (param_2 < iVar1)) {
    if (param_2 < 1) {
      return;
    }
    do {
      (**(code **)puVar5)(0x2a);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    return;
  }
  if ((param_3 == 0) && (lVar10 == 0)) {
    if (param_2 < 1) {
      return;
    }
    do {
      (**(code **)puVar5)(0x20);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    return;
  }
  iVar9 = param_3;
  if (param_3 <= local_34) {
    iVar9 = local_34;
  }
  iVar9 = (param_2 - iVar9) - (uint)(bVar2 || bVar3);
  if (0 < iVar9) {
    do {
      (**(code **)puVar5)(0x20);
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if (local_38 == 0) {
    if (*(int *)puVar4 == 0) goto LAB_018f1c2c;
    pcVar8 = *(code **)puVar5;
    uVar7 = 0x2b;
  }
  else {
    pcVar8 = *(code **)puVar5;
    uVar7 = 0x2d;
  }
  (*pcVar8)(uVar7);
LAB_018f1c2c:
  if (local_34 < param_3) {
    iVar9 = 0;
    do {
      (**(code **)puVar5)(0x30);
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_3 - local_34);
  }
  if (0 < local_34) {
    lVar10 = 0;
    do {
      (**(code **)puVar5)((long)*(char *)(lVar6 + lVar10));
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 < local_34);
  }
  return;
}


// ==== 018f1c98  FUN_018f1c98  size=400

void FUN_018f1c98(byte *param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined *puVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  puVar4 = PTR_DAT_019aa130;
  lVar6 = (long)(param_4 + -1);
  pbVar8 = param_1;
  if (lVar6 == 0) {
    bVar5 = true;
  }
  else {
    do {
      bVar5 = param_1[lVar6] == 0;
      if (param_1[lVar6] != 0) {
        pbVar8 = param_1 + lVar6;
        break;
      }
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  bVar3 = *pbVar8;
  iVar7 = (int)pbVar8 - (int)param_1;
  uVar1 = iVar7 * 2 | 1;
  if (0xf < bVar3) {
    uVar1 = iVar7 * 2 + 2;
  }
  if (param_2 < (int)uVar1) {
    if (0 < param_2) {
      do {
        (**(code **)puVar4)(0x2a);
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  else {
    uVar2 = param_3;
    if ((int)(param_3 - uVar1) < 1) {
      uVar2 = uVar1;
    }
    if ((int)uVar2 < param_2) {
      do {
        param_2 = param_2 + -1;
        (**(code **)puVar4)(0x20);
      } while ((int)uVar2 < param_2);
    }
    puVar4 = PTR_DAT_019aa130;
    if (0 < (int)(param_3 - uVar1)) {
      iVar7 = ((param_3 + (int)param_1 * 2) - (uint)(0xf < bVar3)) + (int)pbVar8 * -2;
      do {
        (**(code **)puVar4)(0x30);
        iVar7 = iVar7 + -1;
      } while (1 < iVar7);
    }
    if ((*pbVar8 & 0xf0) == 0) {
      (**(code **)puVar4)((long)"0123456789ABCDEF"[(ulong)*pbVar8 & 0xf]);
      if (bVar5) {
        return;
      }
      pbVar8 = pbVar8 + -1;
    }
    do {
      (**(code **)puVar4)((long)"0123456789ABCDEF"[*pbVar8 >> 4]);
      pbVar9 = pbVar8 + -1;
      (**(code **)puVar4)((long)"0123456789ABCDEF"[(ulong)*pbVar8 & 0xf]);
      pbVar8 = pbVar9;
    } while (param_1 + -1 != pbVar9);
  }
  return;
}


// ==== 018f1e28  FUN_018f1e28  size=480

undefined8 FUN_018f1e28(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  char cVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  
  switch(*param_1) {
  case 4:
  case 0xe:
    *(long *)PTR_DAT_019aa0b0 = *(long *)PTR_DAT_019aa0b0 + (long)(int)param_1[1];
    puVar4 = PTR_DAT_019aa130;
    break;
  default:
    fprintf(*(FILE **)PTR_stderr_019a5b40,"w_ned, unexpected code: %d\n");
    FUN_018f0f70(*(undefined8 *)PTR_DAT_019aa040,1);
  case 5:
                    /* WARNING: Could not recover jumptable at 0x018f2004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)PTR_DAT_019aa150)();
    return uVar5;
  case 0xb:
    pcVar10 = *(char **)(param_1 + 2);
    if ((*(long *)PTR_DAT_019aa0b0 != 0) && (uVar5 = FUN_018f16e4(), (int)uVar5 != 0)) {
      return uVar5;
    }
    puVar3 = PTR_DAT_019aa130;
    cVar2 = *pcVar10;
    cVar6 = pcVar10[1];
    pcVar11 = pcVar10 + 1;
    while (puVar4 = PTR_DAT_019aa130, cVar6 != '\0') {
      while (cVar6 == cVar2) {
        if (pcVar10[2] != cVar2) {
          return 1;
        }
        (**(code **)puVar3)((int)cVar2);
        pcVar11 = pcVar10 + 3;
        cVar6 = *pcVar11;
        pcVar10 = pcVar10 + 2;
        if (cVar6 == '\0') {
          return 1;
        }
      }
      (**(code **)puVar3)((int)cVar6);
      cVar6 = pcVar11[1];
      pcVar10 = pcVar11;
      pcVar11 = pcVar11 + 1;
    }
    break;
  case 0xc:
    iVar1 = param_1[1];
    pcVar10 = *(char **)(param_1 + 2);
    puVar4 = PTR_DAT_019aa130;
    if ((*(long *)PTR_DAT_019aa0b0 != 0) &&
       (uVar5 = FUN_018f16e4(), puVar4 = PTR_DAT_019aa130, (int)uVar5 != 0)) {
      return uVar5;
    }
    for (; puVar3 = PTR_DAT_019aa130, iVar1 != 0; iVar1 = iVar1 + -1) {
      pcVar7 = *(code **)PTR_DAT_019aa130;
      PTR_DAT_019aa130 = puVar4;
      (*pcVar7)((long)*pcVar10);
      pcVar10 = pcVar10 + 1;
      puVar4 = PTR_DAT_019aa130;
      PTR_DAT_019aa130 = puVar3;
    }
    break;
  case 0xd:
    lVar9 = (long)*(int *)PTR_DAT_019aa118;
    lVar8 = *(long *)PTR_DAT_019aa0b0 - (long)(int)param_1[1];
    if (lVar8 + lVar9 < 0 != SBORROW8(lVar8,-lVar9)) {
      lVar8 = -lVar9;
    }
    *(long *)PTR_DAT_019aa0b0 = lVar8;
    puVar4 = PTR_DAT_019aa130;
    break;
  case 0xf:
    *(long *)PTR_DAT_019aa0b0 = (long)(int)(param_1[1] + ~*(uint *)PTR_DAT_019aa118);
    puVar4 = PTR_DAT_019aa130;
  }
  PTR_DAT_019aa130 = puVar4;
  return 1;
}


// ==== 018f2008  FUN_018f2008  size=136

undefined1 * FUN_018f2008(ulong param_1,int *param_2,undefined4 *param_3,int param_4)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  undefined4 uVar5;
  ulong uVar6;
  
  if ((long)param_1 < 1) {
    if (-1 < (long)param_1) {
      *param_3 = 0;
      *param_2 = 1;
      DAT_01a69c5e = 0x30;
      return &DAT_01a69c5e;
    }
    param_1 = -param_1;
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  *param_3 = uVar5;
  uVar6 = (ulong)param_4;
  lVar2 = 0;
  do {
    lVar4 = lVar2;
    uVar1 = 0;
    if (uVar6 != 0) {
      uVar1 = param_1 / uVar6;
    }
    bVar3 = uVar6 <= param_1;
    (&DAT_01a69c5e)[lVar4] = ((char)param_1 - (char)uVar1 * (char)param_4) + '0';
    param_1 = uVar1;
    lVar2 = lVar4 + -1;
  } while (bVar3);
  *param_2 = -(int)(lVar4 + -1);
  return &DAT_01a69c5e + lVar4;
}


// ==== 018f2090  FUN_018f2090  size=1400

undefined8 FUN_018f2090(double *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined4 uVar13;
  int iVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  int iVar18;
  char *pcVar19;
  int iVar20;
  double dVar21;
  char local_ac [2];
  char acStack_aa [50];
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  iVar9 = 2;
  if (0 < param_4) {
    iVar9 = param_4;
  }
  uVar1 = *(uint *)PTR_DAT_019aa088;
  if ((uVar1 == 0) ||
     (((int)uVar1 < param_3 + 2 &&
      (uVar1 != -param_3 && (int)(uVar1 + param_3) < 0 == SBORROW4(uVar1,-param_3))))) {
    if (param_5 == 4) {
      dVar21 = (double)*(float *)param_1;
      iVar10 = param_3 - (uint)((int)uVar1 < 1);
      if (0.0 <= dVar21) goto LAB_018f2124;
LAB_018f2154:
      dVar21 = -dVar21;
      iVar20 = 1;
      uVar13 = 0x2d;
    }
    else {
      dVar21 = *param_1;
      iVar10 = param_3 - (uint)((int)uVar1 < 1);
      if (dVar21 < 0.0) goto LAB_018f2154;
LAB_018f2124:
      iVar20 = *(int *)PTR_DAT_019aa068;
      if (dVar21 == 0.0) {
        dVar21 = 0.0;
      }
      uVar13 = 0x2b;
    }
    iVar14 = (((param_2 - iVar9) - iVar10) - iVar20) + -4;
    if (-1 < iVar14) {
      iVar10 = iVar10 + (uVar1 & (int)uVar1 >> 0x1f);
      iVar18 = iVar10 + -0x28;
      iVar4 = 0x28;
      if (iVar18 == 0 || iVar10 < 0x28) {
        iVar18 = 0;
        iVar4 = iVar10;
      }
      FUN_018f2608(dVar21,local_ac,0x34,&DAT_003b216d,iVar4);
      if ((PTR_DAT_019aa170[(long)(int)local_ac[0] + 8] & 1) == 0) {
        if (((int)local_ac[0] | 0x20U) == 0x6e) {
          iVar20 = 0;
        }
        iVar9 = __strlen_chk(local_ac,0x34);
        puVar6 = PTR_DAT_019aa130;
        if (-1 < (param_2 - iVar9) - iVar20) {
          if (param_2 - iVar9 != iVar20) {
            iVar9 = ((param_2 - iVar20) - iVar9) + 1;
            do {
              (**(code **)puVar6)(0x20);
              iVar9 = iVar9 + -1;
            } while (1 < iVar9);
          }
          if (iVar20 != 0) {
            (**(code **)PTR_DAT_019aa130)(uVar13);
          }
          puVar6 = PTR_DAT_019aa130;
          if (local_ac[0] != '\0') {
            pcVar15 = (char *)((ulong)local_ac | 1);
            do {
              (**(code **)puVar6)((int)local_ac[0]);
              local_ac[0] = *pcVar15;
              pcVar15 = pcVar15 + 1;
            } while (local_ac[0] != '\0');
          }
          goto LAB_018f2370;
        }
      }
      else {
        lVar11 = (long)iVar4;
        pcVar15 = acStack_aa + lVar11 + 1;
        if (dVar21 == 0.0) {
          builtin_strncpy(acStack_aa + lVar11 + 1,"+00",4);
        }
        else {
          iVar10 = atoi(pcVar15);
          FUN_018f2608(pcVar15,0xffffffffffffffff,"%+.2d",(iVar10 - *(int *)PTR_DAT_019aa088) + 1);
        }
        puVar7 = PTR_DAT_019aa130;
        puVar6 = PTR_DAT_019aa088;
        if ((1 < iVar9) || (acStack_aa[lVar11 + 2] == '0')) {
          if (acStack_aa[lVar11 + 4] == '\0') {
LAB_018f23c8:
            iVar10 = 2;
          }
          else {
            if (param_4 == 0) {
              pcVar15 = acStack_aa + lVar11 + 1;
              do {
                cVar2 = *pcVar15;
                pcVar15[-1] = cVar2;
                pcVar15 = pcVar15 + 1;
              } while (cVar2 != '\0');
              goto LAB_018f23c8;
            }
            iVar10 = iVar9;
            if (-1 < param_4) {
              if (iVar9 < 3) {
                iVar10 = 2;
              }
              lVar12 = 0;
              do {
                if (iVar10 + -2 == (int)lVar12) goto LAB_018f2344;
                lVar5 = lVar12 + lVar11;
                lVar12 = lVar12 + 1;
              } while (acStack_aa[lVar5 + 5] != '\0');
              iVar10 = (int)lVar12 + 2;
            }
          }
          if (0 < iVar14) {
            iVar14 = (((param_2 - iVar9) - iVar20) - (param_3 - (uint)((int)uVar1 < 1))) + -3;
            do {
              (**(code **)puVar7)(0x20);
              iVar14 = iVar14 + -1;
            } while (1 < iVar14);
          }
          if (iVar20 != 0) {
            (**(code **)PTR_DAT_019aa130)(uVar13);
          }
          puVar7 = PTR_DAT_019aa130;
          iVar20 = *(int *)puVar6;
          if (iVar20 < 1) {
            (**(code **)PTR_DAT_019aa130)(0x2e);
            if (iVar20 < 0) {
              do {
                (**(code **)puVar7)(0x30);
                bVar8 = iVar20 != -1;
                iVar20 = iVar20 + 1;
              } while (bVar8);
            }
            (**(code **)puVar7)((long)local_ac[0]);
            pcVar15 = (char *)((ulong)local_ac | 2);
          }
          else {
            pcVar15 = local_ac;
            if (iVar20 != 1) {
              (**(code **)PTR_DAT_019aa130)((long)local_ac[0]);
              lVar12 = (ulong)(iVar20 - 2) + 1;
              pcVar17 = (char *)((ulong)pcVar15 | 2);
              do {
                pcVar15 = pcVar17 + 1;
                (**(code **)puVar7)((long)*pcVar17);
                lVar12 = lVar12 + -1;
                pcVar17 = pcVar15;
              } while (lVar12 != 0);
              (**(code **)puVar7)(0x2e);
            }
          }
          puVar6 = PTR_DAT_019aa130;
          pcVar17 = pcVar15;
          if (iVar18 != 0) {
            if (pcVar15 < acStack_aa + lVar11) {
              pcVar17 = acStack_aa + lVar11;
              do {
                pcVar16 = pcVar15 + 1;
                (**(code **)puVar6)((long)*pcVar15);
                pcVar15 = pcVar16;
              } while (pcVar17 != pcVar16);
            }
            puVar6 = PTR_DAT_019aa130;
            iVar18 = iVar18 + 1;
            do {
              (**(code **)puVar6)(0x30);
              iVar18 = iVar18 + -1;
            } while (1 < iVar18);
          }
          puVar6 = PTR_DAT_019aa130;
          pcVar15 = pcVar17;
          if (pcVar17 < acStack_aa + lVar11 + 2) {
            pcVar15 = acStack_aa + lVar11 + 2;
            pcVar16 = pcVar17;
            do {
              pcVar19 = pcVar16 + 1;
              (**(code **)puVar6)((long)*pcVar16);
              pcVar16 = pcVar19;
            } while (pcVar15 != pcVar19);
          }
          puVar6 = PTR_DAT_019aa130;
          if (iVar9 < 2) {
            (**(code **)PTR_DAT_019aa130)((long)pcVar15[1]);
          }
          else {
            if (iVar10 < iVar9) {
              iVar9 = iVar9 - iVar10;
              do {
                (**(code **)puVar6)(0x30);
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            puVar6 = PTR_DAT_019aa130;
            cVar2 = *pcVar15;
            if (cVar2 != '\0') {
              if (pcVar17 <= acStack_aa + lVar11 + 2) {
                pcVar17 = acStack_aa + lVar11 + 2;
              }
              do {
                (**(code **)puVar6)((int)cVar2);
                cVar2 = pcVar17[1];
                pcVar17 = pcVar17 + 1;
              } while (cVar2 != '\0');
            }
          }
          goto LAB_018f2370;
        }
      }
    }
  }
LAB_018f2344:
  puVar6 = PTR_DAT_019aa130;
  if (0 < param_2) {
    param_2 = param_2 + 1;
    do {
      (**(code **)puVar6)(0x2a);
      param_2 = param_2 + -1;
    } while (1 < param_2);
  }
LAB_018f2370:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 018f2608  FUN_018f2608  size=116

void FUN_018f2608(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = auStack_80;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffd8;
  local_78 = param_4;
  uStack_70 = param_5;
  local_68 = param_6;
  uStack_60 = param_7;
  local_58 = param_8;
  local_50 = (undefined1 *)register0x00000008;
  __vsprintf_chk(param_1,0,param_2,param_3,&local_50);
  return;
}


// ==== 018f267c  FUN_018f267c  size=636

undefined8 FUN_018f267c(double *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  char *pcVar12;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  double dVar17;
  char local_2e8 [656];
  long local_58;
  char *pcVar13;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (param_4 == 4) {
    dVar17 = (double)*(float *)param_1;
  }
  else {
    dVar17 = *param_1;
  }
  iVar11 = param_3;
  if (0x157 < param_3) {
    iVar11 = 0x158;
  }
  iVar14 = 0;
  if (0x157 < param_3) {
    iVar14 = param_3 + -0x158;
  }
  if (0.0 <= dVar17) {
    uVar16 = 0;
    if (dVar17 == 0.0) {
      dVar17 = 0.0;
    }
  }
  else {
    dVar17 = -dVar17;
    uVar16 = 1;
  }
  iVar9 = *(int *)PTR_DAT_019aa088;
  if (iVar9 != 0) {
    if (iVar9 < 1) {
      do {
        bVar8 = iVar9 != -1;
        iVar9 = iVar9 + 1;
        dVar17 = dVar17 * DAT_00418a30;
      } while (bVar8);
    }
    else {
      iVar9 = iVar9 + 1;
      do {
        iVar9 = iVar9 + -1;
        dVar17 = dVar17 * 10.0;
      } while (1 < iVar9);
    }
  }
  iVar9 = FUN_018f2608(dVar17,local_2e8,0x290,"%#.*f",iVar11);
  puVar7 = PTR_DAT_019aa130;
  puVar6 = PTR_DAT_019aa068;
  uVar1 = (uint)(iVar11 != 0 && local_2e8[0] == '0');
  pcVar15 = (char *)((ulong)local_2e8 | 1);
  if (uVar1 == 0) {
    pcVar15 = local_2e8;
  }
  pcVar13 = pcVar15;
  if (uVar16 != 0) {
    do {
      do {
        pcVar12 = pcVar13 + 1;
        cVar2 = *pcVar13;
        pcVar13 = pcVar12;
      } while (cVar2 == '0');
    } while (cVar2 == '.');
    if (cVar2 == '\0') {
      uVar16 = 0;
    }
    else {
      uVar16 = 1;
    }
  }
  uVar3 = uVar16 | *(int *)PTR_DAT_019aa068 != 0;
  iVar11 = ((iVar9 + iVar14) - uVar1) + uVar3;
  if (param_2 < iVar11) {
    if (0 < param_2) {
      param_2 = param_2 + 1;
      do {
        (**(code **)puVar7)(0x2a);
        param_2 = param_2 + -1;
      } while (1 < param_2);
    }
    goto LAB_018f28c4;
  }
  if (0 < param_2 - iVar11) {
    iVar11 = (((param_2 - (iVar9 + iVar14)) + uVar1) - uVar3) + 1;
    do {
      (**(code **)puVar7)(0x20);
      iVar11 = iVar11 + -1;
    } while (1 < iVar11);
  }
  if (uVar16 == 0) {
    if (*(int *)puVar6 != 0) {
      uVar10 = 0x2b;
      goto LAB_018f2864;
    }
  }
  else {
    uVar10 = 0x2d;
LAB_018f2864:
    (**(code **)PTR_DAT_019aa130)(uVar10);
  }
  puVar6 = PTR_DAT_019aa130;
  cVar2 = local_2e8[uVar1];
  puVar5 = (undefined8 *)PTR_DAT_019aa130;
  while (PTR_DAT_019aa130 = (undefined *)puVar5, cVar2 != '\0') {
    pcVar15 = pcVar15 + 1;
    (**(code **)puVar6)((int)cVar2);
    puVar5 = (undefined8 *)PTR_DAT_019aa130;
    cVar2 = *pcVar15;
  }
  if (0 < iVar14) {
    iVar14 = iVar14 + 1;
    do {
      (*(code *)*puVar5)(0x30);
      iVar14 = iVar14 + -1;
    } while (1 < iVar14);
  }
LAB_018f28c4:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 018f28f8  FUN_018f28f8  size=192

void FUN_018f28f8(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar1 = *param_3;
  dVar2 = param_3[1];
  dVar3 = -dVar1;
  if (0.0 <= dVar1) {
    dVar3 = dVar1;
  }
  dVar4 = -dVar2;
  if (0.0 <= dVar2) {
    dVar4 = dVar2;
  }
  if (dVar3 <= dVar4) {
    if (dVar4 == 0.0) {
      FUN_018f0f70("complex division by zero",1);
      dVar1 = *param_3;
      dVar2 = param_3[1];
    }
    dVar4 = *param_2;
    dVar5 = dVar1 / dVar2;
    dVar1 = dVar2 * (dVar5 * dVar5 + 1.0);
    dVar3 = (dVar4 * dVar5 + param_2[1]) / dVar1;
    dVar5 = dVar5 * param_2[1];
  }
  else {
    dVar5 = param_2[1];
    dVar2 = dVar2 / dVar1;
    dVar1 = dVar1 * (dVar2 * dVar2 + 1.0);
    dVar3 = (*param_2 + dVar2 * dVar5) / dVar1;
    dVar4 = dVar2 * *param_2;
  }
  *param_1 = dVar3;
  param_1[1] = (dVar5 - dVar4) / dVar1;
  return;
}


// ==== 017d9438  FUN_017d9438  size=2468

long FUN_017d9438(ulong *param_1,undefined8 param_2,undefined8 param_3,int param_4,long param_5)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  char *pcVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
  long lVar20;
  undefined8 *puVar21;
  double *pdVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  undefined4 uVar31;
  int iVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  int iVar36;
  long lVar37;
  long lVar38;
  double dVar39;
  long local_68;
  
  if (param_5 == 0) {
    return 0;
  }
  if ((*(int *)(param_5 + 0x7a8) != 0) || (*(int *)(param_5 + 0x7ac) != 0)) {
    *(undefined4 *)(param_5 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_1 == (ulong *)0x0) {
    if (*(int *)(param_5 + 0x7b4) == -2) {
      return 0;
    }
    pcVar13 = "argument missing";
    uVar12 = 0x3c;
    goto LAB_017d9560;
  }
  uVar30 = (uint)param_1[9];
  bVar1 = 0 < param_4;
  if (param_4 < 1) {
    uVar31 = 0;
    if (uVar30 < 4) {
LAB_017d94f4:
      if ((uVar30 == 0) || ((param_1[6] != 0 && ((uVar30 != 3 || (param_1[7] != 0))))))
      goto LAB_017d9540;
    }
  }
  else {
    if (uVar30 == 0) {
      uVar31 = 0;
      bVar1 = false;
LAB_017d9540:
      if ((int)param_1[8] == 0) {
        *(undefined4 *)(param_5 + 0x7b4) = 0;
        uVar3 = *param_1;
        iVar36 = (int)uVar3;
        lVar27 = (long)iVar36;
        uVar34 = param_1[1];
        if (param_1[1] <= uVar3) {
          uVar34 = uVar3;
        }
        lVar37 = lVar27;
        if (!bVar1) {
          lVar37 = 0;
        }
        FUN_017da668(lVar27,uVar34,lVar37,param_5);
        if (*(int *)(param_5 + 0x7b4) < 0) {
          return 0;
        }
        uVar34 = param_1[5];
        uVar35 = param_1[6];
        uVar4 = param_1[3];
        uVar6 = param_1[4];
        iVar8 = *(int *)((long)param_1 + 0x54);
        lVar38 = *(long *)(param_5 + 0x798);
        lVar37 = *(long *)(param_5 + 0x788);
        local_68 = FUN_018002ec(param_1,uVar31,0,param_2,param_3,param_5);
        if (*(int *)(param_5 + 0x7b4) < 0) {
          return 0;
        }
        lVar5 = *(long *)(local_68 + 0x18);
        lVar7 = *(long *)(local_68 + 0x20);
        uVar33 = 0;
        uVar30 = 0;
        lVar14 = *(long *)(local_68 + 0x30);
        uVar15 = uVar3 & 0xffffffff;
        if (iVar36 < 1) {
          uVar15 = 0;
        }
        if (param_4 < 0) {
          do {
            if (uVar33 == uVar15) break;
            lVar17 = *(long *)(param_5 + 0x770);
            lVar16 = lVar17 + 1;
            *(long *)(param_5 + 0x770) = lVar16;
            if (lVar17 < 0) {
              *(undefined8 *)(param_5 + 0x770) = 0xffffffffffffffff;
              FUN_017da88c(param_5);
              lVar16 = *(long *)(param_5 + 0x770);
            }
            lVar17 = uVar33 * 4;
            uVar33 = uVar33 + 1;
            iVar11 = (int)lVar16;
            *(int *)(lVar37 + lVar17) = iVar11;
            iVar32 = *(int *)(lVar5 + uVar33 * 4);
            iVar10 = *(int *)(lVar5 + lVar17);
            lVar16 = (long)iVar10;
            if (iVar10 < iVar32) {
              if (iVar8 == 0) {
                do {
                  lVar17 = (long)*(int *)(lVar7 + lVar16 * 4) * 4;
                  iVar10 = *(int *)(uVar34 + lVar17);
                  if (0 < iVar10) {
                    iVar28 = *(int *)(uVar4 + lVar17);
                    lVar17 = (long)iVar28;
                    do {
                      lVar25 = (long)*(int *)(uVar6 + lVar17 * 4);
                      if (*(int *)(lVar37 + lVar25 * 4) != iVar11) {
                        uVar30 = uVar30 + 1;
                        *(int *)(lVar37 + lVar25 * 4) = iVar11;
                      }
                      lVar17 = lVar17 + 1;
                    } while (lVar17 < iVar10 + iVar28);
                  }
                  lVar16 = lVar16 + 1;
                } while (lVar16 != iVar32);
              }
              else {
                do {
                  piVar19 = (int *)(uVar4 + (long)*(int *)(lVar7 + lVar16 * 4) * 4);
                  iVar10 = *piVar19;
                  iVar28 = piVar19[2];
                  if (iVar10 < iVar28) {
                    piVar19 = (int *)(uVar6 + (long)iVar10 * 4);
                    lVar17 = (long)iVar28 - (long)iVar10;
                    do {
                      if (*(int *)(lVar37 + (long)*piVar19 * 4) != iVar11) {
                        uVar30 = uVar30 + 1;
                        *(int *)(lVar37 + (long)*piVar19 * 4) = iVar11;
                      }
                      lVar17 = lVar17 + -1;
                      piVar19 = piVar19 + 1;
                    } while (lVar17 != 0);
                  }
                  lVar16 = lVar16 + 1;
                } while (lVar16 != iVar32);
              }
            }
          } while (-1 < (int)uVar30);
        }
        else {
          do {
            if (uVar33 == uVar15) break;
            lVar17 = *(long *)(param_5 + 0x770);
            lVar16 = lVar17 + 1;
            *(long *)(param_5 + 0x770) = lVar16;
            if (lVar17 < 0) {
              *(undefined8 *)(param_5 + 0x770) = 0xffffffffffffffff;
              FUN_017da88c(param_5);
              lVar16 = *(long *)(param_5 + 0x770);
            }
            iVar32 = *(int *)(lVar5 + (uVar33 + 1) * 4);
            iVar10 = *(int *)(lVar5 + uVar33 * 4);
            lVar17 = (long)iVar10;
            if (iVar10 < iVar32) {
              iVar10 = (int)lVar16;
              if (iVar8 == 0) {
                do {
                  lVar16 = (long)*(int *)(lVar7 + lVar17 * 4) * 4;
                  iVar11 = *(int *)(uVar34 + lVar16);
                  if (0 < iVar11) {
                    iVar28 = *(int *)(uVar4 + lVar16);
                    lVar16 = (long)iVar28;
                    do {
                      lVar25 = (long)*(int *)(uVar6 + lVar16 * 4);
                      if (*(int *)(lVar37 + lVar25 * 4) != iVar10) {
                        uVar30 = uVar30 + 1;
                        *(int *)(lVar37 + lVar25 * 4) = iVar10;
                      }
                      lVar16 = lVar16 + 1;
                    } while (lVar16 < iVar11 + iVar28);
                  }
                  lVar17 = lVar17 + 1;
                } while (lVar17 != iVar32);
              }
              else {
                do {
                  piVar19 = (int *)(uVar4 + (long)*(int *)(lVar7 + lVar17 * 4) * 4);
                  iVar11 = *piVar19;
                  iVar28 = piVar19[2];
                  if (iVar11 < iVar28) {
                    piVar19 = (int *)(uVar6 + (long)iVar11 * 4);
                    lVar16 = (long)iVar28 - (long)iVar11;
                    do {
                      if (*(int *)(lVar37 + (long)*piVar19 * 4) != iVar10) {
                        uVar30 = uVar30 + 1;
                        *(int *)(lVar37 + (long)*piVar19 * 4) = iVar10;
                      }
                      lVar16 = lVar16 + -1;
                      piVar19 = piVar19 + 1;
                    } while (lVar16 != 0);
                  }
                  lVar17 = lVar17 + 1;
                } while (lVar17 != iVar32);
              }
            }
            uVar33 = uVar33 + 1;
          } while (-1 < (int)uVar30);
        }
        if (param_4 == -2) {
          uVar2 = uVar30;
          if ((int)uVar30 < 0) {
            uVar2 = uVar30 + 1;
          }
          iVar32 = iVar36 + ((int)uVar2 >> 1);
        }
        else {
          iVar32 = 0;
        }
        FUN_017da88c(param_5);
        if ((int)(iVar32 + uVar30 | uVar30) < 0) {
          FUN_017dc43c(0xfffffffd,
                       "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_aat.c",0xaa,
                       "problem too large",param_5);
          FUN_017da88c(param_5);
LAB_017d9a50:
          FUN_017f6ef0(&local_68,param_5);
          return 0;
        }
        if (bVar1) {
          uVar31 = (undefined4)param_1[9];
        }
        else {
          uVar31 = 0;
        }
        lVar16 = FUN_017f6ccc(lVar27,lVar27,iVar32 + uVar30,0,1,0,uVar31,param_5);
        if (*(int *)(param_5 + 0x7b4) < 0) goto LAB_017d9a50;
        lVar17 = *(long *)(lVar16 + 0x18);
        lVar25 = *(long *)(lVar16 + 0x20);
        if (bVar1) {
          if (0 < iVar36) {
            lVar18 = *(long *)(lVar16 + 0x30);
            if (iVar8 == 0) {
              iVar36 = 0;
              uVar33 = 0;
              do {
                iVar10 = FUN_017da88c(param_5);
                uVar15 = uVar33 + 1;
                *(int *)(lVar17 + uVar33 * 4) = iVar36;
                iVar8 = *(int *)(lVar5 + uVar15 * 4);
                iVar32 = *(int *)(lVar5 + uVar33 * 4);
                lVar20 = (long)iVar32;
                if (iVar32 < iVar8) {
                  do {
                    lVar26 = (long)*(int *)(lVar7 + lVar20 * 4) * 4;
                    iVar32 = *(int *)(uVar34 + lVar26);
                    if (0 < iVar32) {
                      iVar11 = *(int *)(uVar4 + lVar26);
                      lVar26 = (long)iVar11;
                      dVar39 = *(double *)(lVar14 + lVar20 * 8);
                      iVar28 = iVar36;
                      do {
                        iVar29 = *(int *)(uVar6 + lVar26 * 4);
                        iVar36 = iVar28;
                        if (*(int *)(lVar37 + (long)iVar29 * 4) != iVar10) {
                          iVar36 = iVar28 + 1;
                          *(int *)(lVar37 + (long)iVar29 * 4) = iVar10;
                          *(int *)(lVar25 + (long)iVar28 * 4) = iVar29;
                        }
                        lVar23 = lVar26 * 8;
                        lVar24 = (long)iVar29 * 8;
                        lVar26 = lVar26 + 1;
                        *(double *)(lVar38 + lVar24) =
                             *(double *)(lVar38 + lVar24) + dVar39 * *(double *)(uVar35 + lVar23);
                        iVar28 = iVar36;
                      } while (lVar26 < iVar32 + iVar11);
                    }
                    lVar20 = lVar20 + 1;
                  } while (lVar20 != iVar8);
                  iVar8 = *(int *)(lVar17 + uVar33 * 4);
                  lVar20 = (long)iVar8;
                  if (iVar8 < iVar36) {
                    lVar26 = iVar36 - lVar20;
                    piVar19 = (int *)(lVar25 + lVar20 * 4);
                    puVar21 = (undefined8 *)(lVar18 + lVar20 * 8);
                    do {
                      iVar8 = *piVar19;
                      lVar26 = lVar26 + -1;
                      *puVar21 = *(undefined8 *)(lVar38 + (long)iVar8 * 8);
                      *(undefined8 *)(lVar38 + (long)iVar8 * 8) = 0;
                      piVar19 = piVar19 + 1;
                      puVar21 = puVar21 + 1;
                    } while (lVar26 != 0);
                  }
                }
                uVar33 = uVar15;
              } while (uVar15 != (uVar3 & 0xffffffff));
            }
            else {
              iVar36 = 0;
              uVar34 = 0;
              do {
                iVar10 = FUN_017da88c(param_5);
                uVar33 = uVar34 + 1;
                *(int *)(lVar17 + uVar34 * 4) = iVar36;
                iVar8 = *(int *)(lVar5 + uVar33 * 4);
                iVar32 = *(int *)(lVar5 + uVar34 * 4);
                lVar20 = (long)iVar32;
                if (iVar32 < iVar8) {
                  do {
                    piVar19 = (int *)(uVar4 + (long)*(int *)(lVar7 + lVar20 * 4) * 4);
                    iVar32 = *piVar19;
                    lVar26 = (long)iVar32;
                    iVar11 = piVar19[2];
                    if (iVar32 < iVar11) {
                      dVar39 = *(double *)(lVar14 + lVar20 * 8);
                      piVar19 = (int *)(uVar6 + lVar26 * 4);
                      lVar23 = iVar11 - lVar26;
                      pdVar22 = (double *)(uVar35 + lVar26 * 8);
                      do {
                        iVar32 = *piVar19;
                        if (*(int *)(lVar37 + (long)iVar32 * 4) != iVar10) {
                          *(int *)(lVar37 + (long)iVar32 * 4) = iVar10;
                          *(int *)(lVar25 + (long)iVar36 * 4) = iVar32;
                          iVar36 = iVar36 + 1;
                        }
                        lVar26 = (long)iVar32 * 8;
                        lVar23 = lVar23 + -1;
                        piVar19 = piVar19 + 1;
                        *(double *)(lVar38 + lVar26) =
                             *(double *)(lVar38 + lVar26) + dVar39 * *pdVar22;
                        pdVar22 = pdVar22 + 1;
                      } while (lVar23 != 0);
                    }
                    lVar20 = lVar20 + 1;
                  } while (lVar20 != iVar8);
                  iVar8 = *(int *)(lVar17 + uVar34 * 4);
                  lVar20 = (long)iVar8;
                  if (iVar8 < iVar36) {
                    lVar26 = iVar36 - lVar20;
                    piVar19 = (int *)(lVar25 + lVar20 * 4);
                    puVar21 = (undefined8 *)(lVar18 + lVar20 * 8);
                    do {
                      iVar8 = *piVar19;
                      lVar26 = lVar26 + -1;
                      *puVar21 = *(undefined8 *)(lVar38 + (long)iVar8 * 8);
                      *(undefined8 *)(lVar38 + (long)iVar8 * 8) = 0;
                      piVar19 = piVar19 + 1;
                      puVar21 = puVar21 + 1;
                    } while (lVar26 != 0);
                  }
                }
                uVar34 = uVar33;
              } while (uVar33 != (uVar3 & 0xffffffff));
            }
            goto LAB_017d9b8c;
          }
        }
        else if (0 < iVar36) {
          uVar35 = 0;
          if (param_4 < 0) {
            iVar36 = 0;
            do {
              iVar10 = FUN_017da88c(param_5);
              lVar14 = uVar35 * 4;
              uVar35 = uVar35 + 1;
              *(int *)(lVar37 + lVar14) = iVar10;
              *(int *)(lVar17 + lVar14) = iVar36;
              iVar32 = *(int *)(lVar5 + uVar35 * 4);
              lVar38 = (long)*(int *)(lVar5 + lVar14);
              if (*(int *)(lVar5 + lVar14) < iVar32) {
                if (iVar8 == 0) {
                  do {
                    lVar14 = (long)*(int *)(lVar7 + lVar38 * 4) * 4;
                    iVar11 = *(int *)(uVar34 + lVar14);
                    if (0 < iVar11) {
                      iVar28 = *(int *)(uVar4 + lVar14);
                      lVar14 = (long)iVar28;
                      iVar29 = iVar36;
                      do {
                        iVar9 = *(int *)(uVar6 + lVar14 * 4);
                        iVar36 = iVar29;
                        if (*(int *)(lVar37 + (long)iVar9 * 4) != iVar10) {
                          *(int *)(lVar37 + (long)iVar9 * 4) = iVar10;
                          iVar36 = iVar29 + 1;
                          *(int *)(lVar25 + (long)iVar29 * 4) = iVar9;
                        }
                        lVar14 = lVar14 + 1;
                        iVar29 = iVar36;
                      } while (lVar14 < iVar11 + iVar28);
                    }
                    lVar38 = lVar38 + 1;
                  } while (lVar38 != iVar32);
                }
                else {
                  do {
                    piVar19 = (int *)(uVar4 + (long)*(int *)(lVar7 + lVar38 * 4) * 4);
                    iVar11 = *piVar19;
                    iVar28 = piVar19[2];
                    if (iVar11 < iVar28) {
                      piVar19 = (int *)(uVar6 + (long)iVar11 * 4);
                      lVar14 = (long)iVar28 - (long)iVar11;
                      iVar11 = iVar36;
                      do {
                        iVar28 = *piVar19;
                        iVar36 = iVar11;
                        if (*(int *)(lVar37 + (long)iVar28 * 4) != iVar10) {
                          *(int *)(lVar37 + (long)iVar28 * 4) = iVar10;
                          iVar36 = iVar11 + 1;
                          *(int *)(lVar25 + (long)iVar11 * 4) = iVar28;
                        }
                        lVar14 = lVar14 + -1;
                        piVar19 = piVar19 + 1;
                        iVar11 = iVar36;
                      } while (lVar14 != 0);
                    }
                    lVar38 = lVar38 + 1;
                  } while (lVar38 != iVar32);
                }
              }
            } while (uVar35 != (uVar3 & 0xffffffff));
          }
          else {
            iVar36 = 0;
            do {
              iVar11 = FUN_017da88c(param_5);
              lVar38 = uVar35 * 4;
              uVar35 = uVar35 + 1;
              *(int *)(lVar17 + lVar38) = iVar36;
              iVar32 = *(int *)(lVar5 + uVar35 * 4);
              iVar10 = *(int *)(lVar5 + lVar38);
              lVar38 = (long)iVar10;
              if (iVar10 < iVar32) {
                if (iVar8 == 0) {
                  do {
                    lVar14 = (long)*(int *)(lVar7 + lVar38 * 4) * 4;
                    iVar10 = *(int *)(uVar34 + lVar14);
                    if (0 < iVar10) {
                      iVar28 = *(int *)(uVar4 + lVar14);
                      lVar14 = (long)iVar28;
                      iVar29 = iVar36;
                      do {
                        iVar9 = *(int *)(uVar6 + lVar14 * 4);
                        iVar36 = iVar29;
                        if (*(int *)(lVar37 + (long)iVar9 * 4) != iVar11) {
                          *(int *)(lVar37 + (long)iVar9 * 4) = iVar11;
                          iVar36 = iVar29 + 1;
                          *(int *)(lVar25 + (long)iVar29 * 4) = iVar9;
                        }
                        lVar14 = lVar14 + 1;
                        iVar29 = iVar36;
                      } while (lVar14 < iVar10 + iVar28);
                    }
                    lVar38 = lVar38 + 1;
                  } while (lVar38 != iVar32);
                }
                else {
                  do {
                    piVar19 = (int *)(uVar4 + (long)*(int *)(lVar7 + lVar38 * 4) * 4);
                    iVar10 = *piVar19;
                    iVar28 = piVar19[2];
                    if (iVar10 < iVar28) {
                      piVar19 = (int *)(uVar6 + (long)iVar10 * 4);
                      lVar14 = (long)iVar28 - (long)iVar10;
                      iVar10 = iVar36;
                      do {
                        iVar28 = *piVar19;
                        iVar36 = iVar10;
                        if (*(int *)(lVar37 + (long)iVar28 * 4) != iVar11) {
                          *(int *)(lVar37 + (long)iVar28 * 4) = iVar11;
                          iVar36 = iVar10 + 1;
                          *(int *)(lVar25 + (long)iVar10 * 4) = iVar28;
                        }
                        lVar14 = lVar14 + -1;
                        piVar19 = piVar19 + 1;
                        iVar10 = iVar36;
                      } while (lVar14 != 0);
                    }
                    lVar38 = lVar38 + 1;
                  } while (lVar38 != iVar32);
                }
              }
            } while (uVar35 != (uVar3 & 0xffffffff));
          }
          goto LAB_017d9b8c;
        }
        iVar36 = 0;
LAB_017d9b8c:
        *(int *)(lVar17 + lVar27 * 4) = iVar36;
        FUN_017f6ef0(&local_68,param_5);
        FUN_017da88c(param_5);
        return lVar16;
      }
      pcVar13 = "matrix cannot be symmetric";
      uVar12 = 0x42;
      goto LAB_017d9560;
    }
    uVar31 = 1;
    if (uVar30 < 2) goto LAB_017d94f4;
  }
  if (*(int *)(param_5 + 0x7b4) == -2) {
    return 0;
  }
  pcVar13 = "invalid xtype";
  uVar12 = 0x3f;
LAB_017d9560:
  FUN_017dc43c(0xfffffffc,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_aat.c",
               uVar12,pcVar13,param_5);
  return 0;
}


// ==== 017d90a8  FUN_017d90a8  size=912

undefined8
FUN_017d90a8(ulong *param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  char *pcVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  int iVar19;
  ulong uVar20;
  void *__s;
  long lVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int local_134;
  long local_130;
  undefined8 local_128;
  double dStack_120;
  undefined1 auStack_100 [72];
  double local_b8;
  double local_b0;
  double dStack_a8;
  
  local_134 = 1;
  if (param_5 == 0) {
    return 0;
  }
  if ((*(int *)(param_5 + 0x7a8) != 0) || (*(int *)(param_5 + 0x7ac) != 0)) {
    *(undefined4 *)(param_5 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_1 == (ulong *)0x0) {
    if (*(int *)(param_5 + 0x7b4) == -2) {
      return 0;
    }
    pcVar10 = "argument missing";
    uVar7 = 0xfffffffc;
    uVar9 = 0x44;
  }
  else if (param_4 == 0) {
    if (*(int *)(param_5 + 0x7b4) == -2) {
      return 0;
    }
    pcVar10 = "argument missing";
    uVar7 = 0xfffffffc;
    uVar9 = 0x47;
  }
  else {
    uVar2 = (uint)param_1[9];
    if ((uVar2 < 4) &&
       ((uVar20 = *param_1, uVar2 == 0 || ((param_1[6] != 0 && ((uVar2 != 3 || (param_1[7] != 0)))))
        ))) {
      *(undefined4 *)(param_5 + 0x7b4) = 0;
      iVar19 = (int)uVar20;
      if (iVar19 == 0) {
        *(undefined8 *)(param_5 + 0x7c8) = 0;
        *(undefined8 *)(param_5 + 0x7c0) = 0;
        *(undefined8 *)(param_5 + 0x7b8) = 0;
        return 1;
      }
      lVar21 = (long)iVar19;
      uVar8 = FUN_017e3298(lVar21,6,&local_134);
      if (local_134 != 0) {
        if (uVar8 <= param_1[1]) {
          uVar8 = param_1[1];
        }
        FUN_017da668(lVar21,uVar8,0,param_5);
        if (*(int *)(param_5 + 0x7b4) < 0) {
          return 0;
        }
        lVar22 = *(long *)(param_5 + 0x7a0);
        __s = *(void **)(param_5 + 0x790);
        if ((int)param_1[8] == 0) {
          local_130 = FUN_017d9438(param_1,param_2,param_3,0xfffffffe,param_5);
        }
        else {
          local_130 = FUN_017da9f4(param_1,0,0xfffffffe,param_5);
        }
        if (*(int *)(param_5 + 0x7b4) < 0) {
          return 0;
        }
        uVar11 = *(ulong *)(local_130 + 0x18);
        lVar12 = uVar20 << 0x20;
        uVar8 = lVar22 + (lVar12 >> 0x1d);
        if (0 < iVar19) {
          uVar15 = uVar20 & 0xffffffff;
          if ((uVar15 < 8) ||
             ((uVar8 < uVar11 + uVar15 * 4 + 4 &&
              (uVar11 < lVar22 + (uVar15 + (lVar12 >> 0x1f)) * 4)))) {
            lVar17 = 0;
          }
          else {
            lVar17 = uVar15 - (uVar20 & 7);
            puVar14 = (undefined8 *)
                      (lVar22 + (-(uVar20 >> 0x1f & 1) & 0xfffffffe00000000 |
                                (uVar20 & 0xffffffff) << 1) * 4 + 0x10);
            puVar18 = (undefined8 *)(uVar11 + 0x10);
            lVar16 = lVar17;
            do {
              puVar4 = (undefined8 *)((long)puVar18 + -4);
              uVar7 = *(undefined8 *)((long)puVar18 + -0xc);
              uVar23 = *(undefined8 *)((long)puVar18 + 0xc);
              uVar9 = *(undefined8 *)((long)puVar18 + 4);
              puVar5 = puVar18 + -1;
              uVar24 = puVar18[-2];
              uVar26 = puVar18[1];
              uVar25 = *puVar18;
              lVar16 = lVar16 + -8;
              puVar18 = puVar18 + 4;
              puVar14[-1] = CONCAT44((int)((ulong)*puVar4 >> 0x20) - (int)((ulong)*puVar5 >> 0x20),
                                     (int)*puVar4 - (int)*puVar5);
              puVar14[-2] = CONCAT44((int)((ulong)uVar7 >> 0x20) - (int)((ulong)uVar24 >> 0x20),
                                     (int)uVar7 - (int)uVar24);
              puVar14[1] = CONCAT44((int)((ulong)uVar23 >> 0x20) - (int)((ulong)uVar26 >> 0x20),
                                    (int)uVar23 - (int)uVar26);
              *puVar14 = CONCAT44((int)((ulong)uVar9 >> 0x20) - (int)((ulong)uVar25 >> 0x20),
                                  (int)uVar9 - (int)uVar25);
              puVar14 = puVar14 + 4;
            } while (lVar16 != 0);
            if ((uVar20 & 7) == 0) goto LAB_017d931c;
          }
          lVar16 = uVar15 - lVar17;
          piVar13 = (int *)(lVar22 + (lVar17 + (lVar12 >> 0x1f)) * 4);
          piVar6 = (int *)(uVar11 + lVar17 * 4);
          do {
            lVar16 = lVar16 + -1;
            *piVar13 = piVar6[1] - *piVar6;
            piVar13 = piVar13 + 1;
            piVar6 = piVar6 + 1;
          } while (lVar16 != 0);
        }
LAB_017d931c:
        iVar3 = *(int *)(uVar11 + lVar21 * 4);
        iVar1 = iVar3;
        if (iVar3 < 0) {
          iVar1 = iVar3 + 1;
        }
        *(double *)(param_5 + 0x7c8) = (double)(iVar19 + (iVar1 >> 1));
        if (*(uint *)(param_5 + 0xac) < 9) {
          lVar17 = param_5 + (ulong)*(uint *)(param_5 + 0xac) * 0xa8;
          local_128 = *(undefined8 *)(lVar17 + 200);
          puVar14 = &local_128;
          dStack_120 = (double)(long)*(int *)(lVar17 + 0x128);
        }
        else {
          puVar14 = (undefined8 *)0x0;
        }
        FUN_018bfb88(uVar20 & 0xffffffff,*(undefined8 *)(local_130 + 0x18),
                     *(undefined8 *)(local_130 + 0x20),uVar8,*(undefined4 *)(local_130 + 0x10),iVar3
                     ,lVar22 + lVar21 * 0xc,lVar22 + (lVar12 >> 0x1c),param_4,__s,
                     lVar22 + lVar21 * 0x14,lVar22,lVar22 + lVar21 * 4,puVar14,auStack_100);
        *(double *)(param_5 + 0x7b8) = local_b0 + dStack_a8 + dStack_a8 + (double)iVar19;
        *(double *)(param_5 + 0x7c0) = local_b8 + (double)iVar19;
        FUN_017f6ef0(&local_130,param_5);
        if (-1 < iVar19) {
          memset(__s,0xff,(uVar20 & 0xffffffff) * 4 + 4);
        }
        return 1;
      }
      pcVar10 = "problem too large";
      uVar7 = 0xfffffffd;
      uVar9 = 0x60;
    }
    else {
      if (*(int *)(param_5 + 0x7b4) == -2) {
        return 0;
      }
      pcVar10 = "invalid xtype";
      uVar7 = 0xfffffffc;
      uVar9 = 0x48;
    }
  }
  FUN_017dc43c(uVar7,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/cholmod_amd.c",uVar9
               ,pcVar10,param_5);
  return 0;
}


// ==== 017d7e50  FUN_017d7e50  size=3832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_017d7e50(undefined4 param_1,ulong *param_2,ulong param_3,undefined8 param_4,
                 undefined8 param_5,long param_6)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  ulong uVar3;
  int *piVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  byte bVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  char *pcVar20;
  int *piVar21;
  long lVar22;
  ulong uVar23;
  undefined4 *puVar24;
  long lVar25;
  undefined4 uVar26;
  long lVar27;
  undefined1 (*pauVar28) [16];
  undefined8 *puVar29;
  undefined4 *puVar30;
  int *piVar31;
  undefined1 (*pauVar32) [16];
  int *piVar33;
  undefined8 *puVar34;
  ulong uVar35;
  ulong uVar36;
  int iVar37;
  ulong uVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  ulong uVar42;
  int iVar45;
  undefined1 auVar43 [16];
  int iVar46;
  undefined1 auVar44 [16];
  undefined1 auVar47 [16];
  double dVar48;
  uint local_dc;
  int local_b4;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined8 local_90;
  undefined8 uStack_88;
  int local_7c;
  long local_78;
  
  local_7c = 1;
  if (param_6 == 0) {
    return 0;
  }
  if ((*(int *)(param_6 + 0x7a8) != 0) || (*(int *)(param_6 + 0x7ac) != 0)) {
    *(undefined4 *)(param_6 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_2 == (ulong *)0x0) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar20 = "argument missing";
    uVar13 = 0xfffffffc;
    uVar19 = 0x1ae;
LAB_017d89c8:
    FUN_017dc43c(uVar13,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/cholmod_analyze.c",
                 uVar19,pcVar20,param_6);
    return 0;
  }
  uVar8 = (uint)param_2[9];
  if ((3 < uVar8) || ((uVar8 != 0 && ((param_2[6] == 0 || ((uVar8 == 3 && (param_2[7] == 0)))))))) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar20 = "invalid xtype";
    uVar13 = 0xfffffffc;
    uVar19 = 0x1af;
    goto LAB_017d89c8;
  }
  *(undefined4 *)(param_6 + 0x7b4) = 0;
  *(undefined4 *)(param_6 + 0xb0) = 0xffffffff;
  *(undefined4 *)(param_6 + 0x818) = 0;
  uVar38 = *param_2;
  if ((int)param_2[8] == 0) {
    lVar40 = (long)(int)param_2[1];
  }
  else {
    lVar40 = 0;
  }
  uVar8 = *(uint *)(param_6 + 0xa8);
  if (8 < (int)uVar8) {
    uVar8 = 9;
  }
  if ((int)uVar8 < 1) {
    *(undefined4 *)(param_6 + 0x13c) = 1;
    local_dc = 3;
    uVar26 = 3;
    if (*(int *)(param_6 + 0x74c) != 0) {
      uVar26 = 4;
    }
    bVar11 = false;
    *(undefined4 *)(param_6 + 0x1e4) = 2;
    *(undefined4 *)(param_6 + 0x28c) = uVar26;
  }
  else {
    local_dc = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
    if ((int)local_dc < 2) {
      if (local_dc == 1) {
        bVar11 = *(int *)(param_6 + 0x13c) - 3U < 2;
      }
      else {
        bVar11 = false;
      }
    }
    else {
      bVar11 = true;
    }
  }
  iVar37 = (int)uVar38;
  lVar41 = (long)iVar37;
  uVar13 = FUN_017e3298(lVar41,6,&local_7c);
  uVar13 = FUN_017e3270(uVar13,lVar40,&local_7c);
  if (local_7c == 0) {
    pcVar20 = "problem too large";
    uVar13 = 0xfffffffd;
    uVar19 = 0x1fd;
    goto LAB_017d89c8;
  }
  FUN_017da668(lVar41,uVar13,0,param_6);
  if (*(int *)(param_6 + 0x7b4) < 0) {
    return 0;
  }
  lVar39 = *(long *)(param_6 + 0x7a0);
  *(undefined4 *)(param_6 + 0x7b0) = 1;
  lVar14 = FUN_017dc9e8(lVar41,param_6);
  local_78 = lVar14;
  uVar15 = FUN_017e3300(lVar41,4,param_6);
  uVar16 = FUN_017e3300(lVar41,4,param_6);
  uVar17 = FUN_017e3300(lVar41,4,param_6);
  if (*(int *)(param_6 + 0x7b4) < 0) {
    *(undefined4 *)(param_6 + 0x7b0) = 0;
    FUN_017e3420(lVar41,4,uVar15,param_6);
    FUN_017e3420(lVar41,4,uVar16,param_6);
    goto LAB_017d8c78;
  }
  uVar6 = *(ulong *)(lVar14 + 0x10);
  uVar7 = *(ulong *)(lVar14 + 0x18);
  *(undefined4 *)(param_6 + 0x98) = 1;
  pauVar1 = (undefined1 (*) [16])(param_6 + 0x7b8);
  uVar18 = uVar38 & 0xffffffff;
  uVar35 = uVar38 & 7;
  pauVar2 = (undefined1 (*) [16])(uVar16 + 0x10);
  *(undefined8 *)(param_6 + 0x7c8) = 0xbff0000000000000;
  uVar19 = _UNK_00414938;
  uVar13 = _DAT_00414930;
  lVar27 = uVar18 * 4;
  lVar14 = (long)(uVar38 << 0x20) >> 0x1f;
  uVar3 = lVar39 + (lVar40 + lVar14) * 4;
  piVar21 = (int *)(uVar3 + lVar41 * 0xc);
  uVar36 = uVar18 - uVar35;
  auVar43 = NEON_fmov(0xbff0000000000000,8);
  uVar42 = 0;
  dVar48 = -1.0;
  piVar4 = (int *)(uVar3 + lVar41 * 4);
  lVar25 = uVar3 + ((long)(uVar38 << 0x20) >> 0x1d);
  bVar10 = false;
  local_b4 = 0;
  do {
    *(long *)(param_6 + 0x7c0) = auVar43._8_8_;
    *(long *)*pauVar1 = auVar43._0_8_;
    if (uVar42 == local_dc) {
      iVar12 = *(int *)(param_6 + 0xb0);
      if ((bVar11) && (iVar12 == -1)) {
        *(uint *)(param_6 + 0xac) = local_dc;
switchD_017d838c_caseD_2:
        FUN_017d90a8(param_2,param_4,param_5,uVar16,param_6);
        bVar5 = false;
        bVar11 = false;
        uVar26 = 2;
        bVar9 = 1;
        goto LAB_017d82a4;
      }
      goto LAB_017d8754;
    }
    uVar26 = *(undefined4 *)(param_6 + uVar42 * 0xa8 + 0x13c);
    *(int *)(param_6 + 0xac) = (int)uVar42;
    switch(uVar26) {
    case 0:
      if (0 < iVar37) {
        if (uVar18 < 8) {
          uVar23 = 0;
        }
        else {
          auVar44._8_8_ = uVar19;
          auVar44._0_8_ = uVar13;
          uVar23 = uVar36;
          pauVar28 = pauVar2;
          do {
            iVar12 = auVar44._4_4_;
            auVar47._0_8_ = CONCAT44(iVar12 + 4,auVar44._0_4_ + 4);
            iVar45 = auVar44._8_4_;
            auVar47._8_4_ = iVar45 + 4;
            iVar46 = auVar44._12_4_;
            auVar47._12_4_ = iVar46 + 4;
            *(long *)(pauVar28[-1] + 8) = auVar44._8_8_;
            *(long *)pauVar28[-1] = auVar44._0_8_;
            *(long *)(*pauVar28 + 8) = auVar47._8_8_;
            *(undefined8 *)*pauVar28 = auVar47._0_8_;
            auVar44._0_4_ = auVar44._0_4_ + 8;
            auVar44._4_4_ = iVar12 + 8;
            auVar44._8_4_ = iVar45 + 8;
            auVar44._12_4_ = iVar46 + 8;
            uVar23 = uVar23 - 8;
            pauVar28 = pauVar28 + 2;
          } while (uVar23 != 0);
          uVar23 = uVar36;
          if (uVar35 == 0) goto LAB_017d85b4;
        }
        do {
          *(int *)(uVar16 + uVar23 * 4) = (int)uVar23;
          uVar23 = uVar23 + 1;
        } while (uVar18 != uVar23);
      }
LAB_017d85b4:
      bVar9 = 0;
      uVar26 = 0;
      bVar5 = true;
      break;
    case 1:
      if (param_3 != 0) {
        if (iVar37 < 1) {
LAB_017d86a0:
          bVar9 = 0;
          uVar26 = 1;
          bVar5 = true;
        }
        else {
          uVar23 = uVar36;
          pauVar28 = pauVar2;
          pauVar32 = (undefined1 (*) [16])(param_3 + 0x10);
          if (uVar18 < 8 || uVar16 < param_3 + lVar27 && param_3 < uVar16 + lVar27) {
            uVar23 = 0;
          }
          else {
            do {
              auVar44 = pauVar32[-1];
              auVar47 = *pauVar32;
              uVar23 = uVar23 - 8;
              *(long *)(pauVar28[-1] + 8) = auVar44._8_8_;
              *(long *)pauVar28[-1] = auVar44._0_8_;
              *(long *)(*pauVar28 + 8) = auVar47._8_8_;
              *(long *)*pauVar28 = auVar47._0_8_;
              pauVar28 = pauVar28 + 2;
              pauVar32 = pauVar32 + 2;
            } while (uVar23 != 0);
            uVar23 = uVar36;
            if (uVar35 == 0) goto LAB_017d86a0;
          }
          lVar22 = uVar18 - uVar23;
          puVar24 = (undefined4 *)(uVar16 + uVar23 * 4);
          puVar30 = (undefined4 *)(param_3 + uVar23 * 4);
          do {
            lVar22 = lVar22 + -1;
            uVar26 = 1;
            *puVar24 = *puVar30;
            puVar24 = puVar24 + 1;
            puVar30 = puVar30 + 1;
          } while (lVar22 != 0);
          bVar9 = 0;
          bVar5 = true;
        }
        break;
      }
      goto LAB_017d8230;
    case 2:
      goto switchD_017d838c_caseD_2;
    case 3:
      bVar5 = true;
      *(undefined4 *)(param_6 + 0x818) = 1;
      FUN_017e42ac(param_2,param_4,param_5,0,uVar16,param_6);
      bVar9 = 0;
      uVar26 = 3;
      break;
    case 4:
      bVar5 = true;
      *(undefined4 *)(param_6 + 0x818) = 1;
      FUN_017e5078(param_2,param_4,param_5,uVar16,lVar25,piVar21,param_6);
      bVar9 = 0;
      uVar26 = 4;
      break;
    case 5:
      bVar5 = (int)param_2[8] == 0;
      if (bVar5) {
        FUN_017d9ddc(param_2,param_4,param_5,0,uVar16,param_6);
      }
      else {
        FUN_017d90a8(param_2,param_4,param_5,uVar16,param_6);
      }
      bVar9 = 0;
      uVar26 = 5;
      break;
    default:
      iVar12 = -4;
      goto LAB_017d821c;
    }
LAB_017d82a4:
    iVar12 = *(int *)(param_6 + 0x7b4);
    if (iVar12 < 0) {
LAB_017d821c:
      *(undefined4 *)(param_6 + 0x7b4) = 0;
      if (iVar12 <= local_b4) {
        local_b4 = iVar12;
      }
    }
    else {
      if ((bVar5) &&
         (iVar12 = FUN_017d8d48(param_2,uVar26,uVar16,param_4,param_5,uVar3,piVar21,uVar17,piVar4,
                                lVar25,param_6), iVar12 == 0)) {
        iVar12 = *(int *)(param_6 + 0x7b4);
        goto LAB_017d821c;
      }
      auVar44 = *pauVar1;
      lVar22 = param_6 + uVar42 * 0xa8;
      auVar47 = NEON_ext(auVar44,auVar44,8,1);
      *(long *)(lVar22 + 0xc0) = auVar47._8_8_;
      *(long *)(lVar22 + 0xb8) = auVar47._0_8_;
      if ((auVar44._8_8_ < dVar48) || (*(int *)(param_6 + 0xb0) == -1)) {
        *(int *)(param_6 + 0xb0) = (int)uVar42;
        *(undefined4 *)(local_78 + 0xb0) = uVar26;
        dVar48 = *(double *)(param_6 + 0x7c0);
        if (iVar37 < 1) {
          if (!bVar5) goto LAB_017d8528;
        }
        else {
          uVar23 = uVar36;
          puVar29 = (undefined8 *)(uVar6 + 0x10);
          pauVar28 = pauVar2;
          if (uVar18 < 8 || uVar6 < uVar16 + lVar27 && uVar16 < uVar6 + lVar27) {
            uVar23 = 0;
LAB_017d84d8:
            lVar22 = uVar18 - uVar23;
            puVar24 = (undefined4 *)(uVar6 + uVar23 * 4);
            puVar30 = (undefined4 *)(uVar16 + uVar23 * 4);
            do {
              lVar22 = lVar22 + -1;
              *puVar24 = *puVar30;
              puVar24 = puVar24 + 1;
              puVar30 = puVar30 + 1;
            } while (lVar22 != 0);
          }
          else {
            do {
              auVar44 = pauVar28[-1];
              auVar47 = *pauVar28;
              uVar23 = uVar23 - 8;
              puVar29[-1] = auVar44._8_8_;
              puVar29[-2] = auVar44._0_8_;
              puVar29[1] = auVar47._8_8_;
              *puVar29 = auVar47._0_8_;
              puVar29 = puVar29 + 4;
              pauVar28 = pauVar28 + 2;
            } while (uVar23 != 0);
            uVar23 = uVar36;
            if (uVar35 != 0) goto LAB_017d84d8;
          }
          if (!bVar5) {
LAB_017d8528:
            bVar10 = true;
            goto LAB_017d8708;
          }
          if (iVar37 < 1) goto LAB_017d8704;
          uVar23 = uVar36;
          puVar29 = (undefined8 *)(uVar7 + 0x10);
          pauVar28 = (undefined1 (*) [16])(uVar17 + 0x10);
          if (uVar18 < 8 || uVar7 < uVar17 + lVar27 && uVar17 < uVar7 + lVar27) {
            uVar23 = 0;
LAB_017d85f0:
            lVar22 = uVar18 - uVar23;
            puVar24 = (undefined4 *)(uVar7 + uVar23 * 4);
            puVar30 = (undefined4 *)(uVar17 + uVar23 * 4);
            do {
              lVar22 = lVar22 + -1;
              *puVar24 = *puVar30;
              puVar24 = puVar24 + 1;
              puVar30 = puVar30 + 1;
            } while (lVar22 != 0);
          }
          else {
            do {
              auVar44 = pauVar28[-1];
              auVar47 = *pauVar28;
              uVar23 = uVar23 - 8;
              puVar29[-1] = auVar44._8_8_;
              puVar29[-2] = auVar44._0_8_;
              puVar29[1] = auVar47._8_8_;
              *puVar29 = auVar47._0_8_;
              puVar29 = puVar29 + 4;
              pauVar28 = pauVar28 + 2;
            } while (uVar23 != 0);
            uVar23 = uVar36;
            if (uVar35 != 0) goto LAB_017d85f0;
          }
          if (0 < iVar37) {
            uVar23 = uVar36;
            puVar29 = (undefined8 *)(uVar15 + 0x10);
            pauVar28 = (undefined1 (*) [16])(uVar3 + 0x10);
            if (uVar18 < 8 ||
                uVar15 < lVar39 + (lVar40 + lVar14 + uVar18) * 4 && uVar3 < uVar15 + lVar27) {
              uVar23 = 0;
            }
            else {
              do {
                auVar44 = pauVar28[-1];
                auVar47 = *pauVar28;
                uVar23 = uVar23 - 8;
                puVar29[-1] = auVar44._8_8_;
                puVar29[-2] = auVar44._0_8_;
                puVar29[1] = auVar47._8_8_;
                *puVar29 = auVar47._0_8_;
                puVar29 = puVar29 + 4;
                pauVar28 = pauVar28 + 2;
              } while (uVar23 != 0);
              uVar23 = uVar36;
              if (uVar35 == 0) goto LAB_017d8704;
            }
            lVar22 = uVar18 - uVar23;
            puVar24 = (undefined4 *)(uVar15 + uVar23 * 4);
            puVar30 = (undefined4 *)(uVar3 + uVar23 * 4);
            do {
              lVar22 = lVar22 + -1;
              *puVar24 = *puVar30;
              puVar24 = puVar24 + 1;
              puVar30 = puVar30 + 1;
            } while (lVar22 != 0);
          }
        }
LAB_017d8704:
        bVar10 = false;
      }
LAB_017d8708:
      if ((!(bool)(0 < (int)uVar8 | bVar9 ^ 1)) &&
         ((*(double *)(param_6 + 0x7b8) < *(double *)(param_6 + 0x7c0) * 500.0 ||
          (*(double *)(param_6 + 0x7c0) < *(double *)(param_6 + 0x7c8) * 5.0)))) break;
    }
LAB_017d8230:
    uVar42 = uVar42 + 1;
  } while (uVar42 != local_dc + 1);
  iVar12 = *(int *)(param_6 + 0xb0);
LAB_017d8754:
  *(undefined4 *)(param_6 + 0x98) = 0;
  if (iVar12 == -1) {
    iVar37 = -4;
    if (local_b4 < 0) {
      iVar37 = local_b4;
    }
    FUN_017dc43c(iVar37,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/cholmod_analyze.c",0x33d
                 ,"all methods failed",param_6);
  }
  else {
    auVar43 = *(undefined1 (*) [16])(param_6 + (long)iVar12 * 0xa8 + 0xb8);
    auVar43 = NEON_ext(auVar43,auVar43,8,1);
    *(long *)(param_6 + 0x7c0) = auVar43._8_8_;
    *(long *)*pauVar1 = auVar43._0_8_;
    if ((!bVar10) ||
       (iVar12 = FUN_017d8d48(param_2,*(undefined4 *)(local_78 + 0xb0),uVar6,param_4,param_5,uVar15,
                              piVar21,uVar7,piVar4,lVar25,param_6), iVar12 != 0)) {
      if ((*(int *)(param_6 + 0x748) != 0) &&
         (lVar27 = FUN_017e6fcc(uVar15,lVar41,uVar7,piVar21,param_6), lVar27 == lVar41)) {
        uVar42 = uVar18;
        piVar31 = piVar21;
        piVar33 = piVar4;
        if (0 < iVar37) {
          do {
            uVar42 = uVar42 - 1;
            *piVar33 = *(int *)(uVar6 + (long)*piVar31 * 4);
            piVar31 = piVar31 + 1;
            piVar33 = piVar33 + 1;
          } while (uVar42 != 0);
          if (0 < iVar37) {
            if ((uVar18 < 8) ||
               ((uVar6 < lVar39 + (lVar40 + lVar14 + (long)iVar37 + uVar18) * 4 &&
                (piVar4 < (int *)(uVar6 + uVar18 * 4))))) {
              lVar27 = 0;
LAB_017d8870:
              lVar22 = uVar18 - lVar27;
              puVar24 = (undefined4 *)(uVar6 + lVar27 * 4);
              puVar30 = (undefined4 *)(lVar39 + (lVar27 + lVar40 + lVar14 + (long)iVar37) * 4);
              do {
                lVar22 = lVar22 + -1;
                *puVar24 = *puVar30;
                puVar24 = puVar24 + 1;
                puVar30 = puVar30 + 1;
              } while (lVar22 != 0);
            }
            else {
              lVar27 = uVar18 - (uVar38 & 7);
              puVar29 = (undefined8 *)(lVar39 + (lVar40 + lVar14 + (long)iVar37) * 4 + 0x10);
              puVar34 = (undefined8 *)(uVar6 + 0x10);
              lVar22 = lVar27;
              do {
                auVar43 = *(undefined1 (*) [16])(puVar29 + -2);
                uVar13 = *puVar29;
                uVar19 = puVar29[1];
                puVar29 = puVar29 + 4;
                lVar22 = lVar22 + -8;
                puVar34[-1] = auVar43._8_8_;
                puVar34[-2] = auVar43._0_8_;
                puVar34[1] = uVar19;
                *puVar34 = uVar13;
                puVar34 = puVar34 + 4;
              } while (lVar22 != 0);
              if ((uVar38 & 7) != 0) goto LAB_017d8870;
            }
            uVar42 = uVar18;
            piVar31 = piVar4;
            piVar33 = piVar21;
            if (0 < iVar37) {
              do {
                uVar42 = uVar42 - 1;
                *piVar31 = *(int *)(uVar7 + (long)*piVar33 * 4);
                piVar31 = piVar31 + 1;
                piVar33 = piVar33 + 1;
              } while (uVar42 != 0);
              if (0 < iVar37) {
                if ((uVar18 < 8) ||
                   ((uVar7 < lVar39 + (lVar40 + lVar14 + (long)iVar37 + uVar18) * 4 &&
                    (piVar4 < (int *)(uVar7 + uVar18 * 4))))) {
                  lVar27 = 0;
LAB_017d8924:
                  lVar22 = uVar18 - lVar27;
                  puVar24 = (undefined4 *)(uVar7 + lVar27 * 4);
                  puVar30 = (undefined4 *)(lVar39 + (lVar27 + lVar40 + lVar14 + (long)iVar37) * 4);
                  do {
                    lVar22 = lVar22 + -1;
                    *puVar24 = *puVar30;
                    puVar24 = puVar24 + 1;
                    puVar30 = puVar30 + 1;
                  } while (lVar22 != 0);
                }
                else {
                  lVar27 = uVar18 - (uVar38 & 7);
                  puVar29 = (undefined8 *)(lVar39 + (lVar40 + lVar14 + (long)iVar37) * 4 + 0x10);
                  puVar34 = (undefined8 *)(uVar7 + 0x10);
                  lVar22 = lVar27;
                  do {
                    auVar43 = *(undefined1 (*) [16])(puVar29 + -2);
                    uVar13 = *puVar29;
                    uVar19 = puVar29[1];
                    puVar29 = puVar29 + 4;
                    lVar22 = lVar22 + -8;
                    puVar34[-1] = auVar43._8_8_;
                    puVar34[-2] = auVar43._0_8_;
                    puVar34[1] = uVar19;
                    *puVar34 = uVar13;
                    puVar34 = puVar34 + 4;
                  } while (lVar22 != 0);
                  if ((uVar38 & 7) != 0) goto LAB_017d8924;
                }
                if (0 < iVar37) {
                  uVar42 = 0;
                  do {
                    *(int *)(lVar25 + (long)piVar21[uVar42] * 4) = (int)uVar42;
                    uVar42 = uVar42 + 1;
                  } while (uVar18 != uVar42);
                  uVar42 = uVar18;
                  piVar31 = piVar4;
                  if (0 < iVar37) {
                    do {
                      iVar12 = *(int *)(uVar15 + (long)*piVar21 * 4);
                      if (iVar12 != -1) {
                        iVar12 = *(int *)(lVar25 + (long)iVar12 * 4);
                      }
                      *piVar31 = iVar12;
                      uVar42 = uVar42 - 1;
                      piVar21 = piVar21 + 1;
                      piVar31 = piVar31 + 1;
                    } while (uVar42 != 0);
                    if (0 < iVar37) {
                      if ((uVar18 < 8) ||
                         ((uVar15 < lVar39 + (lVar40 + lVar14 + (long)iVar37 + uVar18) * 4 &&
                          (piVar4 < (int *)(uVar15 + uVar18 * 4))))) {
                        lVar25 = 0;
                      }
                      else {
                        puVar29 = (undefined8 *)
                                  (lVar39 + (lVar40 + lVar14 + (long)iVar37) * 4 + 0x10);
                        lVar25 = uVar18 - (uVar38 & 7);
                        puVar34 = (undefined8 *)(uVar15 + 0x10);
                        lVar27 = lVar25;
                        do {
                          auVar43 = *(undefined1 (*) [16])(puVar29 + -2);
                          uVar13 = *puVar29;
                          uVar19 = puVar29[1];
                          puVar29 = puVar29 + 4;
                          lVar27 = lVar27 + -8;
                          puVar34[-1] = auVar43._8_8_;
                          puVar34[-2] = auVar43._0_8_;
                          puVar34[1] = uVar19;
                          *puVar34 = uVar13;
                          puVar34 = puVar34 + 4;
                        } while (lVar27 != 0);
                        if ((uVar38 & 7) == 0) goto LAB_017d8b90;
                      }
                      lVar27 = uVar18 - lVar25;
                      puVar24 = (undefined4 *)(uVar15 + lVar25 * 4);
                      puVar30 = (undefined4 *)
                                (lVar39 + (lVar25 + lVar40 + lVar14 + (long)iVar37) * 4);
                      do {
                        lVar27 = lVar27 + -1;
                        *puVar24 = *puVar30;
                        puVar24 = puVar24 + 1;
                        puVar30 = puVar30 + 1;
                      } while (lVar27 != 0);
                    }
                  }
                }
              }
            }
          }
        }
LAB_017d8b90:
        if (*(int *)(local_78 + 0xb0) == 0) {
          *(undefined4 *)(local_78 + 0xb0) = 6;
        }
      }
      if ((1 < *(int *)(param_6 + 0x30)) ||
         (((*(int *)(param_6 + 0x30) == 1 && (0.0 < *(double *)(param_6 + 0x7c0))) &&
          (*(double *)(param_6 + 0x28) <=
           *(double *)(param_6 + 0x7b8) / *(double *)(param_6 + 0x7c0))))) {
        FUN_017d8efc(param_2,*(undefined4 *)(local_78 + 0xb0),uVar6,param_4,param_5,1,auStack_a0,
                     auStack_98,&uStack_88,&local_90,param_6);
        FUN_017fb558(param_1,uStack_88,local_90,uVar15,local_78,param_6);
        FUN_017f6ef0(auStack_a0,param_6);
        FUN_017f6ef0(auStack_98,param_6);
      }
    }
  }
  *(undefined4 *)(param_6 + 0x7b0) = 0;
  FUN_017e3420(lVar41,4,uVar15,param_6);
  FUN_017e3420(lVar41,4,uVar16,param_6);
LAB_017d8c78:
  FUN_017e3420(lVar41,4,uVar17,param_6);
  if (*(int *)(param_6 + 0x7b4) < 0) {
    FUN_017dcc00(&local_78,param_6);
    return local_78;
  }
  return local_78;
}


// ==== 017d8d48  FUN_017d8d48  size=436

bool FUN_017d8d48(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8,
                 undefined8 param_9,undefined8 param_10,long param_11)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_58 [8];
  
  if (param_11 == 0) {
    return false;
  }
  if ((*(int *)(param_11 + 0x7a8) != 0) || (*(int *)(param_11 + 0x7ac) != 0)) {
    *(undefined4 *)(param_11 + 0x7b4) = 0xfffffffc;
    return false;
  }
  if (param_1 == (undefined8 *)0x0) {
    if (*(int *)(param_11 + 0x7b4) == -2) {
      return false;
    }
    FUN_017dc43c(0xfffffffc,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/cholmod_analyze.c",0x150
                 ,"argument missing",param_11);
    return false;
  }
  uVar5 = *param_1;
  lVar6 = param_11;
  iVar3 = FUN_017d8efc(param_1);
  if (iVar3 != 0) {
    puVar1 = &local_78;
    if (*(int *)(param_1 + 8) != 0) {
      puVar1 = &local_70;
    }
    iVar3 = FUN_017dc58c(*puVar1,param_6,param_11);
    if ((iVar3 != 0) &&
       (lVar4 = FUN_017e6fcc(param_6,(long)(int)uVar5,0,param_7,param_11), lVar4 == (int)uVar5)) {
      bVar2 = param_8 == 0;
      if (param_8 != 0) {
        puVar1 = &local_70;
        if (*(int *)(param_1 + 8) != 0) {
          puVar1 = &local_78;
        }
        iVar3 = FUN_017e7d00(*puVar1,param_4,param_5,param_6,param_7,0,param_8,param_9,param_10,
                             param_11,lVar6);
        bVar2 = iVar3 != 0;
      }
      goto LAB_017d8ee0;
    }
  }
  if (*(int *)(param_11 + 0x7b4) == 0) {
    bVar2 = false;
    *(undefined4 *)(param_11 + 0x7b4) = 0xfffffffc;
  }
  else {
    bVar2 = false;
  }
LAB_017d8ee0:
  FUN_017f6ef0(auStack_58,param_11);
  FUN_017f6ef0(auStack_68,param_11);
  return bVar2;
}


// ==== 017db4e8  FUN_017db4e8  size=2956

long * FUN_017db4e8(long *param_1,ulong param_2,ulong param_3,int param_4,int param_5,long param_6)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint7 uVar13;
  uint7 uVar14;
  bool bVar15;
  bool bVar16;
  long *plVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  char *pcVar21;
  void *__s;
  uint uVar22;
  undefined4 uVar23;
  int iVar24;
  ulong uVar25;
  int iVar26;
  int iVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  int *piVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  long lVar35;
  int iVar36;
  int iVar37;
  ulong uVar38;
  uint uVar39;
  long lVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  
  if (param_6 == 0) {
    return (long *)0x0;
  }
  if ((*(int *)(param_6 + 0x7a8) != 0) || (*(int *)(param_6 + 0x7ac) != 0)) {
    *(undefined4 *)(param_6 + 0x7b4) = 0xfffffffc;
    return (long *)0x0;
  }
  if (param_1 == (long *)0x0) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return (long *)0x0;
    }
    pcVar21 = "argument missing";
    uVar19 = 0x46;
LAB_017db5f8:
    FUN_017dc43c(0xfffffffc,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_band.c",
                 uVar19,pcVar21,param_6);
    return (long *)0x0;
  }
  uVar8 = *(uint *)(param_1 + 9);
  bVar1 = 0 < param_4;
  bVar16 = uVar8 != 0;
  uVar22 = 3;
  if (bVar1 && bVar16) {
    uVar22 = 1;
  }
  if ((uVar22 < uVar8) ||
     ((uVar8 != 0 && ((param_1[6] == 0 || ((uVar8 == 3 && (param_1[7] == 0)))))))) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return (long *)0x0;
    }
    pcVar21 = "invalid xtype";
    uVar19 = 0x49;
    goto LAB_017db5f8;
  }
  iVar36 = *(int *)((long)param_1 + 0x54);
  if ((param_5 != 0) && (iVar36 == 0)) {
    pcVar21 = "cannot operate on unpacked matrix in-place";
    uVar19 = 0x4f;
    goto LAB_017db5f8;
  }
  *(undefined4 *)(param_6 + 0x7b4) = 0;
  iVar24 = (int)param_1[8];
  lVar40 = *param_1;
  lVar5 = param_1[5];
  lVar32 = param_1[6];
  uVar38 = param_2 & ((long)param_2 >> 0x3f ^ 0xffffffffffffffffU);
  if (iVar24 < 1) {
    uVar38 = param_2;
  }
  uVar25 = param_3 & (long)param_3 >> 0x3f;
  if (-1 < iVar24) {
    uVar25 = param_3;
  }
  uVar28 = -(lVar40 << 0x20) >> 0x20;
  uVar22 = (uint)param_1[1];
  uVar18 = (ulong)(int)uVar22;
  uVar33 = uVar28;
  if ((long)uVar28 <= (long)uVar38) {
    uVar33 = uVar38;
  }
  if ((long)uVar18 <= (long)uVar33) {
    uVar33 = uVar18;
  }
  if ((long)uVar28 <= (long)uVar25) {
    uVar28 = uVar25;
  }
  pvVar6 = (void *)param_1[3];
  lVar7 = param_1[4];
  if ((long)uVar18 <= (long)uVar28) {
    uVar28 = uVar18;
  }
  iVar10 = (int)param_1[10];
  lVar29 = uVar28 + (long)(int)lVar40;
  uVar39 = (uint)uVar33;
  uVar8 = uVar39;
  if ((long)uVar33 < 1) {
    uVar8 = 0;
  }
  uVar3 = (uint)lVar29;
  if ((long)uVar18 <= lVar29) {
    uVar3 = uVar22;
  }
  uVar4 = uVar22;
  if ((long)uVar33 <= (long)uVar28) {
    uVar4 = uVar8;
  }
  uVar8 = uVar22;
  if ((long)uVar33 <= (long)uVar28) {
    uVar8 = uVar3;
  }
  iVar41 = (int)uVar28;
  __s = pvVar6;
  plVar17 = param_1;
  lVar29 = lVar7;
  if (param_5 == 0) {
    if (iVar10 == 0) {
      if ((int)uVar8 <= (int)uVar4) goto LAB_017db8d8;
      lVar29 = (long)(int)uVar4;
      iVar42 = 0;
      bVar15 = -1 < param_4;
      if (iVar36 == 0) {
        do {
          iVar37 = *(int *)(lVar5 + lVar29 * 4);
          if (0 < iVar37) {
            iVar9 = *(int *)((long)pvVar6 + lVar29 * 4);
            lVar30 = (long)iVar9;
            iVar27 = (int)lVar29;
            iVar26 = iVar27 - iVar41;
            iVar37 = iVar37 + iVar9;
            lVar34 = (long)iVar37;
            if (iVar37 <= iVar9) {
              lVar34 = lVar30 + 1;
            }
            uVar38 = lVar34 - lVar30;
            iVar9 = iVar27 - uVar39;
            if (7 < uVar38) {
              uVar33 = uVar38 & 0xfffffffffffffff8;
              iVar44 = 0;
              iVar45 = 0;
              puVar20 = (undefined8 *)(lVar7 + 0x10 + lVar30 * 4);
              lVar30 = uVar33 + lVar30;
              iVar43 = 0;
              iVar46 = 0;
              iVar47 = 0;
              iVar48 = 0;
              iVar49 = 0;
              uVar25 = uVar33;
              do {
                puVar2 = puVar20 + -2;
                puVar11 = puVar20 + -1;
                puVar12 = puVar20 + 1;
                uVar19 = *puVar20;
                uVar25 = uVar25 - 8;
                puVar20 = puVar20 + 4;
                iVar50 = (int)*puVar2;
                iVar51 = (int)((ulong)*puVar2 >> 0x20);
                iVar52 = (int)*puVar11;
                iVar53 = (int)((ulong)*puVar11 >> 0x20);
                iVar54 = (int)uVar19;
                iVar55 = (int)((ulong)uVar19 >> 0x20);
                iVar56 = (int)*puVar12;
                iVar57 = (int)((ulong)*puVar12 >> 0x20);
                uVar13 = CONCAT16(-(iVar26 <= iVar53) & -(iVar53 <= iVar9),
                                  (uint6)CONCAT14(-(iVar26 <= iVar52) & -(iVar52 <= iVar9),
                                                  (uint)CONCAT12(-(iVar26 <= iVar51) &
                                                                 -(iVar51 <= iVar9),
                                                                 (ushort)(byte)(-(iVar26 <= iVar50)
                                                                               & -(iVar50 <= iVar9))
                                                                ))) &
                         CONCAT16(bVar15 | ~-(iVar53 == iVar27),
                                  (uint6)CONCAT14(bVar15 | ~-(iVar52 == iVar27),
                                                  (uint)CONCAT12(bVar15 | ~-(iVar51 == iVar27),
                                                                 (ushort)(byte)(bVar15 | ~-(iVar50 
                                                  == iVar27)))));
                uVar14 = CONCAT16(-(iVar26 <= iVar57) & -(iVar57 <= iVar9),
                                  (uint6)CONCAT14(-(iVar26 <= iVar56) & -(iVar56 <= iVar9),
                                                  (uint)CONCAT12(-(iVar26 <= iVar55) &
                                                                 -(iVar55 <= iVar9),
                                                                 (ushort)(byte)(-(iVar26 <= iVar54)
                                                                               & -(iVar54 <= iVar9))
                                                                ))) &
                         CONCAT16(bVar15 | ~-(iVar57 == iVar27),
                                  (uint6)CONCAT14(bVar15 | ~-(iVar56 == iVar27),
                                                  (uint)CONCAT12(bVar15 | ~-(iVar55 == iVar27),
                                                                 (ushort)(byte)(bVar15 | ~-(iVar54 
                                                  == iVar27)))));
                iVar42 = iVar42 + (uint)((byte)uVar13 & 1);
                iVar43 = iVar43 + (uint)((byte)(uVar13 >> 0x10) & 1);
                iVar44 = iVar44 + (uint)((byte)(uVar13 >> 0x20) & 1);
                iVar45 = iVar45 + (uint)((byte)(uVar13 >> 0x30) & 1);
                iVar46 = iVar46 + (uint)((byte)uVar14 & 1);
                iVar47 = iVar47 + (uint)((byte)(uVar14 >> 0x10) & 1);
                iVar48 = iVar48 + (uint)((byte)(uVar14 >> 0x20) & 1);
                iVar49 = iVar49 + (uint)((byte)(uVar14 >> 0x30) & 1);
              } while (uVar25 != 0);
              iVar42 = iVar46 + iVar42 + iVar47 + iVar43 + iVar48 + iVar44 + iVar49 + iVar45;
              if (uVar38 == uVar33) goto LAB_017dbf40;
            }
            do {
              iVar43 = *(int *)(lVar7 + lVar30 * 4);
              lVar30 = lVar30 + 1;
              iVar42 = iVar42 + (uint)((iVar26 <= iVar43 && iVar43 <= iVar9) &&
                                      (-1 < param_4 || iVar43 != iVar27));
            } while (lVar30 < iVar37);
          }
LAB_017dbf40:
          lVar29 = lVar29 + 1;
        } while (lVar29 != (int)uVar8);
      }
      else {
        iVar37 = *(int *)((long)pvVar6 + lVar29 * 4);
        do {
          lVar30 = lVar29 + 1;
          iVar9 = *(int *)((long)pvVar6 + lVar30 * 4);
          if (iVar37 < iVar9) {
            lVar34 = (long)iVar37;
            uVar38 = iVar9 - lVar34;
            iVar27 = (int)lVar29;
            iVar37 = iVar27 - iVar41;
            iVar26 = iVar27 - uVar39;
            if (7 < uVar38) {
              uVar33 = uVar38 & 0xfffffffffffffff8;
              iVar44 = 0;
              iVar45 = 0;
              puVar20 = (undefined8 *)(lVar7 + 0x10 + lVar34 * 4);
              lVar34 = uVar33 + lVar34;
              iVar43 = 0;
              iVar46 = 0;
              iVar47 = 0;
              iVar48 = 0;
              iVar49 = 0;
              uVar25 = uVar33;
              do {
                puVar2 = puVar20 + -2;
                puVar11 = puVar20 + -1;
                puVar12 = puVar20 + 1;
                uVar19 = *puVar20;
                uVar25 = uVar25 - 8;
                puVar20 = puVar20 + 4;
                iVar50 = (int)*puVar2;
                iVar51 = (int)((ulong)*puVar2 >> 0x20);
                iVar52 = (int)*puVar11;
                iVar53 = (int)((ulong)*puVar11 >> 0x20);
                iVar54 = (int)uVar19;
                iVar55 = (int)((ulong)uVar19 >> 0x20);
                iVar56 = (int)*puVar12;
                iVar57 = (int)((ulong)*puVar12 >> 0x20);
                uVar13 = CONCAT16(-(iVar37 <= iVar53) & -(iVar53 <= iVar26),
                                  (uint6)CONCAT14(-(iVar37 <= iVar52) & -(iVar52 <= iVar26),
                                                  (uint)CONCAT12(-(iVar37 <= iVar51) &
                                                                 -(iVar51 <= iVar26),
                                                                 (ushort)(byte)(-(iVar37 <= iVar50)
                                                                               & -(iVar50 <= iVar26)
                                                                               )))) &
                         CONCAT16(bVar15 | ~-(iVar53 == iVar27),
                                  (uint6)CONCAT14(bVar15 | ~-(iVar52 == iVar27),
                                                  (uint)CONCAT12(bVar15 | ~-(iVar51 == iVar27),
                                                                 (ushort)(byte)(bVar15 | ~-(iVar50 
                                                  == iVar27)))));
                uVar14 = CONCAT16(-(iVar37 <= iVar57) & -(iVar57 <= iVar26),
                                  (uint6)CONCAT14(-(iVar37 <= iVar56) & -(iVar56 <= iVar26),
                                                  (uint)CONCAT12(-(iVar37 <= iVar55) &
                                                                 -(iVar55 <= iVar26),
                                                                 (ushort)(byte)(-(iVar37 <= iVar54)
                                                                               & -(iVar54 <= iVar26)
                                                                               )))) &
                         CONCAT16(bVar15 | ~-(iVar57 == iVar27),
                                  (uint6)CONCAT14(bVar15 | ~-(iVar56 == iVar27),
                                                  (uint)CONCAT12(bVar15 | ~-(iVar55 == iVar27),
                                                                 (ushort)(byte)(bVar15 | ~-(iVar54 
                                                  == iVar27)))));
                iVar42 = iVar42 + (uint)((byte)uVar13 & 1);
                iVar43 = iVar43 + (uint)((byte)(uVar13 >> 0x10) & 1);
                iVar44 = iVar44 + (uint)((byte)(uVar13 >> 0x20) & 1);
                iVar45 = iVar45 + (uint)((byte)(uVar13 >> 0x30) & 1);
                iVar46 = iVar46 + (uint)((byte)uVar14 & 1);
                iVar47 = iVar47 + (uint)((byte)(uVar14 >> 0x10) & 1);
                iVar48 = iVar48 + (uint)((byte)(uVar14 >> 0x20) & 1);
                iVar49 = iVar49 + (uint)((byte)(uVar14 >> 0x30) & 1);
              } while (uVar25 != 0);
              iVar42 = iVar46 + iVar42 + iVar47 + iVar43 + iVar48 + iVar44 + iVar49 + iVar45;
              if (uVar38 == uVar33) goto LAB_017db7a8;
            }
            lVar29 = iVar9 - lVar34;
            piVar31 = (int *)(lVar7 + lVar34 * 4);
            do {
              iVar43 = *piVar31;
              lVar29 = lVar29 + -1;
              iVar42 = iVar42 + (uint)((iVar37 <= iVar43 && iVar43 <= iVar26) &&
                                      (-1 < param_4 || iVar43 != iVar27));
              piVar31 = piVar31 + 1;
            } while (lVar29 != 0);
          }
LAB_017db7a8:
          lVar29 = lVar30;
          iVar37 = iVar9;
        } while (lVar30 != (int)uVar8);
      }
    }
    else if ((int)uVar4 < (int)uVar8) {
      lVar29 = (long)(int)uVar4;
      if (iVar36 == 0) {
        iVar42 = 0;
        do {
          iVar37 = *(int *)(lVar5 + lVar29 * 4);
          if (0 < iVar37) {
            iVar9 = *(int *)((long)pvVar6 + lVar29 * 4);
            lVar30 = (long)iVar9;
            iVar26 = (int)lVar29;
            do {
              iVar27 = *(int *)(lVar7 + lVar30 * 4);
              if ((int)(iVar26 - uVar39) < iVar27) break;
              lVar30 = lVar30 + 1;
              iVar42 = iVar42 + (uint)(iVar26 - iVar41 <= iVar27 &&
                                      (-1 < param_4 || iVar27 != iVar26));
            } while (lVar30 < iVar37 + iVar9);
          }
          lVar29 = lVar29 + 1;
        } while (lVar29 != (int)uVar8);
      }
      else {
        iVar42 = 0;
        iVar37 = *(int *)((long)pvVar6 + lVar29 * 4);
        do {
          lVar30 = lVar29 + 1;
          iVar9 = *(int *)((long)pvVar6 + lVar30 * 4);
          if (iVar37 < iVar9) {
            iVar26 = (int)lVar29;
            piVar31 = (int *)(lVar7 + (long)iVar37 * 4);
            iVar37 = iVar9 - iVar37;
            do {
              iVar27 = *piVar31;
              if ((int)(iVar26 - uVar39) < iVar27) break;
              iVar37 = iVar37 + -1;
              iVar42 = iVar42 + (uint)(iVar26 - iVar41 <= iVar27 &&
                                      (-1 < param_4 || iVar27 != iVar26));
              piVar31 = piVar31 + 1;
            } while (iVar37 != 0);
          }
          lVar29 = lVar30;
          iVar37 = iVar9;
        } while (lVar30 != (int)uVar8);
      }
    }
    else {
LAB_017db8d8:
      iVar42 = 0;
    }
    if (bVar1 && bVar16) {
      uVar23 = (undefined4)param_1[9];
    }
    else {
      uVar23 = 0;
    }
    plVar17 = (long *)FUN_017f6ccc(lVar40,uVar18,(long)iVar42,iVar10,1,iVar24,uVar23,param_6);
    if (*(int *)(param_6 + 0x7b4) < 0) {
      return (long *)0x0;
    }
    __s = (void *)plVar17[3];
    lVar29 = plVar17[4];
  }
  lVar40 = plVar17[6];
  if (0 < (int)uVar4) {
    memset(__s,0,(ulong)uVar4 << 2);
  }
  if (iVar10 == 0) {
    if (bVar1 && bVar16) {
      if ((int)uVar8 <= (int)uVar4) goto LAB_017dbd3c;
      lVar30 = (long)(int)uVar4;
      iVar24 = 0;
      if (iVar36 == 0) {
        do {
          lVar35 = lVar30 * 4;
          iVar36 = *(int *)(lVar5 + lVar35);
          iVar10 = *(int *)((long)pvVar6 + lVar35);
          lVar34 = (long)iVar10;
          *(int *)((long)__s + lVar35) = iVar24;
          if (0 < iVar36) {
            do {
              iVar42 = *(int *)(lVar7 + lVar34 * 4);
              if (((int)lVar30 - iVar41 <= iVar42) && (iVar42 <= (int)((int)lVar30 - uVar39))) {
                *(int *)(lVar29 + (long)iVar24 * 4) = iVar42;
                *(undefined8 *)(lVar40 + (long)iVar24 * 8) = *(undefined8 *)(lVar32 + lVar34 * 8);
                iVar24 = iVar24 + 1;
              }
              lVar34 = lVar34 + 1;
            } while (lVar34 < iVar36 + iVar10);
          }
          lVar30 = lVar30 + 1;
        } while (lVar30 != (int)uVar8);
      }
      else {
        do {
          lVar5 = lVar30 + 1;
          iVar36 = *(int *)((long)pvVar6 + lVar30 * 4);
          lVar34 = (long)iVar36;
          iVar10 = *(int *)((long)pvVar6 + lVar5 * 4);
          *(int *)((long)__s + lVar30 * 4) = iVar24;
          if (iVar36 < iVar10) {
            piVar31 = (int *)(lVar7 + lVar34 * 4);
            puVar20 = (undefined8 *)(lVar32 + lVar34 * 8);
            lVar34 = iVar10 - lVar34;
            do {
              iVar36 = *piVar31;
              if (((int)lVar30 - iVar41 <= iVar36) && (iVar36 <= (int)((int)lVar30 - uVar39))) {
                *(int *)(lVar29 + (long)iVar24 * 4) = iVar36;
                *(undefined8 *)(lVar40 + (long)iVar24 * 8) = *puVar20;
                iVar24 = iVar24 + 1;
              }
              piVar31 = piVar31 + 1;
              lVar34 = lVar34 + -1;
              puVar20 = puVar20 + 1;
            } while (lVar34 != 0);
          }
          lVar30 = lVar5;
        } while (lVar5 != (int)uVar8);
      }
    }
    else {
      if ((int)uVar8 <= (int)uVar4) goto LAB_017dbd3c;
      lVar40 = (long)(int)uVar4;
      iVar24 = 0;
      if (iVar36 == 0) {
        do {
          lVar30 = lVar40 * 4;
          iVar36 = *(int *)(lVar5 + lVar30);
          iVar10 = *(int *)((long)pvVar6 + lVar30);
          lVar32 = (long)iVar10;
          *(int *)((long)__s + lVar30) = iVar24;
          if (0 < iVar36) {
            iVar42 = (int)lVar40;
            do {
              iVar37 = *(int *)(lVar7 + lVar32 * 4);
              if (((iVar42 - iVar41 <= iVar37) && (iVar37 <= (int)(iVar42 - uVar39))) &&
                 (-1 < param_4 || iVar37 != iVar42)) {
                *(int *)(lVar29 + (long)iVar24 * 4) = iVar37;
                iVar24 = iVar24 + 1;
              }
              lVar32 = lVar32 + 1;
            } while (lVar32 < iVar36 + iVar10);
          }
          lVar40 = lVar40 + 1;
        } while (lVar40 != (int)uVar8);
      }
      else {
        do {
          lVar5 = lVar40 + 1;
          iVar36 = *(int *)((long)pvVar6 + lVar40 * 4);
          iVar10 = *(int *)((long)pvVar6 + lVar5 * 4);
          *(int *)((long)__s + lVar40 * 4) = iVar24;
          if (iVar36 < iVar10) {
            iVar42 = (int)lVar40;
            piVar31 = (int *)(lVar7 + (long)iVar36 * 4);
            lVar40 = (long)iVar10 - (long)iVar36;
            iVar36 = iVar24;
            do {
              iVar10 = *piVar31;
              iVar24 = iVar36;
              if (((iVar42 - iVar41 <= iVar10) && (iVar10 <= (int)(iVar42 - uVar39))) &&
                 (-1 < param_4 || iVar10 != iVar42)) {
                iVar24 = iVar36 + 1;
                *(int *)(lVar29 + (long)iVar36 * 4) = iVar10;
              }
              lVar40 = lVar40 + -1;
              piVar31 = piVar31 + 1;
              iVar36 = iVar24;
            } while (lVar40 != 0);
          }
          lVar40 = lVar5;
        } while (lVar5 != (int)uVar8);
      }
    }
  }
  else if (bVar1 && bVar16) {
    if ((int)uVar4 < (int)uVar8) {
      lVar30 = (long)(int)uVar4;
      iVar24 = 0;
      if (iVar36 == 0) {
        do {
          lVar35 = lVar30 * 4;
          iVar36 = *(int *)(lVar5 + lVar35);
          iVar10 = *(int *)((long)pvVar6 + lVar35);
          lVar34 = (long)iVar10;
          *(int *)((long)__s + lVar35) = iVar24;
          if (0 < iVar36) {
            do {
              iVar42 = *(int *)(lVar7 + lVar34 * 4);
              if ((int)((int)lVar30 - uVar39) < iVar42) break;
              if ((int)lVar30 - iVar41 <= iVar42) {
                *(int *)(lVar29 + (long)iVar24 * 4) = iVar42;
                *(undefined8 *)(lVar40 + (long)iVar24 * 8) = *(undefined8 *)(lVar32 + lVar34 * 8);
                iVar24 = iVar24 + 1;
              }
              lVar34 = lVar34 + 1;
            } while (lVar34 < iVar36 + iVar10);
          }
          lVar30 = lVar30 + 1;
        } while (lVar30 != (int)uVar8);
      }
      else {
        do {
          lVar5 = lVar30 + 1;
          iVar10 = *(int *)((long)pvVar6 + lVar30 * 4);
          iVar36 = *(int *)((long)pvVar6 + lVar5 * 4);
          *(int *)((long)__s + lVar30 * 4) = iVar24;
          if (iVar10 < iVar36) {
            piVar31 = (int *)(lVar7 + (long)iVar10 * 4);
            puVar20 = (undefined8 *)(lVar32 + (long)iVar10 * 8);
            iVar36 = iVar36 - iVar10;
            do {
              iVar10 = *piVar31;
              if ((int)((int)lVar30 - uVar39) < iVar10) break;
              if ((int)lVar30 - iVar41 <= iVar10) {
                *(int *)(lVar29 + (long)iVar24 * 4) = iVar10;
                *(undefined8 *)(lVar40 + (long)iVar24 * 8) = *puVar20;
                iVar24 = iVar24 + 1;
              }
              piVar31 = piVar31 + 1;
              iVar36 = iVar36 + -1;
              puVar20 = puVar20 + 1;
            } while (iVar36 != 0);
          }
          lVar30 = lVar5;
        } while (lVar5 != (int)uVar8);
      }
    }
    else {
LAB_017dbd3c:
      iVar24 = 0;
    }
  }
  else {
    if ((int)uVar8 <= (int)uVar4) goto LAB_017dbd3c;
    lVar40 = (long)(int)uVar4;
    iVar24 = 0;
    if (iVar36 == 0) {
      do {
        lVar30 = lVar40 * 4;
        iVar36 = *(int *)(lVar5 + lVar30);
        iVar10 = *(int *)((long)pvVar6 + lVar30);
        lVar32 = (long)iVar10;
        *(int *)((long)__s + lVar30) = iVar24;
        if (0 < iVar36) {
          iVar42 = (int)lVar40;
          do {
            iVar37 = *(int *)(lVar7 + lVar32 * 4);
            if ((int)(iVar42 - uVar39) < iVar37) break;
            if ((iVar42 - iVar41 <= iVar37) && (-1 < param_4 || iVar37 != iVar42)) {
              *(int *)(lVar29 + (long)iVar24 * 4) = iVar37;
              iVar24 = iVar24 + 1;
            }
            lVar32 = lVar32 + 1;
          } while (lVar32 < iVar36 + iVar10);
        }
        lVar40 = lVar40 + 1;
      } while (lVar40 != (int)uVar8);
    }
    else {
      do {
        lVar5 = lVar40 + 1;
        iVar10 = *(int *)((long)pvVar6 + lVar40 * 4);
        iVar36 = *(int *)((long)pvVar6 + lVar5 * 4);
        *(int *)((long)__s + lVar40 * 4) = iVar24;
        if (iVar10 < iVar36) {
          iVar42 = (int)lVar40;
          piVar31 = (int *)(lVar7 + (long)iVar10 * 4);
          iVar36 = iVar36 - iVar10;
          do {
            iVar10 = *piVar31;
            if ((int)(iVar42 - uVar39) < iVar10) break;
            if ((iVar42 - iVar41 <= iVar10) && (-1 < param_4 || iVar10 != iVar42)) {
              *(int *)(lVar29 + (long)iVar24 * 4) = iVar10;
              iVar24 = iVar24 + 1;
            }
            iVar36 = iVar36 + -1;
            piVar31 = piVar31 + 1;
          } while (iVar36 != 0);
        }
        lVar40 = lVar5;
      } while (lVar5 != (int)uVar8);
    }
  }
  if ((int)uVar8 <= (int)uVar22) {
    lVar40 = (long)(int)uVar8;
    if (6 < uVar22 - uVar8) {
      uVar38 = (ulong)(uVar22 - uVar8) + 1;
      lVar5 = lVar40 * 4;
      uVar33 = uVar38 & 0x1fffffff8;
      lVar40 = uVar33 + lVar40;
      puVar20 = (undefined8 *)((long)__s + lVar5 + 0x10);
      uVar25 = uVar33;
      do {
        puVar20[-1] = CONCAT44(iVar24,iVar24);
        puVar20[-2] = CONCAT44(iVar24,iVar24);
        puVar20[1] = CONCAT44(iVar24,iVar24);
        *puVar20 = CONCAT44(iVar24,iVar24);
        uVar25 = uVar25 - 8;
        puVar20 = puVar20 + 4;
      } while (uVar25 != 0);
      if (uVar38 == uVar33) goto LAB_017dbdb4;
    }
    iVar36 = (uVar22 - (int)lVar40) + 1;
    piVar31 = (int *)((long)__s + lVar40 * 4);
    do {
      iVar36 = iVar36 + -1;
      *piVar31 = iVar24;
      piVar31 = piVar31 + 1;
    } while (iVar36 != 0);
  }
LAB_017dbdb4:
  if (param_5 != 0) {
    FUN_017f7034((long)iVar24,param_1,param_6);
    return plVar17;
  }
  return plVar17;
}


// ==== 017e6614  FUN_017e6614  size=1012

undefined8
FUN_017e6614(ulong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5,
            long param_6)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  char *pcVar13;
  long lVar14;
  void *__s;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  int *piVar21;
  undefined8 *puVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  int local_134;
  long local_130;
  undefined8 local_128;
  double dStack_120;
  undefined1 auStack_100 [72];
  double local_b8;
  double local_b0;
  double dStack_a8;
  
  local_134 = 1;
  if (param_6 == 0) {
    return 0;
  }
  if ((*(int *)(param_6 + 0x7a8) != 0) || (*(int *)(param_6 + 0x7ac) != 0)) {
    *(undefined4 *)(param_6 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_1 == (ulong *)0x0) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar13 = "argument missing";
    uVar9 = 0xfffffffc;
    uVar12 = 0x48;
  }
  else {
    uVar24 = *param_1;
    iVar23 = (int)uVar24;
    lVar25 = (long)iVar23;
    uVar9 = FUN_017e3298(lVar25,4,&local_134);
    if (local_134 == 0) {
      pcVar13 = "problem too large";
      uVar9 = 0xfffffffd;
      uVar12 = 0x4f;
    }
    else if (param_5 == 0) {
      if (*(int *)(param_6 + 0x7b4) == -2) {
        return 0;
      }
      pcVar13 = "argument missing";
      uVar9 = 0xfffffffc;
      uVar12 = 0x53;
    }
    else {
      uVar4 = (uint)param_1[9];
      if ((uVar4 < 4) &&
         ((uVar4 == 0 || ((param_1[6] != 0 && ((uVar4 != 3 || (param_1[7] != 0)))))))) {
        *(undefined4 *)(param_6 + 0x7b4) = 0;
        if (iVar23 == 0) {
          *(undefined8 *)(param_6 + 0x7c8) = 0;
          *(undefined8 *)(param_6 + 0x7c0) = 0;
          *(undefined8 *)(param_6 + 0x7b8) = 0;
          return 1;
        }
        FUN_017da668(lVar25,uVar9,0,param_6);
        if (*(int *)(param_6 + 0x7b4) < 0) {
          return 0;
        }
        lVar14 = *(long *)(param_6 + 0x7a0);
        lVar10 = (long)((uVar24 << 0x20) + 0x100000000) >> 0x20;
        lVar11 = FUN_017e3300(lVar10,0xc,param_6);
        if (*(int *)(param_6 + 0x7b4) < 0) {
          return 0;
        }
        __s = *(void **)(param_6 + 0x790);
        if ((int)param_1[8] == 0) {
          local_130 = FUN_017d9438(param_1,param_2,param_3,0xfffffffe,param_6);
        }
        else {
          local_130 = FUN_017da9f4(param_1,0,0xfffffffe,param_6);
        }
        if (*(int *)(param_6 + 0x7b4) < 0) {
          FUN_017e3420(lVar10,0xc,lVar11,param_6);
          return 0;
        }
        lVar15 = lVar25 * 4;
        uVar16 = *(ulong *)(local_130 + 0x18);
        uVar1 = lVar14 + lVar15 + lVar15;
        lVar2 = lVar11 + lVar25 * 4;
        if (0 < iVar23) {
          uVar17 = uVar24 & 0xffffffff;
          if ((uVar17 < 8) ||
             ((uVar1 < uVar16 + uVar17 * 4 + 4 &&
              (uVar16 < lVar14 + (uVar17 + ((long)(uVar24 << 0x20) >> 0x1f)) * 4)))) {
            lVar20 = 0;
          }
          else {
            lVar20 = uVar17 - (uVar24 & 7);
            puVar19 = (undefined8 *)(lVar14 + (long)iVar23 * 8 + 0x10);
            puVar22 = (undefined8 *)(uVar16 + 0x10);
            lVar18 = lVar20;
            do {
              puVar6 = (undefined8 *)((long)puVar22 + -4);
              uVar9 = *(undefined8 *)((long)puVar22 + -0xc);
              uVar26 = *(undefined8 *)((long)puVar22 + 0xc);
              uVar12 = *(undefined8 *)((long)puVar22 + 4);
              puVar7 = puVar22 + -1;
              uVar27 = puVar22[-2];
              uVar29 = puVar22[1];
              uVar28 = *puVar22;
              lVar18 = lVar18 + -8;
              puVar22 = puVar22 + 4;
              puVar19[-1] = CONCAT44((int)((ulong)*puVar6 >> 0x20) - (int)((ulong)*puVar7 >> 0x20),
                                     (int)*puVar6 - (int)*puVar7);
              puVar19[-2] = CONCAT44((int)((ulong)uVar9 >> 0x20) - (int)((ulong)uVar27 >> 0x20),
                                     (int)uVar9 - (int)uVar27);
              puVar19[1] = CONCAT44((int)((ulong)uVar26 >> 0x20) - (int)((ulong)uVar29 >> 0x20),
                                    (int)uVar26 - (int)uVar29);
              *puVar19 = CONCAT44((int)((ulong)uVar12 >> 0x20) - (int)((ulong)uVar28 >> 0x20),
                                  (int)uVar12 - (int)uVar28);
              puVar19 = puVar19 + 4;
            } while (lVar18 != 0);
            if ((uVar24 & 7) == 0) goto LAB_017e68bc;
          }
          lVar18 = uVar17 - lVar20;
          piVar21 = (int *)(lVar14 + (lVar20 + (long)iVar23 * 2) * 4);
          piVar8 = (int *)(uVar16 + lVar20 * 4);
          do {
            lVar18 = lVar18 + -1;
            *piVar21 = piVar8[1] - *piVar8;
            piVar21 = piVar21 + 1;
            piVar8 = piVar8 + 1;
          } while (lVar18 != 0);
        }
LAB_017e68bc:
        iVar5 = *(int *)(uVar16 + lVar25 * 4);
        iVar3 = iVar5;
        if (iVar5 < 0) {
          iVar3 = iVar5 + 1;
        }
        *(double *)(param_6 + 0x7c8) = (double)(iVar23 + (iVar3 >> 1));
        if (*(uint *)(param_6 + 0xac) < 9) {
          lVar25 = param_6 + (ulong)*(uint *)(param_6 + 0xac) * 0xa8;
          local_128 = *(undefined8 *)(lVar25 + 200);
          puVar19 = &local_128;
          dStack_120 = (double)(long)*(int *)(lVar25 + 0x128);
        }
        else {
          puVar19 = (undefined8 *)0x0;
        }
        FUN_018bdee4(uVar24 & 0xffffffff,*(undefined8 *)(local_130 + 0x18),
                     *(undefined8 *)(local_130 + 0x20),uVar1,*(undefined4 *)(local_130 + 0x10),iVar5
                     ,uVar1 + lVar15,lVar11,param_5,__s,lVar14 + lVar15,lVar14,lVar2,puVar19,
                     auStack_100,param_4,lVar2 + lVar10 * 4);
        *(double *)(param_6 + 0x7b8) = local_b0 + dStack_a8 + dStack_a8 + (double)iVar23;
        *(double *)(param_6 + 0x7c0) = local_b8 + (double)iVar23;
        FUN_017f6ef0(&local_130,param_6);
        if (-1 < iVar23) {
          memset(__s,0xff,(uVar24 & 0xffffffff) * 4 + 4);
        }
        FUN_017e3420(lVar10,0xc,lVar11,param_6);
        return 1;
      }
      if (*(int *)(param_6 + 0x7b4) == -2) {
        return 0;
      }
      pcVar13 = "invalid xtype";
      uVar9 = 0xfffffffc;
      uVar12 = 0x54;
    }
  }
  FUN_017dc43c(uVar9,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Partition/cholmod_camd.c",
               uVar12,pcVar13,param_6);
  return 0;
}


// ==== 017e6a08  FUN_017e6a08  size=796

bool FUN_017e6a08(ulong *param_1,undefined8 param_2,int param_3,undefined8 param_4,ulong param_5,
                 long param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  long lVar11;
  undefined4 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  long local_158;
  undefined1 auStack_150 [12];
  uint local_144;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  
  if (param_6 != 0) {
    if ((*(int *)(param_6 + 0x7a8) != 0) || (*(int *)(param_6 + 0x7ac) != 0)) {
      *(undefined4 *)(param_6 + 0x7b4) = 0xfffffffc;
      return false;
    }
    if (param_1 == (ulong *)0x0) {
      if (*(int *)(param_6 + 0x7b4) == -2) {
        return false;
      }
      pcVar10 = "argument missing";
      uVar6 = 0xfffffffc;
      uVar9 = 0x92;
    }
    else if (param_5 == 0) {
      if (*(int *)(param_6 + 0x7b4) == -2) {
        return false;
      }
      pcVar10 = "argument missing";
      uVar6 = 0xfffffffc;
      uVar9 = 0x93;
    }
    else {
      uVar3 = (uint)param_1[9];
      if ((uVar3 < 4) &&
         ((uVar3 == 0 || ((param_1[6] != 0 && ((uVar3 != 3 || (param_1[7] != 0)))))))) {
        if ((int)param_1[8] == 0) {
          *(undefined4 *)(param_6 + 0x7b4) = 0;
          iVar5 = (int)*param_1;
          iVar2 = (int)param_1[1];
          uVar7 = FUN_018ba1d4((int)param_1[2],param_1[1] & 0xffffffff,*param_1 & 0xffffffff);
          if (uVar7 != 0) {
            iVar1 = iVar5;
            if (iVar5 <= iVar2) {
              iVar1 = iVar2;
            }
            FUN_017da668(0,(long)iVar1,0,param_6);
            if (*(int *)(param_6 + 0x7b4) < 0) {
              return false;
            }
            lVar8 = FUN_017f6ccc((long)iVar2,(long)iVar5,uVar7,1,1,0,0,param_6);
            uVar19 = *param_1;
            uVar13 = param_1[1];
            local_158 = lVar8;
            iVar5 = FUN_017fc5b0(param_1,0,0,param_2,(long)param_3,lVar8,param_6);
            FUN_018baa7c(&local_100);
            if (*(uint *)(param_6 + 0xac) < 9) {
              lVar11 = param_6 + (ulong)*(uint *)(param_6 + 0xac) * 0xa8;
              auVar20 = *(undefined1 (*) [16])(lVar11 + 200);
              auVar21 = NEON_ext(auVar20,auVar20,8,1);
              uVar6 = *(undefined8 *)(lVar11 + 0x128);
              auVar20._0_8_ = (long)(int)uVar6;
              auVar20._8_8_ = (long)(int)((ulong)uVar6 >> 0x20);
              auVar20 = NEON_scvtf(auVar20,8);
              uStack_f8 = auVar21._8_8_;
              local_100 = auVar21._0_8_;
              uStack_e8 = auVar20._8_8_;
              uStack_f0 = auVar20._0_8_;
            }
            else {
              local_100 = 0xbff0000000000000;
            }
            if (iVar5 == 0) {
              bVar4 = false;
            }
            else {
              FUN_018bdad4((int)uVar13,uVar19 & 0xffffffff,uVar7 & 0xffffffff,
                           *(undefined8 *)(lVar8 + 0x20),*(undefined8 *)(lVar8 + 0x18),&local_100,
                           auStack_150,param_4);
              bVar4 = local_144 < 2;
              if (0 < (int)uVar19) {
                uVar7 = *(ulong *)(lVar8 + 0x18);
                uVar13 = uVar19 & 0xffffffff;
                if ((uVar13 < 8) ||
                   ((param_5 < uVar7 + uVar13 * 4 && (uVar7 < param_5 + uVar13 * 4)))) {
                  uVar14 = 0;
                }
                else {
                  uVar14 = uVar19 & 0xfffffff8;
                  puVar16 = (undefined8 *)(uVar7 + 0x10);
                  puVar17 = (undefined8 *)(param_5 + 0x10);
                  uVar18 = uVar14;
                  do {
                    auVar20 = *(undefined1 (*) [16])(puVar16 + -2);
                    uVar6 = *puVar16;
                    uVar9 = puVar16[1];
                    puVar16 = puVar16 + 4;
                    uVar18 = uVar18 - 8;
                    puVar17[-1] = auVar20._8_8_;
                    puVar17[-2] = auVar20._0_8_;
                    puVar17[1] = uVar9;
                    *puVar17 = uVar6;
                    puVar17 = puVar17 + 4;
                  } while (uVar18 != 0);
                  if ((uVar19 & 7) == 0) goto LAB_017e6ce0;
                }
                lVar8 = uVar13 - uVar14;
                puVar12 = (undefined4 *)(uVar7 + uVar14 * 4);
                puVar15 = (undefined4 *)(param_5 + uVar14 * 4);
                do {
                  lVar8 = lVar8 + -1;
                  *puVar15 = *puVar12;
                  puVar12 = puVar12 + 1;
                  puVar15 = puVar15 + 1;
                } while (lVar8 != 0);
              }
            }
LAB_017e6ce0:
            FUN_017f6ef0(&local_158,param_6);
            return bVar4;
          }
          pcVar10 = "matrix invalid or too large";
          uVar6 = 0xfffffffd;
          uVar9 = 0xaf;
        }
        else {
          pcVar10 = "matrix must be unsymmetric";
          uVar6 = 0xfffffffc;
          uVar9 = 0x97;
        }
      }
      else {
        if (*(int *)(param_6 + 0x7b4) == -2) {
          return false;
        }
        pcVar10 = "invalid xtype";
        uVar6 = 0xfffffffc;
        uVar9 = 0x94;
      }
    }
    FUN_017dc43c(uVar6,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Partition/cholmod_ccolamd.c",
                 uVar9,pcVar10,param_6);
  }
  return false;
}


// ==== 017e2560  FUN_017e2560  size=1276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017e2560(ulong *param_1,undefined4 param_2,int param_3,int param_4,long param_5)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  double dVar19;
  undefined8 uVar20;
  double dVar21;
  double dVar22;
  
  iVar1 = FUN_017e2a5c(param_1,param_5);
  if (iVar1 == 0) {
    return;
  }
  uVar16 = param_1[6];
  uVar17 = *param_1;
  iVar1 = (int)uVar17;
  if (param_3 < 0) {
    uVar5 = (uint)param_1[5];
    param_1[5] = 0;
LAB_017e260c:
    if ((int)uVar5 < 2) {
      uVar5 = 1;
    }
  }
  else {
    uVar7 = param_1[3];
    uVar3 = param_1[10];
    if (param_3 == 0) {
      iVar2 = *(int *)(param_5 + 0x18);
      dVar19 = 1.0;
      if (!NAN(*(double *)(param_5 + 8))) {
        dVar19 = *(double *)(param_5 + 8);
      }
      dVar21 = 1.0;
      if (!NAN(*(double *)(param_5 + 0x10))) {
        dVar21 = *(double *)(param_5 + 0x10);
      }
      if (iVar1 < 1) {
        uVar5 = 0;
      }
      else {
        lVar8 = 0;
        uVar5 = 0;
        if (iVar2 < 1 || (dVar19 < 1.0 || dVar21 < 1.0)) {
          uVar12 = uVar17 & 0xffffffff;
          do {
            lVar10 = lVar8 * 4;
            *(uint *)(uVar16 + lVar10) = uVar5;
            *(undefined4 *)(uVar3 + lVar10) = 1;
            iVar11 = *(int *)(uVar7 + lVar10);
            lVar8 = lVar8 + 1;
            if (iVar11 < 2) {
              iVar11 = 1;
            }
            iVar15 = (int)uVar12;
            if (iVar15 <= iVar11) {
              iVar11 = iVar15;
            }
            uVar5 = iVar11 + uVar5;
            uVar6 = ~uVar5 >> 0x1f;
          } while ((lVar8 < iVar1) && (uVar12 = (ulong)(iVar15 - 1), -1 < (int)uVar5));
        }
        else {
          uVar12 = uVar17 & 0xffffffff;
          do {
            lVar10 = lVar8 * 4;
            *(uint *)(uVar16 + lVar10) = uVar5;
            *(undefined4 *)(uVar3 + lVar10) = 1;
            iVar11 = *(int *)(uVar7 + lVar10);
            iVar15 = (int)uVar12;
            lVar8 = lVar8 + 1;
            if (iVar11 < 2) {
              iVar11 = 1;
            }
            if (iVar15 <= iVar11) {
              iVar11 = iVar15;
            }
            dVar22 = dVar21 * (double)iVar11 + (double)iVar2;
            if ((double)iVar15 <= dVar22) {
              dVar22 = (double)iVar15;
            }
            uVar5 = uVar5 + (int)dVar22;
            uVar6 = ~uVar5 >> 0x1f;
          } while ((lVar8 < iVar1) && (uVar12 = (ulong)(iVar15 - 1), -1 < (int)uVar5));
        }
        if (uVar6 == 0) {
          if ((int)uVar5 < 2) {
            uVar5 = 1;
          }
          goto LAB_017e2950;
        }
      }
      *(uint *)(uVar16 + (-(uVar17 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar17 & 0xffffffff) << 2))
           = uVar5;
      if (0 < iVar2 && (dVar19 >= 1.0 && dVar21 >= 1.0)) {
        dVar21 = (double)iVar1;
        dVar19 = (double)NEON_fminnm(dVar19 * (double)(int)uVar5,0x43f0000000000000);
        dVar21 = (dVar21 * dVar21 + dVar21) * 0.5;
        if (dVar21 <= dVar19) {
          dVar19 = dVar21;
        }
        uVar5 = (uint)dVar19;
      }
      goto LAB_017e260c;
    }
    if (iVar1 < 1) {
      uVar5 = 0;
      uVar6 = 1;
    }
    else {
      lVar8 = 0;
      uVar5 = 0;
      uVar12 = uVar17 & 0xffffffff;
      do {
        iVar2 = *(int *)(uVar7 + lVar8 * 4);
        lVar8 = lVar8 + 1;
        if (iVar2 < 2) {
          iVar2 = 1;
        }
        iVar11 = (int)uVar12;
        if (iVar11 <= iVar2) {
          iVar2 = iVar11;
        }
        uVar5 = iVar2 + uVar5;
      } while ((lVar8 < iVar1) && (uVar12 = (ulong)(iVar11 - 1), -1 < (int)uVar5));
      uVar6 = ~uVar5 >> 0x1f;
    }
    if (-1 < iVar1) {
      uVar7 = uVar17 + 1 & 0xffffffff;
      if (uVar7 < 8) {
        uVar12 = 0;
      }
      else {
        uVar13 = uVar17 + 1 & 7;
        uVar12 = uVar7 - uVar13;
        puVar14 = (undefined8 *)(uVar16 + 0x10);
        uVar9 = uVar12;
        uVar18 = _DAT_00414930;
        uVar20 = _UNK_00414938;
        do {
          iVar2 = (int)((ulong)uVar18 >> 0x20);
          iVar11 = (int)((ulong)uVar20 >> 0x20);
          puVar14[-1] = uVar20;
          puVar14[-2] = uVar18;
          puVar14[1] = CONCAT44(iVar11 + 4,(int)uVar20 + 4);
          *puVar14 = CONCAT44(iVar2 + 4,(int)uVar18 + 4);
          uVar18 = CONCAT44(iVar2 + 8,(int)uVar18 + 8);
          uVar20 = CONCAT44(iVar11 + 8,(int)uVar20 + 8);
          uVar9 = uVar9 - 8;
          puVar14 = puVar14 + 4;
        } while (uVar9 != 0);
        if (uVar13 == 0) goto LAB_017e2748;
      }
      do {
        *(int *)(uVar16 + uVar12 * 4) = (int)uVar12;
        uVar12 = uVar12 + 1;
      } while (uVar7 != uVar12);
    }
LAB_017e2748:
    if (0 < iVar1) {
      uVar7 = uVar17 & 0xffffffff;
      if (uVar7 < 8) {
        lVar10 = 0;
      }
      else {
        lVar10 = uVar7 - (uVar17 & 7);
        puVar14 = (undefined8 *)(uVar3 + 0x10);
        lVar8 = lVar10;
        do {
          puVar14[-1] = 0x100000001;
          puVar14[-2] = 0x100000001;
          puVar14[1] = 0x100000001;
          *puVar14 = 0x100000001;
          lVar8 = lVar8 + -8;
          puVar14 = puVar14 + 4;
        } while (lVar8 != 0);
        if ((uVar17 & 7) == 0) goto LAB_017e27a4;
      }
      lVar8 = uVar7 - lVar10;
      puVar4 = (undefined4 *)(uVar3 + lVar10 * 4);
      do {
        lVar8 = lVar8 + -1;
        *puVar4 = 1;
        puVar4 = puVar4 + 1;
      } while (lVar8 != 0);
    }
LAB_017e27a4:
    if ((int)uVar5 < 2) {
      uVar5 = 1;
    }
    if (uVar6 == 0) {
LAB_017e2950:
      FUN_017dc43c(0xfffffffd,
                   "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_change_factor.c",
                   0x218,"problem too large",param_5);
      goto LAB_017e2974;
    }
  }
  iVar2 = FUN_017e360c(uVar5,1,param_4,param_1 + 7,0,param_1 + 8,param_1 + 9,param_1 + 5,param_5);
  if (iVar2 != 0) {
    *(int *)((long)param_1 + 0xc4) = param_4;
    *(undefined4 *)(param_1 + 0x19) = 0;
    param_1[1] = (long)iVar1;
    uVar20 = _UNK_0040ffd8;
    uVar18 = _DAT_0040ffd0;
    if (-1 < param_3) {
      uVar3 = param_1[7];
      uVar7 = param_1[8];
      if (param_4 == 1) {
        if (0 < iVar1) {
          uVar12 = 0;
          do {
            lVar8 = (long)*(int *)(uVar16 + uVar12 * 4);
            *(int *)(uVar3 + lVar8 * 4) = (int)uVar12;
            uVar12 = uVar12 + 1;
            *(undefined8 *)(uVar7 + lVar8 * 8) = 0x3ff0000000000000;
          } while ((uVar17 & 0xffffffff) != uVar12);
        }
      }
      else if (param_4 == 2) {
        if (0 < iVar1) {
          uVar12 = 0;
          do {
            lVar8 = (long)*(int *)(uVar16 + uVar12 * 4);
            *(int *)(uVar3 + lVar8 * 4) = (int)uVar12;
            uVar12 = uVar12 + 1;
            puVar14 = (undefined8 *)(uVar7 + lVar8 * 0x10);
            puVar14[1] = uVar20;
            *puVar14 = uVar18;
          } while ((uVar17 & 0xffffffff) != uVar12);
        }
      }
      else if ((param_4 == 3) && (0 < iVar1)) {
        uVar9 = param_1[9];
        uVar12 = 0;
        do {
          lVar8 = (long)*(int *)(uVar16 + uVar12 * 4);
          *(int *)(uVar3 + lVar8 * 4) = (int)uVar12;
          uVar12 = uVar12 + 1;
          lVar8 = lVar8 * 8;
          *(undefined8 *)(uVar7 + lVar8) = 0x3ff0000000000000;
          *(undefined8 *)(uVar9 + lVar8) = 0;
        } while ((uVar17 & 0xffffffff) != uVar12);
      }
    }
    *(undefined4 *)((long)param_1 + 0xb4) = param_2;
    return;
  }
LAB_017e2974:
  uVar16 = FUN_017e3420((long)((uVar17 << 0x20) + 0x100000000) >> 0x20,4,param_1[6],param_5);
  param_1[6] = uVar16;
  uVar16 = FUN_017e3420((long)iVar1,4,param_1[10],param_5);
  lVar8 = (long)((uVar17 << 0x20) + 0x200000000) >> 0x20;
  param_1[10] = uVar16;
  uVar16 = FUN_017e3420(lVar8,4,param_1[0xc],param_5);
  param_1[0xc] = uVar16;
  uVar16 = FUN_017e3420(lVar8,4,param_1[0xb],param_5);
  param_1[0xb] = uVar16;
  uVar16 = FUN_017e3420(uVar5,4,param_1[7],param_5);
  param_1[7] = uVar16;
  uVar18 = 0x10;
  if (param_4 != 2) {
    uVar18 = 8;
  }
  uVar16 = FUN_017e3420(uVar5,uVar18,param_1[8],param_5);
  param_1[8] = uVar16;
  uVar16 = FUN_017e3420(uVar5,8,param_1[9],param_5);
  param_1[9] = uVar16;
  return;
}


// ==== 017d9ddc  FUN_017d9ddc  size=1124

uint FUN_017d9ddc(ulong *param_1,undefined8 param_2,undefined8 param_3,int param_4,ulong param_5,
                 long param_6)

{
  ulong uVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  long lVar20;
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined1 auStack_15c [12];
  uint local_150;
  uint local_10c;
  long local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  double local_f0;
  
  local_10c = 1;
  if (param_6 != 0) {
    if ((*(int *)(param_6 + 0x7a8) != 0) || (*(int *)(param_6 + 0x7ac) != 0)) {
      *(undefined4 *)(param_6 + 0x7b4) = 0xfffffffc;
      return 0;
    }
    if (param_1 == (ulong *)0x0) {
      if (*(int *)(param_6 + 0x7b4) == -2) {
        return 0;
      }
      pcVar9 = "argument missing";
      uVar4 = 0xfffffffc;
      uVar8 = 0x40;
    }
    else if (param_5 == 0) {
      if (*(int *)(param_6 + 0x7b4) == -2) {
        return 0;
      }
      pcVar9 = "argument missing";
      uVar4 = 0xfffffffc;
      uVar8 = 0x41;
    }
    else {
      uVar11 = (uint)param_1[9];
      if ((uVar11 < 4) &&
         ((uVar11 == 0 || ((param_1[6] != 0 && ((uVar11 != 3 || (param_1[7] != 0)))))))) {
        if ((int)param_1[8] == 0) {
          *(undefined4 *)(param_6 + 0x7b4) = 0;
          uVar1 = *param_1;
          uVar14 = param_1[1];
          uVar12 = uVar1 & 0xffffffff;
          iVar10 = (int)uVar1;
          lVar5 = (long)iVar10;
          uVar4 = FUN_017e3298(lVar5,4,&local_10c);
          lVar20 = (long)(int)uVar14;
          uVar4 = FUN_017e3270(uVar4,lVar20,&local_10c);
          uVar6 = FUN_018b8594((int)param_1[2],uVar14 & 0xffffffff,uVar1 & 0xffffffff);
          FUN_018b8abc(&local_100);
          if ((uVar6 != 0) && (local_10c != 0)) {
            FUN_017da668(0,uVar4,0,param_6);
            if (*(int *)(param_6 + 0x7b4) < 0) {
              return 0;
            }
            lVar7 = FUN_017f6ccc(lVar20,lVar5,uVar6,1,1,0,0,param_6);
            local_108 = lVar7;
            local_10c = FUN_017fc5b0(param_1,0,0,param_2,param_3,lVar7,param_6);
            if (*(uint *)(param_6 + 0xac) < 9) {
              lVar13 = param_6 + (ulong)*(uint *)(param_6 + 0xac) * 0xa8;
              auVar21 = *(undefined1 (*) [16])(lVar13 + 200);
              auVar21 = NEON_ext(auVar21,auVar21,8,1);
              uStack_f8 = auVar21._8_8_;
              local_100 = auVar21._0_8_;
              local_f0 = (double)(long)*(int *)(lVar13 + 0x128);
            }
            else {
              local_100 = 0xbff0000000000000;
            }
            if (local_10c != 0) {
              uVar19 = *(ulong *)(lVar7 + 0x18);
              FUN_018b8afc(uVar14 & 0xffffffff,uVar1 & 0xffffffff,uVar6 & 0xffffffff,
                           *(undefined8 *)(lVar7 + 0x20),uVar19,&local_100,auStack_15c);
              local_10c = (uint)(local_150 < 2);
              if (0 < iVar10) {
                if ((uVar12 < 8) ||
                   ((param_5 < uVar19 + uVar12 * 4 && (uVar19 < param_5 + uVar12 * 4)))) {
                  uVar14 = 0;
                }
                else {
                  uVar14 = uVar1 & 0xfffffff8;
                  puVar17 = (undefined8 *)(uVar19 + 0x10);
                  puVar18 = (undefined8 *)(param_5 + 0x10);
                  uVar6 = uVar14;
                  do {
                    auVar21 = *(undefined1 (*) [16])(puVar17 + -2);
                    uVar8 = puVar17[1];
                    uVar4 = *puVar17;
                    puVar17 = puVar17 + 4;
                    uVar6 = uVar6 - 8;
                    puVar18[-1] = auVar21._8_8_;
                    puVar18[-2] = auVar21._0_8_;
                    puVar18[1] = uVar8;
                    *puVar18 = uVar4;
                    puVar18 = puVar18 + 4;
                  } while (uVar6 != 0);
                  if ((uVar1 & 7) == 0) goto LAB_017da0e0;
                }
                lVar7 = uVar12 - uVar14;
                puVar15 = (undefined4 *)(param_5 + uVar14 * 4);
                puVar16 = (undefined4 *)(uVar19 + uVar14 * 4);
                do {
                  lVar7 = lVar7 + -1;
                  *puVar15 = *puVar16;
                  puVar15 = puVar15 + 1;
                  puVar16 = puVar16 + 1;
                } while (lVar7 != 0);
              }
            }
LAB_017da0e0:
            FUN_017f6ef0(&local_108,param_6);
            if (param_4 == 0) {
              return local_10c;
            }
            if (local_10c == 0) {
              return 0;
            }
            lVar20 = *(long *)(param_6 + 0x7a0) + (lVar20 + ((long)(uVar12 << 0x20) >> 0x1f)) * 4;
            lVar5 = lVar20 + lVar5 * 4;
            iVar3 = FUN_017d8d48(param_1,5,param_5,param_2,param_3,lVar20,lVar5,0,0,0,param_6);
            uVar11 = (uint)(iVar3 != 0);
            if (iVar3 == 0) {
              return uVar11;
            }
            if (0 < iVar10) {
              uVar14 = *(ulong *)(param_6 + 0x7a0);
              lVar20 = 0;
              lVar7 = uVar12 * 4;
              do {
                *(undefined4 *)(uVar14 + lVar20) =
                     *(undefined4 *)(param_5 + (long)*(int *)(lVar5 + lVar20) * 4);
                lVar20 = lVar20 + 4;
              } while (lVar7 - lVar20 != 0);
              if (iVar10 < 1) {
                return uVar11;
              }
              if ((uVar12 < 8) || ((param_5 < uVar14 + lVar7 && (uVar14 < param_5 + lVar7)))) {
                uVar6 = 0;
              }
              else {
                uVar6 = uVar1 & 0xfffffff8;
                puVar17 = (undefined8 *)(uVar14 + 0x10);
                puVar18 = (undefined8 *)(param_5 + 0x10);
                uVar19 = uVar6;
                do {
                  uVar4 = puVar17[-2];
                  puVar2 = puVar17 + -1;
                  uVar22 = puVar17[1];
                  uVar8 = *puVar17;
                  puVar17 = puVar17 + 4;
                  uVar19 = uVar19 - 8;
                  puVar18[-1] = *puVar2;
                  puVar18[-2] = uVar4;
                  puVar18[1] = uVar22;
                  *puVar18 = uVar8;
                  puVar18 = puVar18 + 4;
                } while (uVar19 != 0);
                if ((uVar1 & 7) == 0) {
                  return uVar11;
                }
              }
              lVar5 = uVar12 - uVar6;
              puVar15 = (undefined4 *)(uVar14 + uVar6 * 4);
              puVar16 = (undefined4 *)(param_5 + uVar6 * 4);
              do {
                lVar5 = lVar5 + -1;
                *puVar16 = *puVar15;
                puVar15 = puVar15 + 1;
                puVar16 = puVar16 + 1;
              } while (lVar5 != 0);
              return uVar11;
            }
            return uVar11;
          }
          pcVar9 = "matrix invalid or too large";
          uVar4 = 0xfffffffd;
          uVar8 = 0x68;
        }
        else {
          pcVar9 = "matrix must be unsymmetric";
          uVar4 = 0xfffffffc;
          uVar8 = 0x45;
        }
      }
      else {
        if (*(int *)(param_6 + 0x7b4) == -2) {
          return 0;
        }
        pcVar9 = "invalid xtype";
        uVar4 = 0xfffffffc;
        uVar8 = 0x42;
      }
    }
    FUN_017dc43c(uVar4,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/cholmod_colamd.c",
                 uVar8,pcVar9,param_6);
  }
  return 0;
}


// ==== 017da900  FUN_017da900  size=244

undefined1  [16] FUN_017da900(undefined1 param_1 [16],double *param_2)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  undefined8 uVar7;
  
  dVar2 = param_1._0_8_;
  dVar3 = 0.0;
  uVar1 = 0;
  if (param_2 == (double *)0x0) {
LAB_017da930:
    auVar4._8_8_ = uVar1;
    auVar4._0_8_ = dVar3;
    return auVar4;
  }
  if ((*(int *)(param_2 + 0xf5) != 0) || (*(int *)((long)param_2 + 0x7ac) != 0)) {
    *(undefined4 *)((long)param_2 + 0x7b4) = 0xfffffffc;
    goto LAB_017da930;
  }
  if (NAN(dVar2)) {
    return param_1;
  }
  dVar6 = *param_2;
  uVar7 = 0;
  dVar3 = dVar2;
  uVar1 = param_1._8_8_;
  if (0.0 <= dVar2) {
    if (dVar6 <= dVar2) goto LAB_017da930;
    param_2[0x100] = param_2[0x100] + 1.0;
    if (*(int *)((long)param_2 + 0x7b4) != 0) goto LAB_017da9d4;
    uVar1 = 0x2cf;
  }
  else {
    dVar6 = -dVar6;
    uVar7 = 0;
    if (dVar2 <= dVar6) goto LAB_017da930;
    param_2[0x100] = param_2[0x100] + 1.0;
    if (*(int *)((long)param_2 + 0x7b4) != 0) goto LAB_017da9d4;
    uVar1 = 0x2c3;
  }
  uVar7 = 0;
  FUN_017dc43c(2,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_common.c",uVar1,
               "diagonal below threshold");
LAB_017da9d4:
  auVar5._8_8_ = uVar7;
  auVar5._0_8_ = dVar6;
  return auVar5;
}


