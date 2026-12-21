// desktop-windows part 2 of 2. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0030b4cc  SideBySideLayout__FUN_0030b4cc  [source]
//   0033a9e0  TheaterScreenMode__FUN_0033a9e0  [source]
//   0033abac  TheaterScreenMode__FUN_0033abac  [source]
//   0033b244  TransitioningFactor__FUN_0033b244  [source]
//   0030f320  VrShellDesktopBase__FUN_0030f320  [source]
//   0030f378  VrShellDesktopBase__FUN_0030f378  [neighbor]
//   0030f580  VrShellDesktopBase__FUN_0030f580  [neighbor]
//   0030f738  VrShellDesktopBase__FUN_0030f738  [neighbor]
//   00312148  VrShellDesktopBase__FUN_00312148  [source]
//   0033b60c  WidgetHost__FUN_0033b60c  [source]
//   0033b6d4  WidgetHost__FUN_0033b6d4  [neighbor]
//   0033b6dc  WidgetHost__FUN_0033b6dc  [neighbor]
//   0033b704  WidgetHost__FUN_0033b704  [neighbor]
//   0033b740  WidgetHost__FUN_0033b740  [source]
//   0033af64  _INIT_192  [symbol]
//   002f5f50  FUN_002f5f50  [none]
//   0030af70  FUN_0030af70  [none]
//   0030b0e4  FUN_0030b0e4  [none]
//   0031419a  FUN_0031419a  [none]
//   003141a0  FUN_003141a0  [none]
//   003142e0  FUN_003142e0  [none]
//   0031433c  FUN_0031433c  [none]
//   0031436c  FUN_0031436c  [none]
//   003143b0  FUN_003143b0  [none]
//   003149c4  FUN_003149c4  [none]
//   00314a34  FUN_00314a34  [none]
//   00314bec  FUN_00314bec  [none]
//   00314ea8  FUN_00314ea8  [none]
//   00314ee0  FUN_00314ee0  [none]
//   00314f20  FUN_00314f20  [none]
//   00314f96  FUN_00314f96  [none]
//   00314fd0  FUN_00314fd0  [none]
//   0031502c  FUN_0031502c  [none]
//   0031503e  FUN_0031503e  [none]
//   00315072  FUN_00315072  [none]
//   0033b0a0  FUN_0033b0a0  [none]
//   0033b0b0  FUN_0033b0b0  [none]
//   0033b46c  FUN_0033b46c  [none]

// ==== 0030b4cc  FUN_0030b4cc  size=598

undefined4 * FUN_0030b4cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  void *__dest;
  undefined *extraout_r1;
  int *piVar8;
  undefined *extraout_r1_00;
  void *__src;
  undefined **ppuVar9;
  undefined *puVar10;
  undefined *puVar11;
  size_t __n;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int local_38 [2];
  int *local_30;
  int local_2c [2];
  
  piVar12 = param_1 + 3;
  param_1[0xb] = param_3;
  ppuVar9 = &PTR_DAT_00591d8c;
  *piVar12 = 0;
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[6] = 0;
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[10] = 0x3f800000;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_0030b788_1_00587170;
  param_1[1] = 0;
  puVar3 = (undefined4 *)FUN_0021749c(param_2);
  if ((int *)*puVar3 == puVar3 + 1) {
LAB_0030b6c4:
    FUN_0030b820(param_1[3],param_1[4]);
    if (param_1[4] - param_1[3] == 0x18) {
      return param_1;
    }
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/SideBySideLayout.cpp",
                 "%s:%d: Invariant failure (%s).This layout should only be used for the static three monitor Cooperative Desktop. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/SideBySideLayout.cpp",0x38);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar14 = 0;
  piVar13 = (int *)*puVar3;
LAB_0030b524:
  iVar15 = piVar13[4];
  if (iVar15 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/SideBySideLayout.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Desktop/SideBySideLayout.cpp",0x26);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar10 = *(undefined **)(iVar15 + 0x104);
  if (puVar10 != (undefined *)0x0) {
    uVar4 = (int)puVar10 - ((uint)puVar10 >> 1 & 0x55555555);
    uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333);
    uVar4 = (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar4 < 2) {
      puVar11 = (undefined *)((uint)(puVar10 + -1) & 0xf);
    }
    else if (puVar10 < (undefined *)0x10) {
      FUN_0057a3fc(0xf,(uint)puVar10 & 0xff);
      puVar11 = extraout_r1;
    }
    else {
      puVar11 = (undefined *)0xf;
    }
    piVar5 = *(int **)(*(int *)(iVar15 + 0x100) + (int)puVar11 * 4);
    if (piVar5 != (int *)0x0) {
      ppuVar9 = (undefined **)*piVar5;
    }
    if (piVar5 != (int *)0x0 && ppuVar9 != (undefined **)0x0) {
      if (uVar4 < 2) {
        do {
          if (ppuVar9[1] == (undefined *)0xf) {
            if (ppuVar9[2] == (undefined *)0xf) goto LAB_0030b604;
          }
          else if ((undefined *)((uint)ppuVar9[1] & (uint)(puVar10 + -1)) != puVar11) break;
          ppuVar9 = (undefined **)*ppuVar9;
        } while (ppuVar9 != (undefined **)0x0);
      }
      else {
        do {
          puVar6 = ppuVar9[1];
          if (puVar6 == (undefined *)0xf) {
            if (ppuVar9[2] == (undefined *)0xf) goto LAB_0030b604;
          }
          else {
            if (puVar10 <= puVar6) {
              FUN_0057a3fc(puVar6,puVar10);
              puVar6 = extraout_r1_00;
            }
            if (puVar6 != puVar11) break;
          }
          ppuVar9 = (undefined **)*ppuVar9;
        } while (ppuVar9 != (undefined **)0x0);
      }
    }
  }
  goto LAB_0030b58e;
