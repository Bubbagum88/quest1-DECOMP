// rendering-gl part 5 of 9. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003fc008  ModelFile_glTF__FUN_003fc008  [neighbor]
//   003fc610  ModelFile_glTF__FUN_003fc610  [neighbor]
//   003fcc14  ModelFile_glTF__FUN_003fcc14  [neighbor]
//   003fcc98  ModelFile_glTF__FUN_003fcc98  [neighbor]
//   003fcd20  ModelFile_glTF__FUN_003fcd20  [neighbor]
//   003fcda8  ModelFile_glTF__FUN_003fcda8  [neighbor]
//   003fd010  ModelFile_glTF__FUN_003fd010  [neighbor]
//   003fd128  ModelFile_glTF__FUN_003fd128  [neighbor]
//   003fd240  ModelFile_glTF__FUN_003fd240  [source]
//   003553c0  Pano::FileLoad  [tag]
//   003557c4  Pano::Decode  [tag]
//   00355050  PanoLoader__FUN_00355050  [source]
//   00355734  PanoLoader__FUN_00355734  [neighbor]
//   00357014  PanoLoader__FUN_00357014  [source]
//   003571ac  PanoLoader__FUN_003571ac  [neighbor]
//   003571b4  PanoLoader__FUN_003571b4  [neighbor]
//   003571c0  PanoLoader__FUN_003571c0  [source]
//   003571ec  PanoLoader__FUN_003571ec  [source]
//   003574e0  PanoLoader__FUN_003574e0  [neighbor]
//   00357510  PanoLoader__FUN_00357510  [source]
//   00357900  PanoLoader__FUN_00357900  [source]
//   00358360  PanoLoader::BeginUriLoad  [tag]
//   00358d78  PanoLoaderSharedContext__FUN_00358d78  [source]
//   00358f5c  PanoLoaderSharedContext__FUN_00358f5c  [source]
//   00358f98  PanoLoaderSharedContext__FUN_00358f98  [source]
//   00359018  PanoLoaderSharedContext__FUN_00359018  [source]
//   0035908c  PipelineBuffer__FUN_0035908c  [source]
//   003590b8  PipelineBuffer__FUN_003590b8  [source]
//   00359abc  ProgressiveImage__FUN_00359abc  [source]
//   00359cec  ProgressiveImage__FUN_00359cec  [source]
//   0035b1c4  ReusableTexture::~ReusableTexture  [tag]
//   0035b1f0  ReusableTexture__FUN_0035b1f0  [source]
//   0035b440  ReusableTexture__FUN_0035b440  [source]
//   0035b5a0  ReusableTexture::LoadCubeMap  [tag]
//   0035b740  ReusableTexture::LoadTexture  [tag]
//   003ed3a4  ScreenShotHelpers__FUN_003ed3a4  [source]
//   004022ec  ShaderCache::ShaderCache  [tag]
//   0040234c  ShaderCache__FUN_0040234c  [neighbor]
//   00402424  ShaderCache__FUN_00402424  [source]
//   00279938  SwapChainApiOpenXr__FUN_00279938  [source]
//   00279ae0  SwapChainApiOpenXr__FUN_00279ae0  [source]
//   00279cac  SwapChainApiOpenXr__FUN_00279cac  [source]
//   00279df8  SwapChainApiOpenXr__FUN_00279df8  [neighbor]
//   00279e40  SwapChainApiOpenXr__FUN_00279e40  [source]
//   00279f94  SwapChainApiOpenXr__FUN_00279f94  [neighbor]
//   00279fc4  SwapChainApiOpenXr__FUN_00279fc4  [neighbor]
//   00279ff8  SwapChainApiOpenXr__FUN_00279ff8  [source]
//   0027a020  SwapChainApiOpenXr__FUN_0027a020  [source]
//   0027a1e0  SwapChainApiOpenXr__FUN_0027a1e0  [source]
//   0027a41c  SwapChainApiOpenXr__FUN_0027a41c  [source]
//   003723d8  Texture__FUN_003723d8  [source]
//   0037249c  Texture__FUN_0037249c  [source]
//   003726e0  TextureFromBuffer__FUN_003726e0  [source]
//   00372aa4  TransformHelpers__FUN_00372aa4  [source]
//   00372c88  TransformHelpers__FUN_00372c88  [source]
//   00372e64  TransformHelpers__FUN_00372e64  [source]
//   003cc7a0  TransformNode__FUN_003cc7a0  [source]
//   003cc7fc  TransformNode__FUN_003cc7fc  [source]
//   003cc988  TransformNode__FUN_003cc988  [neighbor]
//   003cca20  TransformNode__FUN_003cca20  [neighbor]
//   003cca80  TransformNode__FUN_003cca80  [neighbor]
//   003ccac6  TransformNode__FUN_003ccac6  [neighbor]
//   003ccb0c  TransformNode__FUN_003ccb0c  [neighbor]
//   003ccb52  TransformNode__FUN_003ccb52  [neighbor]
//   003ccb98  TransformNode__FUN_003ccb98  [neighbor]
//   003cccfc  TransformNode__FUN_003cccfc  [neighbor]
//   003ccdbc  TransformNode__FUN_003ccdbc  [source]
//   003cceac  TransformNode__FUN_003cceac  [neighbor]
//   003ccef8  TransformNode__FUN_003ccef8  [neighbor]

// ==== 003fc008  FUN_003fc008  size=1432

