// libshell.so  002e4320  depth=0
// calls FUN_002e4b80
// calls FUN_002e59a0
// refs "GuardianEnvironment: about to render surface, pathname is: %s"
// refs "GuardianEnvironment: pathname after reading couch is %s"
// refs "GuardianEnvironment: pathname after reading desk is %s"
// refs "GuardianEnvironment: surface type not supported with 3d asset"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp"

void FUN_002e4320(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  int iVar11;
  size_t sVar12;
  char *pcVar13;
  int iVar14;
  byte *pbVar15;
  basic_string *pbVar16;
  byte *pbVar17;
  undefined8 uVar18;
  byte local_e8 [8];
  undefined4 local_e0;
  byte local_dc [8];
  undefined4 local_d4;
  byte local_d0 [8];
  undefined4 local_c8;
  byte local_c4 [8];
  undefined4 local_bc;
  byte local_b8 [8];
  undefined4 local_b0;
  byte local_ac [8];
  undefined4 local_a4;
  undefined2 local_a0;
  uint local_9c;
  int local_98;
  byte local_94 [8];
  undefined4 local_8c;
  byte local_88 [8];
  undefined4 local_80;
  byte local_7c [8];
  undefined4 local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  int local_48;
  byte local_44 [8];
  undefined4 local_3c;
  ushort local_38;
  byte *local_30;
  byte *local_2c;
  
  if (*(int *)(param_1 + 0x48) < 1) {
    FUN_001a8286(&local_30,param_1 + 0xc);
    iVar14 = *param_2;
    iVar3 = param_2[1];
    if (iVar14 != iVar3) {
      pcVar4 = (char *)(param_1 + 0x19);
      iVar5 = (int)&local_a0 + 1;
      do {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_88);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_7c);
        local_70 = *(undefined8 *)(iVar14 + 0x18);
        uStack_68 = *(undefined8 *)(iVar14 + 0x20);
        local_60 = *(undefined8 *)(iVar14 + 0x28);
        uStack_58 = (undefined4)*(undefined8 *)(iVar14 + 0x30);
        local_54 = (undefined4)*(undefined8 *)(iVar14 + 0x34);
        uStack_50 = (undefined4)((ulonglong)*(undefined8 *)(iVar14 + 0x34) >> 0x20);
        local_48 = (int)((ulonglong)*(undefined8 *)(iVar14 + 0x3c) >> 0x20);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_44);
        local_38 = *(ushort *)(iVar14 + 0x50);
        pbVar15 = local_2c;
        if (0xff < local_38) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(local_94);
          iVar6 = FUN_002e492c(param_1,local_94);
          if ((local_94[0] & 1) != 0) {
            __wrap__ZdlPv(local_8c);
          }
          if (iVar6 == 0) {
            FUN_0022f278(DAT_002e47b4 + 0x2e4464,param_1 + 0x18);
            local_a0 = 0;
            pbVar16 = *(basic_string **)(DAT_002e47b8 + 0x2e445e);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_c4);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_b8);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_ac);
            iVar7 = DAT_002e47c0;
            iVar6 = DAT_002e47bc;
            if (local_48 == 0) {
              bVar1 = *(byte *)(param_1 + 0x18);
              sVar12 = *(size_t *)(param_1 + 0x1c);
              bVar2 = *(byte *)(DAT_002e47bc + 0x2e44f0);
              uVar8 = *(uint *)(DAT_002e47bc + 0x2e44f4);
              if ((bVar1 & 1) == 0) {
                sVar12 = (size_t)(bVar1 >> 1);
              }
              if ((bVar2 & 1) == 0) {
                uVar8 = (uint)(bVar2 >> 1);
              }
              if (sVar12 == uVar8) {
                pcVar10 = *(char **)(DAT_002e47bc + 0x2e44f8);
                pcVar13 = *(char **)(param_1 + 0x20);
                if ((bVar1 & 1) == 0) {
                  pcVar13 = pcVar4;
                }
                if ((bVar2 & 1) == 0) {
                  pcVar10 = (char *)(DAT_002e47bc + 0x2e44f1);
                }
                if ((bVar1 & 1) == 0) {
                  if (sVar12 != 0) {
                    uVar8 = (uint)(bVar1 >> 1);
                    pcVar13 = pcVar4;
                    do {
                      if (*pcVar13 != *pcVar10) goto LAB_002e4570;
                      pcVar10 = pcVar10 + 1;
                      pcVar13 = pcVar13 + 1;
                      uVar8 = uVar8 - 1;
                    } while (uVar8 != 0);
                  }
                }
                else if ((sVar12 != 0) && (iVar7 = memcmp(pcVar13,pcVar10,sVar12), iVar7 != 0))
                goto LAB_002e4570;
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)&local_a0,*(basic_string **)(DAT_002e4900 + 0x2e45be));
              }
              else {
LAB_002e4570:
                iVar11 = *(int *)(iVar6 + 0x2e4510);
                iVar7 = (uint)*(byte *)(iVar6 + 0x2e4508) << 0x1f;
                if (iVar7 == 0) {
                  iVar11 = iVar6 + 0x2e4509;
                }
                iVar6 = FUN_002e49ac(iVar7,iVar11,param_1 + 0x30,
                                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                      *)&local_a0);
                if ((iVar6 == 0) || (iVar6 = FUN_002e4a40(param_1), iVar6 == 0)) {
                  std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             *)&local_a0,pbVar16);
                }
                else {
                  iVar6 = local_98;
                  if ((local_a0 & 1) == 0) {
                    iVar6 = iVar5;
                  }
                  FUN_004fdb38(DAT_002e4904 + 0x2e45a2,DAT_002e4908 + 0x2e45a6,iVar6);
                }
              }
            }
            else if (local_48 == 1) {
              bVar1 = *(byte *)(param_1 + 0x18);
              sVar12 = *(size_t *)(param_1 + 0x1c);
              bVar2 = *(byte *)(DAT_002e47c0 + 0x2e4550);
              uVar8 = *(uint *)(DAT_002e47c0 + 0x2e4554);
              if ((bVar1 & 1) == 0) {
                sVar12 = (size_t)(bVar1 >> 1);
              }
              if ((bVar2 & 1) == 0) {
                uVar8 = (uint)(bVar2 >> 1);
              }
              if (sVar12 == uVar8) {
                pcVar10 = *(char **)(DAT_002e47c0 + 0x2e4558);
                pcVar13 = *(char **)(param_1 + 0x20);
                if ((bVar1 & 1) == 0) {
                  pcVar13 = pcVar4;
                }
                if ((bVar2 & 1) == 0) {
                  pcVar10 = (char *)(DAT_002e47c0 + 0x2e4551);
                }
                if ((bVar1 & 1) == 0) {
                  if (sVar12 != 0) {
                    uVar8 = (uint)(bVar1 >> 1);
                    pcVar13 = pcVar4;
                    do {
                      if (*pcVar13 != *pcVar10) goto LAB_002e45d0;
                      pcVar10 = pcVar10 + 1;
                      pcVar13 = pcVar13 + 1;
                      uVar8 = uVar8 - 1;
                    } while (uVar8 != 0);
                  }
                }
                else if ((sVar12 != 0) && (iVar6 = memcmp(pcVar13,pcVar10,sVar12), iVar6 != 0))
                goto LAB_002e45d0;
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)&local_a0,(basic_string *)(*(int *)(DAT_002e490c + 0x2e4620) + 0xc));
              }
              else {
LAB_002e45d0:
                iVar11 = *(int *)(iVar7 + 0x2e457c);
                iVar6 = (uint)*(byte *)(iVar7 + 0x2e4574) << 0x1f;
                if (iVar6 == 0) {
                  iVar11 = iVar7 + 0x2e4575;
                }
                iVar6 = FUN_002e49ac(iVar6,iVar11,param_1 + 0x30,
                                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                      *)&local_a0);
                if ((iVar6 == 0) || (iVar6 = FUN_002e4a40(param_1), iVar6 == 0)) {
                  std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             *)&local_a0,pbVar16 + 0xc);
                }
                else {
                  iVar6 = local_98;
                  if ((local_a0 & 1) == 0) {
                    iVar6 = iVar5;
                  }
                  FUN_004fdb38(DAT_002e4910 + 0x2e4602,DAT_002e4914 + 0x2e4606,iVar6);
                }
              }
            }
            else if (local_48 == 4) {
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_a0,local_ac);
            }
            else {
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_a0,local_b8);
            }
            uVar8 = local_9c;
            if ((local_a0 & 1) == 0) {
              uVar8 = (uint)((byte)local_a0._0_1_ >> 1);
            }
            if (uVar8 == 0) {
              iVar6 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)&local_a0,0,(char *)0xffffffff,DAT_002e4918 + 0x2e4642);
              if (iVar6 != 0) {
                goto LAB_002e465a;
              }
              FUN_004fdb5c(DAT_002e4924 + 0x2e46b2,DAT_002e4928 + 0x2e46b4);
            }
            else {
LAB_002e465a:
              iVar6 = local_98;
              if (((byte)local_a0._0_1_ & 1) == 0) {
                iVar6 = iVar5;
              }
              FUN_004fdb38(DAT_002e491c + 0x2e4666,DAT_002e4920 + 0x2e466a,iVar6);
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(local_d0);
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(local_dc);
              FUN_002e4b80(param_1,local_d0,local_dc);
              if ((local_dc[0] & 1) != 0) {
                __wrap__ZdlPv(local_d4);
              }
              if ((local_d0[0] & 1) != 0) {
                __wrap__ZdlPv(local_c8);
              }
            }
            if ((local_ac[0] & 1) != 0) {
              __wrap__ZdlPv(local_a4);
            }
            if ((local_b8[0] & 1) != 0) {
              __wrap__ZdlPv(local_b0);
            }
            if ((local_c4[0] & 1) != 0) {
              __wrap__ZdlPv(local_bc);
            }
            if ((local_a0 & 1) != 0) {
              __wrap__ZdlPv(local_98);
            }
          }
          FUN_002e4ff4(param_1,local_88);
          pbVar9 = (byte *)FUN_002e585e(local_30,local_2c,local_44);
          pbVar15 = local_2c;
          if (local_2c != pbVar9) {
            if (pbVar9 + ((int)local_2c - (int)pbVar9) != local_2c) {
              iVar6 = (int)local_2c - (int)pbVar9 >> 2;
              pbVar17 = local_2c + iVar6 * -4;
              iVar6 = iVar6 * 4;
              do {
                if ((*pbVar9 & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(pbVar9 + 8));
                }
                uVar18 = *(undefined8 *)(pbVar9 + iVar6);
                *(undefined4 *)(pbVar9 + 8) = *(undefined4 *)(pbVar9 + iVar6 + 8);
                *(undefined8 *)pbVar9 = uVar18;
                (pbVar9 + iVar6)[0] = 0;
                (pbVar9 + iVar6)[1] = 0;
                pbVar9 = pbVar9 + 0xc;
                pbVar15 = local_2c;
              } while (pbVar17 != pbVar9);
            }
            while (pbVar17 = pbVar15, pbVar15 = pbVar9, pbVar17 != pbVar9) {
              pbVar15 = pbVar17 + -0xc;
              if ((*pbVar15 & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(pbVar17 + -4));
              }
            }
          }
        }
        local_2c = pbVar15;
        if ((local_44[0] & 1) != 0) {
          __wrap__ZdlPv(local_3c);
        }
        if ((local_7c[0] & 1) != 0) {
          __wrap__ZdlPv(local_74);
        }
        if ((local_88[0] & 1) != 0) {
          __wrap__ZdlPv(local_80);
        }
        iVar14 = iVar14 + 0x54;
      } while (iVar14 != iVar3);
    }
    pbVar15 = local_30;
    pbVar9 = local_30;
    if (local_30 != local_2c) {
      do {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_e8);
        FUN_002e59a0(param_1,local_e8);
        if ((local_e8[0] & 1) != 0) {
          __wrap__ZdlPv(local_e0);
        }
        pbVar15 = pbVar15 + 0xc;
        pbVar9 = local_30;
      } while (pbVar15 != local_2c);
    }
    if (pbVar9 != (byte *)0x0) {
      local_30 = pbVar9;
      if (pbVar15 != pbVar9) {
        do {
          pbVar17 = pbVar15 + -0xc;
          if ((*pbVar17 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar15 + -4));
          }
          pbVar15 = pbVar17;
        } while (pbVar9 != pbVar17);
        __wrap__ZdlPv(local_30);
        return;
      }
      __wrap__ZdlPv(pbVar9);
      return;
    }
  }
  else {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
  }
  return;
}