LAB_0030b604:
  puVar10 = ppuVar9[3];
  if (puVar10 != (undefined *)0x0) {
    piVar5 = (int *)param_1[4];
    if (piVar5 < (int *)param_1[5]) {
      *piVar5 = iVar15;
      piVar5[1] = (int)puVar10;
      param_1[4] = piVar5 + 2;
    }
    else {
      __src = (void *)*piVar12;
      __n = (int)piVar5 - (int)__src;
      iVar1 = (int)__n >> 3;
      ppuVar9 = (undefined **)(iVar1 + 1);
      if ((undefined **)0x1fffffff < ppuVar9) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      iVar7 = (int)param_1[5] - (int)__src;
      ppuVar2 = (undefined **)(iVar7 >> 2);
      if (ppuVar9 <= ppuVar2) {
        ppuVar9 = ppuVar2;
      }
      if (0xffffffe < (uint)(iVar7 >> 3)) {
        ppuVar9 = (undefined **)0x1fffffff;
      }
      if (ppuVar9 == (undefined **)0x0) {
        __dest = (void *)0x0;
      }
      else {
        if ((undefined **)0x1fffffff < ppuVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        __dest = (void *)__wrap__Znwj((int)ppuVar9 << 3);
      }
      *(int *)((int)__dest + iVar1 * 8) = iVar15;
      *(undefined **)((int)__dest + iVar1 * 8 + 4) = puVar10;
      if (0 < (int)__n) {
        memcpy(__dest,__src,__n);
        __src = (void *)*piVar12;
      }
      param_1[3] = __dest;
      param_1[4] = (int)__dest + iVar1 * 8 + 8;
      param_1[5] = (void *)((int)__dest + (int)ppuVar9 * 8);
      if (__src != (void *)0x0) {
        __wrap__ZdlPv();
      }
    }
    local_30 = local_38;
    local_38[0] = iVar14;
    FUN_001c6cb4(local_2c,param_1 + 6,local_30,&DAT_000e38dd);
    iVar14 = iVar14 + 1;
    *(undefined4 *)(local_2c[0] + 0xc) = 0;
  }
LAB_0030b58e:
  piVar5 = (int *)piVar13[1];
  if ((int *)piVar13[1] == (int *)0x0) {
    piVar5 = piVar13 + 2;
    piVar8 = (int *)*piVar5;
    if ((int *)*piVar8 != piVar13) {
      do {
        iVar15 = *piVar5;
        piVar5 = (int *)(iVar15 + 8);
        piVar8 = (int *)*piVar5;
      } while (*piVar8 != iVar15);
    }
  }
  else {
    do {
      piVar8 = piVar5;
      piVar5 = (int *)*piVar8;
    } while ((int *)*piVar8 != (int *)0x0);
  }
  piVar13 = piVar8;
  if (piVar8 == puVar3 + 1) goto LAB_0030b6c4;
  goto LAB_0030b524;
}


// ==== 0033a9e0  FUN_0033a9e0  size=360

void FUN_0033a9e0(int *param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  uint local_38 [4];
  uint local_28 [3];
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  iVar1 = thunk_FUN_004c5350(param_2,local_38,"theaterscreen action");
  if (iVar1 != 0) {
    iVar1 = FUN_001b2770(&DAT_006ce0a8,local_38);
    if (iVar1 != 0) {
      iVar4 = *(int *)(iVar1 + 0x14);
    }
    else {
      iVar4 = 0;
    }
    iVar1 = FUN_004c59b4(param_2,iVar1 != 0,"Invalid TheaderScreen Action specified for Panel.");
    if ((iVar1 != 0) && (iVar1 = thunk_FUN_004c5350(param_2,local_28,"media type"), iVar1 != 0)) {
      iVar1 = FUN_001b2770(&DAT_006ce094,local_28);
      if (iVar1 != 0) {
        iVar5 = *(int *)(iVar1 + 0x14);
      }
      else {
        iVar5 = 0;
      }
      iVar1 = FUN_004c59b4(param_2,iVar1 != 0,"Invalid TheaderScreen Mode specified for Panel.");
      if (((iVar1 != 0) &&
          ((iVar5 != 1 ||
           (iVar1 = thunk_FUN_004c5350(param_2,&local_48,"Layer name missing"), iVar1 != 0)))) &&
         ((iVar1 = (**(code **)(*param_1 + 0x184))(param_1,&local_48), iVar5 != 1 ||
          (iVar1 = FUN_004c59b4(param_2,iVar1 != 0,"Invalid layer name."), iVar1 != 0)))) {
        (**(code **)(*param_1 + 0x68))(param_1);
        pbVar2 = (byte *)FUN_0026e20c();
        pbVar3 = *(byte **)(pbVar2 + 8);
        iVar1 = local_40;
        if ((local_48 & 1) == 0) {
          iVar1 = (int)&local_48 + 1;
        }
        if ((*pbVar2 & 1) == 0) {
          pbVar3 = pbVar2 + 1;
        }
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppModel/TheaterScreenMode.cpp",
                     "PanelApp %s requests to %s TheaterScreen in Mode: %s for layer %s",pbVar3,
                     (&DAT_00588c24)[iVar4],(&DAT_00588c30)[iVar5],iVar1);
        (**(code **)(*param_1 + 0x194))(param_1,iVar5,iVar4,&local_48,0,0);
      }
    }
  }
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_38[2]);
  }
  if ((local_28[0] & 1) != 0) {
    __wrap__ZdlPv(local_28[2]);
  }
  return;
}


// ==== 0033abac  FUN_0033abac  size=754