bool FUN_003fc008(int *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                 int param_7)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  size_t sVar10;
  float *__src;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  void *__dest;
  size_t __n;
  float *pfVar16;
  uint uVar17;
  float fVar18;
  int iVar19;
  uint uVar20;
  float fVar21;
  int iVar22;
  uint in_fpscr;
  float fVar23;
  byte bVar24;
  short sVar25;
  double dVar26;
  int local_48;
  
  if (param_3 < 0) {
    return true;
  }
  iVar4 = *(int *)(param_2 + 0x3c);
  iVar11 = param_3 * 0x128 + iVar4;
  iVar9 = (*(int *)(param_2 + 0x40) - iVar4 >> 3) * -0x6eb3e453;
  uVar5 = *(uint *)(iVar11 + 0x18);
  iVar15 = 0;
  bVar2 = iVar9 - param_3 != 0 && param_3 <= iVar9;
  bVar3 = uVar5 == param_6 && bVar2;
  if (0x7fffffff < param_6) {
    bVar3 = bVar2;
  }
  iVar9 = *(int *)(iVar11 + 0x1c);
  if (iVar9 != param_4) {
    bVar3 = false;
  }
  piVar1 = (int *)(iVar11 + 0x14);
  iVar12 = *(int *)(param_2 + 0x30) + *(int *)(iVar11 + 0xc) * 0x20;
  if (*piVar1 - 0x1400U < 7) {
    iVar15 = *(int *)(&DAT_000ffe0c + (*piVar1 - 0x1400U) * 4);
  }
  bVar2 = true;
  iVar22 = iVar9;
  switch(iVar9) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
    iVar9 = 4;
    bVar2 = true;
    iVar22 = 4;
    break;
  case 6:
    iVar9 = 9;
    bVar2 = true;
    iVar22 = 9;
    break;
  case 7:
    iVar9 = 0x10;
    bVar2 = true;
    iVar22 = 0x10;
    break;
  default:
    iVar22 = 0;
    bVar2 = false;
    iVar9 = 1;
  }
  __n = iVar22 * iVar15;
  uVar17 = param_5 - 0x1400;
  sVar10 = *(size_t *)(iVar12 + 0x18);
  if ((int)*(size_t *)(iVar12 + 0x18) < 1) {
    sVar10 = __n;
  }
  if (uVar17 < 7) {
    iVar19 = *(int *)(&DAT_000ffe0c + uVar17 * 4);
  }
  else {
    iVar19 = 0;
  }
  if (param_4 - 1U < 7) {
    local_48 = *(int *)(&DAT_000ffe28 + (param_4 - 1U) * 4);
  }
  else {
    local_48 = 0;
  }
  iVar13 = *(int *)(iVar12 + 0x10) + *(int *)(param_3 * 0x128 + iVar4 + 0x10);
  iVar4 = *(int *)(param_2 + 0x24) + *(int *)(iVar12 + 0xc) * 0x24;
  if (*(uint *)(iVar4 + 0x18) < sVar10 * uVar5 + iVar13) {
    bVar3 = false;
  }
  if (bVar3) {
    uVar20 = param_1[1] - *param_1 >> 4;
    uVar14 = 0;
    if (param_7 != 0) {
      uVar14 = uVar20;
    }
    uVar7 = uVar14 + uVar5;
    if (uVar20 < uVar7) {
      FUN_001ba274(param_1,uVar7 - uVar20);
    }
    else if (uVar7 < uVar20) {
      param_1[1] = *param_1 + uVar7 * 0x10;
    }
    iVar12 = *piVar1;
    uVar20 = *(uint *)(iVar11 + 0x18);
    __src = (float *)(iVar13 + *(int *)(iVar4 + 0xc));
    if (iVar12 == param_5) {
      if (sVar10 == __n) {
        memcpy((void *)(*param_1 + uVar14 * 0x10),__src,sVar10 * uVar5);
      }
      else if (0 < (int)uVar20) {
        __dest = (void *)*param_1;
        do {
          memcpy(__dest,__src,__n);
          __dest = (void *)((int)__dest + __n);
          uVar20 = uVar20 - 1;
          __src = (float *)((int)__src + sVar10);
        } while (uVar20 != 0);
      }
    }
    else if (param_5 == 0x1406) {
      pfVar16 = (float *)*param_1;
      switch(iVar12) {
      case 0x1400:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              fVar23 = (float)VectorSignedToFloat((int)(char)*(byte *)__src,
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = fVar23 / 127.0;
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar23 < -1.0) {
                fVar23 = -1.0;
              }
              *pfVar16 = fVar23;
              pfVar16 = pfVar16 + 1;
              iVar4 = iVar4 + -1;
              __src = (float *)((int)__src + 1);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      default:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              fVar23 = (float)VectorUnsignedToFloat
                                        ((uint)*(byte *)__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar16 = fVar23 / 255.0;
              pfVar16 = pfVar16 + 1;
              __src = (float *)((int)__src + 1);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      case 0x1402:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              fVar23 = (float)VectorSignedToFloat((int)(short)*(ushort *)__src,
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = fVar23 / 32767.0;
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar23 < -1.0) {
                fVar23 = -1.0;
              }
              *pfVar16 = fVar23;
              pfVar16 = pfVar16 + 1;
              iVar4 = iVar4 + -1;
              __src = (float *)((int)__src + 2);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      case 0x1403:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              fVar23 = (float)VectorUnsignedToFloat
                                        ((uint)*(ushort *)__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar16 = fVar23 / 65535.0;
              pfVar16 = pfVar16 + 1;
              __src = (float *)((int)__src + 2);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      case 0x1405:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              dVar26 = (double)VectorUnsignedToFloat(*__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar16 = (float)(dVar26 / 4294967295.0);
              pfVar16 = pfVar16 + 1;
              __src = __src + 1;
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
      }
    }
    else {
      pfVar16 = (float *)*param_1;
      if (iVar12 == 0x1406) {
        if (0 < (int)uVar20) {
          uVar5 = 0;
          do {
            pfVar6 = pfVar16;
            pfVar8 = __src;
            iVar4 = iVar9;
            if (bVar2) {
              do {
                switch(*piVar1) {
                case 0x1400:
                  fVar23 = (float)VectorSignedToFloat((int)(char)*(byte *)pfVar8,
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 127.0;
                  goto LAB_003fc30a;
                default:
                  fVar23 = (float)VectorUnsignedToFloat
                                            ((uint)*(byte *)pfVar8,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 255.0;
                  break;
                case 0x1402:
                  fVar23 = (float)VectorSignedToFloat((int)(short)*(ushort *)pfVar8,
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 32767.0;
LAB_003fc30a:
                  in_fpscr = in_fpscr & 0xfffffff;
                  if (fVar23 < -1.0) {
                    fVar23 = -1.0;
                  }
                  break;
                case 0x1403:
                  fVar23 = (float)VectorUnsignedToFloat
                                            ((uint)*(ushort *)pfVar8,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 65535.0;
                  break;
                case 0x1405:
                  dVar26 = (double)VectorUnsignedToFloat(*pfVar8,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = (float)(dVar26 / 4294967295.0);
                  break;
                case 0x1406:
                  fVar23 = *pfVar8;
                }
                if (uVar17 < 7) {
                  switch(&switchD_003fc358::switchdataD_003fc35c +
                         (uint)*(byte *)(param_5 + 0x3faf5c) * 2) {
                  case (byte *)0x3fc36a:
                    fVar23 = (float)((uint)(0.0 < fVar23) * (int)fVar23);
                  case (byte *)0x3fc364:
                    *pfVar6 = fVar23;
                    goto LAB_003fc2b2;
                  case (byte *)0x3fc370:
                    bVar24 = (byte)(int)(fVar23 * 128.0);
                    goto LAB_003fc382;
                  case (byte *)0x3fc37a:
                    goto switchD_003fc358_caseD_3fc37a;
                  case (byte *)0x3fc38a:
                    sVar25 = (short)(int)fVar23;
                    break;
                  case (byte *)0x3fc390:
                    sVar25 = (ushort)(0.0 < fVar23) * (short)(int)fVar23;
                  }
                  *(short *)pfVar6 = sVar25;
                }
                else {
switchD_003fc358_caseD_3fc37a:
                  bVar24 = (0.0 < fVar23 * 255.0) * (char)(int)(fVar23 * 255.0);
LAB_003fc382:
                  *(byte *)pfVar6 = bVar24;
                }
LAB_003fc2b2:
                pfVar8 = (float *)((int)pfVar8 + iVar15);
                pfVar6 = (float *)((int)pfVar6 + iVar19);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            pfVar16 = (float *)((int)pfVar16 + local_48 * iVar19);
            uVar5 = uVar5 + 1;
            __src = (float *)((int)__src + sVar10);
          } while (uVar5 != uVar20);
        }
      }
      else if (0 < (int)uVar20) {
        uVar5 = 0;
        do {
          if (bVar2) {
            pfVar6 = __src;
            iVar4 = iVar9;
            pfVar8 = pfVar16;
            if (param_5 == 0x1400) {
              do {
                switch(*piVar1) {
                default:
                  bVar24 = *(byte *)pfVar6;
                  break;
                case 0x1405:
                  bVar24 = SUB41(*pfVar6,0);
                }
                *(byte *)pfVar8 = bVar24;
                iVar4 = iVar4 + -1;
                pfVar6 = (float *)((int)pfVar6 + iVar15);
                pfVar8 = (float *)((int)pfVar8 + iVar19);
              } while (iVar4 != 0);
            }
            else {
              do {
                switch(*piVar1) {
                case 0x1400:
                  fVar18 = (float)(int)(char)*(byte *)pfVar6;
                  fVar21 = (float)(uint)*(byte *)pfVar6;
                  fVar23 = fVar18;
                  if (param_5 != 0x1402) goto LAB_003fc496;
                  goto LAB_003fc46a;
                default:
                  fVar23 = (float)(uint)*(byte *)pfVar6;
                  fVar18 = fVar23;
                  break;
                case 0x1402:
                  fVar23 = (float)(uint)*(ushort *)pfVar6;
                  fVar18 = (float)(int)(short)*(ushort *)pfVar6;
                  break;
                case 0x1403:
                  fVar23 = (float)(uint)*(ushort *)pfVar6;
                  fVar18 = fVar23;
                  break;
                case 0x1405:
                  fVar23 = *pfVar6;
                  fVar18 = fVar23;
                }
                fVar21 = fVar18;
                if (param_5 == 0x1402) {
LAB_003fc46a:
                  *(short *)pfVar8 = SUB42(fVar23,0);
                }
                else {
LAB_003fc496:
                  if (param_5 == 0x1403) {
                    *(byte *)pfVar8 = SUB41(fVar23,0);
                  }
                  else if (param_5 == 0x1405) {
                    *pfVar8 = fVar18;
                  }
                  else {
                    *(byte *)pfVar8 = SUB41(fVar21,0);
                  }
                }
                pfVar6 = (float *)((int)pfVar6 + iVar15);
                pfVar8 = (float *)((int)pfVar8 + iVar19);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
          }
          uVar5 = uVar5 + 1;
          __src = (float *)((int)__src + sVar10);
          pfVar16 = (float *)((int)pfVar16 + local_48 * iVar19);
        } while (uVar5 != uVar20);
      }
    }
  }
  return bVar3;
}


// ==== 003fc610  FUN_003fc610  size=1432

bool FUN_003fc610(int *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                 int param_7)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  size_t sVar10;
  float *__src;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  void *__dest;
  size_t __n;
  float *pfVar16;
  uint uVar17;
  float fVar18;
  int iVar19;
  uint uVar20;
  float fVar21;
  int iVar22;
  uint in_fpscr;
  float fVar23;
  byte bVar24;
  short sVar25;
  double dVar26;
  int local_48;
  
  if (param_3 < 0) {
    return true;
  }
  iVar4 = *(int *)(param_2 + 0x3c);
  iVar11 = param_3 * 0x128 + iVar4;
  iVar9 = (*(int *)(param_2 + 0x40) - iVar4 >> 3) * -0x6eb3e453;
  uVar5 = *(uint *)(iVar11 + 0x18);
  iVar15 = 0;
  bVar2 = iVar9 - param_3 != 0 && param_3 <= iVar9;
  bVar3 = uVar5 == param_6 && bVar2;
  if (0x7fffffff < param_6) {
    bVar3 = bVar2;
  }
  iVar9 = *(int *)(iVar11 + 0x1c);
  if (iVar9 != param_4) {
    bVar3 = false;
  }
  piVar1 = (int *)(iVar11 + 0x14);
  iVar12 = *(int *)(param_2 + 0x30) + *(int *)(iVar11 + 0xc) * 0x20;
  if (*piVar1 - 0x1400U < 7) {
    iVar15 = *(int *)(&DAT_000ffe0c + (*piVar1 - 0x1400U) * 4);
  }
  bVar2 = true;
  iVar22 = iVar9;
  switch(iVar9) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
    iVar9 = 4;
    bVar2 = true;
    iVar22 = 4;
    break;
  case 6:
    iVar9 = 9;
    bVar2 = true;
    iVar22 = 9;
    break;
  case 7:
    iVar9 = 0x10;
    bVar2 = true;
    iVar22 = 0x10;
    break;
  default:
    iVar22 = 0;
    bVar2 = false;
    iVar9 = 1;
  }
  __n = iVar22 * iVar15;
  uVar17 = param_5 - 0x1400;
  sVar10 = *(size_t *)(iVar12 + 0x18);
  if ((int)*(size_t *)(iVar12 + 0x18) < 1) {
    sVar10 = __n;
  }
  if (uVar17 < 7) {
    iVar19 = *(int *)(&DAT_000ffe0c + uVar17 * 4);
  }
  else {
    iVar19 = 0;
  }
  if (param_4 - 1U < 7) {
    local_48 = *(int *)(&DAT_000ffe28 + (param_4 - 1U) * 4);
  }
  else {
    local_48 = 0;
  }
  iVar13 = *(int *)(iVar12 + 0x10) + *(int *)(param_3 * 0x128 + iVar4 + 0x10);
  iVar4 = *(int *)(param_2 + 0x24) + *(int *)(iVar12 + 0xc) * 0x24;
  if (*(uint *)(iVar4 + 0x18) < sVar10 * uVar5 + iVar13) {
    bVar3 = false;
  }
  if (bVar3) {
    uVar20 = param_1[1] - *param_1 >> 3;
    uVar14 = 0;
    if (param_7 != 0) {
      uVar14 = uVar20;
    }
    uVar7 = uVar14 + uVar5;
    if (uVar20 < uVar7) {
      FUN_001e0d1c(param_1,uVar7 - uVar20);
    }
    else if (uVar7 < uVar20) {
      param_1[1] = *param_1 + uVar7 * 8;
    }
    iVar12 = *piVar1;
    uVar20 = *(uint *)(iVar11 + 0x18);
    __src = (float *)(iVar13 + *(int *)(iVar4 + 0xc));
    if (iVar12 == param_5) {
      if (sVar10 == __n) {
        memcpy((void *)(*param_1 + uVar14 * 8),__src,sVar10 * uVar5);
      }
      else if (0 < (int)uVar20) {
        __dest = (void *)*param_1;
        do {
          memcpy(__dest,__src,__n);
          __dest = (void *)((int)__dest + __n);
          uVar20 = uVar20 - 1;
          __src = (float *)((int)__src + sVar10);
        } while (uVar20 != 0);
      }
    }
    else if (param_5 == 0x1406) {
      pfVar16 = (float *)*param_1;
      switch(iVar12) {
      case 0x1400:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              fVar23 = (float)VectorSignedToFloat((int)(char)*(byte *)__src,
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = fVar23 / 127.0;
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar23 < -1.0) {
                fVar23 = -1.0;
              }
              *pfVar16 = fVar23;
              pfVar16 = pfVar16 + 1;
              iVar4 = iVar4 + -1;
              __src = (float *)((int)__src + 1);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      default:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              fVar23 = (float)VectorUnsignedToFloat
                                        ((uint)*(byte *)__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar16 = fVar23 / 255.0;
              pfVar16 = pfVar16 + 1;
              __src = (float *)((int)__src + 1);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      case 0x1402:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              fVar23 = (float)VectorSignedToFloat((int)(short)*(ushort *)__src,
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = fVar23 / 32767.0;
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar23 < -1.0) {
                fVar23 = -1.0;
              }
              *pfVar16 = fVar23;
              pfVar16 = pfVar16 + 1;
              iVar4 = iVar4 + -1;
              __src = (float *)((int)__src + 2);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      case 0x1403:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              fVar23 = (float)VectorUnsignedToFloat
                                        ((uint)*(ushort *)__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar16 = fVar23 / 65535.0;
              pfVar16 = pfVar16 + 1;
              __src = (float *)((int)__src + 2);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      case 0x1405:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              dVar26 = (double)VectorUnsignedToFloat(*__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar16 = (float)(dVar26 / 4294967295.0);
              pfVar16 = pfVar16 + 1;
              __src = __src + 1;
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
      }
    }
    else {
      pfVar16 = (float *)*param_1;
      if (iVar12 == 0x1406) {
        if (0 < (int)uVar20) {
          uVar5 = 0;
          do {
            pfVar6 = pfVar16;
            pfVar8 = __src;
            iVar4 = iVar9;
            if (bVar2) {
              do {
                switch(*piVar1) {
                case 0x1400:
                  fVar23 = (float)VectorSignedToFloat((int)(char)*(byte *)pfVar8,
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 127.0;
                  goto LAB_003fc912;
                default:
                  fVar23 = (float)VectorUnsignedToFloat
                                            ((uint)*(byte *)pfVar8,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 255.0;
                  break;
                case 0x1402:
                  fVar23 = (float)VectorSignedToFloat((int)(short)*(ushort *)pfVar8,
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 32767.0;
LAB_003fc912:
                  in_fpscr = in_fpscr & 0xfffffff;
                  if (fVar23 < -1.0) {
                    fVar23 = -1.0;
                  }
                  break;
                case 0x1403:
                  fVar23 = (float)VectorUnsignedToFloat
                                            ((uint)*(ushort *)pfVar8,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 65535.0;
                  break;
                case 0x1405:
                  dVar26 = (double)VectorUnsignedToFloat(*pfVar8,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = (float)(dVar26 / 4294967295.0);
                  break;
                case 0x1406:
                  fVar23 = *pfVar8;
                }
                if (uVar17 < 7) {
                  switch(&switchD_003fc960::switchdataD_003fc964 +
                         (uint)(byte)(&DAT_003fb564)[param_5] * 2) {
                  case (byte *)0x3fc972:
                    fVar23 = (float)((uint)(0.0 < fVar23) * (int)fVar23);
                  case (byte *)0x3fc96c:
                    *pfVar6 = fVar23;
                    goto LAB_003fc8ba;
                  case (byte *)0x3fc978:
                    bVar24 = (byte)(int)(fVar23 * 128.0);
                    goto LAB_003fc98a;
                  case (byte *)0x3fc982:
                    goto switchD_003fc960_caseD_3fc982;
                  case (byte *)0x3fc992:
                    sVar25 = (short)(int)fVar23;
                    break;
                  case (byte *)0x3fc998:
                    sVar25 = (ushort)(0.0 < fVar23) * (short)(int)fVar23;
                  }
                  *(short *)pfVar6 = sVar25;
                }
                else {
switchD_003fc960_caseD_3fc982:
                  bVar24 = (0.0 < fVar23 * 255.0) * (char)(int)(fVar23 * 255.0);
LAB_003fc98a:
                  *(byte *)pfVar6 = bVar24;
                }
LAB_003fc8ba:
                pfVar8 = (float *)((int)pfVar8 + iVar15);
                pfVar6 = (float *)((int)pfVar6 + iVar19);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            pfVar16 = (float *)((int)pfVar16 + local_48 * iVar19);
            uVar5 = uVar5 + 1;
            __src = (float *)((int)__src + sVar10);
          } while (uVar5 != uVar20);
        }
      }
      else if (0 < (int)uVar20) {
        uVar5 = 0;
        do {
          if (bVar2) {
            pfVar6 = __src;
            iVar4 = iVar9;
            pfVar8 = pfVar16;
            if (param_5 == 0x1400) {
              do {
                switch(*piVar1) {
                default:
                  bVar24 = *(byte *)pfVar6;
                  break;
                case 0x1405:
                  bVar24 = SUB41(*pfVar6,0);
                }
                *(byte *)pfVar8 = bVar24;
                iVar4 = iVar4 + -1;
                pfVar6 = (float *)((int)pfVar6 + iVar15);
                pfVar8 = (float *)((int)pfVar8 + iVar19);
              } while (iVar4 != 0);
            }
            else {
              do {
                switch(*piVar1) {
                case 0x1400:
                  fVar18 = (float)(int)(char)*(byte *)pfVar6;
                  fVar21 = (float)(uint)*(byte *)pfVar6;
                  fVar23 = fVar18;
                  if (param_5 != 0x1402) goto LAB_003fca9e;
                  goto LAB_003fca72;
                default:
                  fVar23 = (float)(uint)*(byte *)pfVar6;
                  fVar18 = fVar23;
                  break;
                case 0x1402:
                  fVar23 = (float)(uint)*(ushort *)pfVar6;
                  fVar18 = (float)(int)(short)*(ushort *)pfVar6;
                  break;
                case 0x1403:
                  fVar23 = (float)(uint)*(ushort *)pfVar6;
                  fVar18 = fVar23;
                  break;
                case 0x1405:
                  fVar23 = *pfVar6;
                  fVar18 = fVar23;
                }
                fVar21 = fVar18;
                if (param_5 == 0x1402) {
LAB_003fca72:
                  *(short *)pfVar8 = SUB42(fVar23,0);
                }
                else {
LAB_003fca9e:
                  if (param_5 == 0x1403) {
                    *(byte *)pfVar8 = SUB41(fVar23,0);
                  }
                  else if (param_5 == 0x1405) {
                    *pfVar8 = fVar18;
                  }
                  else {
                    *(byte *)pfVar8 = SUB41(fVar21,0);
                  }
                }
                pfVar6 = (float *)((int)pfVar6 + iVar15);
                pfVar8 = (float *)((int)pfVar8 + iVar19);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
          }
          uVar5 = uVar5 + 1;
          __src = (float *)((int)__src + sVar10);
          pfVar16 = (float *)((int)pfVar16 + local_48 * iVar19);
        } while (uVar5 != uVar20);
      }
    }
  }
  return bVar3;
}


// ==== 003fcc14  FUN_003fcc14  size=106

void FUN_003fcc14(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int local_30;
  int local_2c;
  undefined1 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  
  local_18 = 0;
  local_20 = 0;
  local_1c = 0;
  uVar1 = FUN_005050d8(param_3,"indices");
  uVar1 = FUN_004fddfa(uVar1,0xffffffff);
  FUN_003ff600(&local_20,param_1,uVar1,1,param_4,0xffffffff,0);
  local_30 = local_20;
  local_2c = local_1c - local_20;
  local_28 = 1;
  local_24 = param_4;
  FUN_004c7830(param_2 + 0x10,param_5,&local_30);
  if (local_20 != 0) {
    local_1c = local_20;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 003fcc98  FUN_003fcc98  size=108

void FUN_003fcc98(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int local_30;
  int local_2c;
  undefined1 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  
  local_18 = 0;
  local_20 = 0;
  local_1c = 0;
  uVar1 = FUN_005050d8(param_3,"indices");
  uVar1 = FUN_004fddfa(uVar1,0xffffffff);
  FUN_003ffbf8(&local_20,param_1,uVar1,1,param_4,0xffffffff,0);
  local_30 = local_20;
  local_2c = local_1c - local_20 >> 1;
  local_28 = 2;
  local_24 = param_4;
  FUN_004c7830(param_2 + 0x10,param_5,&local_30);
  if (local_20 != 0) {
    local_1c = local_20;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 003fcd20  FUN_003fcd20  size=108

void FUN_003fcd20(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int local_30;
  int local_2c;
  undefined1 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  
  local_18 = 0;
  local_20 = 0;
  local_1c = 0;
  uVar1 = FUN_005050d8(param_3,"indices");
  uVar1 = FUN_004fddfa(uVar1,0xffffffff);
  FUN_00400200(&local_20,param_1,uVar1,1,param_4,0xffffffff,0);
  local_30 = local_20;
  local_2c = local_1c - local_20 >> 2;
  local_28 = 4;
  local_24 = param_4;
  FUN_004c7830(param_2 + 0x10,param_5,&local_30);
  if (local_20 != 0) {
    local_1c = local_20;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 003fcda8  FUN_003fcda8  size=524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_003fcda8(float *param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  int local_a0 [2];
  code *local_98 [2];
  int aiStack_90 [6];
  byte local_78;
  undefined4 local_70;
  basic_ios<char,std::__ndk1::char_traits<char>> abStack_64 [80];
  
  FUN_004012d8(local_a0,param_2,8);
  iVar1 = std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::peek();
  if (iVar1 == 0x7b) {
    std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::get();
  }
  iVar1 = std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::peek();
  if (iVar1 == 0x7b) {
    std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::get();
  }
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
            ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1);
  if ((((*(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0) &&
       (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                  ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 1),
       *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0)) &&
      (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                 ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 2),
      *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0)) &&
     (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 3),
     *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0)) {
    iVar1 = std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::peek();
    if (iVar1 == 0x7b) {
      std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::get();
    }
    std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
              ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 4);
    if (((*(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0) &&
        (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                   ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 5),
        *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0)) &&
       ((std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                   ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 6),
        *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0 &&
        (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                   ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 7),
        *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0)))) {
      iVar1 = std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::peek();
      if (iVar1 == 0x7b) {
        std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::get();
      }
      std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 8);
      if (((*(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0) &&
          (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                     ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 9),
          *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0)) &&
         ((std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                     ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 10),
          *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0 &&
          (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                     ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 0xb),
          *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0)))) {
        iVar1 = std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::peek();
        if (iVar1 == 0x7b) {
          std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::get();
        }
        std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                  ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 0xc);
        if (((*(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0) &&
            (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                       ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 0xd
                       ), *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0)) &&
           (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                      ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 0xe)
           , *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0)) {
          std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                    ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 0xf);
          bVar2 = *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0;
          goto LAB_003fcf50;
        }
      }
    }
  }
  bVar2 = false;
LAB_003fcf50:
  local_a0[0] = std::__ndk1::
                basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                ::VTT;
  *(undefined4 *)
   ((int)local_a0 +
   *(int *)(std::__ndk1::
            basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            VTT + -0xc)) = _memchr;
  local_98[0] = abort;
  if ((local_78 & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_98);
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream
            ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_64);
  return bVar2;
}


// ==== 003fd010  FUN_003fd010  size=186

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_003fd010(int *param_1,undefined4 param_2)

{
  basic_istream<char,std::__ndk1::char_traits<char>> *this;
  bool bVar1;
  int local_a0 [2];
  code *local_98 [2];
  int aiStack_90 [6];
  byte local_78;
  undefined4 local_70;
  basic_ios<char,std::__ndk1::char_traits<char>> abStack_64 [80];
  
  this = (basic_istream<char,std::__ndk1::char_traits<char>> *)FUN_004012d8(local_a0,param_2,8);
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>(this,param_1);
  if (((*(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0) &&
      (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                 ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 1),
      *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0)) &&
     (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 2),
     *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0)) {
    std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
              ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 3);
    bVar1 = *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0;
  }
  else {
    bVar1 = false;
  }
  local_a0[0] = std::__ndk1::
                basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                ::VTT;
  *(undefined4 *)
   ((int)local_a0 +
   *(int *)(std::__ndk1::
            basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            VTT + -0xc)) = _memchr;
  local_98[0] = abort;
  if ((local_78 & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_98);
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream
            ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_64);
  return bVar1;
}


// ==== 003fd128  FUN_003fd128  size=186

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_003fd128(float *param_1,undefined4 param_2)

{
  basic_istream<char,std::__ndk1::char_traits<char>> *this;
  bool bVar1;
  int local_a0 [2];
  code *local_98 [2];
  int aiStack_90 [6];
  byte local_78;
  undefined4 local_70;
  basic_ios<char,std::__ndk1::char_traits<char>> abStack_64 [80];
  
  this = (basic_istream<char,std::__ndk1::char_traits<char>> *)FUN_004012d8(local_a0,param_2,8);
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>(this,param_1);
  if (((*(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0) &&
      (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                 ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 1),
      *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0)) &&
     (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
                ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 2),
     *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0)) {
    std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>
              ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0,param_1 + 3);
    bVar1 = *(int *)((int)aiStack_90 + *(int *)(local_a0[0] + -0xc)) == 0;
  }
  else {
    bVar1 = false;
  }
  local_a0[0] = std::__ndk1::
                basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                ::VTT;
  *(undefined4 *)
   ((int)local_a0 +
   *(int *)(std::__ndk1::
            basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            VTT + -0xc)) = _memchr;
  local_98[0] = abort;
  if ((local_78 & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_98);
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream
            ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_a0);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_64);
  return bVar1;
}


// ==== 003fd240  FUN_003fd240  size=2588

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_003fd240(byte *param_1,undefined4 param_2,undefined4 param_3,char *param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  char *pcVar14;
  char *pcVar15;
  uint uVar16;
  basic_string *pbVar17;
  bool bVar18;
  bool bVar19;
  void *pvVar20;
  undefined4 uVar21;
  char *local_220;
  undefined4 local_218;
  undefined1 local_214;
  char *local_210;
  undefined4 local_208;
  uint local_204;
  char *local_200;
  uint local_1f8;
  void *pvStack_1f4;
  undefined4 local_1f0;
  void *local_1ec;
  void *pvStack_1e8;
  undefined4 uStack_1e4;
  void *local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d0;
  undefined1 local_1cc;
  undefined4 local_1c8;
  undefined1 local_1c4;
  undefined1 auStack_1bc [4];
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  int local_1b0;
  undefined1 auStack_1a8 [24];
  undefined2 local_190;
  undefined6 uStack_18e;
  void *local_188;
  int local_184;
  size_t local_174;
  char acStack_145 [5];
  undefined8 local_140;
  void *local_138;
  uint local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint local_128;
  uint local_124;
  int local_3c;
  
  local_3c = (int)__stack_chk_guard;
  FUN_0053d4e8(&local_1f8,"Loading glTF File");
  iVar1 = FUN_004cd290(param_2);
  if (param_4 == (char *)0x0) {
    local_220 = (char *)0x0;
    while (iVar1 == 0) {
      FUN_004cd210(param_2,&local_190,&local_140,0x100,0,0,0,0);
      uVar2 = __strlen_chk(&local_140,0x100);
      pcVar3 = (char *)&local_140;
      if (4 < uVar2) {
        pcVar3 = acStack_145 + uVar2;
      }
      iVar1 = strcasecmp(pcVar3,".gltf");
      sVar5 = local_174;
      pcVar3 = local_220;
      if (iVar1 == 0) {
        iVar1 = FUN_004cd888(param_2);
        if (iVar1 == 0) {
          pcVar3 = (char *)__wrap__Znaj(sVar5 + 1);
          pcVar3[sVar5] = '\0';
          sVar4 = FUN_004cd8c0(param_2,pcVar3,sVar5);
          if (sVar4 == sVar5) {
            if (local_220 != (char *)0x0) {
              FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                           "LoadModelFile_glTF_OvrScene: multiple .gltf files found %s",param_3);
              __wrap__ZdaPv(pcVar3);
              pcVar3 = local_220;
            }
            goto LAB_003fd37c;
          }
          __wrap__ZdaPv(pcVar3);
        }
        FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                     "LoadModelFile_glTF_OvrScene:Failed to read %s from %s",&local_140,param_3);
        pcVar3 = local_220;
      }
LAB_003fd37c:
      local_220 = pcVar3;
      iVar1 = FUN_004cd2d6(param_2);
    }
  }
  else {
    local_220 = (char *)0x0;
    while (iVar1 == 0) {
      FUN_004cd210(param_2,&local_190,&local_140,0x100,0,0,0,0);
      uVar2 = __strlen_chk(&local_140,0x100);
      pcVar3 = (char *)&local_140;
      if (4 < uVar2) {
        pcVar3 = acStack_145 + uVar2;
      }
      iVar1 = strcasecmp(pcVar3,".gltf");
      sVar5 = local_174;
      pcVar3 = local_220;
      if (iVar1 == 0) {
        iVar1 = FUN_004cd888(param_2);
        if (iVar1 == 0) {
          if (local_184 == 0) {
            iVar1 = FUN_004cd89e(param_2);
            pcVar3 = param_4 + iVar1;
          }
          else {
            pcVar3 = (char *)__wrap__Znaj(sVar5 + 1);
            pcVar3[sVar5] = '\0';
            sVar4 = FUN_004cd8c0(param_2,pcVar3,sVar5);
            if (sVar4 != sVar5) {
              __wrap__ZdaPv(pcVar3);
              goto LAB_003fd2a6;
            }
          }
          if (local_220 != (char *)0x0) {
            FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                         "LoadModelFile_glTF_OvrScene: multiple .gltf files found %s",param_3);
            __wrap__ZdaPv(pcVar3);
            pcVar3 = local_220;
          }
        }
        else {
LAB_003fd2a6:
          FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                       "LoadModelFile_glTF_OvrScene:Failed to read %s from %s",&local_140,param_3);
          pcVar3 = local_220;
        }
      }
      local_220 = pcVar3;
      iVar1 = FUN_004cd2d6(param_2);
    }
  }
  FUN_0053d514(&local_1f8);
  FUN_00502154(auStack_1a8,0);
  local_1b8 = 0;
  uStack_1b4 = 0;
  local_1b0 = 0;
  sVar5 = strlen(local_220);
  if (0xffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar5 < 0xb) {
    local_140 = CONCAT71(local_140._1_7_,(char)(sVar5 << 1));
    pvVar6 = (void *)((int)&local_140 + 1);
    if (sVar5 != 0) goto LAB_003fd44a;
  }
  else {
    pvVar6 = (void *)__wrap__Znwj(sVar5 + 0x10 & 0xfffffff0);
    local_140 = CONCAT44(sVar5,sVar5 + 0x10) & 0xfffffffffffffff0 | 1;
    local_138 = pvVar6;
LAB_003fd44a:
    memcpy(pvVar6,local_220,sVar5);
  }
  *(undefined1 *)((int)pvVar6 + sVar5) = 0;
  iVar1 = thunk_FUN_004fdba4(&local_140,auStack_1a8,&local_1b8);
  if ((local_140 & 1) != 0) {
    __wrap__ZdlPv(local_138);
  }
  if (iVar1 == 0) {
    if ((*param_1 & 1) == 0) {
      param_1 = param_1 + 1;
    }
    else {
      param_1 = *(byte **)(param_1 + 8);
    }
    iVar1 = local_1b0;
    if ((local_1b8 & 1) == 0) {
      iVar1 = (int)&local_1b8 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                 "LoadModelFile_glTF_OvrScene: Error loading %s : %s",param_1,iVar1);
  }
  else {
    iVar1 = FUN_00504458(auStack_1a8);
    if (iVar1 == 0) {
      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                   "error: could not parse json for gltf");
    }
    else {
      FUN_0053d4e8(auStack_1bc,"Loading Buffers");
      uVar7 = FUN_005051bc(auStack_1a8,"buffers");
      iVar1 = FUN_0050444c();
      if (iVar1 == 0) {
        bVar19 = true;
      }
      else {
        FUN_00505bfc(&local_140,uVar7);
        local_1c4 = local_140._4_1_;
        local_1c8 = (uint)local_140;
        FUN_00505c22(&local_140,uVar7);
        uVar2 = 0;
        pvVar6 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        pvVar20 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_1cc = local_140._4_1_;
        local_1d0 = (uint)local_140;
        bVar19 = true;
        pcVar3 = (char *)((int)&local_218 + 1);
        while ((iVar1 = FUN_00501cd2(&local_1c8,&local_1d0), iVar1 == 0 &&
               (uVar8 = FUN_00501ca4(&local_1c8), bVar19))) {
          iVar1 = FUN_00504458(uVar8);
          if (iVar1 != 0) {
            local_1dc = 0x1401;
            local_1f8 = uVar2;
            pvStack_1f4 = pvVar6;
            local_1f0 = uVar7;
            local_1ec = pvVar20;
            pvStack_1e8 = pvVar6;
            local_1e0 = pvVar20;
            uStack_1e4 = uVar7;
            uVar9 = FUN_005050d8(uVar8,"name");
            local_140 = local_140 & 0xffffffffffff0000;
            FUN_004fde32(&local_208,uVar9,&local_140);
            if ((local_140 & 1) != 0) {
              __wrap__ZdlPv(local_138);
            }
            uVar9 = FUN_005050d8(uVar8,"uri");
            local_140 = local_140 & 0xffffffffffff0000;
            FUN_004fde32(&local_218,uVar9,&local_140);
            if ((local_140 & 1) != 0) {
              __wrap__ZdlPv(local_138);
            }
            uVar8 = FUN_005050d8(uVar8,"byteLength");
            local_1e0 = (void *)FUN_004fddfa(uVar8,0xffffffff);
            pcVar14 = local_210;
            if ((local_218 & 1) == 0) {
              pcVar14 = pcVar3;
            }
            FUN_003fde84(&local_140,pcVar14);
            uVar12 = local_140._4_4_;
            if ((local_140 & 1) == 0) {
              uVar12 = (uint)((byte)local_140 >> 1);
            }
            if (uVar12 == 4) {
              iVar1 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)&local_140,0,(char *)0xffffffff,0x95e7e);
              bVar18 = iVar1 != 0;
            }
            else {
              bVar18 = true;
            }
            if (((byte)local_140 & 1) != 0) {
              __wrap__ZdlPv(local_138);
            }
            if (bVar18) {
              pcVar14 = local_210;
              if ((local_218 & 1) == 0) {
                pcVar14 = pcVar3;
              }
              FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                           "Loading buffers other then bin files currently unsupported %s",pcVar14);
              bVar19 = false;
            }
            pcVar14 = local_210;
            if ((local_218 & 1) == 0) {
              pcVar14 = pcVar3;
            }
            iVar1 = FUN_004cd290(param_2);
            while (iVar1 == 0) {
              FUN_004cd210(param_2,&local_190,&local_140,0x100,0,0,0,0);
              iVar1 = strcasecmp((char *)&local_140,pcVar14);
              sVar5 = local_174;
              if (iVar1 == 0) {
                iVar1 = FUN_004cd888(param_2);
                if (iVar1 != 0) goto LAB_003fd6ec;
                if ((param_4 == (char *)0x0) || (local_184 != 0)) {
                  pcVar14 = (char *)__wrap__Znaj(sVar5 + 1);
                  pcVar14[sVar5] = '\0';
                  sVar4 = FUN_004cd8c0(param_2,pcVar14,sVar5);
                  if (sVar4 != sVar5) {
                    __wrap__ZdaPv(pcVar14);
                    goto LAB_003fd6ec;
                  }
                }
                else {
                  iVar1 = FUN_004cd89e(param_2);
                  pcVar14 = param_4 + iVar1;
                }
                uVar12 = (int)pvStack_1e8 - (int)local_1ec;
                uVar16 = ((int)sVar5 / 4) * 4 + 4;
                if (uVar12 < uVar16) {
                  FUN_001b7db2(&local_1ec,uVar16 - uVar12);
                }
                else if (uVar16 < uVar12) {
                  pvStack_1e8 = (void *)((int)local_1ec + uVar16);
                }
                memcpy(local_1ec,pcVar14,sVar5);
                *(undefined1 *)((int)local_1ec + sVar5) = 0;
                if (local_1e0 <= sVar5) goto LAB_003fd714;
                goto LAB_003fd704;
              }
              iVar1 = FUN_004cd2d6(param_2);
            }
            sVar5 = 0;
LAB_003fd6ec:
            FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                         "could not load buffer for gltfBuffer");
            bVar19 = false;
            pvStack_1e8 = local_1ec;
            if (sVar5 < local_1e0) {
LAB_003fd704:
              FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                           "%d byteLength > bufferLength loading gltfBuffer %d",local_1e0,sVar5);
              bVar19 = false;
            }
LAB_003fd714:
            uVar12 = local_204;
            if ((local_208 & 1) == 0) {
              uVar12 = local_208 >> 1 & 0x7f;
            }
            puVar13 = &local_208;
            if (uVar12 == 0) {
              puVar13 = &local_218;
            }
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_1f8,(basic_string *)puVar13);
            iVar1 = *(int *)(param_1 + 0x28);
            if (iVar1 == *(int *)(param_1 + 0x2c)) {
              FUN_004013a8(param_1 + 0x24,&local_1f8);
            }
            else {
              FUN_00401510(param_1 + 0x2c,iVar1,&local_1f8);
              *(int *)(param_1 + 0x28) = iVar1 + 0x24;
            }
            if ((local_218 & 1) != 0) {
              __wrap__ZdlPv(local_210);
            }
            if ((local_208 & 1) != 0) {
              __wrap__ZdlPv(local_200);
            }
            if (local_1ec != (void *)0x0) {
              pvStack_1e8 = local_1ec;
              __wrap__ZdlPv();
            }
            if ((local_1f8 & 1) != 0) {
              __wrap__ZdlPv(local_1f0);
            }
          }
          FUN_00501caa(&local_1c8);
        }
      }
      FUN_0053d514(auStack_1bc);
      if (bVar19) {
        uVar7 = FUN_005051bc(auStack_1a8,"bufferViews");
        iVar1 = FUN_0050444c();
        if (iVar1 != 0) {
          FUN_00505bfc(&local_140,uVar7);
          local_204 = CONCAT31(local_204._1_3_,local_140._4_1_);
          local_208 = (uint)local_140;
          FUN_00505c22(&local_140,uVar7);
          uVar7 = 0;
          uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_214 = local_140._4_1_;
          local_218 = (uint)local_140;
          bVar19 = true;
          while (iVar1 = FUN_00501cd2(&local_208,&local_218), iVar1 == 0) {
            uVar10 = FUN_00501ca4(&local_208);
            if (!bVar19) goto joined_r0x003fd7ee;
            iVar1 = FUN_00504458(uVar10);
            if (iVar1 != 0) {
              local_140 = 0;
              local_138 = (void *)0x0;
              local_134 = 0xffffffff;
              uStack_130 = uVar7;
              uStack_12c = uVar8;
              local_128 = uVar9;
              local_124 = uVar21;
              uVar11 = FUN_005050d8(uVar10,"name");
              local_1f8 = local_1f8 & 0xffff0000;
              FUN_004fde32(&local_190,uVar11,&local_1f8);
              if ((local_140 & 1) != 0) {
                __wrap__ZdlPv(local_138);
              }
              local_140 = CONCAT62(uStack_18e,local_190);
              local_138 = local_188;
              local_190 = 0;
              if ((local_1f8 & 1) != 0) {
                __wrap__ZdlPv(local_1f0);
              }
              uVar11 = FUN_005050d8(uVar10,"buffer");
              uVar2 = FUN_004fddfa(uVar11,0);
              uVar11 = FUN_005050d8(uVar10,"byteOffset");
              uStack_130 = FUN_004fddfa(uVar11,0);
              uVar11 = FUN_005050d8(uVar10,"byteLength");
              uStack_12c = FUN_004fddfa(uVar11,0);
              uVar11 = FUN_005050d8(uVar10,"byteStride");
              local_128 = FUN_004fddfa(uVar11,0);
              uVar10 = FUN_005050d8(uVar10,"target");
              local_124 = FUN_004fddfa(uVar10,0);
              if (((int)uVar2 < 0) ||
                 ((uint)((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2) * 0x38e38e39) <=
                  uVar2)) {
                FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                             "Error: Invalid buffer Index in gltfBufferView");
                bVar19 = false;
              }
              if (0xff < local_128) {
                FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                             "Error: Invalid byteStride in gltfBufferView");
                bVar19 = false;
              }
              if (0x7fffffff < local_124) {
                FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                             "Error: Invalid target in gltfBufferView");
                bVar19 = false;
              }
              pbVar17 = *(basic_string **)(param_1 + 0x34);
              local_134 = uVar2;
              if (pbVar17 == *(basic_string **)(param_1 + 0x38)) {
                FUN_00401598(param_1 + 0x30,&local_140);
              }
              else {
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string(pbVar17);
                *(ulonglong *)(pbVar17 + 0xc) = CONCAT44(uStack_130,local_134);
                *(ulonglong *)(pbVar17 + 0x14) = CONCAT44(local_128,uStack_12c);
                *(uint *)(pbVar17 + 0x1c) = local_124;
                *(basic_string **)(param_1 + 0x34) = pbVar17 + 0x20;
              }
              if ((local_140 & 1) != 0) {
                __wrap__ZdlPv(local_138);
              }
            }
            FUN_00501caa(&local_208);
          }
          if (!bVar19) goto joined_r0x003fd7ee;
        }
        FUN_0053d4e8(&local_1d0,"Loading model textures");
        uVar7 = FUN_005051bc(auStack_1a8,"images");
        iVar1 = FUN_0050444c();
        if (iVar1 != 0) {
          FUN_00505bfc(&local_140,uVar7);
          local_214 = local_140._4_1_;
          local_218 = (uint)local_140;
          FUN_00505c22(&local_140,uVar7);
          local_1c4 = local_140._4_1_;
          local_1c8 = (uint)local_140;
          pcVar3 = (char *)((int)&local_208 + 1);
          while (iVar1 = FUN_00501cd2(&local_218,&local_1c8), iVar1 == 0) {
            uVar7 = FUN_00501ca4(&local_218);
            iVar1 = FUN_00504458();
            if (iVar1 != 0) {
              uVar8 = FUN_005050d8(uVar7,"name");
              local_140 = local_140 & 0xffffffffffff0000;
              FUN_004fde32(&local_1f8,uVar8,&local_140);
              if ((local_140 & 1) != 0) {
                __wrap__ZdlPv(local_138);
              }
              uVar8 = FUN_005050d8(uVar7,"uri");
              local_140 = local_140 & 0xffffffffffff0000;
              FUN_004fde32(&local_208,uVar8,&local_140);
              if ((local_140 & 1) != 0) {
                __wrap__ZdlPv(local_138);
              }
              uVar7 = FUN_005050d8(uVar7,"bufferView");
              iVar1 = FUN_004fddfa(uVar7,0xffffffff);
              if (iVar1 < 0) {
                pcVar14 = local_200;
                if ((local_208 & 1) == 0) {
                  pcVar14 = pcVar3;
                }
                FUN_003fde84(&local_140,pcVar14);
                uVar2 = local_140._4_4_;
                if ((local_140 & 1) == 0) {
                  uVar2 = (uint)((byte)local_140 >> 1);
                }
                if (uVar2 == 4) {
                  iVar1 = std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::compare((uint)&local_140,0,(char *)0xffffffff,0x834c9);
                  bVar19 = iVar1 != 0;
                }
                else {
                  bVar19 = true;
                }
                if (((byte)local_140 & 1) != 0) {
                  __wrap__ZdlPv(local_138);
                }
                if (bVar19) {
                  pcVar14 = local_200;
                  if ((local_208 & 1) == 0) {
                    pcVar14 = pcVar3;
                  }
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Loading images other then ktx is not advised. %s",pcVar14);
                }
                pcVar14 = local_200;
                if ((local_208 & 1) == 0) {
                  pcVar14 = pcVar3;
                }
                iVar1 = FUN_004cd290(param_2);
                while (iVar1 == 0) {
                  FUN_004cd210(param_2,&local_190,&local_140,0x100,0,0,0,0);
                  iVar1 = strcasecmp((char *)&local_140,pcVar14);
                  sVar5 = local_174;
                  if (iVar1 == 0) {
                    iVar1 = FUN_004cd888(param_2);
                    if (iVar1 != 0) goto LAB_003fdaf2;
                    if ((param_4 != (char *)0x0) && (local_184 == 0)) {
                      iVar1 = FUN_004cd89e(param_2);
                      pcVar14 = param_4 + iVar1;
                      goto LAB_003fdaf4;
                    }
                    pcVar14 = (char *)__wrap__Znaj(sVar5 + 1);
                    pcVar14[sVar5] = '\0';
                    sVar4 = FUN_004cd8c0(param_2,pcVar14,sVar5);
                    if (sVar4 == sVar5) goto LAB_003fdaf4;
                    __wrap__ZdaPv(pcVar14);
                    goto LAB_003fdaf2;
                  }
                  iVar1 = FUN_004cd2d6(param_2);
                }
                sVar5 = 0;
LAB_003fdaf2:
                pcVar14 = (char *)0x0;
LAB_003fdaf4:
                pcVar15 = local_200;
                if ((local_208 & 1) == 0) {
                  pcVar15 = pcVar3;
                }
                FUN_003f6410(param_1,pcVar15,pcVar14,sVar5);
              }
              else {
                FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                             "Loading images from bufferView currently unsupported, defaulting image"
                            );
                FUN_003f6410(param_1,"DefaultImage",0,0);
              }
              if ((local_208 & 1) != 0) {
                __wrap__ZdlPv(local_200);
              }
              if ((local_1f8 & 1) != 0) {
                __wrap__ZdlPv(local_1f0);
              }
            }
            FUN_00501caa(&local_218);
          }
        }
        FUN_0053d514(&local_1d0);
        FUN_003f6890(param_1,local_220,param_6,0);
      }
    }
  }