undefined4 FUN_0033abac(int *param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  uint extraout_r2;
  uint uVar7;
  byte *pbVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  undefined1 *puVar13;
  byte local_8c;
  undefined1 auStack_8b [7];
  undefined1 *local_84;
  byte local_80 [8];
  undefined4 local_78;
  byte local_74 [8];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60;
  undefined1 auStack_58 [28];
  byte local_3c [8];
  undefined4 local_34;
  byte local_30;
  char acStack_2f [3];
  uint local_2c;
  char *local_28;
  
  pbVar6 = &local_30;
  FUN_004c5a60(pbVar6);
  pcVar10 = local_28;
  if ((local_30 & 1) == 0) {
    local_2c = (uint)(local_30 >> 1);
    pcVar10 = acStack_2f;
  }
  if (0 < (int)local_2c) {
    pcVar12 = pcVar10 + local_2c;
    pcVar1 = pcVar10;
    while (pcVar1 = memchr(pcVar1,0x7b,local_2c), pcVar1 != (char *)0x0) {
      if (*pcVar1 == '{') {
        uVar9 = 0;
        uVar7 = extraout_r2;
        if (pcVar1 != pcVar12) {
          uVar7 = (int)pcVar1 - (int)pcVar10;
        }
        if (pcVar1 == pcVar12 || uVar7 == 0xffffffff) goto LAB_0033ae88;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_3c,(uint)pbVar6,uVar7,(allocator *)0xffffffff);
        FUN_00502154(auStack_58,0);
        local_68 = 0;
        uStack_64 = 0;
        local_60 = 0;
        iVar2 = thunk_FUN_004fdba4(local_3c,auStack_58,&local_68);
        if (iVar2 == 0) {
          iVar2 = local_60;
          if (local_68 << 0x1f == 0) {
            iVar2 = (int)&local_68 + 1;
          }
          FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/AppModel/TheaterScreenMode.cpp",
                       "Invalid theater screen JSON: %s",iVar2,local_68 << 0x1f,pbVar6);
        }
        else {
          uVar9 = FUN_005051bc(auStack_58,"action");
          uVar3 = FUN_005051bc(auStack_58,"mediaType");
          iVar2 = FUN_005058f8(uVar9);
          if (iVar2 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_005058f8(uVar3);
          }
          iVar2 = FUN_004c59b4(param_2,uVar4,
                               "Theater Screen configuration is missing required parameters in JSON."
                              );
          if (iVar2 != 0) {
            FUN_00502c3c(local_74,uVar9);
            FUN_00502c3c(local_80,uVar3);
            iVar2 = FUN_001b2770(&DAT_006ce0a8,local_74);
            if (iVar2 != 0) {
              iVar11 = *(int *)(iVar2 + 0x14);
            }
            else {
              iVar11 = 0;
            }
            iVar2 = FUN_004c59b4(param_2,iVar2 != 0,
                                 "Invalid TheaderScreen Action specified for Panel in JSON.");
            if (iVar2 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = FUN_001b2770(&DAT_006ce094,local_80);
              if (iVar2 == 0) {
                iVar2 = 0;
              }
              else {
                iVar2 = *(int *)(iVar2 + 0x14);
              }
            }
            uVar9 = FUN_005051bc(auStack_58,"layerName");
            if (iVar2 == 1) {
              uVar3 = FUN_005058f8(uVar9);
              iVar5 = FUN_004c59b4(param_2,uVar3,"Layer name missing in JSON");
              if (iVar5 != 0) goto LAB_0033ad0a;
            }
            else {
LAB_0033ad0a:
              FUN_00502c3c(&local_8c,uVar9);
              iVar5 = (**(code **)(*param_1 + 0x184))(param_1,&local_8c);
              if ((iVar2 != 1) ||
                 (iVar5 = FUN_004c59b4(param_2,iVar5 != 0,"Invalid layer name in JSON."), iVar5 != 0
                 )) {
                uVar9 = FUN_005051bc(auStack_58,"hideOcclusion");
                if ((iVar11 == 0) && (iVar5 = FUN_00505878(), iVar5 != 0)) {
                  iVar5 = FUN_00503fa8(uVar9);
                }
                else {
                  iVar5 = 0;
                }
                (**(code **)(*param_1 + 0x68))(param_1);
                pbVar6 = (byte *)FUN_0026e20c();
                pbVar8 = *(byte **)(pbVar6 + 8);
                puVar13 = local_84;
                if ((local_8c & 1) == 0) {
                  puVar13 = auStack_8b;
                }
                if ((*pbVar6 & 1) == 0) {
                  pbVar8 = pbVar6 + 1;
                }
                FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppModel/TheaterScreenMode.cpp",
                             "PanelApp %s requests to %s TheaterScreen in Mode: %s for layer %s",
                             pbVar8,(&DAT_00588c24)[iVar11],(&DAT_00588c30)[iVar2],puVar13);
                (**(code **)(*param_1 + 0x194))(param_1,iVar2,iVar11,&local_8c,iVar5,0);
                if (iVar5 == 0) {
                  if (iVar11 == 1) {
                    (**(code **)(*param_3 + 0x30))(param_3);
                  }
                }
                else {
                  (**(code **)(*param_3 + 0x2c))(param_3);
                }
                if ((local_8c & 1) != 0) {
                  __wrap__ZdlPv(local_84);
                }
                if ((local_80[0] & 1) != 0) {
                  __wrap__ZdlPv(local_78);
                }
                if ((local_74[0] & 1) != 0) {
                  __wrap__ZdlPv(local_6c);
                }
                if ((local_68 & 1) != 0) {
                  __wrap__ZdlPv(local_60);
                }
                FUN_005027f0(auStack_58);
                if ((local_3c[0] & 1) != 0) {
                  __wrap__ZdlPv(local_34);
                }
                uVar9 = 1;
                goto LAB_0033ae88;
              }
              if ((local_8c & 1) != 0) {
                __wrap__ZdlPv(local_84);
              }
            }
            if ((local_80[0] & 1) != 0) {
              __wrap__ZdlPv(local_78);
            }
            if ((local_74[0] & 1) != 0) {
              __wrap__ZdlPv(local_6c);
            }
          }
        }
        if ((local_68 & 1) != 0) {
          __wrap__ZdlPv(local_60);
        }
        FUN_005027f0(auStack_58);
        if ((local_3c[0] & 1) != 0) {
          __wrap__ZdlPv(local_34);
        }
        break;
      }
      pcVar1 = pcVar1 + 1;
      local_2c = (int)pcVar12 - (int)pcVar1;
      if ((int)local_2c < 1) break;
    }
  }
  uVar9 = 0;
LAB_0033ae88:
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return uVar9;
}


// ==== 0033b244  FUN_0033b244  size=256

bool FUN_0033b244(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  
  dVar4 = (double)FUN_004835f0();
  fVar2 = param_1[1];
  if (fVar2 <= 0.0) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/AppModel/TransitioningFactor.cpp",
                 "TransitioningFactor has non-positive transition duration: setting to target value."
                );
    fVar1 = param_2;
  }
  else {
    fVar1 = *param_1;
    if (fVar1 != param_2) {
      fVar3 = (float)(dVar4 - *(double *)(param_1 + 2));
      if (0.033333335 < (float)(dVar4 - *(double *)(param_1 + 2))) {
        fVar3 = 0.033333335;
      }
      if ((int)((uint)(fVar3 < 0.01) << 0x1f) < 0) {
        fVar3 = 0.01;
      }
      if (param_2 - fVar1 <= 0.0) {
        if (((int)((uint)(param_2 - fVar1 < 0.0) << 0x1f) < 0) &&
           (fVar2 = fVar1 - fVar3 / fVar2, fVar1 = param_2, param_2 < fVar2)) {
          fVar1 = fVar2;
        }
      }
      else {
        fVar2 = fVar1 + fVar3 / fVar2;
        fVar1 = param_2;
        if ((int)((uint)(fVar2 < param_2) << 0x1f) < 0) {
          fVar1 = fVar2;
        }
      }
    }
  }
  if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  if ((int)((uint)(fVar1 < 0.0) << 0x1f) < 0) {
    fVar1 = 0.0;
  }
  *(double *)(param_1 + 2) = dVar4;
  *param_1 = fVar1;
  return fVar1 == param_2;
}


// ==== 0030f320  FUN_0030f320  size=80

void FUN_0030f320(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  uVar1 = FUN_0032cfb0(param_2);
  iVar2 = FUN_002fc1c0(param_3,uVar1);
  if (iVar2 != -1) {
    FUN_00283960(param_2);
    pbVar3 = (byte *)FUN_0026e20c();
    pbVar4 = *(byte **)(pbVar3 + 8);
    if ((*pbVar3 & 1) == 0) {
      pbVar4 = pbVar3 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellDesktopBase.cpp",
                 "Remove panelApp: %s from monitor %d",pbVar4,iVar2);
    FUN_002fbb20(param_3,iVar2);
    FUN_00312fe8();
    return;
  }
  return;
}