joined_r0x003fd7ee:
  if ((local_220 != (char *)0x0) && ((local_220 < param_4 || (param_4 + param_5 < local_220)))) {
    __wrap__ZdlPv(local_220);
  }
  if ((local_1b8 & 1) != 0) {
    __wrap__ZdlPv(local_1b0);
  }
  FUN_005027f0(auStack_1a8);
  if ((int)__stack_chk_guard != local_3c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_3c);
  }
  return;
}


// ==== 003553c0  FUN_003553c0  size=650

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003553c0(int *param_1)

{
  undefined4 uVar1;
  void *__ptr;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_e8;
  int local_e4;
  int local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  int local_d0;
  undefined *local_cc;
  int local_c8 [2];
  code *local_c0 [8];
  byte local_a0;
  undefined4 local_98;
  basic_ios<char,std::__ndk1::char_traits<char>> abStack_8c [80];
  byte local_3c;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  
  FUN_003ed5f0("Pano::FileLoad",10);
  uVar1 = _memchr;
  iVar4 = std::__ndk1::
          basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::VTT
  ;
  do {
    FUN_004fd960(param_1[9]);
    __ptr = (void *)FUN_004fd638(param_1[9]);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                 "FileLoadCommand msg = \'%s\'",__ptr);
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    FUN_004c5a6c(&local_cc,__ptr);
    iVar2 = thunk_FUN_004c5350(&local_cc,&local_30,"command name");
    if (iVar2 != 0) {
      uVar3 = local_2c;
      if ((local_30 & 1) == 0) {
        uVar3 = (uint)((byte)local_30 >> 1);
      }
      if (uVar3 == 8) {
        iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_30,0,(char *)0xffffffff,0x94bad);
        if (iVar2 == 0) {
          free(__ptr);
          local_cc = &DAT_0058f704;
          if ((local_3c & 1) != 0) {
            __wrap__ZdlPv(local_34);
          }
          local_c8[0] = iVar4;
          *(undefined4 *)
           ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_c8 + *(int *)(iVar4 + -0xc))
               = uVar1;
          local_c0[0] = abort;
          if ((local_a0 & 1) != 0) {
            __wrap__ZdlPv(local_98);
          }
          std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                    ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_c0);
          std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream
                    ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_c8);
          std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_8c);
          if ((local_30 & 1) != 0) {
            __wrap__ZdlPv(local_28);
          }
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                       "FileLoadThread returned");
          return 0;
        }
      }
      uVar3 = (uint)((byte)local_30 >> 1);
      if (((byte)local_30 & 1) != 0) {
        uVar3 = local_2c;
      }
      if ((uVar3 != 3) ||
         (iVar2 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_30,0,(char *)0xffffffff,0x974d2), iVar2 != 0)) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                     "FileLoadThread: unknown msg: %s",__ptr);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_d8 = 0;
      uStack_d4 = 0;
      local_d0 = 0;
      iVar2 = FUN_004c4ff8(&local_cc,&local_e4,"load index");
      if ((((iVar2 != 0) && (iVar2 = FUN_004c5484(&local_cc,&local_d8,"uri"), iVar2 != 0)) &&
          (iVar2 = FUN_004c5a80(&local_cc,&local_dc,"native pointer"), iVar2 != 0)) &&
         ((iVar2 = FUN_004c4ff8(&local_cc,&local_e0,"allow network"), iVar2 != 0 &&
          (iVar2 = FUN_004c4ff8(&local_cc,&local_e8,"is rectilinear"), iVar2 != 0)))) {
        DataMemoryBarrier(0x1b);
        if (local_e4 == *param_1) {
          iVar2 = local_d0;
          if ((local_d8 & 1) == 0) {
            iVar2 = (int)&local_d8 + 1;
          }
          FUN_00357900(param_1,local_e4,iVar2,local_dc,local_e0 != 0,local_e8 != 0);
        }
        else {
          DataMemoryBarrier(0x1b);
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                       "Discarded message for newer: %i != %i",local_e4,*param_1);
        }
      }
      if ((local_d8 & 1) != 0) {
        __wrap__ZdlPv(local_d0);
      }
    }
    free(__ptr);
    local_cc = &DAT_0058f704;
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    local_c8[0] = iVar4;
    *(undefined4 *)
     ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_c8 + *(int *)(iVar4 + -0xc)) =
         uVar1;
    local_c0[0] = abort;
    if ((local_a0 & 1) != 0) {
      __wrap__ZdlPv(local_98);
    }
    std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
              ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_c0);
    std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream
              ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_c8);
    std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_8c);
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
  } while( true );
}


// ==== 003557c4  FUN_003557c4  size=1502

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003557c4(int *param_1)

{
  char cVar1;
  bool bVar2;
  undefined **ppuVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *__ptr;
  int iVar6;
  char *__s1;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  bool bVar17;
  undefined4 local_130;
  int local_110;
  int *local_10c;
  int local_108;
  int iStack_104;
  int local_100;
  undefined4 local_fc;
  int *local_f8;
  undefined4 local_f4;
  int *local_f0;
  int local_ec;
  code *local_e8 [8];
  byte local_c8;
  undefined4 local_c0;
  basic_ios<char,std::__ndk1::char_traits<char>> abStack_b4 [80];
  byte local_64;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  int local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int local_28;
  
  FUN_003ed5f0("Pano::Decode",10);
  if ((undefined4 *)param_1[0x12] == (undefined4 *)param_1[0x11]) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
  }
  uVar5 = *(undefined4 *)param_1[0x11];
  FUN_00358f98();
  uVar4 = _memchr;
  piVar14 = std::__ndk1::
            basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            VTT;
  iVar13 = 0;
  iVar11 = 0;
  piVar15 = (int *)0x0;
  local_28 = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  local_48 = 0;
  uStack_44 = 0;
  local_130 = 0;
  bVar17 = false;
  local_40 = 0;
  bVar16 = false;
  do {
    __ptr = (void *)FUN_004fd638(param_1[10]);
    if (__ptr == (void *)0x0) {
      if (iVar13 < iVar11) {
        DataMemoryBarrier(0x1b);
        *(undefined1 *)(param_1 + 0x14) = 1;
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (local_28 == *param_1) {
          iVar13 = local_30;
          if ((local_38 & 1) == 0) {
            iVar13 = (int)&local_38 + 1;
          }
          uVar10 = 0;
          for (__s1 = (char *)(iVar13 + -4);
              (cVar1 = __s1[4], cVar1 != '\0' && (cVar1 != '#' && cVar1 != '?')); __s1 = __s1 + 1) {
            uVar10 = uVar10 + 1;
          }
          if ((uVar10 < 4) || (iVar13 = strncmp(__s1,".ktx",4), iVar13 != 0)) {
            if (bVar16) {
              local_f4 = &PTR_LAB_00358400_1_00589b78;
              local_ec = local_28;
              DataMemoryBarrier(0x1b);
              *(undefined1 *)(param_1 + 2) = 1;
              DataMemoryBarrier(0x1b);
              local_f0 = param_1;
              iVar13 = (**(code **)(*piVar15 + 8))(piVar15,iVar11,1,&local_f4);
              DataMemoryBarrier(0x1b);
              *(undefined1 *)(param_1 + 2) = 0;
              DataMemoryBarrier(0x1b);
              if (iVar13 != 0) {
                piVar9 = (int *)__wrap__Znwj(8);
                *piVar9 = piVar15[3];
                iVar13 = piVar15[4];
                piVar9[1] = iVar13;
                if (iVar13 != 0) {
                  piVar7 = (int *)(iVar13 + 4);
                  do {
                    ExclusiveAccess(piVar7);
                    bVar2 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar2);
                  *piVar7 = *piVar7 + 1;
                }
                iVar13 = local_40;
                if ((local_48 & 1) == 0) {
                  iVar13 = (int)&local_48 + 1;
                }
                FUN_004c4bbc(&local_58,"upload %i %p %p %i %i %i %i %i \"%s\" %i",local_28,local_130
                             ,piVar9,piVar15[5],piVar15[6],piVar15[7],1,
                             *(undefined1 *)((int)piVar15 + 0x21),iVar13,bVar17);
                iVar13 = local_50;
                if (((uint)local_58 & 1) == 0) {
                  iVar13 = (int)&local_58 + 1;
                }
                FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                             &DAT_0008c384,iVar13);
                iVar13 = local_50;
                if (((uint)local_58 & 1) == 0) {
                  iVar13 = (int)&local_58 + 1;
                }
                FUN_004fd854(param_1[0xb],iVar13);
                iVar13 = local_50;
                ppuVar3 = local_58;
                goto joined_r0x00355c12;
              }
            }
          }
          else if (bVar16) {
            piVar9 = (int *)__wrap__Znwj(8);
            *piVar9 = piVar15[1];
            iVar13 = piVar15[2];
            piVar9[1] = iVar13;
            if (iVar13 != 0) {
              piVar7 = (int *)(iVar13 + 4);
              do {
                ExclusiveAccess(piVar7);
                bVar2 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar2);
              *piVar7 = *piVar7 + 1;
            }
            iVar13 = local_40;
            if ((local_48 & 1) == 0) {
              iVar13 = (int)&local_48 + 1;
            }
            FUN_004c4bbc(&local_f4,"upload %i %p %p %i %i %i %i %i \"%s\" %i",local_28,local_130,
                         piVar9,1,1,0,1,0,iVar13,2);
            iVar13 = local_ec;
            if (((uint)local_f4 & 1) == 0) {
              iVar13 = (int)&local_f4 + 1;
            }
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                         &DAT_0008c384,iVar13);
            iVar13 = local_ec;
            if (((uint)local_f4 & 1) == 0) {
              iVar13 = (int)&local_f4 + 1;
            }
            FUN_004fd854(param_1[0xb],iVar13);
            iVar13 = local_ec;
            ppuVar3 = local_f4;
joined_r0x00355c12:
            if (((uint)ppuVar3 & 1) != 0) {
              __wrap__ZdlPv(iVar13);
            }
          }
          if ((0 < iVar11) && (iVar11 == *(int *)(piVar15[1] + 4))) {
            (**(code **)(*piVar15 + 4))(piVar15);
            iVar11 = 0;
            piVar15 = (int *)0x0;
          }
          DataMemoryBarrier(0x1b);
          *(undefined1 *)(param_1 + 0x14) = 0;
          DataMemoryBarrier(0x1b);
          iVar13 = iVar11;
        }
        else {
          if (piVar15 != (int *)0x0) {
            (**(code **)(*piVar15 + 4))(piVar15);
          }
          iVar13 = 0;
          iVar11 = 0;
          piVar15 = (int *)0x0;
        }
      }
      FUN_004fd960(param_1[10]);
      iVar6 = 0;
    }
    else {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                   "DecodeQueue msg = \'%s\'",__ptr);
      local_58 = (undefined **)0x0;
      local_54 = 0;
      local_50 = 0;
      FUN_004c5a6c(&local_f4,__ptr);
      iVar6 = thunk_FUN_004c5350(&local_f4,&local_58,"command name");
      if (iVar6 == 0) {
LAB_00355dd2:
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                     "DecodeThread: unknown msg: %s",__ptr);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar10 = local_54;
      if (((uint)local_58 & 1) == 0) {
        uVar10 = (uint)local_58 >> 1 & 0x7f;
      }
      if ((uVar10 == 0xf) &&
         (iVar6 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_58,0,(char *)0xffffffff,0xa134e), iVar6 == 0)) {
        local_f8 = (int *)0x0;
        local_100 = 0;
        local_fc = 0;
        local_108 = 0;
        iStack_104 = 0;
        iVar6 = FUN_004c4ff8(&local_f4,&local_28,"load index");
        if (((((iVar6 != 0) && (iVar6 = FUN_004c5484(&local_f4,&local_38,"file url"), iVar6 != 0))
             && (iVar6 = FUN_004c5484(&local_f4,&local_48,"cache url"), iVar6 != 0)) &&
            ((iVar6 = FUN_004c5a80(&local_f4,&local_fc,"user native pointer"), iVar6 != 0 &&
             (iVar6 = FUN_004c5a80(&local_f4,&local_f8,"parse native pointer"), iVar6 != 0)))) &&
           ((iVar6 = FUN_004c4ff8(&local_f4,&local_100,"bytes read"), iVar6 != 0 &&
            ((iVar6 = FUN_004c4ff8(&local_f4,&iStack_104,"is rectilinear"), iVar6 != 0 &&
             (iVar6 = FUN_004c4ff8(&local_f4,&local_108,"is complete"), piVar9 = local_f8,
             iVar6 == 1 && local_f8 != (int *)0x0)))))) {
          iVar11 = *local_f8;
          piVar7 = (int *)local_f8[1];
          if (piVar7 != (int *)0x0) {
            piVar12 = piVar7 + 1;
            do {
              ExclusiveAccess(piVar12);
              bVar16 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar16);
            *piVar12 = *piVar12 + 1;
            piVar12 = (int *)local_f8[1];
            if (piVar12 != (int *)0x0) {
              piVar8 = piVar12 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar8);
                iVar6 = *piVar8;
                bVar16 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar16);
              *piVar8 = iVar6 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar6 == 0) {
                (**(code **)(*piVar12 + 8))(piVar12);
                std::__ndk1::__shared_weak_count::__release_weak();
              }
            }
          }
          __wrap__ZdlPv(piVar9);
          if (piVar15 == (int *)0x0) {
LAB_00355cee:
            iVar6 = local_30;
            if ((local_38 & 1) == 0) {
              iVar6 = (int)&local_38 + 1;
            }
            if (piVar7 != (int *)0x0) {
              piVar15 = piVar7 + 1;
              do {
                ExclusiveAccess(piVar15);
                bVar16 = (bool)hasExclusiveAccess(piVar15);
              } while (!bVar16);
              *piVar15 = *piVar15 + 1;
            }
            local_110 = iVar11;
            local_10c = piVar7;
            piVar15 = (int *)FUN_003590e8(iVar6,&local_110);
            if (local_10c != (int *)0x0) {
              piVar9 = local_10c + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar9);
                iVar11 = *piVar9;
                bVar16 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar16);
              *piVar9 = iVar11 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar11 == 0) {
                (**(code **)(*local_10c + 8))(local_10c);
                std::__ndk1::__shared_weak_count::__release_weak();
              }
            }
            local_130 = local_fc;
          }
          else if (piVar15[1] != iVar11) {
            (**(code **)(*piVar15 + 4))(piVar15);
            iVar13 = 0;
            goto LAB_00355cee;
          }
          iVar11 = local_100;
          bVar16 = local_108 != 0;
          bVar17 = iStack_104 != 0;
          if (piVar7 != (int *)0x0) {
            piVar9 = piVar7 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar9);
              iVar6 = *piVar9;
              bVar2 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar2);
            *piVar9 = iVar6 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar6 == 0) {
              (**(code **)(*piVar7 + 8))(piVar7);
              std::__ndk1::__shared_weak_count::__release_weak();
            }
          }
        }
        free(__ptr);
        iVar6 = 3;
      }
      else {
        if (piVar15 != (int *)0x0) {
          (**(code **)(*piVar15 + 4))(piVar15);
        }
        uVar10 = local_54;
        if (((uint)local_58 & 1) == 0) {
          uVar10 = (uint)local_58 >> 1 & 0x7f;
        }
        if ((uVar10 != 8) ||
           (iVar11 = std::__ndk1::
                     basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::compare((uint)&local_58,0,(char *)0xffffffff,0x94bad), iVar11 != 0))
        goto LAB_00355dd2;
        free(__ptr);
        iVar6 = 2;
        iVar13 = 0;
        iVar11 = 0;
        piVar15 = (int *)0x0;
      }
      local_f4 = (undefined **)&DAT_0058f704;
      if ((local_64 & 1) != 0) {
        __wrap__ZdlPv(local_5c);
      }
      *(undefined4 *)((basic_istream<char,std::__ndk1::char_traits<char>> *)&local_f0 + piVar14[-3])
           = uVar4;
      local_e8[0] = abort;
      local_f0 = piVar14;
      if ((local_c8 & 1) != 0) {
        __wrap__ZdlPv(local_c0);
      }
      std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_e8);
      std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream
                ((basic_istream<char,std::__ndk1::char_traits<char>> *)&local_f0);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_b4);
      if (((uint)local_58 & 1) != 0) {
        __wrap__ZdlPv(local_50);
      }
    }
    if (iVar6 == 2) {
      FUN_00359018(uVar5);
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                   "DecodeThread returned");
      if ((local_48 & 1) != 0) {
        __wrap__ZdlPv(local_40);
      }
      if ((local_38 & 1) != 0) {
        __wrap__ZdlPv(local_30);
      }
      return 0;
    }
  } while( true );
}


// ==== 00355050  FUN_00355050  size=646

undefined4 *
FUN_00355050(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char *param_5,int *param_6)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  size_t sVar5;
  byte *pbVar6;
  int iVar7;
  void *__dest;
  undefined4 *puVar8;
  void *pvVar9;
  int iVar10;
  char *__s;
  uint uVar11;
  uint uVar12;
  undefined4 *local_2c;
  undefined4 local_28;
  
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar3 = (undefined4 *)FUN_0026902a(param_2);
  param_1[6] = *puVar3;
  param_1[7] = param_2;
  param_1[8] = param_4;
  uVar4 = __wrap__Znwj(0x1c);
  FUN_004fd502(uVar4,100);
  param_1[9] = uVar4;
  uVar4 = __wrap__Znwj(0x1c);
  FUN_004fd502(uVar4,100);
  param_1[10] = uVar4;
  uVar4 = __wrap__Znwj(0x1c);
  FUN_004fd502(uVar4,100);
  param_1[0xb] = uVar4;
  uVar4 = __wrap__Znwj(0x88);
  FUN_00358bfc(uVar4,param_3);
  param_1[0xc] = uVar4;
  param_1[0xd] = 0;
  __s = "";
  if (param_5 != (char *)0x0) {
    __s = param_5;
  }
  sVar5 = strlen(__s);
  pbVar6 = (byte *)(param_1 + 0xe);
  if (0xffffffef < sVar5) goto LAB_003552c0;
  if (sVar5 < 0xb) {
    pvVar9 = (void *)((int)param_1 + 0x39);
    *pbVar6 = (byte)(sVar5 << 1);
    if (sVar5 != 0) goto LAB_00355114;
  }
  else {
    uVar12 = sVar5 + 0x10 & 0xfffffff0;
    pvVar9 = (void *)__wrap__Znwj(uVar12);
    param_1[0xe] = uVar12 | 1;
    param_1[0xf] = sVar5;
    param_1[0x10] = pvVar9;
LAB_00355114:
    memcpy(pvVar9,__s,sVar5);
  }
  *(undefined1 *)((int)pvVar9 + sVar5) = 0;
  puVar3 = param_1 + 0x11;
  *puVar3 = 0;
  param_1[0x12] = 0;
  *(undefined4 *)((int)param_1 + 0x4d) = 0;
  *(undefined4 *)((int)param_1 + 0x49) = 0;
  iVar10 = *param_6;
  iVar7 = param_6[1];
  if (iVar7 - iVar10 != 8) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                 "PanoLoader: Failed to receive two shared contexts");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  bVar2 = *pbVar6;
  if ((bVar2 & 1) == 0) {
    if (1 < bVar2) {
      bVar2 = pbVar6[bVar2 >> 1];
joined_r0x0035516e:
      if (bVar2 != 0x2f) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append((char *)pbVar6);
        iVar10 = *param_6;
        iVar7 = param_6[1];
      }
    }
  }
  else if (param_1[0xf] != 0) {
    bVar2 = *(byte *)(param_1[0xf] + param_1[0x10] + -1);
    goto joined_r0x0035516e;
  }
  if (iVar7 != iVar10) {
    uVar12 = 0;
    do {
      uVar4 = __wrap__Znwj(4);
      FUN_00358d38(uVar4,*(undefined4 *)(iVar10 + uVar12 * 4));
      puVar8 = (undefined4 *)param_1[0x12];
      if (puVar8 < (undefined4 *)param_1[0x13]) {
        *puVar8 = uVar4;
        param_1[0x12] = puVar8 + 1;
      }
      else {
        pvVar9 = (void *)*puVar3;
        sVar5 = (int)puVar8 - (int)pvVar9;
        uVar11 = ((int)sVar5 >> 2) + 1;
        if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        iVar7 = (int)param_1[0x13] - (int)pvVar9;
        uVar1 = iVar7 >> 1;
        if (uVar11 <= uVar1) {
          uVar11 = uVar1;
        }
        if (0x1ffffffe < (uint)(iVar7 >> 2)) {
          uVar11 = 0x3fffffff;
        }
        if (uVar11 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          __dest = (void *)__wrap__Znwj(uVar11 << 2);
        }
        puVar8 = (undefined4 *)((int)__dest + ((int)sVar5 >> 2) * 4);
        *puVar8 = uVar4;
        if (0 < (int)sVar5) {
          memcpy(__dest,pvVar9,sVar5);
          pvVar9 = (void *)*puVar3;
        }
        param_1[0x11] = __dest;
        param_1[0x12] = puVar8 + 1;
        param_1[0x13] = (void *)((int)__dest + uVar11 * 4);
        if (pvVar9 != (void *)0x0) {
          __wrap__ZdlPv(pvVar9);
        }
      }
      iVar10 = *param_6;
      uVar12 = uVar12 + 1;
    } while (uVar12 < (uint)(param_6[1] - iVar10 >> 2));
  }
  local_2c = param_1;
  FUN_00355734(&local_28,0x3553c1,&local_2c);
  if (param_1[3] == 0) {
    param_1[3] = local_28;
    local_28 = 0;
    std::__ndk1::thread::~thread((thread *)&local_28);
    local_2c = param_1;
    FUN_00355734(&local_28,0x3557c5,&local_2c);
    if (param_1[4] == 0) {
      param_1[4] = local_28;
      local_28 = 0;
      std::__ndk1::thread::~thread((thread *)&local_28);
      local_2c = param_1;
      FUN_00355734(&local_28,&LAB_00355f3c_1,&local_2c);
      if (param_1[5] == 0) {
        param_1[5] = local_28;
        local_28 = 0;
        std::__ndk1::thread::~thread((thread *)&local_28);
        DataMemoryBarrier(0x1b);
        *param_1 = 0;
        DataMemoryBarrier(0x1b);
        return param_1;
      }
    }
  }
  __wrap__ZSt9terminatev();
LAB_003552c0:
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__basic_string_common<true>::__throw_length_error();
}


// ==== 00355734  FUN_00355734  size=92

void FUN_00355734(pthread_t *param_1,undefined4 param_2,undefined4 *param_3)

{
  __thread_struct *this;
  undefined4 *__arg;
  undefined4 uVar1;
  int iVar2;
  
  this = (__thread_struct *)__wrap__Znwj(4);
  std::__ndk1::__thread_struct::__thread_struct(this);
  __arg = (undefined4 *)__wrap__Znwj(0xc);
  uVar1 = *param_3;
  *__arg = this;
  __arg[1] = param_2;
  __arg[2] = uVar1;
  iVar2 = pthread_create(param_1,(pthread_attr_t *)0x0,(__start_routine *)0x358413,__arg);
  if (iVar2 != 0) {
    uVar1 = std::__ndk1::__throw_system_error(iVar2,"thread constructor failed");
    std::__ndk1::__thread_struct::~__thread_struct((__thread_struct *)0x0);
    __wrap__ZdlPv(0);
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar1);
  }
  return;
}


// ==== 00357014  FUN_00357014  size=300

int * FUN_00357014(int *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp","~PanoLoader");
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  DataMemoryBarrier(0x1b);
  FUN_004fd84c(param_1[9],"shutDown");
  FUN_004fd6b8(param_1[9]);
  FUN_004fd84c(param_1[10],"shutDown");
  FUN_004fd6b8(param_1[10]);
  FUN_004fd84c(param_1[0xb],"shutDown");
  FUN_004fd6b8(param_1[0xb]);
  std::__ndk1::thread::join();
  std::__ndk1::thread::join();
  std::__ndk1::thread::join();
  iVar2 = param_1[0x12];
  if (iVar2 != param_1[0x11]) {
    uVar3 = 0;
    iVar2 = param_1[0x11];
    do {
      if (*(int *)(iVar2 + uVar3 * 4) != 0) {
        FUN_00358d26();
        __wrap__ZdlPv();
        iVar2 = param_1[0x11];
      }
      *(undefined4 *)(iVar2 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
      iVar2 = param_1[0x11];
    } while (uVar3 < (uint)(param_1[0x12] - iVar2 >> 2));
  }
  param_1[0x12] = iVar2;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
               "~PanoLoader completed");
  if (param_1[0x11] != 0) {
    param_1[0x12] = param_1[0x11];
    __wrap__ZdlPv();
  }
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x10]);
  }
  iVar2 = param_1[0xc];
  param_1[0xc] = 0;
  if (iVar2 != 0) {
    FUN_00358c60();
    __wrap__ZdlPv();
  }
  iVar2 = param_1[0xb];
  param_1[0xb] = 0;
  if (iVar2 != 0) {
    FUN_004fd568();
    __wrap__ZdlPv();
  }
  iVar2 = param_1[10];
  param_1[10] = 0;
  if (iVar2 != 0) {
    FUN_004fd568();
    __wrap__ZdlPv();
  }
  iVar2 = param_1[9];
  param_1[9] = 0;
  if (iVar2 != 0) {
    FUN_004fd568();
    __wrap__ZdlPv();
  }
  std::__ndk1::thread::~thread((thread *)(param_1 + 5));
  std::__ndk1::thread::~thread((thread *)(param_1 + 4));
  std::__ndk1::thread::~thread((thread *)(param_1 + 3));
  return param_1;
}


// ==== 003571ac  FUN_003571ac  size=8

undefined4 FUN_003571ac(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(undefined4 *)(param_1 + 4);
}


// ==== 003571b4  FUN_003571b4  size=12

byte FUN_003571b4(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 8) & 1;
}


// ==== 003571c0  FUN_003571c0  size=36

void FUN_003571c0(int *param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
               "FileLoader FlushLoadPipeline");
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *param_1 = *param_1 + 1;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 003571ec  FUN_003571ec  size=576

void FUN_003571ec(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  void *__dest;
  int *piVar7;
  undefined4 *puVar8;
  size_t __size;
  uint uVar9;
  undefined4 local_834;
  void *local_830;
  void *local_82c;
  char acStack_828 [2048];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
               "StreamAndSave: %s : %s",param_4,param_6);
  DataMemoryBarrier(0x1b);
  if (*param_1 != param_2) {
    if ((int)__stack_chk_guard == local_28) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                   "StreamAndSave ABORTING");
      return;
    }
    goto LAB_00357422;
  }
  iVar3 = FUN_003574e0(acStack_828,"%s://%s/%s",param_3,param_4);
  if (iVar3 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                 "StreamAndSave: failed to format URL for request %s",param_6);
    FUN_004fd854(param_1[8],"loadFail %i",3);
  }
  else {
    pvVar4 = (void *)strlen(acStack_828);
    if ((void *)0xffffffef < pvVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (pvVar4 < (void *)0xb) {
      local_834 = (void *)CONCAT31(local_834._1_3_,(char)((int)pvVar4 << 1));
      pvVar5 = (void *)((int)&local_834 + 1);
      if (pvVar4 != (void *)0x0) goto LAB_003572cc;
    }
    else {
      uVar9 = (int)pvVar4 + 0x10U & 0xfffffff0;
      pvVar5 = (void *)__wrap__Znwj(uVar9);
      local_834 = (void *)(uVar9 + 1);
      local_830 = pvVar4;
      local_82c = pvVar5;
LAB_003572cc:
      memcpy(pvVar5,acStack_828,(size_t)pvVar4);
    }
    *(undefined1 *)((int)pvVar5 + (int)pvVar4) = 0;
    uVar6 = FUN_004c6338(&local_834,0);
    if (((uint)local_834 & 1) != 0) {
      __wrap__ZdlPv(local_82c);
    }
    FUN_004c6614(uVar6);
    local_82c = (void *)0x0;
    local_834 = (void *)0x0;
    local_830 = (void *)0x0;
    do {
      iVar3 = FUN_004c6720(uVar6,&local_834);
      if (iVar3 == -1) {
        iVar3 = FUN_004c6508(uVar6);
        pvVar4 = local_834;
        if (iVar3 == 0) {
          FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                       "StreamAndSave download failed.");
        }
        else {
          __size = (int)local_830 - (int)local_834;
          __dest = malloc(__size);
          memcpy(__dest,pvVar4,__size);
          pvVar5 = local_830;
          pvVar4 = local_834;
          piVar7 = (int *)__wrap__Znwj(0x14);
          piVar7[2] = 0;
          piVar1 = piVar7 + 1;
          *piVar1 = 0;
          *piVar7 = (int)&DAT_00589b98;
          FUN_0035908c(piVar7 + 3,__dest,(int)pvVar5 - (int)pvVar4);
          puVar8 = (undefined4 *)__wrap__Znwj(8);
          *puVar8 = piVar7 + 3;
          puVar8[1] = piVar7;
          do {
            ExclusiveAccess(piVar1);
            bVar2 = (bool)hasExclusiveAccess(piVar1);
          } while (!bVar2);
          *piVar1 = *piVar1 + 1;
          FUN_004fd854(param_1[10],"progressiveRead %i \"%s\" \"%s\" %p %p %i %i %i",param_2,param_6
                      );
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar1);
            iVar3 = *piVar1;
            bVar2 = (bool)hasExclusiveAccess(piVar1);
          } while (!bVar2);
          *piVar1 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 0) {
            (**(code **)(*piVar7 + 8))(piVar7);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        goto LAB_003573f8;
      }
      sched_yield();
      DataMemoryBarrier(0x1b);
    } while (*param_1 == param_2);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                 "StreamAndSave aborted");
LAB_003573f8:
    if (local_834 != (void *)0x0) {
      local_830 = local_834;
      __wrap__ZdlPv();
    }
    FUN_0019bba6(uVar6);
    __wrap__ZdlPv();
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
LAB_00357422:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003574e0  FUN_003574e0  size=48

bool FUN_003574e0(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  uVar1 = vsnprintf(param_1,0x800,param_2,&local_8);
  return uVar1 < 0x800;
}


// ==== 00357510  FUN_00357510  size=794

void FUN_00357510(int *param_1,int param_2,int param_3,undefined4 param_4,char *param_5,
                 undefined4 param_6)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  void *__src;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  size_t sVar11;
  int *local_860;
  int *local_85c;
  int local_854;
  int local_840;
  int iStack_83c;
  undefined4 local_838;
  undefined4 uStack_834;
  void *local_82c;
  byte local_828;
  undefined1 auStack_827 [7];
  undefined1 *local_820;
  undefined1 auStack_428 [1024];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp","CubeFiles( %s )",
               param_5);
  pcVar2 = strstr(param_5,"_nz.jpg");
  __strcpy_chk(auStack_428,param_5,0x400);
  auStack_428[(int)pcVar2 - (int)param_5] = 0;
  iVar10 = 0;
  local_854 = 0;
  local_85c = (int *)0x0;
  local_860 = (int *)0x0;
  do {
    __strcpy_chk(&local_828,auStack_428,0x400);
    __strcat_chk(&local_828,(&PTR_s__px_jpg_00589b58)[iVar10],0x400);
    DataMemoryBarrier(0x1b);
    if (*param_1 != param_2) {
LAB_00357718:
      DataMemoryBarrier(0x1b);
      if (*param_1 != param_2) goto LAB_003577dc;
      if (iVar10 == 6) goto LAB_00357758;
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                   "loadFail: DecodeThread: failed to decode cube");
      FUN_004fd854(param_1[8],"loadFail %i",1);
      goto LAB_003577e8;
    }
    local_82c = (void *)0x0;
    local_838 = 0;
    uStack_834 = 0;
    if (param_3 == 0) {
      iVar3 = FUN_0053a152(param_4,&local_828,&local_82c,&local_838);
    }
    else {
      iVar3 = FUN_003ed21a(&local_828,&local_82c,&local_838);
    }
    if (iVar3 == 0) goto LAB_00357718;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                 "FileLoadQueue: loaded \'%s\'",&local_828);
    __src = (void *)FUN_00359abc(local_82c,local_838,1,param_1[0xd],1,&iStack_83c,&local_840);
    free(local_82c);
    iVar3 = iStack_83c;
    if (__src == (void *)0x0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                   "loadFail: DecodeTextureFromMemory returned null.");
      bVar1 = true;
    }
    else {
      if ((iStack_83c == local_840) && (local_854 == 0 || iStack_83c == local_854)) {
        if (iVar10 == 0) {
          sVar11 = iStack_83c * iStack_83c * 0x18;
          pvVar4 = malloc(sVar11);
          if (pvVar4 == (void *)0x0) {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                         "PipelineBuffer: pb->Buffer == nullptr");
            bVar1 = true;
            local_854 = iVar3;
            goto LAB_003576d2;
          }
          piVar5 = (int *)__wrap__Znwj(0x14);
          *piVar5 = (int)&DAT_00589b98;
          piVar5[1] = 0;
          piVar5[2] = 0;
          local_860 = piVar5 + 3;
          FUN_0035908c(local_860,pvVar4,sVar11);
          if (local_85c != (int *)0x0) {
            piVar6 = local_85c + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar6);
              iVar8 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar8 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar8 == 0) {
              (**(code **)(*local_85c + 8))(local_85c);
              std::__ndk1::__shared_weak_count::__release_weak();
            }
          }
          local_854 = iVar3;
          local_85c = piVar5;
        }
        sVar11 = local_854 * local_854 * 4;
        memcpy((void *)(sVar11 * iVar10 + *local_860),__src,sVar11);
        bVar1 = false;
      }
      else {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                     "DecodeThread: oddly sized cube sides");
        bVar1 = true;
      }
LAB_003576d2:
      free(__src);
    }
    if (bVar1) goto LAB_00357718;
    iVar10 = iVar10 + 1;
  } while (iVar10 != 6);
  DataMemoryBarrier(0x1b);
  if (*param_1 == param_2) {
LAB_00357758:
    puVar7 = (undefined4 *)__wrap__Znwj(8);
    *puVar7 = local_860;
    puVar7[1] = local_85c;
    if (local_85c != (int *)0x0) {
      piVar5 = local_85c + 1;
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    FUN_004c4bbc(&local_828,"upload %i %p %p %i %i 0 1 0 \"%s\" %i",param_2,param_6,puVar7,local_854
                 ,local_854 * 6,"_",0);
    puVar9 = local_820;
    if ((local_828 & 1) == 0) {
      puVar9 = auStack_827;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                 "TextureUploadQueue.PostPrintf( %s )",puVar9);
    puVar9 = local_820;
    if ((local_828 & 1) == 0) {
      puVar9 = auStack_827;
    }
    FUN_004fd854(param_1[0xb],puVar9);
    if ((local_828 & 1) != 0) {
      __wrap__ZdlPv(local_820);
    }
  }
  else {
LAB_003577dc:
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                 "DecodeThread: aborted cube decode");
  }