// ==== 0030f378  FUN_0030f378  size=24

void FUN_0030f378(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0030f890();
  FUN_0030fa40(param_1,uVar1,param_2);
  return;
}


// ==== 0030f580  FUN_0030f580  size=144

void FUN_0030f580(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  byte local_30;
  undefined1 auStack_2f [7];
  undefined1 *local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_002fb6b4(param_2);
  if (param_3 == 1 || param_4 == 3) {
    local_1c = 0;
    local_24 = 0;
    local_20 = 0;
  }
  else {
    FUN_00283960(param_2);
    uVar2 = FUN_0026e20c();
    FUN_003121f8(&local_24,param_1,uVar2,param_4);
  }
  uVar2 = FUN_0032daf4(param_2);
  FUN_00325378(&local_30,param_3,&local_24);
  puVar3 = local_28;
  if ((local_30 & 1) == 0) {
    puVar3 = auStack_2f;
  }
  FUN_003ed0f8(uVar2,puVar3);
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  (**(code **)(*piVar1 + 0x34))(piVar1,param_3);
  if (local_24 != 0) {
    local_20 = local_24;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 0030f738  FUN_0030f738  size=106

void FUN_0030f738(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int *local_24;
  int local_20 [2];
  
  FUN_00305176(&local_24,*(undefined4 *)(param_1 + 0x34));
  while (local_24 != local_20) {
    if (local_24[4] != param_2) {
      uVar1 = FUN_00303758(*(undefined4 *)(param_1 + 0x34));
      FUN_00329ee4(uVar1,param_4);
    }
    piVar2 = (int *)local_24[1];
    if ((int *)local_24[1] == (int *)0x0) {
      piVar2 = local_24 + 2;
      bVar4 = *(int **)*piVar2 != local_24;
      local_24 = (int *)*piVar2;
      if (bVar4) {
        do {
          iVar3 = *piVar2;
          piVar2 = (int *)(iVar3 + 8);
          local_24 = (int *)*piVar2;
        } while (*local_24 != iVar3);
      }
    }
    else {
      do {
        local_24 = piVar2;
        piVar2 = (int *)*local_24;
      } while ((int *)*local_24 != (int *)0x0);
    }
  }
  FUN_001a4f26(&local_24,local_20[0]);
  return;
}


// ==== 00312148  FUN_00312148  size=150

void FUN_00312148(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x78) != 1) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellDesktopBase.cpp",
                 "%s:%d: Invariant failure (%s).MovePanel only supported in MultiApp mode. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellDesktopBase.cpp",0x529,
                 "GetDesktopType() == DesktopType::Cooperative");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = FUN_0030eda0(param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_0030eda0(param_1,param_3), iVar1 != 0)) {
    iVar1 = FUN_0030f638(param_1,param_3);
    if (iVar1 == 0) {
      FUN_003119f4(param_1,param_2,param_3);
    }
    else {
      FUN_003113e8(param_1,param_2,param_3);
    }
    iVar1 = FUN_0030eca0(param_1,param_3);
    if (iVar1 != 0) {
      FUN_00326b78();
      return;
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellDesktopBase.cpp",
               "%s:%d: Invariant failure (%s).Invalid monitors in move from %d to %d. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellDesktopBase.cpp",0x52e,
               "IsValidMonitorId(currentMonitor) && IsValidMonitorId(assignedMonitor)",param_2,
               param_3);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0033b60c  FUN_0033b60c  size=144

byte * FUN_0033b60c(byte *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppModel/WidgetHost.cpp","Destructing");
  iVar1 = *(int *)(param_1 + 0xa8);
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  iVar1 = *(int *)(param_1 + 0xa4);
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x28);
    *(undefined4 *)(iVar1 + 0x28) = 0;
    if (iVar2 != 0) {
      FUN_003cc684();
      __wrap__ZdlPv();
    }
    iVar2 = *(int *)(iVar1 + 0x24);
    *(undefined4 *)(iVar1 + 0x24) = 0;
    if (iVar2 != 0) {
      FUN_003cc684();
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar1);
  }
  piVar3 = *(int **)(param_1 + 0xa0);
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  iVar1 = *(int *)(param_1 + 0x9c);
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  if ((param_1[0xc] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x14));
  }
  if ((*param_1 & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
  }
  return param_1;
}


// ==== 0033b6d4  FUN_0033b6d4  size=8

void FUN_0033b6d4(int param_1)

{
  FUN_00237dd4(*(undefined4 *)(param_1 + 0xa4));
  return;
}


// ==== 0033b6dc  FUN_0033b6dc  size=278