LAB_003577e8:
  if (local_85c != (int *)0x0) {
    piVar5 = local_85c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar10 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar10 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar10 == 0) {
      (**(code **)(*local_85c + 8))(local_85c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00357900  FUN_00357900  size=2268

void FUN_00357900(int *param_1,int param_2,char *param_3,undefined4 param_4,int param_5,
                 undefined4 param_6)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  undefined4 *****pppppuVar7;
  void *pvVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  char *pcVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  char *pcVar18;
  undefined4 uVar19;
  ushort local_88 [4];
  undefined4 local_80;
  undefined4 local_7c;
  size_t local_78;
  char *local_74;
  undefined4 local_70;
  uint uStack_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined1 local_58 [4];
  uint uStack_54;
  undefined4 ****local_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 local_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 local_30;
  uint uStack_2c;
  undefined1 uStack_28;
  undefined2 uStack_27;
  undefined1 uStack_25;
  
  uStack_6c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_68 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_64 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = param_1[8];
  local_50 = (undefined4 *****)0x0;
  local_60 = 0;
  local_70 = 0;
  local_44 = 0;
  uStack_5c = uStack_6c;
  local_58 = (undefined1  [4])local_68;
  uStack_54 = local_64;
  uStack_4c = uStack_6c;
  uStack_48 = local_68;
  uStack_40 = uStack_6c;
  uStack_3c = local_68;
  uStack_38 = local_64;
  sVar5 = strlen(param_3);
  if (0xffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar5 < 0xb) {
    local_30 = CONCAT31(local_30._1_3_,(char)(sVar5 << 1));
    pvVar8 = (void *)((int)&local_30 + 1);
    if (sVar5 != 0) goto LAB_00357970;
  }
  else {
    uVar15 = sVar5 + 0x10 & 0xfffffff0;
    pvVar8 = (void *)__wrap__Znwj(uVar15);
    local_30 = uVar15 | 1;
    uStack_28 = SUB41(pvVar8,0);
    uStack_27 = (undefined2)((uint)pvVar8 >> 8);
    uStack_25 = (undefined1)((uint)pvVar8 >> 0x18);
    uStack_2c = sVar5;
LAB_00357970:
    memcpy(pvVar8,param_3,sVar5);
  }
  *(undefined1 *)((int)pvVar8 + sVar5) = 0;
  iVar6 = FUN_0048306c(&local_30,&local_70);
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28)));
  }
  if (iVar6 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                 "loadFail: ParseUri failed.");
    FUN_004fd854(param_1[8],"loadFail %i",1);
    goto LAB_00357a76;
  }
  uVar15 = uStack_6c;
  if ((local_70 & 1) == 0) {
    uVar15 = (uint)((byte)local_70 >> 1);
  }
  if (uVar15 != 7) {
LAB_003579d8:
    uVar15 = (uint)((byte)local_70 >> 1);
    uVar17 = uStack_6c;
    if (((byte)local_70 & 1) == 0) {
      uVar17 = uVar15;
    }
    bVar3 = (byte)local_70;
    if (uVar17 == 4) {
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_70,0,(char *)0xffffffff,0xea49f);
      if (iVar6 != 0) {
        uVar15 = (uint)((byte)local_70 >> 1);
        bVar3 = (byte)local_70;
        goto LAB_00357a0a;
      }
    }
    else {
LAB_00357a0a:
      if ((bVar3 & 1) != 0) {
        uVar15 = uStack_6c;
      }
      if ((uVar15 != 3) ||
         (iVar6 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_70,0,(char *)0xffffffff,0xea4a4), iVar6 != 0))
      goto LAB_00357c36;
    }
    uStack_2c = 0x67706a2e;
    uStack_28 = 0x2e;
    local_30 = 0x7a6e5f12;
    uStack_27 = 0x78;
    iVar6 = FUN_004c4c5c(local_58,&local_30);
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28)));
    }
    if (iVar6 != 0) {
      FUN_004fd854(param_1[8],"loadFail %i",6);
      goto LAB_00357a76;
    }
    local_30 = 0x7a6e5f0e;
    uStack_2c = 0x67706a2e;
    uStack_28 = 0;
    iVar6 = FUN_004c4c5c(local_58,&local_30);
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28)));
    }
    if (iVar6 != 0) {
      uVar15 = local_68;
      if ((local_70 & 1) == 0) {
        uVar15 = (int)&local_70 + 1;
      }
      FUN_004fd854(iVar4,"startingLoad %s",uVar15);
      uVar15 = uStack_6c;
      if ((local_70 & 1) == 0) {
        uVar15 = local_70 >> 1 & 0x7f;
      }
      if ((uVar15 == 4) &&
         (iVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_70,0,(char *)0xffffffff,0xea49f), iVar4 == 0)) {
        pppppuVar7 = (undefined4 *****)local_50;
        if (((uint)local_58 & 1) == 0) {
          pppppuVar7 = (undefined4 *****)(local_58 + 1);
        }
        FUN_00357510(param_1,param_2,1,0,pppppuVar7,param_4);
      }
      else {
        iVar4 = FUN_004c4c2a(local_58,"assets/");
        if (iVar4 == 0) {
          pppppuVar7 = (undefined4 *****)local_50;
          if (((uint)local_58 & 1) == 0) {
            pppppuVar7 = (undefined4 *****)(local_58 + 1);
          }
        }
        else {
          pppppuVar7 = (undefined4 *****)((int)local_50 + 7);
          if (((uint)local_58 & 1) == 0) {
            pppppuVar7 = &local_50;
          }
        }
        uVar15 = uStack_5c;
        if ((local_64 & 1) == 0) {
          uVar15 = (int)&local_64 + 1;
        }
        FUN_00357510(param_1,param_2,0,uVar15,pppppuVar7,param_4);
      }
      goto LAB_00357a76;
    }
    local_7c = (void *)0x0;
    local_30 = 0;
    uStack_2c = 0;
    uVar15 = uStack_6c;
    if ((local_70 & 1) == 0) {
      uVar15 = (uint)((byte)local_70 >> 1);
    }
    if (uVar15 == 4) {
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_70,0,(char *)0xffffffff,0xea49f);
      if (iVar6 != 0) {
        goto LAB_00357fe8;
      }
      pppppuVar7 = (undefined4 *****)local_50;
      if (((uint)local_58 & 1) == 0) {
        pppppuVar7 = (undefined4 *****)(local_58 + 1);
      }
      FUN_003ed21a(pppppuVar7,&local_7c,&local_30);
    }
    else {
LAB_00357fe8:
      uVar15 = (uint)((byte)local_70 >> 1);
      if (((byte)local_70 & 1) != 0) {
        uVar15 = uStack_6c;
      }
      if (uVar15 == 3) {
        uVar19 = 3;
        iVar6 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_70,0,(char *)0xffffffff,0xea4a4);
        if (iVar6 == 0) {
          iVar6 = FUN_004c4c2a(local_58,"assets/");
          if (iVar6 == 0) {
            pppppuVar7 = (undefined4 *****)local_50;
            if (((uint)local_58 & 1) == 0) {
              pppppuVar7 = (undefined4 *****)(local_58 + 1);
            }
          }
          else {
            pppppuVar7 = (undefined4 *****)((int)local_50 + 7);
            if (((uint)local_58 & 1) == 0) {
              pppppuVar7 = &local_50;
            }
          }
          uVar15 = uStack_5c;
          if ((local_64 & 1) == 0) {
            uVar15 = (int)&local_64 + 1;
          }
          FUN_0053a152(uVar15,pppppuVar7,&local_7c,&local_30,uVar19);
        }
      }
    }
    if (((local_7c == (void *)0x0) || ((int)uStack_2c < (int)(uint)(local_30 == 0))) ||
       (DataMemoryBarrier(0x1b), *param_1 != param_2)) {
      free(local_7c);
      DataMemoryBarrier(0x1b);
      if (*param_1 == param_2) {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                     "loadFail: bad pano buffer");
        FUN_004fd854(param_1[8],"loadFail %i",1);
      }
      else {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                     "FileLoadThread: aborted pano load");
      }
    }
    else {
      piVar9 = (int *)__wrap__Znwj(8);
      iVar6 = __wrap__Znwj(8);
      FUN_0035908c(iVar6,local_7c,local_30);
      *piVar9 = iVar6;
      puVar10 = (undefined4 *)__wrap__Znwj(0x10);
      piVar9[1] = (int)puVar10;
      *puVar10 = &PTR____shared_weak_count_00589bc0;
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar10[3] = iVar6;
      local_30 = 0;
      uStack_2c = 0;
      local_7c = (void *)0x0;
      uVar15 = local_68;
      if ((local_70 & 1) == 0) {
        uVar15 = (int)&local_70 + 1;
      }
      FUN_004fd854(iVar4,"startingLoad %s",uVar15);
      pppppuVar7 = (undefined4 *****)local_50;
      if (((uint)local_58 & 1) == 0) {
        pppppuVar7 = (undefined4 *****)(local_58 + 1);
      }
      FUN_004fd854(param_1[10],"progressiveRead %i \"%s\" \"%s\" %p %p %i %i %i",param_2,pppppuVar7,
                   "_",param_4,piVar9,*(undefined4 *)(*piVar9 + 4),param_6,1);
    }
    goto LAB_00357a76;
  }
  iVar6 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((uint)&local_70,0,(char *)0xffffffff,0xea497);
  if (iVar6 != 0) {
    goto LAB_003579d8;
  }
  iVar6 = param_1[7];
  sVar5 = strlen(param_3);
  if (0xffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar5 < 0xb) {
    local_7c = (void *)CONCAT31(local_7c._1_3_,(char)(sVar5 << 1));
    pcVar18 = (char *)((int)&local_7c + 1);
    if (sVar5 != 0) goto LAB_00357b94;
  }
  else {
    uVar15 = sVar5 + 0x10 & 0xfffffff0;
    pcVar18 = (char *)__wrap__Znwj(uVar15);
    local_7c = (void *)(uVar15 | 1);
    local_78 = sVar5;
    local_74 = pcVar18;
LAB_00357b94:
    memcpy(pcVar18,param_3,sVar5);
  }
  pcVar18[sVar5] = '\0';
  FUN_0026b698(&local_30,iVar6,&local_7c);
  if (((uint)local_7c & 1) != 0) {
    __wrap__ZdlPv(local_74);
  }
  piVar9 = (int *)__wrap__Znwj(8);
  iVar6 = __wrap__Znwj(8);
  FUN_0035908c(iVar6,local_30,uStack_2c - local_30);
  *piVar9 = iVar6;
  puVar10 = (undefined4 *)__wrap__Znwj(0x10);
  uVar19 = *(undefined4 *)(iVar6 + 4);
  piVar9[1] = (int)puVar10;
  iVar16 = param_1[10];
  *puVar10 = &PTR____shared_weak_count_00589bc0;
  puVar10[1] = 0;
  puVar10[2] = 0;
  puVar10[3] = iVar6;
  FUN_004fd854(iVar16,"progressiveRead %i \"%s\" \"%s\" %p %p %i %i %i",param_2,param_3,"_",param_4,
               piVar9,uVar19,param_6,1);
  if (local_30 != 0) {
    uStack_2c = local_30;
    __wrap__ZdlPv();
  }
LAB_00357c36:
  uVar15 = uStack_6c;
  if ((local_70 & 1) == 0) {
    uVar15 = (uint)((byte)local_70 >> 1);
  }
  if (uVar15 != 4) {
LAB_00357c6a:
    uVar15 = (uint)((byte)local_70 >> 1);
    if (((byte)local_70 & 1) != 0) {
      uVar15 = uStack_6c;
    }
    bVar3 = (byte)local_70;
    if (uVar15 == 5) {
      pcVar18 = (char *)0x5;
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_70,0,(char *)0xffffffff,0xea4ad);
      if (iVar6 == 0) goto LAB_00357cb8;
      bVar3 = (byte)local_70;
    }
    uVar15 = local_68;
    if ((bVar3 & 1) == 0) {
      uVar15 = (int)&local_70 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                 "loadFail: bad URI scheme: %s",uVar15);
    FUN_004fd854(param_1[8],"loadFail %i",1);
    goto LAB_00357a76;
  }
  pcVar18 = (char *)0x4;
  iVar6 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((uint)&local_70,0,(char *)0xffffffff,0xea4a8);
  if (iVar6 != 0) {
    goto LAB_00357c6a;
  }
LAB_00357cb8:
  pbVar1 = (byte *)(param_1 + 0xe);
  uVar15 = (uint)*pbVar1;
  if ((*pbVar1 & 1) == 0) {
    if (1 < uVar15) {
      iVar6 = (int)param_1 + 0x39;
      goto LAB_00357cdc;
    }
LAB_00357d00:
    local_7c = (void *)((uint)local_7c & 0xffff0000);
  }
  else {
    if (param_1[0xf] == 0) goto LAB_00357d00;
    iVar6 = param_1[0x10];
LAB_00357cdc:
    sVar5 = strlen(param_3);
    if (0xffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar5 < 0xb) {
      pvVar8 = (void *)((int)&local_30 + 1);
      local_30 = CONCAT31(local_30._1_3_,(char)(sVar5 << 1));
      if (sVar5 != 0) goto LAB_00357d74;
    }
    else {
      uVar15 = sVar5 + 0x10 & 0xfffffff0;
      pvVar8 = (void *)__wrap__Znwj(uVar15);
      local_30 = uVar15 | 1;
      uStack_28 = SUB41(pvVar8,0);
      uStack_27 = (undefined2)((uint)pvVar8 >> 8);
      uStack_25 = (undefined1)((uint)pvVar8 >> 0x18);
      uStack_2c = sVar5;
LAB_00357d74:
      memcpy(pvVar8,param_3,sVar5);
    }
    *(undefined1 *)((int)pvVar8 + sVar5) = 0;
    pbVar13 = (byte *)CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28));
    uVar15 = uStack_2c;
    uVar17 = uStack_2c;
    if ((local_30 & 1) == 0) {
      uVar15 = local_30 >> 1 & 0x7f;
      pbVar13 = (byte *)((int)&local_30 + 1);
      uVar17 = uVar15;
    }
    for (; 3 < uVar15; uVar15 = uVar15 - 4) {
      iVar16 = *(int *)pbVar13;
      pbVar13 = pbVar13 + 4;
      uVar17 = uVar17 * 0x5bd1e995 ^
               (iVar16 * 0x5bd1e995 ^ (uint)(iVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
    }
    if (uVar15 == 1) {
LAB_00357dda:
      uVar17 = (*pbVar13 ^ uVar17) * 0x5bd1e995;
    }
    else {
      if (uVar15 == 2) {
LAB_00357dd4:
        uVar17 = uVar17 ^ (uint)pbVar13[1] << 8;
        goto LAB_00357dda;
      }
      if (uVar15 == 3) {
        uVar17 = uVar17 ^ (uint)pbVar13[2] << 0x10;
        goto LAB_00357dd4;
      }
    }
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv();
    }
    uVar17 = (uVar17 ^ uVar17 >> 0xd) * 0x5bd1e995;
    uVar15 = 0;
    for (param_3 = param_3 + -4;
        (cVar2 = param_3[4], cVar2 != '\0' && (cVar2 != '#' && cVar2 != '?')); param_3 = param_3 + 1
        ) {
      uVar15 = uVar15 + 1;
    }
    pcVar18 = ".jpg";
    if (3 < uVar15) {
      iVar16 = strncmp(param_3,".ktx",4);
      if (iVar16 == 0) {
        pcVar18 = ".ktx";
      }
    }
    FUN_004c4bbc(&local_7c,"%s%08x%s",iVar6,uVar17 ^ uVar17 >> 0xf,pcVar18);
    uVar15 = (uint)*pbVar1;
  }
  if ((uVar15 & 1) == 0) {
    uVar15 = uVar15 >> 1;
  }
  else {
    uVar15 = param_1[0xf];
  }
  if (uVar15 == 0) {
LAB_00357f12:
    if (param_5 != 0) {
      uVar17 = (int)&local_70 + 1;
      uVar15 = local_68;
      if ((local_70 & 1) == 0) {
        uVar15 = uVar17;
      }
      FUN_004fd854(iVar4,"startingLoad %s",uVar15);
      local_88[0] = 0;
      FUN_004830e8(&local_30,local_58,&uStack_40,local_88);
      if ((local_88[0] & 1) != 0) {
        __wrap__ZdlPv(local_80);
      }
      iVar6 = CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28));
      if ((local_30 & 1) == 0) {
        iVar6 = (int)&local_30 + 1;
      }
      uVar15 = uStack_5c;
      if ((local_64 & 1) == 0) {
        uVar15 = (int)&local_64 + 1;
      }
      uVar14 = local_68;
      if ((local_70 & 1) == 0) {
        uVar14 = uVar17;
      }
      if ((*pbVar1 & 1) == 0) {
        uVar11 = (uint)(*pbVar1 >> 1);
      }
      else {
        uVar11 = param_1[0xf];
      }
      if (uVar11 == 0) {
        pcVar12 = (char *)0x0;
      }
      else {
        pcVar12 = local_74;
        if (((uint)local_7c & 1) == 0) {
          pcVar12 = (char *)((int)&local_7c + 1);
        }
      }
      FUN_003571ec(param_1,param_2,uVar14,uVar15,pcVar18,iVar6,pcVar12,param_4,param_6);
      uVar15 = local_68;
      if ((local_70 & 1) == 0) {
        uVar15 = uVar17;
      }
      FUN_004fd854(iVar4,"finishedLoad %s",uVar15);
      goto LAB_0035807a;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                 "loadFail: !allowNetwork");
    FUN_004fd854(param_1[8],"loadFail %i",2);
  }
  else {
    pcVar12 = local_74;
    if (((uint)local_7c & 1) == 0) {
      pcVar12 = (char *)((int)&local_7c + 1);
    }
    sVar5 = strlen(pcVar12);
    if (0xffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar5 < 0xb) {
      pvVar8 = (void *)((int)&local_30 + 1);
      local_30 = CONCAT31(local_30._1_3_,(char)(sVar5 << 1));
      if (sVar5 != 0) goto LAB_00357e9e;
    }
    else {
      uVar15 = sVar5 + 0x10 & 0xfffffff0;
      pvVar8 = (void *)__wrap__Znwj(uVar15);
      local_30 = uVar15 | 1;
      uStack_28 = SUB41(pvVar8,0);
      uStack_27 = (undefined2)((uint)pvVar8 >> 8);
      uStack_25 = (undefined1)((uint)pvVar8 >> 0x18);
      uStack_2c = sVar5;
LAB_00357e9e:
      memcpy(pvVar8,pcVar12,sVar5);
    }
    *(undefined1 *)((int)pvVar8 + sVar5) = 0;
    iVar6 = FUN_003ed1fa(&local_30);
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28)));
    }
    if (iVar6 == 0) goto LAB_00357f12;
    pcVar18 = local_74;
    if (((uint)local_7c & 1) == 0) {
      pcVar18 = (char *)((int)&local_7c + 1);
    }
    FUN_004c4bbc(&local_30,"file://%s",pcVar18);
    iVar6 = CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28));
    if ((local_30 & 1) == 0) {
      iVar6 = (int)&local_30 + 1;
    }
    FUN_00357900(param_1,param_2,iVar6,param_4,param_5,param_6);
    uVar15 = local_68;
    if ((local_70 & 1) == 0) {
      uVar15 = (int)&local_70 + 1;
    }
    FUN_004fd854(iVar4,"finishedLoad %s",uVar15);
LAB_0035807a:
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28)));
    }
  }
  if (((uint)local_7c & 1) != 0) {
    __wrap__ZdlPv(local_74);
    FUN_0029f9f8(&local_70);
    return;
  }
LAB_00357a76:
  FUN_0029f9f8(&local_70);
  return;
}


// ==== 00358360  FUN_00358360  size=134

void FUN_00358360(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    DataMemoryBarrier(0x1b);
    param_1[1] = -0x40800000;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    iVar1 = *param_1 + 1;
    DataMemoryBarrier(0x1b);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                 "PanoLoader::BeginUriLoad CurrentLoadIndex %i -> %i",*param_1,iVar1);
    DataMemoryBarrier(0x1b);
    *param_1 = iVar1;
    DataMemoryBarrier(0x1b);
    FUN_004fd854(param_1[9],"uri %i \"%s\" %p %i %i",iVar1,param_2,param_3,param_4,param_5);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
                 "BeginUriLoad adding %s",param_2);
    return;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoader.cpp",
               "BeginUriLoad: empty URI");
  return;
}


// ==== 00358d78  FUN_00358d78  size=384

void FUN_00358d78(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined1 auStack_24 [4];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  
  uVar1 = eglGetCurrentDisplay();
  *(undefined4 *)(*param_1 + 4) = uVar1;
  if (*(int *)(*param_1 + 4) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",0x39,
                 "data->EglDisplay != EGL_NO_DISPLAY");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = eglGetCurrentContext();
  *(undefined4 *)(*param_1 + 0x10) = uVar1;
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x10) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",0x3c,
                 "data->EglShareContext != EGL_NO_CONTEXT");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_20 = 0x100003033;
  uStack_18 = 0x400003040;
  local_10 = 0x3038;
  iVar2 = eglChooseConfig(*(undefined4 *)(iVar2 + 4),&local_20,iVar2 + 8,1,auStack_24);
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",0x42,
                 "eglChooseConfig(data->EglDisplay, attribList, &data->EglConfig, 1, &numConfigs)");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 8) != 0) {
    iVar2 = eglQueryContext(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 0x10),&LAB_00003098);
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",
                   "%s:%d: Invariant failure (%s). Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",0x49
                   ,
                   "eglQueryContext( data->EglDisplay, data->EglShareContext, EGL_CONTEXT_CLIENT_VERSION, (EGLint*)&data->EglClientVersion)"
                  );
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",
                 "Current EGL_CONTEXT_CLIENT_VERSION:%i",*(undefined4 *)*param_1);
    local_38 = 0x100003057;
    uStack_30 = 0x100003056;
    local_28 = 0x3038;
    uVar1 = eglCreatePbufferSurface(*(undefined4 *)(*param_1 + 4),*(undefined4 *)(*param_1 + 8));
    *(undefined4 *)(*param_1 + 0xc) = uVar1;
    iVar2 = *(int *)(*param_1 + 0xc);
    if (iVar2 != 0) {
      iVar2 = eglQuerySurface(*(undefined4 *)(*param_1 + 4),iVar2,0x3057,auStack_3c);
      if ((iVar2 != 0) &&
         (iVar2 = eglQuerySurface(*(undefined4 *)(*param_1 + 4),*(undefined4 *)(*param_1 + 0xc),
                                  0x3056,auStack_40), iVar2 != 0)) {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",
                     "PanoLoaderSharedContext pbuffer: %p",*(undefined4 *)(*param_1 + 0xc));
        return;
      }
      uVar1 = FUN_004c6cfc();
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",
                   "eglQuerySurface failed:  %s",uVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar1 = FUN_004c6cfc();
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",
                 "eglCreatePbufferSurface failed: %s",uVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",
               "%s:%d: Invariant failure (%s). Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",0x43,
               "data->EglConfig != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00358f5c  FUN_00358f5c  size=48

void FUN_00358f5c(int *param_1)

{
  int iVar1;
  
  iVar1 = eglDestroySurface(*(undefined4 *)(*param_1 + 4),*(undefined4 *)(*param_1 + 0xc));
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",0x5e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 00358f98  FUN_00358f98  size=112

void FUN_00358f98(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  puVar3 = (undefined4 *)*param_1;
  local_1c = &LAB_00003098;
  local_18 = *puVar3;
  local_10 = 0x3038;
  uStack_c = 0x3038;
  uStack_14 = 0x3038;
  uVar1 = eglCreateContext(puVar3[1],puVar3[2],puVar3[4],&local_1c);
  *(undefined4 *)(*param_1 + 0x14) = uVar1;
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x14) == 0) {
    uVar1 = FUN_004c6cfc();
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",
                 "BackgroundThread: eglCreateContext failed: %s",uVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = eglMakeCurrent(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 0xc),
                         *(undefined4 *)(iVar2 + 0xc));
  if (iVar2 == 0) {
    uVar1 = FUN_004c6cfc();
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",
                 "BackgroundThread: eglMakeCurrent failed: %s",uVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 00359018  FUN_00359018  size=92

void FUN_00359018(int *param_1)

{
  int iVar1;
  
  iVar1 = eglMakeCurrent(*(undefined4 *)(*param_1 + 4),0,0,0);
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",0x7b);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = eglDestroyContext(*(undefined4 *)(*param_1 + 4),*(undefined4 *)(*param_1 + 0x14));
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PanoLoaderSharedContext.cpp",0x7c);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 0035908c  FUN_0035908c  size=34

undefined4 * FUN_0035908c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PipelineBuffer.cpp",
               "Allocating %i byte PipelineBuffer(%p) %p",param_3,param_1,param_2);
  return param_1;
}


// ==== 003590b8  FUN_003590b8  size=34

undefined4 * FUN_003590b8(undefined4 *param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/PipelineBuffer.cpp",
               "Freeing %i byte PipelineBuffer(%p)",param_1[1],param_1);
  free((void *)*param_1);
  *param_1 = 0;
  return param_1;
}


// ==== 00359abc  FUN_00359abc  size=536

/* WARNING: Type propagation algorithm not settling */

void * FUN_00359abc(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                   int *param_6,int *param_7)

{
  void *pvVar1;
  int iVar2;
  void *__ptr;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  undefined1 auStack_34 [4];
  
  dVar7 = (double)FUN_004835f0();
  if (param_3 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/ProgressiveImage.cpp","other");
    uVar9 = FUN_00562fb0(param_1,param_2,param_6,param_7,auStack_34,4);
  }
  else {
    uVar9 = FUN_004fe1d8(param_1,param_2,param_6,param_7);
  }
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  __ptr = (void *)uVar9;
  if (__ptr == (void *)0x0) {
    return (void *)0x0;
  }
  iVar3 = *param_7;
  iVar4 = *param_6;
  if (param_5 == 0) {
    bVar6 = iVar4 != iVar3 * 6;
    if (bVar6) {
      iVar5 = iVar3 * 0xc;
    }
    if (bVar6 && iVar5 != iVar4) {
      iVar5 = iVar4 * 3;
      bVar6 = iVar3 != iVar4 * 6;
      if (bVar6) {
        iVar5 = iVar4 * 0xc;
      }
      if (bVar6 && iVar5 != iVar3) {
        if (iVar4 == iVar3 * 2) {
          param_4 = param_4 / 2;
        }
        else {
          if (iVar4 != iVar3 * 4) {
            iVar5 = iVar4 - param_4;
            iVar2 = iVar4;
            if (iVar4 <= param_4) {
              iVar5 = iVar3 - param_4;
              iVar2 = iVar3;
            }
            if (iVar2 == param_4 || iVar5 < 0 != SBORROW4(iVar2,param_4)) goto LAB_00359ca6;
            iVar2 = iVar4;
            if (iVar4 < iVar3) {
              iVar2 = iVar3;
            }
            if (iVar2 <= param_4) goto LAB_00359ca6;
            iVar5 = FUN_00579970(iVar4 * param_4);
            param_4 = FUN_00579970(iVar3 * param_4,iVar2);
            iVar2 = iVar5;
            if (0 < iVar5) {
              iVar2 = param_4;
            }
            goto joined_r0x00359c02;
          }
          param_4 = (int)(param_4 + ((uint)(param_4 >> 0x1f) >> 0x1e)) >> 2;
        }
        if (iVar3 <= param_4) goto LAB_00359ca6;
        iVar5 = FUN_00579970(iVar4 * param_4,iVar3);
        iVar2 = iVar5;
        if (0 < iVar5) {
          iVar2 = param_4;
        }
      }
      else {
        if (iVar4 < 0x601) goto LAB_00359ca6;
        param_4 = FUN_00579970(iVar3 * 0x600,iVar4);
        iVar5 = 0x600;
        iVar2 = param_4;
      }
    }
    else {
      if (iVar3 < 0x601) goto LAB_00359ca6;
      iVar5 = FUN_00579970(iVar4 * 0x600,iVar3);
      param_4 = 0x600;
      iVar2 = iVar5;
    }
joined_r0x00359c02:
    if (iVar2 < 1) goto LAB_00359ca6;
  }
  else {
    if (iVar4 < 0x601) goto LAB_00359ca6;
    iVar5 = 0x600;
    param_4 = 0x600;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/ProgressiveImage.cpp",
               "Scaling buffer = %p, len = %i, %i x %i to %i x %i",param_1,param_2,iVar4,iVar3,iVar5
               ,param_4);
  pvVar1 = (void *)FUN_00359efc(__ptr,*param_6,*param_7,iVar5,param_4);
  if (pvVar1 == (void *)0x0) {
    free(__ptr);
    return (void *)0x0;
  }
  *param_6 = iVar5;
  *param_7 = param_4;
  free(__ptr);
  __ptr = pvVar1;
LAB_00359ca6:
  dVar8 = (double)FUN_004835f0();
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/ProgressiveImage.cpp",
               "DecodeTextureFromMemory took %f seconds",SUB84(dVar8 - dVar7,0),
               (int)((ulonglong)(dVar8 - dVar7) >> 0x20));
  return __ptr;
}


// ==== 00359cec  FUN_00359cec  size=50

void FUN_00359cec(int *param_1)

{
  int iVar1;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/ProgressiveImage.cpp",
               "ovr_error_exit");
  iVar1 = *param_1;
  (**(code **)(iVar1 + 8))(param_1);
                    /* WARNING: Subroutine does not return */
  longjmp((__jmp_buf_tag *)(iVar1 + 0x84),1);
}


// ==== 0035b1c4  FUN_0035b1c4  size=32

int * FUN_0035b1c4(int *param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/ReusableTexture.cpp",
               "ReusableTexture::~ReusableTexture");
  if (*param_1 != 0) {
    (**(code **)(*(int *)param_1[4] + 0x10))();
  }
  return param_1;
}


// ==== 0035b1f0  FUN_0035b1f0  size=540

undefined4 FUN_0035b1f0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int *unaff_r4;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  
  cVar1 = '\0';
  if (param_2[0xb] != 0) {
    cVar1 = (char)param_2[10];
    unaff_r4 = param_2;
  }
  if (param_2[0xb] == 0 || cVar1 == '\0') {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/ReusableTexture.cpp",
                 "Not loading texture as image data is null or the mip size is not stored in the file format."
                );
    return 0;
  }
  glBindTexture(unaff_r4[6],param_3);
  uVar4 = unaff_r4[9];
  if (0 < (int)uVar4) {
    uVar8 = 0;
    puVar5 = (uint *)(unaff_r4[0xd] + unaff_r4[0xb]);
    puVar12 = (uint *)(unaff_r4[0xb] + unaff_r4[0xc]);
    do {
      iVar9 = unaff_r4[2] >> (uVar8 & 0xff);
      if (iVar9 < 2) {
        iVar9 = 1;
      }
      iVar11 = unaff_r4[1] >> (uVar8 & 0xff);
      iVar10 = *unaff_r4 >> (uVar8 & 0xff);
      if (iVar11 < 2) {
        iVar11 = 1;
      }
      if (iVar10 < 2) {
        iVar10 = 1;
      }
      puVar13 = puVar12 + 1;
      if (puVar5 < puVar13) {
LAB_0035b3c2:
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/ReusableTexture.cpp",
                     "Image data exceeds buffer size");
LAB_0035b3fa:
        glBindTexture(unaff_r4[6],0);
        return 0;
      }
      uVar6 = *puVar12;
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/ReusableTexture.cpp",
                   "storedMipSize = %zu");
      iVar2 = unaff_r4[2];
      if (iVar2 < 2) {
        iVar2 = unaff_r4[7];
      }
      if (iVar2 < 2) {
        if (0 < unaff_r4[8]) {
          if (uVar6 == 0) {
            uVar7 = (int)puVar5 - (int)puVar13;
            goto LAB_0035b3f6;
          }
          iVar2 = 0;
          uVar7 = (int)puVar5 + (-4 - (int)puVar12);
          iVar9 = uVar6 + (-uVar6 & 3);
          do {
            if (uVar7 < uVar6) goto LAB_0035b3f6;
            iVar3 = 0xde1;
            if (unaff_r4[6] == 0x8513) {
              iVar3 = 0x8515;
            }
            if (*(char *)((int)unaff_r4 + 0x29) == '\0') {
              glTexSubImage2D(iVar3 + iVar2,uVar8,0,0,iVar10,iVar11,unaff_r4[4],unaff_r4[3],puVar13)
              ;
            }
            else {
              glCompressedTexSubImage2D
                        (iVar3 + iVar2,uVar8,0,0,iVar10,iVar11,unaff_r4[5],uVar6,puVar13);
            }
            if (puVar5 < (uint *)((int)puVar13 + iVar9)) goto LAB_0035b3c2;
            iVar2 = iVar2 + 1;
            uVar7 = uVar7 - iVar9;
            puVar13 = (uint *)((int)puVar13 + (-uVar6 & 3) + uVar6);
          } while (iVar2 < unaff_r4[8]);
        }
      }
      else {
        uVar7 = (int)puVar5 - (int)puVar13;
        if (uVar7 <= uVar6 - 1) {
LAB_0035b3f6:
          FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/ReusableTexture.cpp",
                       "Mip %d data exceeds buffer size (%zu > %zu)",uVar8,uVar6,uVar7);
          goto LAB_0035b3fa;
        }
        if (*(char *)((int)unaff_r4 + 0x29) == '\0') {
          glTexSubImage3D(unaff_r4[6],uVar8,0,0,0,iVar10,iVar11,iVar9 * unaff_r4[7],unaff_r4[4],
                          unaff_r4[3],puVar13);
        }
        else {
          glCompressedTexSubImage3D
                    (unaff_r4[6],uVar8,0,0,0,iVar10,iVar11,iVar9 * unaff_r4[7],unaff_r4[5],uVar6,
                     puVar13);
        }
        puVar13 = (uint *)((int)puVar13 + (-uVar6 & 3) + uVar6);
        if (puVar5 < puVar13) goto LAB_0035b3c2;
      }
      uVar8 = uVar8 + 1;
      puVar12 = puVar13;
    } while (uVar8 != uVar4);
  }
  glFinish(uVar4);
  glBindTexture(unaff_r4[6],0);
  return 1;
}


// ==== 0035b440  FUN_0035b440  size=280

void FUN_0035b440(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int local_50;
  int iStack_4c;
  int local_3c;
  int local_30;
  int local_2c;
  
  if (*param_1 != 0) {
    if (param_4 == 0) {
      (**(code **)(*(int *)param_1[4] + 0x10))((int *)param_1[4],*param_1);
    }
    else {
      FUN_004fd854(param_4,"destroySwapChain %p");
    }
  }
  iVar1 = FUN_00483740(param_2,param_3,&local_50);
  if (iVar1 != 0) {
    iVar5 = (uint)(local_30 == 6) << 1;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/ReusableTexture.cpp",
                 "Texture Types from faces %d is %d",local_30,iVar5);
    iVar6 = local_2c;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/ReusableTexture.cpp",
                 "Texture Details %d x %d mips %d",local_50,iStack_4c,local_2c);
    iVar1 = local_3c;
    if (local_3c - 0x93b0U < 0xe) {
      local_3c = local_3c + 0x20;
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/ReusableTexture.cpp",
                   "Translating non SRGB format %d to SRGB format %d.",iVar1,local_3c,iVar6);
    }
    iVar1 = 0;
    if (local_30 != 6) {
      iVar1 = iStack_4c;
    }
    param_1[2] = local_3c;
    param_1[3] = 0;
    param_1[5] = local_50;
    param_1[6] = iVar1;
    uVar4 = 1;
    piVar2 = (int *)(**(code **)(*(int *)param_1[4] + 8))
                              ((int *)param_1[4],iVar5,local_3c,0,local_50,iStack_4c,local_2c,1);
    *param_1 = (int)piVar2;
    uVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,0);
    iVar1 = FUN_0035b1f0(uVar3,&local_50,uVar3);
    if (iVar1 != 0) {
      uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_74 = 0x100000000;
      uStack_6c = 0x300000002;
      local_84 = 0x100000001;
      uStack_7c = 0x200000002;
      local_60 = 0;
      local_64 = 0x3f800000;
      (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,&local_84);
      if (1 < local_2c) {
        uVar4 = 4;
      }
      local_84 = CONCAT44(1,uVar4);
      (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,&local_84);
    }
  }
  return;
}


// ==== 0035b5a0  FUN_0035b5a0  size=338

void FUN_0035b5a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  FUN_004c6d24("enter LoadRgbaCubeMap");
  if (*param_1 == 0) {
    iVar1 = param_1[5];
    bVar5 = iVar1 == param_5;
    if (bVar5) {
      iVar1 = param_1[6];
    }
    if ((bVar5 && iVar1 == 0) && (param_1[2] == 0x8c43 && param_1[3] == 0)) {
      uVar3 = 0;
      goto LAB_0035b638;
    }
    param_1[2] = 0x8c43;
    param_1[3] = 0;
    param_1[5] = param_5;
    param_1[6] = 0;
  }
  else {
    param_1[5] = param_5;
    param_1[6] = 0;
    param_1[2] = 0x8c43;
    param_1[3] = 0;
    if (param_7 == 0) {
      (**(code **)(*(int *)param_1[4] + 0x10))((int *)param_1[4],*param_1);
    }
    else {
      FUN_004fd854(param_7,"destroySwapChain %p");
    }
  }
  piVar4 = (int *)param_1[4];
  uVar2 = FUN_004c98f6(param_5,param_5);
  uVar3 = 0;
  piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,2,0x8c43,0,param_5,param_5,uVar2,1);
  *param_1 = (int)piVar4;
  if (piVar4 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar4 + 0x10))(piVar4,0);
  }
LAB_0035b638:
  FUN_003587dc(param_2,uVar3,param_3,param_4,param_5);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0x100000001;
  uStack_50 = 0x200000002;
  local_48 = 0x100000000;
  uStack_40 = 0x300000002;
  local_34 = 0;
  local_38 = 0x3f800000;
  (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,&local_58);
  uVar3 = 1;
  uStack_50 = 0x100000001;
  if (param_6 != 0) {
    uVar3 = 4;
  }
  local_58 = CONCAT44(1,uVar3);
  (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,&local_58);
  param_1 = (int *)*param_1;
  if (param_1 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x10))(param_1,0);
  }
  glBindTexture(0x8513,uVar3);
  if (param_6 != 0) {
    glGenerateMipmap(0x8513);
  }
  glBindTexture(0x8513,0);
  glFinish();
  FUN_004c6d24("ReusableTexture::LoadCubeMap");
  return;
}


// ==== 0035b740  FUN_0035b740  size=360

void FUN_0035b740(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  bool bVar4;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_004c6d24("enter LoadRgbaTexture");
  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    param_1[2] = 0x8c43;
    param_1[3] = 0;
    param_1[5] = param_4;
    param_1[6] = param_5;
  }
  else {
    iVar1 = param_1[5];
    bVar4 = iVar1 == param_4;
    if (bVar4) {
      iVar1 = param_1[6];
    }
    if ((bVar4 && iVar1 == param_5) && (param_1[2] == 0x8c43 && param_1[3] == 0)) goto LAB_0035b7ca;
    param_1[5] = param_4;
    param_1[6] = param_5;
    param_1[2] = 0x8c43;
    param_1[3] = 0;
    if (param_6 == 0) {
      (**(code **)(*(int *)param_1[4] + 0x10))((int *)param_1[4],piVar3);
    }
    else {
      FUN_004fd854(param_6,"destroySwapChain %p");
    }
  }
  piVar3 = (int *)param_1[4];
  uVar2 = FUN_004c98f6(param_4,param_5);
  piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0,0x8c43,0,param_4,param_5,uVar2,1);
  *param_1 = (int)piVar3;
LAB_0035b7ca:
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_44 = 0x100000000;
  uStack_3c = 0x300000002;
  local_54 = 0x100000001;
  uStack_4c = 0x200000002;
  local_30 = 0;
  local_34 = 0x3f800000;
  (**(code **)(*piVar3 + 0x24))(piVar3,&local_54);
  local_54 = 0x100000003;
  uStack_4c = 0x100000001;
  (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,&local_54);
  param_1 = (int *)*param_1;
  if (param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x10))(param_1,0);
  }
  glBindTexture(0xde1,uVar2);
  glPixelStorei(0xcf2,param_3);
  glTexSubImage2D(0xde1,0,0,0,param_4,param_5,0x1908,0x1401,param_2);
  glPixelStorei(0xcf2,0);
  glGenerateMipmap(0xde1);
  glTexParameteri(0xde1,0x813d,2);
  glBindTexture(0xde1,0);
  glFinish();
  FUN_004c6d24("ReusableTexture::LoadTexture");
  return;
}


// ==== 003ed3a4  FUN_003ed3a4  size=460

void FUN_003ed3a4(byte *param_1,byte *param_2,int param_3,int param_4,undefined4 param_5)

{
  void *__ptr;
  tm *__tp;
  byte *pbVar1;
  time_t local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined1 auStack_468 [8];
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_454;
  undefined4 uStack_450;
  int local_434;
  int local_430;
  char acStack_428 [1024];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  FUN_004c82b0(auStack_468,1,1,0);
  glGenFramebuffers(1,&local_46c);
  glBindFramebuffer(0x8d40,local_46c);
  glGenRenderbuffers(1,&local_470);
  glBindRenderbuffer(0x8d41,local_470);
  glRenderbufferStorage(0x8d41,0x8058,param_3,param_4);
  glFramebufferRenderbuffer(0x8d40,0x8ce0,0x8d41,local_470);
  glActiveTexture(0x84c0);
  glBindTexture(0x8d65,param_5);
  glDisable(0xbe2);
  glViewport(0,0,param_3,param_4);
  glScissor(0,0,param_3,param_4);
  FUN_0036543c(&DAT_006cdb64);
  glBindVertexArray(local_460);
  glDrawElements(local_45c,local_454,uStack_450,0);
  __ptr = malloc(param_3 * 4 * param_4);
  glReadPixels(0,0,param_3,param_4,0x1908,0x1401,__ptr);
  glBindTexture(0x8d65,0);
  glBindFramebuffer(0x8d40,0);
  glDeleteRenderbuffers(1,&local_470);
  glDeleteFramebuffers(1,&local_46c);
  local_474 = time((time_t *)0x0);
  __tp = localtime(&local_474);
  strftime(acStack_428,0x400,"%Y%m%d-%H%M%S",__tp);
  pbVar1 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  FUN_004c4bbc(param_1,"/sdcard/Oculus/PanelShots/%s-%s.png",pbVar1,acStack_428);
  mkdir("/sdcard/Oculus",0x1ff);
  mkdir("/sdcard/Oculus/PanelShots",0x1ff);
  pbVar1 = *(byte **)(param_1 + 8);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  FUN_00572548(pbVar1,param_3,param_4,4,__ptr,param_3 * 4);
  pbVar1 = *(byte **)(param_1 + 8);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Utilities/ScreenShotHelpers.cpp",
               "Attempted to write PanelShot to %s",pbVar1);
  free(__ptr);
  FUN_004c8250(auStack_468);
  if (local_434 != 0) {
    local_430 = local_434;
    __wrap__ZdlPv();
  }
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004022ec  FUN_004022ec  size=56

undefined4 * FUN_004022ec(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = param_1 + 1;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[3] = param_1 + 4;
  param_1[2] = 0;
  param_1[5] = 0;
  FUN_004fdb38("arvr/apps/SystemShell/Common/ModelLoader/cpp/ShaderCache.cpp",
               "ShaderCache::ShaderCache()");
  return param_1;
}


// ==== 0040234c  FUN_0040234c  size=176