void FUN_0033b6dc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  ulonglong *puVar3;
  int iVar4;
  byte abStack_2c [8];
  undefined4 local_24;
  ulonglong uStack_20;
  undefined4 local_18;
  
  if (*(int *)(param_1 + 0x18) == -1) {
    uVar1 = FUN_0026b0e6(param_2,param_1,param_1 + 0xc);
    puVar2 = *(undefined4 **)(param_1 + 0xa4);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = __wrap__Znwj(0x118);
    std::__ndk1::to_string((int)abStack_2c);
    puVar3 = (ulonglong *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                       ((uint)abStack_2c,(char *)0x0);
    local_18 = (undefined4)puVar3[1];
    uStack_20 = *puVar3;
    *(undefined4 *)puVar3 = 0;
    *(undefined4 *)((int)puVar3 + 4) = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    FUN_003cc488(uVar1,&uStack_20);
    iVar4 = puVar2[9];
    puVar2[9] = uVar1;
    if (iVar4 != 0) {
      FUN_003cc684();
      __wrap__ZdlPv();
    }
    if ((uStack_20 & 1) != 0) {
      __wrap__ZdlPv(local_18);
    }
    if ((abStack_2c[0] & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
    uVar1 = __wrap__Znwj(0x118);
    std::__ndk1::to_string((int)abStack_2c);
    puVar3 = (ulonglong *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                       ((uint)abStack_2c,(char *)0x0);
    local_18 = (undefined4)puVar3[1];
    uStack_20 = *puVar3;
    *(undefined4 *)puVar3 = 0;
    *(undefined4 *)((int)puVar3 + 4) = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    FUN_003cc488(uVar1,&uStack_20);
    iVar4 = puVar2[10];
    puVar2[10] = uVar1;
    if (iVar4 != 0) {
      FUN_003cc684();
      __wrap__ZdlPv();
    }
    if ((uStack_20 & 1) != 0) {
      __wrap__ZdlPv(local_18);
    }
    if ((abStack_2c[0] & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
    FUN_001a3f18(*puVar2);
    uVar1 = FUN_001e8f1c();
    FUN_003cc766(puVar2[10],uVar1);
    FUN_003cc766(puVar2[9],puVar2[10]);
    return;
  }
  return;
}


// ==== 0033b704  FUN_0033b704  size=60

void FUN_0033b704(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;
  
  if ((double)CONCAT44(param_4,param_3) < *(double *)(param_1 + 0xc0)) {
    return;
  }
  dVar1 = *(double *)(param_1 + 0xb8);
  if (dVar1 == 0.0) {
    dVar1 = 5.0;
  }
  *(double *)(param_1 + 0xc0) = dVar1 + (double)CONCAT44(param_4,param_3);
  FUN_0026b25e(param_2,*(undefined4 *)(param_1 + 0x18));
  return;
}


// ==== 0033b740  FUN_0033b740  size=482

void FUN_0033b740(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 local_538;
  undefined4 auStack_534 [23];
  byte local_4d8;
  undefined1 auStack_4d7 [7];
  undefined1 *local_4d0;
  
  if (*(int *)(param_1 + 0xa0) != 0) {
    uVar6 = *(undefined4 *)(param_1 + 0xa4);
    uVar10 = FUN_00369390(*(undefined4 *)(param_1 + 0xa8));
    FUN_0033bf0c(uVar6,(int)((ulonglong)uVar10 >> 0x20),(int)param_5,
                 (int)((ulonglong)param_5 >> 0x20),(int)uVar10);
    uVar10 = FUN_0033b944(param_1);
    uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if (((int)uVar10 != 0) ||
       (uVar11 = FUN_00369390(*(undefined4 *)(param_1 + 0xa8)),
       uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20), (int)uVar11 == 0)) {
      if (*(double *)(param_1 + 0xb0) == 0.0) {
        uVar11 = FUN_004835f0();
        uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
        *(undefined8 *)(param_1 + 0xb0) = uVar11;
      }
      uVar6 = FUN_00369204(*(undefined4 *)(param_1 + 0xa8),uVar6,param_3,param_4,(int)uVar10);
      FUN_002ffdd8(*(undefined4 *)(param_1 + 0xa4));
      uVar5 = FUN_003cccfc();
      uVar7 = FUN_0036aa92(*(undefined4 *)(param_1 + 0xa0));
      uVar3 = FUN_0036aaa0(*(undefined4 *)(param_1 + 0xa0));
      FUN_003cdd60(&local_4d8,uVar7,uVar3);
      iVar2 = FUN_00366c58(param_2);
      iVar4 = FUN_00366c58(param_2);
      FUN_003f05d4(&local_538,*(undefined4 *)(param_1 + 0x94));
      FUN_003ce81a(&local_4d8,iVar2 + 0x40,iVar4 + 0x80,&local_538,0x3f800000,uVar6,uVar5,
                   *(undefined4 *)(param_1 + 0x24));
      local_538 = 0;
      auStack_534[0] = 0;
      (**(code **)(**(int **)(param_1 + 0x90) + 0xc))
                (*(int **)(param_1 + 0x90),&local_4d8,&local_538,auStack_534);
      FUN_00366c94(param_2,0xc,&local_538);
      FUN_00366c94(param_2,0xc,auStack_534);
      return;
    }
    if (*(double *)(param_1 + 0xb0) != 0.0) {
      if ((*param_1 & 1) == 0) {
        pbVar9 = param_1 + 1;
      }
      else {
        pbVar9 = *(byte **)(param_1 + 8);
      }
      iVar2 = FUN_00237dd4(*(undefined4 *)(param_1 + 0xa4));
      FUN_0033c728(&local_4d8,*(undefined4 *)(iVar2 + 0x18));
      puVar8 = local_4d0;
      bVar1 = local_4d8;
      uVar10 = FUN_00483700((int)*(undefined8 *)(param_1 + 0xb0),
                            (int)((ulonglong)*(undefined8 *)(param_1 + 0xb0) >> 0x20));
      if ((bVar1 & 1) == 0) {
        puVar8 = auStack_4d7;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppModel/WidgetHost.cpp",
                   "LogWidgetViewed: package:%s, position:%s duration:%f",pbVar9,puVar8,uVar10);
      uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((local_4d8 & 1) != 0) {
        __wrap__ZdlPv(local_4d0);
      }
      uVar5 = *(undefined4 *)(param_1 + 0x18);
      uVar7 = *(undefined4 *)(param_1 + 0x98);
      iVar2 = FUN_00237dd4(*(undefined4 *)(param_1 + 0xa4));
      FUN_0033c728(&local_4d8,*(undefined4 *)(iVar2 + 0x18));
      uVar10 = FUN_00483700((int)*(undefined8 *)(param_1 + 0xb0),
                            (int)((ulonglong)*(undefined8 *)(param_1 + 0xb0) >> 0x20));
      FUN_00349734(uVar7,uVar5,param_1,param_1 + 0xc,&local_4d8,uVar6,uVar10);
      if ((local_4d8 & 1) != 0) {
        __wrap__ZdlPv(local_4d0);
      }
      param_1[0xb0] = 0;
      param_1[0xb1] = 0;
      param_1[0xb2] = 0;
      param_1[0xb3] = 0;
      param_1[0xb4] = 0;
      param_1[0xb5] = 0;
      param_1[0xb6] = 0;
      param_1[0xb7] = 0;
    }
  }
  return;
}


// ==== 0033af64  _INIT_192  size=250

void _INIT_192(void)

{
  byte local_30 [9];
  undefined2 uStack_27;
  undefined1 uStack_25;
  undefined4 local_24;
  uint local_20;
  undefined1 local_1c;
  undefined1 uStack_1b;
  undefined2 uStack_1a;
  char *local_18;
  undefined4 local_14;
  
  local_24 = 0;
  local_30[1] = 0x69;
  local_30[2] = 0x6d;
  local_30[3] = 0x6d;
  local_30[4] = 0x65;
  local_30[5] = 0x72;
  local_30[6] = 0x73;
  local_30[7] = 0x69;
  local_30[8] = 0x76;
  local_30[0] = 0x12;
  uStack_27 = 0x65;
  local_18 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_18,"rectilinear",0xc);
  local_1c = 0xb;
  uStack_1b = 0;
  uStack_1a = 0;
  local_20 = 0x11;
  local_14 = 1;
  FUN_00192a1c(&DAT_006ce094,local_30,2);
  if ((local_20 & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_25,CONCAT21(uStack_27,local_30[8])));
  }
  __cxa_atexit(0x192a87,&DAT_006ce094,&DAT_00594938);
  local_30[1] = 0x73;
  local_30[2] = 0x74;
  local_30[3] = 0x61;
  local_30[4] = 0x72;
  local_30[0] = 10;
  local_14 = 1;
  local_1c = 0x70;
  uStack_1b = 0;
  local_24 = 0;
  local_20 = 0x6f747308;
  local_30[5] = 0x74;
  local_30[6] = 0;
  FUN_00192a1c(&DAT_006ce0a8,local_30,2);
  if ((local_20 & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_25,CONCAT21(uStack_27,local_30[8])));
  }
  __cxa_atexit(0x192a87,&DAT_006ce0a8,&DAT_00594938);
  return;
}


// ==== 002f5f50  FUN_002f5f50  size=56

void FUN_002f5f50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  param_1[10] = param_10;
  param_1[0xb] = param_11;
  param_1[8] = param_8;
  param_1[9] = param_9;
  *param_1 = &PTR_FUN_002f5f8c_1_0058688c;
  param_1[1] = 0;
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  param_1[5] = param_5;
  param_1[6] = param_6;
  param_1[7] = param_7;
  return;
}


// ==== 0030af70  FUN_0030af70  size=272

void FUN_0030af70(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  byte local_3c [8];
  undefined4 local_34;
  undefined1 auStack_30 [28];
  
  uVar1 = __wrap__Znwj(0x18);
  FUN_00502154(uVar1,0);
  uVar2 = *param_2;
  *param_1 = uVar1;
  FUN_0030acae(local_3c,uVar2);
  uVar2 = FUN_005051bc(uVar1,"context");
  FUN_00502588(auStack_30,local_3c);
  FUN_005028b4(uVar2,auStack_30);
  FUN_005027f0(auStack_30);
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  FUN_00317170(local_3c,param_2[1]);
  uVar2 = FUN_005051bc(uVar1,"adaptabilityMode");
  FUN_00502588(auStack_30,local_3c);
  FUN_005028b4(uVar2,auStack_30);
  FUN_005027f0(auStack_30);
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  uVar3 = FUN_005051bc(uVar1,"radiusForDesktop");
  FUN_00502226(auStack_30,(int)((ulonglong)uVar3 >> 0x20),SUB84((double)(float)param_2[2],0),
               (int)((ulonglong)(double)(float)param_2[2] >> 0x20));
  FUN_005028b4((int)uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar3 = FUN_005051bc(uVar1,"radiusForTablet");
  FUN_00502226(auStack_30,(int)((ulonglong)uVar3 >> 0x20),SUB84((double)(float)param_2[3],0),
               (int)((ulonglong)(double)(float)param_2[3] >> 0x20));
  FUN_005028b4((int)uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar3 = FUN_005051bc(uVar1,"auiYOffset");
  FUN_00502226(auStack_30,(int)((ulonglong)uVar3 >> 0x20),SUB84((double)(float)param_2[4],0),
               (int)((ulonglong)(double)(float)param_2[4] >> 0x20));
  FUN_005028b4((int)uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  return;
}


// ==== 0030b0e4  FUN_0030b0e4  size=32

void FUN_0030b0e4(undefined1 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0x61666544;
  *param_1 = 0xe;
  *(undefined4 *)(param_1 + 4) = 0x746c7561;
  param_1[8] = 0;
  return;
}


// ==== 0031419a  FUN_0031419a  size=6

void FUN_0031419a(int param_1)

{
  FUN_0033567c(*(undefined4 *)(param_1 + 0x3c));
  return;
}


// ==== 003141a0  FUN_003141a0  size=310

void FUN_003141a0(float *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  (**(code **)(**(int **)(param_2 + 0x34) + 0xc))(&local_28);
  if (local_20 - local_28 <= 0.0) {
LAB_00314236:
    *param_1 = 0.0;
    param_1[1] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[2] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[3] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    return;
  }
  local_1c = local_1c - local_24;
  uVar1 = in_fpscr & 0xfffffff | (uint)(local_1c < 0.0) << 0x1f | (uint)(local_1c == 0.0) << 0x1e;
  uVar5 = uVar1 | (uint)NAN(local_1c) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) goto LAB_00314236;
  FUN_00335d9a(&local_38,*(undefined4 *)(param_2 + 0x3c));
  fVar7 = local_30 - local_38;
  uVar1 = uVar5 & 0xfffffff | (uint)(fVar7 < 0.0) << 0x1f | (uint)(fVar7 == 0.0) << 0x1e;
  uVar6 = uVar1 | (uint)NAN(fVar7) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar6 >> 0x1c) & 1)) {
    fVar7 = local_2c - fStack_34;
    uVar1 = uVar5 & 0xfffffff | (uint)(fVar7 < 0.0) << 0x1f | (uint)(fVar7 == 0.0) << 0x1e;
    uVar6 = uVar1 | (uint)NAN(fVar7) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar6 >> 0x1c) & 1)) {
      *param_1 = local_38;
      param_1[1] = fStack_34;
      param_1[2] = local_30;
      param_1[3] = local_2c;
      local_28 = *param_1;
      fVar8 = param_1[1];
      local_20 = param_1[2];
      fVar7 = param_1[3];
      goto LAB_0031429a;
    }
  }
  uVar4 = *(undefined4 *)(param_2 + 0x2c);
  uVar3 = FUN_00338838(*(undefined4 *)(param_2 + 0x3c));
  fVar7 = (float)FUN_00266670(uVar4,uVar3);
  fVar9 = (float)(**(code **)(**(int **)(param_2 + 0x34) + 0x18))();
  uVar3 = FUN_002666b0(*(undefined4 *)(param_2 + 0x2c),0x28);
  fVar8 = (float)VectorSignedToFloat(uVar3,(byte)(uVar6 >> 0x16) & 3);
  fVar8 = fVar7 * fVar9 * fVar8;
  fVar7 = fVar8 * 0.5;
  fVar8 = fVar8 * -0.5;
LAB_0031429a:
  fVar9 = (local_24 - fVar7) + 0.002;
  param_1[2] = local_20 + 0.0;
  *param_1 = local_28 + 0.0;
  param_1[3] = fVar9 + fVar7;
  param_1[1] = fVar9 + fVar8;
  return;
}


// ==== 003142e0  FUN_003142e0  size=34

void FUN_003142e0(int param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  uVar2 = *(undefined8 *)(param_1 + 4);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  *(undefined8 *)(puVar1 + 1) = uVar2;
  *puVar1 = &PTR_FUN_0019220e_1_005874bc;
  return;
}


// ==== 0031433c  FUN_0031433c  size=32

int FUN_0031433c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk16__bindIM10ControlBarKFb10DragActionRK11ObjectTraceEJPS1_RKNS_12placeholders4__phILi1EEERKNSA_ILi2EEEEEE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "NSt6__ndk16__bindIM10ControlBarKFb10DragActionRK11ObjectTraceEJPS1_RKNS_12placeholders4__phILi1EEERKNSA_ILi2EEEEEE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 0031436c  FUN_0031436c  size=34

void FUN_0031436c(int param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  uVar2 = *(undefined8 *)(param_1 + 4);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  *(undefined8 *)(puVar1 + 1) = uVar2;
  *puVar1 = &PTR_FUN_0019220e_1_00587510;
  return;
}