undefined4 * FUN_0040234c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  std::__ndk1::mutex::lock();
  piVar3 = (int *)*param_1;
  while (piVar3 != param_1 + 1) {
    FUN_004c8e80(piVar3 + 5);
    piVar1 = (int *)piVar3[1];
    if ((int *)piVar3[1] == (int *)0x0) {
      piVar1 = piVar3 + 2;
      bVar4 = *(int **)*piVar1 != piVar3;
      piVar3 = (int *)*piVar1;
      if (bVar4) {
        do {
          iVar2 = *piVar1;
          piVar1 = (int *)(iVar2 + 8);
          piVar3 = (int *)*piVar1;
        } while (*piVar3 != iVar2);
      }
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  piVar3 = (int *)param_1[3];
  while (piVar3 != param_1 + 4) {
    FUN_004c8e80(piVar3 + 5);
    piVar1 = (int *)piVar3[1];
    if ((int *)piVar3[1] == (int *)0x0) {
      piVar1 = piVar3 + 2;
      bVar4 = *(int **)*piVar1 != piVar3;
      piVar3 = (int *)*piVar1;
      if (bVar4) {
        do {
          iVar2 = *piVar1;
          piVar1 = (int *)(iVar2 + 8);
          piVar3 = (int *)*piVar1;
        } while (*piVar3 != iVar2);
      }
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  std::__ndk1::mutex::unlock();
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 6));
  FUN_001a4f26(param_1 + 3,param_1[4]);
  FUN_001a4f26(param_1,param_1[1]);
  return param_1;
}


// ==== 00402424  FUN_00402424  size=296

/* WARNING: Type propagation algorithm not settling */

void FUN_00402424(void *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 auStack_150 [292];
  undefined1 auStack_2c [4];
  int local_28;
  undefined1 auStack_24 [4];
  int *local_20;
  int local_1c [2];
  
  iVar1 = FUN_004026f0(param_3,param_4);
  local_28 = iVar1;
  std::__ndk1::mutex::lock();
  piVar2 = *(int **)(param_2 + 0x10);
  for (piVar4 = piVar2; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    if (piVar4[4] <= iVar1) {
      if (iVar1 <= piVar4[4]) goto LAB_00402460;
      piVar4 = piVar4 + 1;
    }
  }
  std::__ndk1::mutex::unlock();
  FUN_0053d4e8(auStack_2c,"ShaderCache_Compile_PBR");
  FUN_004fdb38("arvr/apps/SystemShell/Common/ModelLoader/cpp/ShaderCache.cpp",
               "ShaderCache::compiling PBR shader for featureMask %d",iVar1);
  FUN_004027e0(auStack_150,iVar1);
  std::__ndk1::mutex::lock();
  for (puVar3 = *(undefined4 **)(param_2 + 0x10); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    if ((int)puVar3[4] <= iVar1) {
      if (iVar1 <= (int)puVar3[4]) {
        FUN_004c8e80(auStack_150);
        goto LAB_00402506;
      }
      puVar3 = puVar3 + 1;
    }
  }
  local_20 = &local_28;
  FUN_00402580(local_1c,param_2 + 0xc,local_20,&DAT_000ffe44,&local_20,auStack_24);
  memcpy((void *)(local_1c[0] + 0x14),auStack_150,0x124);
LAB_00402506:
  piVar2 = *(int **)(param_2 + 0x10);
joined_r0x00402508:
  do {
    if (piVar2 == (int *)0x0) {
LAB_00402522:
                    /* WARNING: Subroutine does not return */
      FUN_001b269c("map::at:  key not found");
    }
    if (local_28 < piVar2[4]) {
      piVar2 = (int *)*piVar2;
      goto joined_r0x00402508;
    }
    if (local_28 <= piVar2[4]) {
      if (piVar2 != (int *)0x0) {
        memcpy(param_1,piVar2 + 5,0x124);
        std::__ndk1::mutex::unlock();
        FUN_0053d514(auStack_2c);
        return;
      }
      goto LAB_00402522;
    }
    piVar2 = (int *)piVar2[1];
  } while( true );
LAB_00402460:
  do {
    if (iVar1 < piVar2[4]) {
      piVar2 = (int *)*piVar2;
    }
    else {
      if (iVar1 <= piVar2[4]) {
        if (piVar2 != (int *)0x0) {
          memcpy(param_1,piVar2 + 5,0x124);
          std::__ndk1::mutex::unlock();
          return;
        }
        break;
      }
      piVar2 = (int *)piVar2[1];
    }
  } while (piVar2 != (int *)0x0);
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("map::at:  key not found");
}


// ==== 00279938  FUN_00279938  size=360

int * FUN_00279938(int param_1,uint param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  undefined8 uVar6;
  int *local_78;
  int *local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined1 auStack_2c [4];
  char local_28;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
               "CreateTextureSwapChain %i,%i - %i",param_5,param_6,param_8);
  local_30 = 0;
  uVar6 = FUN_002780b0(*(undefined4 *)(param_1 + 4));
  xrEnumerateSwapchainFormats((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,&local_30,0);
  iVar1 = local_30;
  piVar2 = malloc(local_30 << 3);
  piVar4 = piVar2;
  if (piVar2 != (int *)0x0) {
    uVar6 = FUN_002780b0(*(undefined4 *)(param_1 + 4));
    xrEnumerateSwapchainFormats((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),iVar1,&local_30,piVar2);
    iVar1 = local_30;
  }
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    if (*piVar4 == param_3 && piVar4[1] == param_4) goto LAB_002799b0;
    piVar4 = piVar4 + 2;
  }
  param_3 = 0;
  param_4 = 0;
LAB_002799b0:
  free(piVar2);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_68 = 9;
  if (param_8 == 1) {
    local_5c = 0;
    local_60 = 2;
  }
  local_54 = 0;
  local_58 = 0x21;
  if (param_2 == 3) {
    local_58 = 0x22;
  }
  uStack_48 = 1;
  uStack_44 = param_5;
  local_38 = 1;
  local_34 = param_7;
  local_40 = param_6;
  uStack_3c = 1;
  if ((param_2 & 0xfffffffd) == 1) {
    local_38 = 2;
  }
  if (param_8 == 2) {
    uStack_64 = *(undefined4 *)(param_1 + 0x1c);
  }
  local_50 = param_3;
  local_4c = param_4;
  uVar6 = FUN_002780b0(*(undefined4 *)(param_1 + 4));
  uVar3 = xrCreateSwapchain((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),&local_68,&local_70);
  uVar6 = FUN_00278422(*(undefined4 *)(param_1 + 4));
  FUN_0026d4d0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar3,
               "arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x57,1);
  piVar4 = (int *)__wrap__Znwj(0x68);
  FUN_00279e40(piVar4,*(undefined4 *)(param_1 + 4),local_70,uStack_6c,param_5,param_6);
  local_78 = piVar4;
  local_74 = piVar4;
  FUN_0027a978(auStack_2c,param_1 + 8,&local_78,&local_74);
  piVar2 = local_74;
  piVar4 = local_78;
  if (local_28 != '\0') {
    bVar5 = local_74 != (int *)0x0;
    local_74 = (int *)0x0;
    if (bVar5) {
      (**(code **)(*piVar2 + 4))();
    }
    return piVar4;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
               "%s:%d: Invariant failure (%s).Unable to store TextureSwapChain.. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x5d,
               "resultEmplace.second");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00279ae0  FUN_00279ae0  size=362

/* WARNING: Type propagation algorithm not settling */

int * FUN_00279ae0(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  int *local_90;
  int *local_8c;
  int local_88;
  int iStack_84;
  int local_7c [4];
  undefined4 local_6c;
  undefined4 local_68;
  int *local_64;
  uint local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  int iStack_44;
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  code *local_30;
  undefined1 auStack_2c [4];
  char local_28;
  
  local_30 = (code *)0x0;
  uVar7 = FUN_00278422(*(undefined4 *)(param_1 + 4));
  uVar4 = xrGetInstanceProcAddr
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),"xrCreateSwapchainAndroidSurfaceKHR"
                     ,&local_30);
  uVar7 = FUN_00278422(*(undefined4 *)(param_1 + 4));
  FUN_0026d4d0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar4,
               "arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x6b,1);
  pcVar3 = local_30;
  local_58 = 0x21;
  uStack_50 = 0;
  local_60 = param_5 & 1;
  local_68 = 9;
  local_64 = local_7c + 1;
  local_7c[3] = param_5 >> 1 & 3;
  local_5c = 0;
  local_34 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_48 = 0;
  local_6c = 0;
  local_7c[1] = 0x3b9bdb70;
  local_7c[2] = 0;
  iStack_44 = param_2;
  local_40 = param_3;
  uVar7 = FUN_002780b0(*(undefined4 *)(param_1 + 4));
  uVar4 = (*pcVar3)((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),&local_68,&local_88,local_7c);
  uVar7 = FUN_00278422(*(undefined4 *)(param_1 + 4));
  FUN_0026d4d0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar4,
               "arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x8d,1);
  local_90 = (int *)__wrap__Znwj(0x68);
  *local_90 = 0;
  local_90[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_90[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_90[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *local_90 = (int)FUN_00584a18;
  local_90[0x14] = 0x3f800000;
  local_90[0x15] = 0;
  local_90[0x16] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_90[0x17] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_90[0x18] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar5 = *(int *)(param_1 + 4);
  *(undefined1 *)(local_90 + 4) = 1;
  local_90[0x19] = iVar5;
  local_90[5] = 0;
  local_90[6] = param_2;
  local_90[7] = param_3;
  local_90[8] = 0;
  local_90[9] = local_7c[0];
  local_90[10] = local_88;
  local_90[0xb] = iStack_84;
  local_90[0x10] = 0;
  local_90[0x11] = 1;
  local_90[0x12] = 2;
  local_90[0x13] = 3;
  local_90[0xc] = 1;
  local_90[0xd] = 1;
  local_90[0xe] = 2;
  local_90[0xf] = 2;
  local_8c = local_90;
  FUN_0027a978(auStack_2c,param_1 + 8,&local_90,&local_8c);
  piVar2 = local_8c;
  piVar1 = local_90;
  if (local_28 == '\0') {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).Unable to store AndroidSurfaceSwapChain.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x93,
                 "resultEmplace.second");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  bVar6 = local_8c != (int *)0x0;
  local_8c = (int *)0x0;
  if (bVar6) {
    (**(code **)(*piVar2 + 4))();
  }
  return piVar1;
}


// ==== 00279cac  FUN_00279cac  size=312

void FUN_00279cac(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar6;
  uint uVar7;
  int local_2c [2];
  char local_24;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
               "Destroying SwapChain:%p",param_2);
  uVar7 = param_1[3];
  if (uVar7 != 0) {
    piVar4 = param_1 + 2;
    uVar5 = (param_2 * 0x5bd1e995 ^ (uint)(param_2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0x6f47a654;
    uVar5 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar5 = uVar5 ^ uVar5 >> 0xf;
    uVar2 = uVar7 - (uVar7 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar6 = uVar7 - 1 & uVar5;
    }
    else {
      uVar6 = uVar5;
      if (uVar7 <= uVar5) {
        FUN_0057a3fc(uVar5,uVar7);
        uVar6 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*piVar4 + uVar6 * 4);
    if (piVar3 != (int *)0x0) {
      param_1 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (param_1[1] == uVar5) {
            if (param_1[2] == param_2) {
LAB_00279db0:
              FUN_001b55a4(local_2c,piVar4,param_1);
              iVar1 = local_2c[0];
              local_2c[0] = 0;
              if (iVar1 != 0) {
                if (local_24 != '\0') {
                  piVar4 = *(int **)(iVar1 + 0xc);
                  *(undefined4 *)(iVar1 + 0xc) = 0;
                  if (piVar4 != (int *)0x0) {
                    (**(code **)(*piVar4 + 4))();
                  }
                }
                __wrap__ZdlPv(iVar1);
              }
              return;
            }
          }
          else if ((param_1[1] & uVar7 - 1) != uVar6) break;
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar2 = param_1[1];
          if (uVar2 == uVar5) {
            if (param_1[2] == param_2) goto LAB_00279db0;
          }
          else {
            if (uVar7 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar7);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar6) break;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
               "%s:%d: Invariant failure (%s).SwapChain handle couldn\'t be deleted.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x9b,"result");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00279df8  FUN_00279df8  size=72

void FUN_00279df8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar1 = (int *)*(int *)(param_1 + 0x10);
    while (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[3];
      iVar4 = *piVar1;
      piVar1[3] = 0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
      __wrap__ZdlPv(piVar1);
      piVar1 = (int *)iVar4;
    }
    iVar4 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (iVar4 != 0) {
      iVar3 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 8) + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar4 != iVar3);
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}


// ==== 00279e40  FUN_00279e40  size=274

undefined4 *
FUN_00279e40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  
  param_1[0x19] = param_2;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0;
  param_1[0x16] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x17] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x18] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined8 *)(param_1 + 0x10) = 0x100000000;
  *(undefined8 *)(param_1 + 0x12) = 0x300000002;
  piVar1 = param_1 + 5;
  *piVar1 = 0;
  *(undefined8 *)(param_1 + 0xc) = 0x100000001;
  *(undefined8 *)(param_1 + 0xe) = 0x200000002;
  param_1[10] = param_3;
  param_1[0xb] = param_4;
  *param_1 = FUN_00584a18;
  param_1[6] = param_5;
  param_1[7] = param_6;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  xrEnumerateSwapchainImages(param_3,param_4,0,piVar1,0);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
               "Swapchain created: %i,%i - %i",param_1[6],param_1[7],*piVar1);
  iVar5 = *piVar1;
  pvVar2 = malloc(iVar5 * 0xc);
  param_1[8] = pvVar2;
  if (iVar5 != 0) {
    puVar3 = (undefined4 *)((int)pvVar2 + 4);
    iVar4 = iVar5;
    do {
      puVar3[-1] = 0x3b9b27c2;
      iVar4 = iVar4 + -1;
      *puVar3 = 0;
      puVar3 = puVar3 + 3;
    } while (iVar4 != 0);
  }
  xrEnumerateSwapchainImages(param_1[10],param_1[0xb],iVar5,piVar1,pvVar2);
  if (param_1[5] == 1) {
    local_20 = 0x37;
    uStack_1c = 0;
    xrAcquireSwapchainImage(param_1[10],param_1[0xb],&local_20,auStack_18);
    local_24 = 0x7fffffff;
    local_28 = 0xffffffff;
    local_2c = 0;
    local_30 = 0x38;
    xrWaitSwapchainImage(param_1[10],param_1[0xb],&local_30);
    local_38 = 0x39;
    uStack_34 = 0;
    xrReleaseSwapchainImage(param_1[10],param_1[0xb],&local_38);
  }
  return param_1;
}


// ==== 00279f94  FUN_00279f94  size=38

undefined4 * FUN_00279f94(undefined4 *param_1)

{
  *param_1 = FUN_00584a18;
  xrDestroySwapchain(param_1[10],param_1[0xb]);
  if ((void *)param_1[8] != (void *)0x0) {
    free((void *)param_1[8]);
    param_1[8] = 0;
  }
  return param_1;
}


// ==== 00279fc4  FUN_00279fc4  size=42

void FUN_00279fc4(undefined4 *param_1)

{
  *param_1 = FUN_00584a18;
  xrDestroySwapchain(param_1[10],param_1[0xb]);
  if ((void *)param_1[8] != (void *)0x0) {
    free((void *)param_1[8]);
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 00279ff8  FUN_00279ff8  size=18

void FUN_00279ff8(void)

{
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
               "Not available, an XrSwapchain is 64 bits ID which doesn\'t fit in a 32 bits void*,     use SwapChainOpenXr::handle directly instead"
              );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0027a020  FUN_0027a020  size=88

undefined4 FUN_0027a020(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x10) != '\0') {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).Not a texture swapchain. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0xf2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x14))) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 0xc + 8);
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
               "%s:%d: Invariant failure (%s).Requesting handle for texture that does not exist. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0xf5);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0027a1e0  FUN_0027a1e0  size=446

void FUN_0027a1e0(int param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  code *local_18;
  
  uVar3 = FUN_00278422(*(undefined4 *)(param_1 + 100));
  uVar1 = xrGetInstanceProcAddr
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),"xrUpdateSwapchainFB",&local_18);
  uVar3 = FUN_00278422(*(undefined4 *)(param_1 + 100));
  FUN_0026d4d0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar1,
               "arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x174,1);
  if (7 < *param_2) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).FromLayerSwapChainFilterMode: Invalid filter mode. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x149,"0");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (7 < param_2[1]) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).FromLayerSwapChainFilterMode: Invalid filter mode. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x149,"0");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (2 < param_2[2]) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).FromLayerSwapChainWrapMode: Invalid wrap mode. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x157,"0");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (2 < param_2[3]) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).FromLayerSwapChainWrapMode: Invalid wrap mode. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x157,"0");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (5 < param_2[4]) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).ToLayerSwapChainSwizzleMode: Invalid swizzle mode. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x16b,"0");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (5 < param_2[5]) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).ToLayerSwapChainSwizzleMode: Invalid swizzle mode. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x16b,"0");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (5 < param_2[6]) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).ToLayerSwapChainSwizzleMode: Invalid swizzle mode. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x16b,"0");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_2[7] < 6) {
    iVar2 = (*local_18)(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
    if (iVar2 != 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                   "SetSamplerState: Failed to update swapchain sampler state");
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
               "%s:%d: Invariant failure (%s).ToLayerSwapChainSwizzleMode: Invalid swizzle mode. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x16b,"0");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0027a41c  FUN_0027a41c  size=900

bool FUN_0027a41c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined8 local_2c;
  undefined8 uStack_24;
  undefined4 local_1c;
  code *local_18;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                 "GetSamplerState: Invalid \'state\' parameter");
    return false;
  }
  uVar3 = FUN_00278422(*(undefined4 *)(param_1 + 100));
  uVar1 = xrGetInstanceProcAddr
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),"xrGetSwapchainStateFB",&local_18);
  uVar3 = FUN_00278422(*(undefined4 *)(param_1 + 100));
  FUN_0026d4d0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar1,
               "arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x1d8,1);
  local_50 = 0;
  local_54 = 0x3b9d42d0;
  iVar2 = (*local_18)(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&local_54);
  if (iVar2 != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                 "GetSamplerState: Failed to get swapchain sampler state");
    return iVar2 == 0;
  }
  if (local_4c < 0x2703) {
    if (local_4c < 0x2701) {
      if (local_4c == 0x2600) {
        uVar1 = 0;
      }
      else {
        if (local_4c != 0x2601) {
LAB_0027a788:
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                       "%s:%d: Invariant failure (%s).ToLayerSwapChainFilterMode: Invalid filter mode. Check caller."
                       ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x1a6,"0");
                    /* WARNING: Subroutine does not return */
          abort();
        }
        uVar1 = 1;
      }
    }
    else if (local_4c == 0x2701) {
      uVar1 = 3;
    }
    else {
      if (local_4c != 0x2702) goto LAB_0027a788;
      uVar1 = 2;
    }
  }
  else if (local_4c < 0x913a) {
    if (local_4c == 0x2703) {
      uVar1 = 4;
    }
    else {
      if (local_4c != 0x9139) goto LAB_0027a788;
      uVar1 = 5;
    }
  }
  else if (local_4c == 0x913a) {
    uVar1 = 6;
  }
  else {
    if (local_4c != 0x913b) goto LAB_0027a788;
    uVar1 = 7;
  }
  *param_2 = uVar1;
  if (local_48 < 0x2703) {
    if (local_48 < 0x2701) {
      if (local_48 == 0x2600) {
        uVar1 = 0;
      }
      else {
        if (local_48 != 0x2601) {
LAB_0027a7ac:
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                       "%s:%d: Invariant failure (%s).ToLayerSwapChainFilterMode: Invalid filter mode. Check caller."
                       ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x1a6,"0");
                    /* WARNING: Subroutine does not return */
          abort();
        }
        uVar1 = 1;
      }
    }
    else if (local_48 == 0x2701) {
      uVar1 = 3;
    }
    else {
      if (local_48 != 0x2702) goto LAB_0027a7ac;
      uVar1 = 2;
    }
  }
  else if (local_48 < 0x913a) {
    if (local_48 == 0x2703) {
      uVar1 = 4;
    }
    else {
      if (local_48 != 0x9139) goto LAB_0027a7ac;
      uVar1 = 5;
    }
  }
  else if (local_48 == 0x913a) {
    uVar1 = 6;
  }
  else {
    if (local_48 != 0x913b) goto LAB_0027a7ac;
    uVar1 = 7;
  }
  param_2[1] = uVar1;
  if (local_44 == 0x2901) {
    param_2[2] = 0;
  }
  else if (local_44 == 0x812d) {
    param_2[2] = 2;
  }
  else {
    if (local_44 != 0x812f) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                   "%s:%d: Invariant failure (%s).ToLayerSwapChainWrapMode: Invalid wrap mode. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x1b4,"0");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    param_2[2] = 1;
  }
  if (local_40 == 0x2901) {
    uVar1 = 0;
  }
  else if (local_40 == 0x812d) {
    uVar1 = 2;
  }
  else {
    if (local_40 != 0x812f) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                   "%s:%d: Invariant failure (%s).ToLayerSwapChainWrapMode: Invalid wrap mode. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x1b4,"0");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar1 = 1;
  }
  param_2[3] = uVar1;
  uVar1 = 0;
  switch(local_3c) {
  case 0x1903:
    break;
  case 0x1904:
    uVar1 = 1;
    break;
  case 0x1905:
    uVar1 = 2;
    break;
  case 0x1906:
    uVar1 = 3;
    break;
  default:
    if (local_3c == 0) {
      uVar1 = 4;
    }
    else {
      if (local_3c != 1) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                     "%s:%d: Invariant failure (%s).ToLayerSwapChainSwizzleMode: Invalid swizzle mode. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x1c8,"0");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar1 = 5;
    }
  }
  param_2[4] = uVar1;
  uVar1 = 0;
  switch(local_38) {
  case 0x1903:
    break;
  case 0x1904:
    uVar1 = 1;
    break;
  case 0x1905:
    uVar1 = 2;
    break;
  case 0x1906:
    uVar1 = 3;
    break;
  default:
    if (local_38 == 0) {
      uVar1 = 4;
    }
    else {
      if (local_38 != 1) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                     "%s:%d: Invariant failure (%s).ToLayerSwapChainSwizzleMode: Invalid swizzle mode. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x1c8,"0");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar1 = 5;
    }
  }
  param_2[5] = uVar1;
  uVar1 = 0;
  switch(local_34) {
  case 0x1903:
    break;
  case 0x1904:
    uVar1 = 1;
    break;
  case 0x1905:
    uVar1 = 2;
    break;
  case 0x1906:
    uVar1 = 3;
    break;
  default:
    if (local_34 == 0) {
      uVar1 = 4;
    }
    else {
      if (local_34 != 1) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                     "%s:%d: Invariant failure (%s).ToLayerSwapChainSwizzleMode: Invalid swizzle mode. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x1c8,"0");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar1 = 5;
    }
  }
  param_2[6] = uVar1;
  uVar1 = 0;
  switch(local_30) {
  case 0x1903:
    break;
  case 0x1904:
    uVar1 = 1;
    break;
  case 0x1905:
    uVar1 = 2;
    break;
  case 0x1906:
    uVar1 = 3;
    break;
  default:
    if (local_30 == 0) {
      uVar1 = 4;
    }
    else {
      if (local_30 != 1) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",
                     "%s:%d: Invariant failure (%s).ToLayerSwapChainSwizzleMode: Invalid swizzle mode. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/Core/SwapChainApiOpenXr.cpp",0x1c8,"0");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar1 = 5;
    }
  }
  param_2[7] = uVar1;
  param_2[0xc] = local_1c;
  *(undefined8 *)(param_2 + 8) = local_2c;
  *(undefined8 *)(param_2 + 10) = uStack_24;
  return true;
}


// ==== 003723d8  FUN_003723d8  size=132

void FUN_003723d8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  byte local_20 [8];
  undefined4 local_18;
  
  *param_1 = &PTR_FUN_0037256c_1_0058a2d4;
  param_1[1] = param_2;
  param_1[2] = 0xffffffff;
  param_1[3] = 0;
  std::__ndk1::operator+((char *)local_20,"apk:///assets/");
  iVar1 = FUN_002bfd06(param_2,local_20);
  param_1[2] = iVar1;
  if ((local_20[0] & 1) != 0) {
    __wrap__ZdlPv(local_18);
    iVar1 = param_1[2];
  }
  if (iVar1 < 1) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/Texture.cpp",
                 "%s:%d: Invariant failure (%s).Texture created with invalid texture id %d (%s%s). Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/Texture.cpp",0x13);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 0037249c  FUN_0037249c  size=168

undefined4 * FUN_0037249c(undefined4 *param_1,int *param_2,byte *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_28;
  int iStack_24;
  void *local_20;
  
  param_1[2] = 0xffffffff;
  param_1[3] = 0;
  local_20 = (void *)0x0;
  *param_1 = &PTR_FUN_0037256c_1_0058a2d4;
  local_28 = 0xffffffff;
  iStack_24 = -1;
  pbVar1 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar1 = param_3 + 1;
  }
  FUN_0053a170(pbVar1,&local_20,&local_28);
  if (-1 < iStack_24) {
    uVar2 = (**(code **)(*param_2 + 0x94))(param_2);
    pbVar1 = *(byte **)(param_3 + 8);
    if ((*param_3 & 1) == 0) {
      pbVar1 = param_3 + 1;
    }
    uVar2 = FUN_003726e0(uVar2,pbVar1,local_20,local_28);
    iVar3 = param_1[3];
    param_1[3] = uVar2;
    if (iVar3 != 0) {
      FUN_003726c4();
      __wrap__ZdlPv();
    }
    free(local_20);
    uVar2 = FUN_003728b8(param_1[3]);
    param_1[2] = uVar2;
    return param_1;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/Texture.cpp",
               "%s:%d: Invariant failure (%s). Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/Texture.cpp",0x1a,
               "length >= 0");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003726e0  FUN_003726e0  size=404

undefined4 * FUN_003726e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__ptr;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_70 [4];
  int local_6c;
  int local_68;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  __ptr = (void *)FUN_00562fb0(param_3,param_4,&local_68,&local_6c,auStack_70,4);
  iVar9 = local_68;
  iVar4 = local_6c;
  if (__ptr == (void *)0x0) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Graphics/TextureFromBuffer.cpp",
                 "Failed to load file %s",param_2);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    if (0 < local_68) {
      iVar6 = 0;
      do {
        *(undefined1 *)((int)__ptr + iVar6 * 4 + 3) = 0;
        *(undefined1 *)((int)__ptr + iVar6 * 4 + local_68 * (local_6c + -1) * 4 + 3) = 0;
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_68);
    }
    if (0 < local_6c) {
      *(undefined1 *)((int)__ptr + 3) = 0;
      *(undefined1 *)((int)__ptr + local_68 * 4 + -1) = 0;
      if (1 < local_6c) {
        iVar6 = 1;
        iVar7 = 4;
        do {
          uVar8 = iVar7 * local_68;
          iVar7 = iVar7 + 4;
          *(undefined1 *)((int)__ptr + (uVar8 | 3)) = 0;
          iVar1 = local_68 * iVar6;
          iVar6 = iVar6 + 1;
          *(undefined1 *)((int)__ptr + (iVar1 + local_68) * 4 + -1) = 0;
        } while (iVar6 < local_6c);
      }
    }
    puVar2 = (undefined4 *)__wrap__Znwj(0x10);
    iVar6 = *param_1;
    *puVar2 = 0;
    puVar2[1] = iVar9;
    puVar2[2] = iVar4;
    puVar2[3] = param_1;
    piVar3 = (int *)(**(code **)(iVar6 + 8))(param_1,0,0x8c43,0,iVar9,iVar4,4,1);
    uVar5 = 0;
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar2 = piVar3;
    local_54 = 0x100000000;
    uStack_4c = 0x300000002;
    local_64 = 0x100000001;
    local_5c = 0x200000002;
    local_40 = 0;
    local_44 = 0x3f800000;
    uStack_3c = uVar10;
    uStack_38 = uVar11;
    uStack_34 = uVar12;
    (**(code **)(*piVar3 + 0x24))();
    local_5c = 0x200000002;
    local_40 = uVar5;
    uStack_3c = uVar10;
    uStack_38 = uVar11;
    uStack_34 = uVar12;
    (**(code **)(*(int *)*puVar2 + 0x20))((int *)*puVar2,&local_64);
    iVar4 = (**(code **)(*(int *)*puVar2 + 0xc))();
    if (0 < iVar4) {
      iVar9 = 0;
      do {
        uVar5 = (**(code **)(*(int *)*puVar2 + 0x10))((int *)*puVar2,iVar9);
        glBindTexture(0xde1,uVar5);
        glTexSubImage2D(0xde1,0,0,0,local_68,local_6c,0x1908,0x1401,__ptr);
        glGenerateMipmap(0xde1);
        glBindTexture(0xde1,0);
        iVar9 = iVar9 + 1;
      } while (iVar4 != iVar9);
    }
    free(__ptr);
  }
  return puVar2;
}


// ==== 00372aa4  FUN_00372aa4  size=448

void FUN_00372aa4(float *param_1,float *param_2,undefined4 param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_28;
  float local_24;
  
  fVar6 = 0.0;
  fVar2 = 1.0;
  fVar1 = fVar6;
  if (-1 < (int)((uint)(param_4 < 1e-12) << 0x1f)) {
    fVar2 = 1.0;
    switch(param_3) {
    case 1:
    case 0xe:
      break;
    case 2:
      fVar1 = ((0.5 / param_4) * param_5 + (1.0 - 0.5 / param_4) * 0.5 + 0.25) * 6.283185;
      sincosf(fVar1,(float *)fVar1,&local_24);
      fVar2 = -local_24;
      fVar1 = local_28;
      break;
    case 3:
      fVar2 = 0.0;
      fVar6 = -1.0;
      fVar1 = fVar2;
      break;
    default:
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/TransformHelpers.cpp",
                   "Shape %d is not handled by TransformHelpers::GetUnitYAxis.");
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  fVar4 = fVar2 * *param_2 + fVar6 * param_2[1] + fVar1 * param_2[2] + param_2[3] * 0.0;
  fVar5 = fVar2 * param_2[4] + fVar6 * param_2[5] + fVar1 * param_2[6] + param_2[7] * 0.0;
  fVar3 = fVar2 * param_2[8] + fVar6 * param_2[9] + fVar1 * param_2[10] + param_2[0xb] * 0.0;
  fVar1 = fVar2 * param_2[0xc] + fVar6 * param_2[0xd] + fVar1 * param_2[0xe] + param_2[0xf] * 0.0;
  fVar1 = SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3 + fVar1 * fVar1);
  if (fVar1 != 0.0) {
    fVar1 = 1.0 / fVar1;
  }
  param_1[2] = fVar3 * fVar1;
  param_1[1] = fVar5 * fVar1;
  *param_1 = fVar4 * fVar1;
  return;
}