// ==== 003143b0  FUN_003143b0  size=32

int FUN_003143b0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "NSt6__ndk16__bindIM10ControlBarKF18DraggableTelemetryvEJPS1_EEE")
     && (iVar1 = strcmp(*(char **)(param_2 + 4),
                        "NSt6__ndk16__bindIM10ControlBarKF18DraggableTelemetryvEJPS1_EEE"),
        iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003149c4  FUN_003149c4  size=86

void FUN_003149c4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [28];
  
  uVar1 = FUN_005051bc(param_2,"action");
  FUN_00502588(auStack_30,param_1 + 0x10);
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(param_2,"autoClose");
  FUN_005025f8(auStack_30,*(undefined1 *)(param_1 + 0x1c));
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  return;
}


// ==== 00314a34  FUN_00314a34  size=382

undefined4 FUN_00314a34(byte *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = *(uint *)(param_1 + 4);
  bVar1 = *param_1;
  uVar4 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar4 = (uint)(bVar1 >> 1);
  }
  if (uVar4 == 6) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,0xe41f9);
    if (iVar3 == 0) {
      uVar2 = *(uint *)(param_2 + 4);
      bVar1 = *param_2;
      uVar4 = uVar2;
      if ((bVar1 & 1) == 0) {
        uVar4 = (uint)(bVar1 >> 1);
      }
      if (uVar4 == 5) {
        iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)param_2,0,(char *)0xffffffff,0xe4200);
        if (iVar3 == 0) {
          *param_3 = 0;
          return 1;
        }
        bVar1 = *param_2;
        uVar2 = *(uint *)(param_2 + 4);
      }
      uVar4 = (uint)(bVar1 >> 1);
      uVar5 = uVar2;
      if ((bVar1 & 1) == 0) {
        uVar5 = uVar4;
      }
      if (uVar5 == 8) {
        iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)param_2,0,(char *)0xffffffff,0xe4206);
        if (iVar3 == 0) {
          *param_3 = 1;
          return 1;
        }
        bVar1 = *param_2;
        uVar2 = *(uint *)(param_2 + 4);
        uVar4 = (uint)(bVar1 >> 1);
      }
      uVar5 = uVar2;
      if ((bVar1 & 1) == 0) {
        uVar5 = uVar4;
      }
      if (uVar5 == 8) {
        iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)param_2,0,(char *)0xffffffff,0xe420f);
        if (iVar3 == 0) {
          *param_3 = 2;
          return 1;
        }
        bVar1 = *param_2;
        uVar2 = *(uint *)(param_2 + 4);
        uVar4 = (uint)(bVar1 >> 1);
      }
      uVar5 = uVar2;
      if ((bVar1 & 1) == 0) {
        uVar5 = uVar4;
      }
      if (uVar5 == 9) {
        iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)param_2,0,(char *)0xffffffff,0xe4218);
        if (iVar3 == 0) {
          *param_3 = 3;
          return 1;
        }
        bVar1 = *param_2;
        uVar2 = *(uint *)(param_2 + 4);
        uVar4 = (uint)(bVar1 >> 1);
      }
      if ((bVar1 & 1) != 0) {
        uVar4 = uVar2;
      }
      if (uVar4 != 3) {
        return 0;
      }
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,0xe4222);
      if (iVar3 != 0) {
        return 0;
      }
      *param_3 = 5;
      return 1;
    }
    bVar1 = *param_1;
    uVar2 = *(uint *)(param_1 + 4);
  }
  uVar4 = (uint)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar4 = uVar2;
  }
  if ((uVar4 == 6) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_1,0,(char *)0xffffffff,0xe4226), iVar3 == 0)) {
    *param_3 = 4;
    return 1;
  }
  return 0;
}


// ==== 00314bec  FUN_00314bec  size=244

undefined4 *
FUN_00314bec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 *param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  param_1[7] = param_2;
  param_1[8] = param_3;
  param_1[9] = param_4;
  param_1[10] = param_5;
  param_1[0xb] = param_6;
  param_1[0xc] = param_7;
  param_1[0xd] = param_8;
  param_1[0xe] = param_9;
  *param_1 = &PTR_FUN_00314ea8_1_00587570;
  uVar3 = param_10[1];
  uVar1 = param_10[2];
  uVar2 = param_10[3];
  param_1[0xf] = *param_10;
  param_1[0x10] = uVar3;
  param_1[0x11] = uVar1;
  param_1[0x12] = uVar2;
  uVar3 = __wrap__Znwj(0x44);
  FUN_00377d80();
  param_1[0x13] = uVar3;
  uVar4 = __wrap__Znwj(0x160);
  FUN_0037371c();
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x21] = 0x3f800000;
  param_1[0x1c] = 0x3f800000;
  param_1[0x14] = uVar4;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x3f800000;
  param_1[0x31] = 0x3f800000;
  param_1[0x2c] = 0x3f800000;
  param_1[0x36] = 0x3f800000;
  param_1[0x37] = 0x3f800000;
  param_1[0x26] = 0x3f800000;
  param_1[0x27] = 0x3f800000;
  param_1[0x22] = 0;
  param_1[0x23] = uVar3;
  param_1[0x24] = uVar1;
  param_1[0x25] = uVar2;
  param_1[0x1d] = 0;
  param_1[0x1e] = uVar3;
  param_1[0x1f] = uVar1;
  param_1[0x20] = uVar2;
  param_1[0x18] = 0;
  param_1[0x19] = uVar3;
  param_1[0x1a] = uVar1;
  param_1[0x1b] = uVar2;
  param_1[0x32] = 0;
  param_1[0x33] = uVar3;
  param_1[0x34] = uVar1;
  param_1[0x35] = uVar2;
  param_1[0x2d] = 0;
  param_1[0x2e] = uVar3;
  param_1[0x2f] = uVar1;
  param_1[0x30] = uVar2;
  param_1[0x28] = 0;
  param_1[0x29] = uVar3;
  param_1[0x2a] = uVar1;
  param_1[0x2b] = uVar2;
  FUN_00373734(uVar4,0xc,param_1[0xd],param_1[0xe]);
  FUN_003731dc(param_1[0x14],*(undefined1 *)(param_1 + 0xb),param_1[9],param_1[10]);
  FUN_00314d2c(param_1);
  FUN_00377f18(param_1[0x13],param_1[0x14]);
  return param_1;
}


// ==== 00314ea8  FUN_00314ea8  size=52

undefined4 * FUN_00314ea8(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0x14];
  param_1[0x14] = 0;
  *param_1 = &PTR_FUN_00314ea8_1_00587570;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  iVar2 = param_1[0x13];
  param_1[0x13] = 0;
  if (iVar2 != 0) {
    FUN_001c7ef8();
  }
  return param_1;
}


// ==== 00314ee0  FUN_00314ee0  size=58

void FUN_00314ee0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0x14];
  param_1[0x14] = 0;
  *param_1 = &PTR_FUN_00314ea8_1_00587570;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  iVar2 = param_1[0x13];
  param_1[0x13] = 0;
  if (iVar2 != 0) {
    FUN_001c7ef8();
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 00314f20  FUN_00314f20  size=118

void FUN_00314f20(int param_1,int param_2,uint param_3,uint param_4,float param_5,float param_6,
                 undefined4 param_7)

{
  uint uVar1;
  bool bVar2;
  
  if (*(int *)(param_1 + 0x24) == param_2) {
    uVar1 = *(uint *)(param_1 + 0x28);
    bVar2 = uVar1 == param_3;
    if (bVar2) {
      uVar1 = *(uint *)(param_1 + 0x2c);
    }
    if (((bVar2 && uVar1 == param_4) && (*(float *)(param_1 + 0x30) == param_5)) &&
       (*(float *)(param_1 + 0x54) == param_6)) goto LAB_00314f64;
  }
  *(float *)(param_1 + 0x54) = param_6;
  *(float *)(param_1 + 0x30) = param_5;
  *(int *)(param_1 + 0x24) = param_2;
  *(uint *)(param_1 + 0x28) = param_3;
  *(uint *)(param_1 + 0x2c) = param_4;
  FUN_00314d2c(param_1);
  param_2 = *(int *)(param_1 + 0x24);
  param_3 = *(uint *)(param_1 + 0x28);
  param_4 = *(uint *)(param_1 + 0x2c);
LAB_00314f64:
  FUN_003731dc(*(undefined4 *)(param_1 + 0x50),param_4 & 0xff,param_2,param_3);
  *(undefined4 *)(param_1 + 0x58) = param_7;
  return;
}


// ==== 00314f96  FUN_00314f96  size=58

void FUN_00314f96(int param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar1 = param_2[1];
  uVar6 = param_2[4];
  uVar7 = param_2[5];
  uVar2 = param_2[6];
  uVar3 = param_2[7];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *(undefined8 *)(param_1 + 0x5c) = *param_2;
  *(undefined8 *)(param_1 + 100) = uVar1;
  *(undefined8 *)(param_1 + 0x8c) = uVar2;
  *(undefined8 *)(param_1 + 0x94) = uVar3;
  *(undefined8 *)(param_1 + 0x7c) = uVar6;
  *(undefined8 *)(param_1 + 0x84) = uVar7;
  *(undefined8 *)(param_1 + 0x6c) = uVar4;
  *(undefined8 *)(param_1 + 0x74) = uVar5;
  return;
}


// ==== 00314fd0  FUN_00314fd0  size=92

void FUN_00314fd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float local_4c;
  
  local_58 = *(undefined4 *)(param_1 + 0x3c);
  uStack_54 = *(undefined4 *)(param_1 + 0x40);
  uStack_50 = *(undefined4 *)(param_1 + 0x44);
  local_4c = *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x58);
  FUN_0037310c(*(undefined4 *)(param_1 + 0x50),&local_58);
  uVar2 = *(undefined4 *)(param_1 + 0x50);
  uVar1 = FUN_003cccfc(*(undefined4 *)(param_1 + 0x20));
  FUN_001a6c6c(&local_58,uVar1,param_1 + 0x5c);
  FUN_003733dc(uVar2,&local_58);
  FUN_00377f24(*(undefined4 *)(param_1 + 0x4c),param_3,*param_4);
  return;
}


// ==== 0031502c  FUN_0031502c  size=18

undefined4 * FUN_0031502c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 2));
  return param_1;
}


// ==== 0031503e  FUN_0031503e  size=52

void FUN_0031503e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  *(undefined1 *)(param_1 + 10) = 1;
  param_1[0xd] = 0;
  param_1[9] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = param_1 + 0xd;
  param_1[5] = 0;
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}


// ==== 00315072  FUN_00315072  size=132

int FUN_00315072(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (pbVar4 != (byte *)0x0) {
    if ((pbVar4[0x24] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar4 + 0x2c));
    }
    if ((pbVar4[0x10] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar4 + 0x18));
    }
    if ((*pbVar4 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar4 + 8));
    }
    __wrap__ZdlPv(pbVar4);
  }
  FUN_0022f248(param_1 + 0x30,*(undefined4 *)(param_1 + 0x34));
  pbVar4 = *(byte **)(param_1 + 0x18);
  if (pbVar4 != (byte *)0x0) {
    pbVar1 = *(byte **)(param_1 + 0x1c);
    pbVar2 = pbVar4;
    if (pbVar1 != pbVar4) {
      do {
        pbVar2 = pbVar1 + -0xc;
        if ((*pbVar2 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
        }
        pbVar1 = pbVar2;
      } while (pbVar4 != pbVar2);
      pbVar2 = *(byte **)(param_1 + 0x18);
    }
    *(byte **)(param_1 + 0x1c) = pbVar4;
    __wrap__ZdlPv(pbVar2);
  }
  iVar3 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (iVar3 != 0) {
    FUN_0032a2a0();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 0033b0a0  FUN_0033b0a0  size=10

undefined * FUN_0033b0a0(int param_1)

{
  return (&PTR_s_panel_app_tooltip_state_immediat_00588c3c)[param_1];
}


// ==== 0033b0b0  FUN_0033b0b0  size=54

void FUN_0033b0b0(float *param_1,float param_2,float param_3)

{
  if (1.0 < param_2) {
    param_2 = 1.0;
  }
  if ((int)((uint)(param_2 < 0.0) << 0x1f) < 0) {
    param_2 = 0.0;
  }
  param_1[1] = param_3;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  *param_1 = param_2;
  return;
}


// ==== 0033b46c  FUN_0033b46c  size=208

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
FUN_0033b46c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_1
            ,basic_string *param_2,basic_string *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined8 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = uVar3;
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  *(undefined4 *)(param_1 + 0x8c) = param_4;
  *(undefined4 *)(param_1 + 0x90) = param_5;
  *(undefined4 *)(param_1 + 0x94) = param_7;
  *(undefined4 *)(param_1 + 0x98) = param_8;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = uVar3;
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  *(undefined4 *)(param_1 + 0x6c) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  *(undefined4 *)(param_1 + 0x84) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  uVar3 = __wrap__Znwj(0x34);
  FUN_0033bdc0(uVar3,param_7,param_6);
  *(undefined4 *)(param_1 + 0xa4) = uVar3;
  puVar4 = (undefined4 *)__wrap__Znwj(0x10);
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0xbff00000;
  *(undefined4 **)(param_1 + 0xa8) = puVar4;
  *puVar4 = 0;
  puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 0xb8) = param_9;
  puVar4[2] = 3;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1,param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0xc,param_3);
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  return param_1;
}