// ==== 00372c88  FUN_00372c88  size=454

void FUN_00372c88(float *param_1,float *param_2,int param_3,float param_4,undefined4 param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_28;
  float local_24;
  
  fVar6 = 0.0;
  fVar3 = 1.0;
  fVar1 = fVar6;
  if (((-1 < (int)((uint)(param_4 < 1e-12) << 0x1f)) && (fVar3 = 1.0, 1 < param_3 - 1U)) &&
     (fVar3 = 1.0, param_3 != 0xe)) {
    if (param_3 != 3) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/TransformHelpers.cpp",
                   "Shape %d is not handled by TransformHelpers::GetUnitYAxis.");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    fVar1 = ((1.0 - 0.5 / param_4) * 0.5 + (0.5 / param_4) * (1.0 - param_6) + 0.25) * 6.283185;
    sincosf(fVar1,(float *)fVar1,&local_24);
    fVar3 = 0.0;
    fVar6 = -local_24;
    fVar1 = local_28;
  }
  fVar4 = fVar6 * *param_2 + fVar3 * param_2[1] + fVar1 * param_2[2] + param_2[3] * 0.0;
  fVar5 = fVar6 * param_2[4] + fVar3 * param_2[5] + fVar1 * param_2[6] + param_2[7] * 0.0;
  fVar2 = fVar6 * param_2[8] + fVar3 * param_2[9] + fVar1 * param_2[10] + param_2[0xb] * 0.0;
  fVar1 = fVar6 * param_2[0xc] + fVar3 * param_2[0xd] + fVar1 * param_2[0xe] + param_2[0xf] * 0.0;
  fVar1 = SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar2 * fVar2 + fVar1 * fVar1);
  if (fVar1 != 0.0) {
    fVar1 = 1.0 / fVar1;
  }
  param_1[2] = fVar2 * fVar1;
  param_1[1] = fVar5 * fVar1;
  *param_1 = fVar4 * fVar1;
  return;
}


// ==== 00372e64  FUN_00372e64  size=500

void FUN_00372e64(float *param_1,float *param_2,undefined4 param_3,float param_4,float param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  fVar1 = -1.0;
  fVar5 = 0.0;
  if (-1 < (int)((uint)(param_4 < 1e-12) << 0x1f)) {
    switch(param_3) {
    case 1:
    case 0xe:
      break;
    case 2:
      fVar1 = ((0.5 / param_4) * param_5 + (1.0 - 0.5 / param_4) * 0.5 + 0.25) * 6.283185;
      sincosf(fVar1,(float *)fVar1,&local_24);
      fVar1 = local_24;
      fVar5 = local_28;
      break;
    case 3:
      fVar1 = ((1.0 - 0.5 / param_4) * 0.5 + (0.5 / param_4) * (1.0 - param_6) + 0.25) * 6.283185;
      sincosf(fVar1,(float *)fVar1,&local_1c);
      fVar1 = local_1c;
      fVar5 = local_20;
      break;
    default:
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/TransformHelpers.cpp",
                   "Shape %d is not handled by TransformHelpers::GetNormal.");
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  fVar3 = fVar5 * *param_2 + param_2[1] * 0.0 + fVar1 * param_2[2] + param_2[3] * 0.0;
  fVar4 = fVar5 * param_2[4] + param_2[5] * 0.0 + fVar1 * param_2[6] + param_2[7] * 0.0;
  fVar2 = fVar5 * param_2[8] + param_2[9] * 0.0 + fVar1 * param_2[10] + param_2[0xb] * 0.0;
  fVar1 = fVar5 * param_2[0xc] + param_2[0xd] * 0.0 + fVar1 * param_2[0xe] + param_2[0xf] * 0.0;
  fVar1 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2 + fVar1 * fVar1);
  if (fVar1 != 0.0) {
    fVar1 = 1.0 / fVar1;
  }
  param_1[2] = fVar2 * fVar1;
  param_1[1] = fVar4 * fVar1;
  *param_1 = fVar3 * fVar1;
  return;
}


// ==== 003cc7a0  FUN_003cc7a0  size=78

void FUN_003cc7a0(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xb0) == '\0') {
    iVar1 = param_1;
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar1 = FUN_003cc7a0();
    }
    *(int *)(param_1 + 0xac) = iVar1;
    *(undefined1 *)(param_1 + 0xb0) = 1;
    return;
  }
  if (*(int *)(param_1 + 0xac) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",
                 "%s:%d: Invariant failure (%s).Valid root must be non-null.. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",0x11a,
                 "rootNodeValue != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 003cc7fc  FUN_003cc7fc  size=370

void FUN_003cc7fc(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  longlong lVar7;
  uint local_2c;
  undefined1 auStack_28 [8];
  
  if (param_2 == param_1) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",
                 "%s:%d: Invariant failure (%s).Parent and child TransformNodes cannot be the same.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",0x43,
                 "parentNodeIn != this");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = param_1;
  if (param_2 != 0) {
    uVar1 = (uint)*(byte *)(param_1 + 0xc);
  }
  if (param_2 != 0 && uVar1 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",
                 "%s:%d: Invariant failure (%s).Scene graph root cannot have parent.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",0x45,
                 "!isSceneGraphRoot || parentNodeIn == nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  if (uVar1 == param_2) {
    if (*(int *)(param_1 + 0xe8) == param_3) {
      return;
    }
  }
  else {
    if (uVar1 == 0) {
      piVar5 = (int *)0x0;
      if (param_2 == 0) goto LAB_003cc858;
LAB_003cc834:
      iVar2 = FUN_003cc7a0(param_2);
      piVar6 = *(int **)(iVar2 + 0x114);
      if (piVar6 == piVar5) goto LAB_003cc876;
    }
    else {
      iVar2 = FUN_003cc7a0(uVar1);
      piVar5 = *(int **)(iVar2 + 0x114);
      if (param_2 != 0) goto LAB_003cc834;
LAB_003cc858:
      piVar6 = (int *)0x0;
      if (piVar5 == (int *)0x0) goto LAB_003cc876;
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xc))(piVar5,param_1);
    }
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))(piVar6,param_1);
    }
  }
LAB_003cc876:
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_003cc988(*(int *)(param_1 + 0x14),param_1);
  }
  *(int *)(param_1 + 0xe8) = param_3;
  *(uint *)(param_1 + 0x14) = param_2;
  if (param_2 != 0) {
    local_2c = param_1;
    FUN_003cd62a(auStack_28,param_2 + 0x18,&local_2c,&local_2c);
    if (uVar1 == param_2) {
      return;
    }
    lVar7 = FUN_003cc080(param_1 + 200,extraout_r1,0xffffffff,0,1);
    uVar3 = (undefined4)((ulonglong)lVar7 >> 0x20);
    if (lVar7 != 0) {
      lVar7 = FUN_003cc080(param_1 + 0xc0,uVar3,(int)lVar7,uVar3,1);
      if (lVar7 != 0) {
        iVar2 = *(int *)(param_1 + 0x14);
        if (iVar2 == 0) goto LAB_003cc91c;
        do {
          if (((uint)lVar7 & ~*(uint *)(iVar2 + 0xd0)) == 0 &&
              ((uint)((ulonglong)lVar7 >> 0x20) & ~*(uint *)(iVar2 + 0xd4)) == 0) break;
          FUN_003cc080();
          iVar2 = *(int *)(iVar2 + 0x14);
        } while (iVar2 != 0);
      }
    }
    for (iVar2 = *(int *)(param_1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
      uVar4 = *(uint *)(iVar2 + 0xd0);
      if (uVar4 == 0xffffffff) break;
      FUN_003cc080((uint *)(iVar2 + 0xd0),uVar4,~uVar4,0,1);
    }
  }
  if (uVar1 == param_2) {
    return;
  }
LAB_003cc91c:
  FUN_003cca80(param_1);
  FUN_003ccac6(param_1);
  FUN_003ccb0c(param_1);
  FUN_003ccb52(param_1);
  return;
}


// ==== 003cc988  FUN_003cc988  size=152

void FUN_003cc988(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = *(int **)(param_1 + 0x18);
  piVar3 = (int *)(param_1 + 0x1c);
  piVar5 = piVar6;
  if (piVar6 == piVar3) {
LAB_003cc9d2:
    if (piVar5 != piVar3) {
      piVar3 = (int *)piVar5[1];
      if ((int *)piVar5[1] == (int *)0x0) {
        piVar3 = piVar5 + 2;
        piVar1 = (int *)*piVar3;
        if ((int *)*piVar1 != piVar5) {
          do {
            iVar2 = *piVar3;
            piVar3 = (int *)(iVar2 + 8);
            piVar1 = (int *)*piVar3;
          } while (*piVar1 != iVar2);
        }
      }
      else {
        do {
          piVar1 = piVar3;
          piVar3 = (int *)*piVar1;
        } while ((int *)*piVar1 != (int *)0x0);
      }
      if (piVar6 == piVar5) {
        *(int **)(param_1 + 0x18) = piVar1;
      }
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      FUN_001e8496(*(undefined4 *)(param_1 + 0x1c),piVar5);
      __wrap__ZdlPv(piVar5);
      return;
    }
  }
  else {
    do {
      if (piVar5[4] == param_2) goto LAB_003cc9d2;
      piVar1 = (int *)piVar5[1];
      if ((int *)piVar5[1] == (int *)0x0) {
        piVar1 = piVar5 + 2;
        piVar4 = (int *)*piVar1;
        if ((int *)*piVar4 != piVar5) {
          do {
            iVar2 = *piVar1;
            piVar1 = (int *)(iVar2 + 8);
            piVar4 = (int *)*piVar1;
          } while (*piVar4 != iVar2);
        }
      }
      else {
        do {
          piVar4 = piVar1;
          piVar1 = (int *)*piVar4;
        } while ((int *)*piVar4 != (int *)0x0);
      }
      piVar5 = piVar4;
    } while (piVar4 != piVar3);
  }
  return;
}


// ==== 003cca20  FUN_003cca20  size=96

void FUN_003cca20(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  longlong lVar3;
  int in_stack_00000000;
  
  lVar3 = FUN_003cc080(param_1 + 200);
  uVar1 = (undefined4)((ulonglong)lVar3 >> 0x20);
  bVar2 = lVar3 == 0;
  if (lVar3 != 0) {
    bVar2 = in_stack_00000000 == 0;
  }
  if (!bVar2) {
    lVar3 = FUN_003cc080(param_1 + 0xc0,uVar1,(int)lVar3,uVar1,1);
    bVar2 = lVar3 == 0;
    if (lVar3 != 0) {
      param_1 = *(int *)(param_1 + 0x14);
      bVar2 = param_1 == 0;
    }
    if (!bVar2) {
      do {
        if (((uint)lVar3 & ~*(uint *)(param_1 + 0xd0)) == 0 &&
            ((uint)((ulonglong)lVar3 >> 0x20) & ~*(uint *)(param_1 + 0xd4)) == 0) {
          return;
        }
        FUN_003cc080();
        param_1 = *(int *)(param_1 + 0x14);
      } while (param_1 != 0);
    }
  }
  return;
}


// ==== 003cca80  FUN_003cca80  size=70

void FUN_003cca80(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  *(undefined1 *)(param_1 + 0xb0) = 0;
  piVar3 = *(int **)(param_1 + 0x18);
  while (piVar3 != (int *)(param_1 + 0x1c)) {
    FUN_003cca80(piVar3[4]);
    piVar1 = (int *)piVar3[1];
    if ((int *)piVar3[1] == (int *)0x0) {
      piVar1 = piVar3 + 2;
      bVar4 = *(int **)*piVar1 != piVar3;
      piVar3 = (int *)*piVar1;
      if (bVar4) {
        do {
          iVar2 = *piVar1;
          piVar1 = (int *)(iVar2 + 8);
          piVar3 = (int *)*piVar1;
        } while (*piVar3 != iVar2);
      }
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  return;
}


// ==== 003ccac6  FUN_003ccac6  size=70

void FUN_003ccac6(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  *(undefined1 *)(param_1 + 0xa4) = 0;
  piVar3 = *(int **)(param_1 + 0x18);
  while (piVar3 != (int *)(param_1 + 0x1c)) {
    FUN_003ccac6(piVar3[4]);
    piVar1 = (int *)piVar3[1];
    if ((int *)piVar3[1] == (int *)0x0) {
      piVar1 = piVar3 + 2;
      bVar4 = *(int **)*piVar1 != piVar3;
      piVar3 = (int *)*piVar1;
      if (bVar4) {
        do {
          iVar2 = *piVar1;
          piVar1 = (int *)(iVar2 + 8);
          piVar3 = (int *)*piVar1;
        } while (*piVar3 != iVar2);
      }
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  return;
}


// ==== 003ccb0c  FUN_003ccb0c  size=70

void FUN_003ccb0c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  *(undefined1 *)(param_1 + 0xaa) = 0;
  piVar3 = *(int **)(param_1 + 0x18);
  while (piVar3 != (int *)(param_1 + 0x1c)) {
    FUN_003ccb0c(piVar3[4]);
    piVar1 = (int *)piVar3[1];
    if ((int *)piVar3[1] == (int *)0x0) {
      piVar1 = piVar3 + 2;
      bVar4 = *(int **)*piVar1 != piVar3;
      piVar3 = (int *)*piVar1;
      if (bVar4) {
        do {
          iVar2 = *piVar1;
          piVar1 = (int *)(iVar2 + 8);
          piVar3 = (int *)*piVar1;
        } while (*piVar3 != iVar2);
      }
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  return;
}


// ==== 003ccb52  FUN_003ccb52  size=70

void FUN_003ccb52(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  *(undefined1 *)(param_1 + 0xb8) = 0;
  piVar3 = *(int **)(param_1 + 0x18);
  while (piVar3 != (int *)(param_1 + 0x1c)) {
    FUN_003ccb52(piVar3[4]);
    piVar1 = (int *)piVar3[1];
    if ((int *)piVar3[1] == (int *)0x0) {
      piVar1 = piVar3 + 2;
      bVar4 = *(int **)*piVar1 != piVar3;
      piVar3 = (int *)*piVar1;
      if (bVar4) {
        do {
          iVar2 = *piVar1;
          piVar1 = (int *)(iVar2 + 8);
          piVar3 = (int *)*piVar1;
        } while (*piVar3 != iVar2);
      }
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  return;
}


// ==== 003ccb98  FUN_003ccb98  size=356

void FUN_003ccb98(int param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  fVar2 = *param_2;
  fVar3 = *(float *)(param_1 + 0x24);
  bVar1 = fVar3 == fVar2;
  if (bVar1) {
    fVar2 = param_2[1];
    fVar3 = *(float *)(param_1 + 0x28);
  }
  if (bVar1 && (bVar1 && fVar3 == fVar2)) {
    fVar2 = param_2[2];
    fVar3 = *(float *)(param_1 + 0x2c);
    bVar1 = fVar3 == fVar2;
    if (bVar1) {
      fVar2 = param_2[3];
      fVar3 = *(float *)(param_1 + 0x30);
    }
    if (bVar1 && (bVar1 && fVar3 == fVar2)) {
      fVar2 = param_2[4];
      fVar3 = *(float *)(param_1 + 0x34);
      bVar1 = fVar3 == fVar2;
      if (bVar1) {
        fVar2 = param_2[5];
        fVar3 = *(float *)(param_1 + 0x38);
      }
      if (bVar1 && (bVar1 && fVar3 == fVar2)) {
        fVar2 = param_2[6];
        fVar3 = *(float *)(param_1 + 0x3c);
        bVar1 = fVar3 == fVar2;
        if (bVar1) {
          fVar2 = param_2[7];
          fVar3 = *(float *)(param_1 + 0x40);
        }
        if (bVar1 && (bVar1 && fVar3 == fVar2)) {
          fVar2 = param_2[8];
          fVar3 = *(float *)(param_1 + 0x44);
          bVar1 = fVar3 == fVar2;
          if (bVar1) {
            fVar2 = param_2[9];
            fVar3 = *(float *)(param_1 + 0x48);
          }
          if (bVar1 && (bVar1 && fVar3 == fVar2)) {
            fVar2 = param_2[10];
            fVar3 = *(float *)(param_1 + 0x4c);
            bVar1 = fVar3 == fVar2;
            if (bVar1) {
              fVar2 = param_2[0xb];
              fVar3 = *(float *)(param_1 + 0x50);
            }
            if (bVar1 && (bVar1 && fVar3 == fVar2)) {
              fVar2 = param_2[0xc];
              fVar3 = *(float *)(param_1 + 0x54);
              bVar1 = fVar3 == fVar2;
              if (bVar1) {
                fVar2 = param_2[0xd];
                fVar3 = *(float *)(param_1 + 0x58);
              }
              if (bVar1 && (bVar1 && fVar3 == fVar2)) {
                fVar2 = param_2[0xe];
                fVar3 = *(float *)(param_1 + 0x5c);
                bVar1 = fVar3 == fVar2;
                if (bVar1) {
                  fVar2 = param_2[0xf];
                  fVar3 = *(float *)(param_1 + 0x60);
                }
                if (bVar1 && (bVar1 && fVar3 == fVar2)) {
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar4 = *(undefined8 *)param_2;
  uVar5 = *(undefined8 *)(param_2 + 2);
  uVar10 = *(undefined8 *)(param_2 + 10);
  uVar6 = *(undefined8 *)(param_2 + 4);
  uVar7 = *(undefined8 *)(param_2 + 6);
  uVar8 = *(undefined8 *)(param_2 + 0xc);
  uVar9 = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x4c) = uVar10;
  *(undefined8 *)(param_1 + 0x24) = uVar4;
  *(undefined8 *)(param_1 + 0x2c) = uVar5;
  *(undefined8 *)(param_1 + 0x34) = uVar6;
  *(undefined8 *)(param_1 + 0x3c) = uVar7;
  *(undefined8 *)(param_1 + 0x54) = uVar8;
  *(undefined8 *)(param_1 + 0x5c) = uVar9;
  FUN_003ccac6();
  return;
}


// ==== 003cccfc  FUN_003cccfc  size=192

undefined8 * FUN_003cccfc(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  cVar1 = *(char *)(param_1 + 0xa4);
  puVar3 = (undefined8 *)(param_1 + 100);
  bVar4 = cVar1 == '\0';
  if (bVar4) {
    cVar1 = *(char *)(param_1 + 0xa8);
  }
  if (bVar4 && cVar1 == '\0') {
    if (*(int *)(param_1 + 0x14) == 0) {
      *(undefined8 *)(param_1 + 0x84) = *(undefined8 *)(param_1 + 0x44);
      *(undefined8 *)(param_1 + 0x8c) = *(undefined8 *)(param_1 + 0x4c);
      *(undefined8 *)(param_1 + 0x74) = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 0x7c) = *(undefined8 *)(param_1 + 0x3c);
      *(undefined1 *)(param_1 + 0xa4) = 1;
      *puVar3 = *(undefined8 *)(param_1 + 0x24);
      *(undefined8 *)(param_1 + 0x6c) = *(undefined8 *)(param_1 + 0x2c);
      *(undefined8 *)(param_1 + 0x94) = *(undefined8 *)(param_1 + 0x54);
      *(undefined8 *)(param_1 + 0x9c) = *(undefined8 *)(param_1 + 0x5c);
      return puVar3;
    }
    uVar2 = FUN_003cccfc();
    FUN_001a6c6c(&local_50,uVar2,param_1 + 0x24);
    *(undefined8 *)(param_1 + 0x74) = local_40;
    *(undefined8 *)(param_1 + 0x7c) = uStack_38;
    *(undefined8 *)(param_1 + 0x84) = local_30;
    *(undefined8 *)(param_1 + 0x8c) = uStack_28;
    *puVar3 = local_50;
    *(undefined8 *)(param_1 + 0x6c) = uStack_48;
    *(undefined1 *)(param_1 + 0xa4) = 1;
    *(undefined8 *)(param_1 + 0x94) = local_20;
    *(undefined8 *)(param_1 + 0x9c) = uStack_18;
    return puVar3;
  }
  return puVar3;
}


// ==== 003ccdbc  FUN_003ccdbc  size=222

void FUN_003ccdbc(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_90 [64];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[10] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *param_1 = 0x3f800000;
  param_1[0xb] = 0;
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar3;
  param_1[6] = 0;
  param_1[7] = uVar1;
  param_1[8] = uVar2;
  param_1[9] = uVar3;
  param_1[1] = 0;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[4] = uVar3;
  uVar5 = DAT_00687170;
  uVar4 = DAT_00687150._4_4_;
  uVar3 = (undefined4)DAT_00687150;
  uVar2 = DAT_00687148._4_4_;
  uVar1 = (undefined4)DAT_00687148;
  if (param_3 == param_2) {
    *(undefined8 *)(param_1 + 8) = DAT_00687168;
    *(undefined8 *)(param_1 + 10) = uVar5;
    uVar8 = DAT_00687180;
    uVar7 = DAT_00687178;
    uVar6 = DAT_00687160;
    uVar5 = DAT_00687158;
    *param_1 = uVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    *(undefined8 *)(param_1 + 4) = uVar5;
    *(undefined8 *)(param_1 + 6) = uVar6;
    *(undefined8 *)(param_1 + 0xc) = uVar7;
    *(undefined8 *)(param_1 + 0xe) = uVar8;
    return;
  }
  if (*(int *)(param_2 + 0x14) != 0) {
    FUN_003ccdbc(auStack_90);
    FUN_001a6c6c(&local_50,auStack_90,param_2 + 0x24);
    *(undefined8 *)(param_1 + 4) = local_40;
    *(undefined8 *)(param_1 + 6) = uStack_38;
    *param_1 = local_50;
    param_1[1] = uStack_4c;
    param_1[2] = uStack_48;
    param_1[3] = uStack_44;
    *(undefined8 *)(param_1 + 8) = local_30;
    *(undefined8 *)(param_1 + 10) = uStack_28;
    *(undefined8 *)(param_1 + 0xc) = local_20;
    *(undefined8 *)(param_1 + 0xe) = uStack_18;
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",
               "%s:%d: Invariant failure (%s).GetNodeToParentTransform called with parentSearch not found in the tree. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TransformNode.cpp",0xe7,
               "parentNode != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003cceac  FUN_003cceac  size=72

void FUN_003cceac(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (*(int *)(param_2 + 0x14) == 0) {
    puVar1 = &DAT_00687148;
  }
  else {
    puVar1 = (undefined8 *)FUN_003cccfc();
  }
  uVar2 = *puVar1;
  uVar3 = puVar1[1];
  uVar7 = puVar1[5];
  param_1[4] = puVar1[4];
  param_1[5] = uVar7;
  uVar7 = puVar1[2];
  uVar4 = puVar1[3];
  uVar5 = puVar1[6];
  uVar6 = puVar1[7];
  *param_1 = uVar2;
  param_1[1] = uVar3;
  param_1[2] = uVar7;
  param_1[3] = uVar4;
  param_1[6] = uVar5;
  param_1[7] = uVar6;
  return;
}


// ==== 003ccef8  FUN_003ccef8  size=10

undefined8 FUN_003ccef8(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  return CONCAT44(*(uint *)(param_1 + 0xc4) & param_4,*(uint *)(param_1 + 0xc0) & param_3);
}


