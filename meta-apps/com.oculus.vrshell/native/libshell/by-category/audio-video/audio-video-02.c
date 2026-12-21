// audio-video part 2 of 3. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00296320  ShellVideoContext__FUN_00296320  [source]
//   002980ec  ShellVideoContext__FUN_002980ec  [source]
//   00299660  ShellVideoPlayer__FUN_00299660  [source]
//   002997d0  ShellVideoPlayer__FUN_002997d0  [neighbor]
//   00299860  ShellVideoPlayer__FUN_00299860  [source]
//   00299a2c  ShellVideoPlayer__FUN_00299a2c  [neighbor]
//   00299a50  ShellVideoPlayer__FUN_00299a50  [source]
//   00299b38  ShellVideoPlayer__FUN_00299b38  [neighbor]
//   00299b52  ShellVideoPlayer__FUN_00299b52  [neighbor]
//   00299c5c  ShellVideoPlayer__FUN_00299c5c  [source]
//   0029afc4  ShellVideoRenderer__FUN_0029afc4  [source]
//   0029aff8  ShellVideoRenderer__FUN_0029aff8  [neighbor]
//   0029b11e  ShellVideoRenderer__FUN_0029b11e  [neighbor]
//   0029b122  ShellVideoRenderer__FUN_0029b122  [neighbor]
//   0029b1ba  ShellVideoRenderer__FUN_0029b1ba  [neighbor]
//   0029b1c0  ShellVideoRenderer__FUN_0029b1c0  [neighbor]
//   0029b2f8  ShellVideoRenderer__FUN_0029b2f8  [neighbor]
//   0029b300  ShellVideoRenderer__FUN_0029b300  [neighbor]
//   0029b308  ShellVideoRenderer__FUN_0029b308  [neighbor]
//   0029b358  ShellVideoRenderer__FUN_0029b358  [source]
//   0032379c  SoundCache__FUN_0032379c  [source]
//   00323980  SoundCache__FUN_00323980  [neighbor]
//   00323a14  SoundCache__FUN_00323a14  [neighbor]
//   00323ac0  SoundCache__FUN_00323ac0  [neighbor]
//   00323be0  SoundCache__FUN_00323be0  [source]
//   00323e18  SoundCache__FUN_00323e18  [neighbor]
//   00323eaa  SoundCache__FUN_00323eaa  [neighbor]
//   00323f74  SoundCache__FUN_00323f74  [source]
//   003241ac  SoundCache__FUN_003241ac  [source]
//   003244a0  SoundCache__FUN_003244a0  [neighbor]
//   00324564  SoundCache__FUN_00324564  [neighbor]
//   00324660  SoundCache__FUN_00324660  [neighbor]
//   003246e0  SoundCache__FUN_003246e0  [neighbor]
//   00324750  SoundCache__FUN_00324750  [neighbor]
//   00324790  SoundCache__FUN_00324790  [neighbor]
//   003248e0  SoundCache__FUN_003248e0  [neighbor]
//   003249fc  SoundCache__FUN_003249fc  [neighbor]
//   00324a7c  SoundCache__FUN_00324a7c  [neighbor]
//   00324aec  SoundCache__FUN_00324aec  [source]
//   003a1614  VideoDescription::FromJSON  [tag]
//   003a5a84  WavFile__FUN_003a5a84  [source]
//   00298164  FUN_00298164  [none]
//   00298188  FUN_00298188  [none]
//   0029818e  FUN_0029818e  [none]
//   002981a4  FUN_002981a4  [none]
//   002981c6  FUN_002981c6  [none]
//   00298408  FUN_00298408  [none]
//   002984d4  FUN_002984d4  [none]
//   0029871c  FUN_0029871c  [none]
//   002987ee  FUN_002987ee  [none]
//   00298a3c  FUN_00298a3c  [none]
//   00298a78  FUN_00298a78  [none]
//   00298b66  FUN_00298b66  [none]
//   00298d52  FUN_00298d52  [none]
//   00298d82  FUN_00298d82  [none]
//   00298e14  FUN_00298e14  [none]
//   00298e3c  FUN_00298e3c  [none]
//   00298ecc  FUN_00298ecc  [none]
//   00298ed8  FUN_00298ed8  [none]
//   00298efc  FUN_00298efc  [none]

// ==== 00296320  FUN_00296320  size=6336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00296320(int param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  float fVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  byte *pbVar20;
  int *piVar21;
  int iVar22;
  byte *pbVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  uint local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  uint local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  uint local_12c;
  uint local_128;
  undefined4 local_124;
  undefined4 local_120;
  float local_11c;
  float local_118;
  float local_114 [2];
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  int local_100;
  uint local_f8;
  uint local_f4;
  float local_f0;
  undefined4 local_e8;
  uint local_e4;
  int local_e0;
  undefined *local_d8;
  int local_d4 [2];
  code *local_cc [8];
  byte local_ac;
  undefined4 local_a4;
  basic_ios<char,std::__ndk1::char_traits<char>> abStack_98 [80];
  byte local_48;
  undefined4 local_40;
  byte local_34 [8];
  int local_2c;
  undefined4 local_28;
  
  uVar3 = _memchr;
  iVar22 = std::__ndk1::
           basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           VTT;
  pbVar20 = *(byte **)(param_1 + 0x74);
  pbVar23 = *(byte **)(param_1 + 0x78);
  if (pbVar20 != pbVar23) {
    fVar9 = (float)((int)&local_120 + 1);
    iVar10 = (int)&local_e8 + 1;
    piVar11 = (int *)(param_1 + 0x58);
    piVar12 = (int *)(param_1 + 0x4c);
    do {
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(local_34);
      iVar13 = local_2c;
      if ((local_34[0] & 1) == 0) {
        iVar13 = iVar5 + 1;
      }
      FUN_003f07d8(&local_d8,iVar13,0);
      iVar13 = FUN_003f0a80(&local_d8);
      switch(iVar13) {
      case 0x32:
        (**(code **)(*param_2 + 0x58))();
        break;
      case 0x33:
        iVar13 = FUN_004c5268(&local_d8,&local_120,"crop x");
        if ((((iVar13 != 0) && (iVar13 = FUN_004c5268(&local_d8,&local_11c,"crop y"), iVar13 != 0))
            && (iVar13 = FUN_004c5268(&local_d8,&local_118,"crop width"), iVar13 != 0)) &&
           (iVar13 = FUN_004c5268(&local_d8,local_114,"crop height"), iVar13 != 0)) {
          fVar28 = 0.0;
          fVar17 = local_120;
          if (1.0 < local_120) {
            fVar17 = 1.0;
          }
          fVar26 = local_11c;
          if (1.0 < local_11c) {
            fVar26 = 1.0;
          }
          fVar25 = fVar28;
          if (0.0 < fVar17) {
            fVar25 = fVar17;
          }
          fVar17 = fVar28;
          if (0.0 < fVar26) {
            fVar17 = fVar26;
          }
          fVar26 = local_118;
          if ((int)((uint)(1.0 - fVar25 < local_118) << 0x1f) < 0) {
            fVar26 = 1.0 - fVar25;
          }
          fVar27 = local_114[0];
          if ((int)((uint)(1.0 - fVar17 < local_114[0]) << 0x1f) < 0) {
            fVar27 = 1.0 - fVar17;
          }
          *(float *)(*(int *)(param_1 + 0x2c) + 0x24) = fVar25;
          fVar25 = fVar28;
          if (0.0 < fVar26) {
            fVar25 = fVar26;
          }
          *(float *)(*(int *)(param_1 + 0x2c) + 0x28) = fVar17;
          if (0.0 < fVar27) {
            fVar28 = fVar27;
          }
          *(float *)(*(int *)(param_1 + 0x2c) + 0x2c) = fVar25;
          *(float *)(*(int *)(param_1 + 0x2c) + 0x30) = fVar28;
        }
        break;
      case 0x34:
        iVar13 = FUN_004c5268(&local_d8,&local_120,"fade to");
        if ((iVar13 != 0) &&
           (iVar13 = FUN_004c5268(&local_d8,&local_e8,"fade duration"), iVar13 != 0)) {
          iVar13 = *(int *)(param_1 + 0x2c);
          if (*(int *)(iVar13 + 0x1c) == 0) {
            uVar7 = __wrap__Znwj(0x18);
            FUN_00298efc();
            iVar5 = *(int *)(iVar13 + 0x1c);
            *(undefined4 *)(iVar13 + 0x1c) = uVar7;
            if (iVar5 != 0) {
              __wrap__ZdlPv();
            }
          }
          uVar18 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x1c);
          uVar29 = FUN_004835f0();
          uVar7 = (undefined4)((ulonglong)uVar29 >> 0x20);
          uVar7 = FUN_00298fd8(uVar18,uVar7,(int)uVar29,uVar7);
          FUN_00298f28(*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x1c),local_e8,uVar7,local_120);
        }
        break;
      case 0x35:
        local_120 = 0.0;
        local_11c = 0.0;
        local_118 = 0.0;
        iVar13 = thunk_FUN_004c5350(&local_d8,&local_120,"fit type");
        if (iVar13 != 0) {
          fVar17 = local_11c;
          if (((uint)local_120 & 1) == 0) {
            fVar17 = (float)(uint)((byte)local_120 >> 1);
          }
          if (fVar17 == 9.80909e-45) {
            iVar13 = std::__ndk1::
                     basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::compare((uint)&local_120,0,(char *)0xffffffff,0x95e83);
            if (iVar13 != 0) {
              goto LAB_002966f2;
            }
            bVar24 = true;
          }
          else {
LAB_002966f2:
            fVar17 = (float)(uint)((byte)local_120 >> 1);
            if (((byte)local_120 & 1) != 0) {
              fVar17 = local_11c;
            }
            if (fVar17 == 7.00649e-45) {
              iVar13 = std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::compare((uint)&local_120,0,(char *)0xffffffff,0x8dc3c);
              bVar24 = iVar13 == 0;
            }
            else {
              bVar24 = false;
            }
          }
          iVar13 = FUN_004c59b4(&local_d8,bVar24,"Invalid fit type");
          if (iVar13 != 0) {
            fVar17 = local_11c;
            if (((uint)local_120 & 1) == 0) {
              fVar17 = (float)((uint)local_120 >> 1 & 0x7f);
            }
            if ((fVar17 == 9.80909e-45) &&
               (iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_120,0,(char *)0xffffffff,0x95e83), iVar13 == 0)) {
              uVar7 = 0;
            }
            else {
              uVar7 = 1;
            }
            *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x34) = uVar7;
          }
        }
        goto LAB_002972d0;
      case 0x36:
        local_120 = 0.0;
        iVar13 = FUN_004c50a0(&local_d8,&local_120,"force mono");
        if (iVar13 != 0) {
          uVar7 = FUN_0029afc4(*(undefined4 *)(param_1 + 0x2c));
          FUN_0029c142(uVar7,local_120 != 0.0);
        }
        break;
      case 0x37:
        iVar13 = FUN_004c50a0(&local_d8,&local_120,"jog position");
        if (iVar13 != 0) {
          (**(code **)(*param_2 + 0x5c))(param_2,local_120);
        }
        break;
      case 0x38:
      case 0x4c:
        (**(code **)(*param_2 + 0x80))(param_2,iVar13 == 0x38);
        break;
      case 0x39:
        FUN_00295ec4(param_1);
        iVar13 = __wrap__Znwj(0x170);
        FUN_003a14e8();
        iVar5 = *piVar12;
        *piVar12 = iVar13;
        if (iVar5 != 0) {
          FUN_003a27c0();
          __wrap__ZdlPv();
          iVar13 = *piVar12;
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(iVar13 + 0xc),(byte *)(param_1 + 0x34));
        break;
      case 0x3a:
        (**(code **)(*param_2 + 0x3c))();
        break;
      case 0x3b:
        iVar13 = FUN_004c50a0(&local_d8,&local_120,"enable analytics");
        if (iVar13 != 0) {
          *(bool *)(param_1 + 0x5c) = local_120 != 0.0;
        }
        break;
      case 0x3c:
        (**(code **)(*param_2 + 0x40))();
        break;
      case 0x3d:
        iVar13 = FUN_004c50a0(&local_d8,&local_120,"seek position");
        if (iVar13 != 0) {
          (**(code **)(*param_2 + 0x44))(param_2,local_120);
        }
        break;
      case 0x3e:
        iVar13 = FUN_004c50a0(&local_d8,&local_120,"seek delta");
        if (iVar13 != 0) {
          iVar13 = (**(code **)(*param_2 + 0x48))();
          (**(code **)(*param_2 + 0x44))(param_2,(int)local_120 + iVar13);
        }
        break;
      case 0x3f:
        local_120 = 0.0;
        local_11c = 0.0;
        local_118 = 0.0;
        iVar13 = FUN_004c50a0(&local_d8,&local_e8,"enable subtitles");
        if (iVar13 != 0) {
          if (local_e8 == 0) {
            (**(code **)(*param_2 + 0x9c))(param_2,0);
          }
          else {
            FUN_004c53fc(&local_d8,&local_120,"subtitle language");
            fVar17 = local_118;
            if (((uint)local_120 & 1) == 0) {
              fVar17 = fVar9;
            }
            (**(code **)(*param_2 + 0x9c))(param_2,fVar17);
          }
        }
        goto LAB_002972d0;
      case 0x40:
        iVar13 = FUN_004c50a0(&local_d8,&local_120,"video track idx");
        if (iVar13 != 0) {
          (**(code **)(*param_2 + 0x94))(param_2,local_120);
        }
        break;
      case 0x41:
        local_120 = 0.0;
        local_11c = 0.0;
        local_118 = 0.0;
        iVar13 = FUN_004c5616(&local_d8,&local_120,"client analytics data");
        if (iVar13 != 0) {
          fVar17 = local_118;
          if (((uint)local_120 & 1) == 0) {
            fVar17 = fVar9;
          }
          (**(code **)(*param_2 + 0x28))(param_2,fVar17);
        }
        goto LAB_002972d0;
      case 0x42:
        local_12c = 0;
        iVar13 = FUN_004c59b4(&local_d8,*(int *)(*(int *)(param_1 + 0x2c) + 0x20) != 0,
                              "Crop effect is disabled");
        if ((((iVar13 != 0) &&
             (iVar13 = FUN_004c50a0(&local_d8,&local_120,"smoothness"), iVar13 != 0)) &&
            (iVar13 = FUN_004c50a0(&local_d8,&local_e8,"fade amount"), iVar13 != 0)) &&
           ((iVar13 = FUN_004c5268(&local_d8,&local_f8,"radial cropping"), iVar13 != 0 &&
            (iVar13 = FUN_004c5268(&local_d8,&local_108,"feathering"), iVar13 != 0)))) {
          FUN_004c5310(&local_d8,&local_12c,"bottom cropping",0);
          FUN_00298ecc(*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x20),local_120,local_e8,local_f8,
                       local_108,local_12c);
          if (*(int *)(*(int *)(param_1 + 0x2c) + 0xc) != 0) {
            FUN_00298ed8(*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x20));
          }
        }
        break;
      case 0x43:
        if (*piVar12 == 0) {
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoContext.cpp",
                       "No current video, call \'video new\' first!");
        }
        else {
          local_e8 = 0;
          local_e4 = 0;
          local_e0 = 0;
          iVar13 = thunk_FUN_004c5350(&local_d8,&local_e8,"param name");
          if (iVar13 != 0) {
            uVar14 = local_e4;
            if ((local_e8 & 1) == 0) {
              uVar14 = (uint)((byte)local_e8 >> 1);
            }
            if (uVar14 == 3) {
              iVar13 = std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::compare((uint)&local_e8,0,(char *)0xffffffff,0x83c43);
              if (iVar13 != 0) {
                goto LAB_00296b24;
              }
              local_120 = 360.0;
              iVar13 = FUN_004c5268(&local_d8,&local_120,"fov x");
              if (iVar13 != 0) {
                *(float *)(*piVar12 + 0x11c) = local_120;
              }
              local_f8 = 0x43340000;
              iVar13 = FUN_004c5268(&local_d8,&local_f8,"fov y");
              if (iVar13 != 0) {
                *(uint *)(*piVar12 + 0x120) = local_f8;
              }
              goto LAB_002978d0;
            }
LAB_00296b24:
            uVar14 = (uint)((byte)local_e8 >> 1);
            uVar16 = local_e4;
            if (((byte)local_e8 & 1) == 0) {
              uVar16 = uVar14;
            }
            bVar1 = (byte)local_e8;
            if (uVar16 == 8) {
              iVar13 = std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::compare((uint)&local_e8,0,(char *)0xffffffff,0x96176);
              if (iVar13 == 0) {
                local_120 = 0.0;
                iVar13 = FUN_004c5268(&local_d8,&local_120,"meridian");
                if (iVar13 != 0) {
                  *(float *)(*piVar12 + 0x128) = local_120;
                }
                goto LAB_002978d0;
              }
              uVar14 = (uint)((byte)local_e8 >> 1);
              bVar1 = (byte)local_e8;
            }
            uVar16 = local_e4;
            if ((bVar1 & 1) == 0) {
              uVar16 = uVar14;
            }
            if (uVar16 == 7) {
              iVar13 = std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::compare((uint)&local_e8,0,(char *)0xffffffff,0x94bd1);
              if (iVar13 == 0) {
                local_120 = 0.0;
                iVar13 = FUN_004c5268(&local_d8,&local_120,"horizon");
                if (iVar13 != 0) {
                  *(float *)(*piVar12 + 0x124) = local_120;
                }
                goto LAB_002978d0;
              }
              uVar14 = (uint)((byte)local_e8 >> 1);
              bVar1 = (byte)local_e8;
            }
            uVar16 = local_e4;
            if ((bVar1 & 1) == 0) {
              uVar16 = uVar14;
            }
            if (uVar16 == 0xd) {
              iVar13 = std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::compare((uint)&local_e8,0,(char *)0xffffffff,0x8e84b);
              if (iVar13 != 0) {
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
                goto LAB_00296bd2;
              }
              local_120 = 0.0;
              local_11c = 0.0;
              local_118 = 0.0;
              iVar13 = FUN_004c5616(&local_d8,&local_120,"videoProvider");
              if (iVar13 != 0) {
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)(*piVar12 + 0x18),(basic_string *)&local_120);
              }
              goto LAB_002978c2;
            }
LAB_00296bd2:
            uVar16 = local_e4;
            if ((bVar1 & 1) == 0) {
              uVar16 = uVar14;
            }
            if (uVar16 == 7) {
              iVar13 = std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::compare((uint)&local_e8,0,(char *)0xffffffff,0xa1570);
              if (iVar13 == 0) {
                local_120 = 0.0;
                local_11c = 0.0;
                local_118 = 0.0;
                iVar13 = FUN_004c5616(&local_d8,&local_120,"videoId");
                if (iVar13 != 0) {
                  std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             *)*piVar12,(basic_string *)&local_120);
                }
                goto LAB_002978c2;
              }
              uVar14 = (uint)((byte)local_e8 >> 1);
              bVar1 = (byte)local_e8;
            }
            uVar16 = local_e4;
            if ((bVar1 & 1) == 0) {
              uVar16 = uVar14;
            }
            if (uVar16 == 8) {
              uVar7 = 8;
              iVar13 = std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::compare((uint)&local_e8,0,(char *)0xffffffff,0x974fa);
              if (iVar13 != 0) {
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
                goto LAB_00296c42;
              }
              local_120 = 0.0;
              local_11c = 0.0;
              local_118 = 0.0;
              iVar13 = FUN_004c5616(&local_d8,&local_120,"videoUri");
              if (iVar13 == 0) goto LAB_002978c2;
              FUN_00483090(&local_f8,&local_120);
              uVar14 = local_f4;
              if ((local_f8 & 1) == 0) {
                uVar14 = (uint)((byte)local_f8 >> 1);
              }
              if (uVar14 == 4) {
                uVar7 = 4;
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_f8,0,(char *)0xffffffff,0xdf9f9);
                if (iVar13 != 0) {
                  goto LAB_0029747e;
                }
LAB_002976cc:
                fVar17 = local_118;
                if (((uint)local_120 & 1) == 0) {
                  fVar17 = fVar9;
                }
                iVar13 = param_1 + 0x35;
                if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
                  iVar13 = *(int *)(param_1 + 0x3c);
                }
                FUN_003f0cc4(&local_108,fVar17,iVar13);
                iVar13 = *piVar12;
                if ((*(byte *)(iVar13 + 0x24) & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(iVar13 + 0x2c));
                }
                *(int *)(iVar13 + 0x2c) = local_100;
                *(uint *)(iVar13 + 0x24) = local_108;
                *(undefined4 *)(iVar13 + 0x28) = uStack_104;
              }
              else {
LAB_0029747e:
                uVar14 = (uint)((byte)local_f8 >> 1);
                uVar16 = local_f4;
                if (((byte)local_f8 & 1) == 0) {
                  uVar16 = uVar14;
                }
                bVar1 = (byte)local_f8;
                if (uVar16 == 3) {
                  uVar7 = 3;
                  iVar13 = std::__ndk1::
                           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           ::compare((uint)&local_f8,0,(char *)0xffffffff,0xdf9fe);
                  if (iVar13 == 0) goto LAB_002976cc;
                  uVar14 = (uint)((byte)local_f8 >> 1);
                  bVar1 = (byte)local_f8;
                }
                uVar16 = local_f4;
                if ((bVar1 & 1) == 0) {
                  uVar16 = uVar14;
                }
                if (uVar16 == 4) {
                  uVar7 = 4;
                  iVar13 = std::__ndk1::
                           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           ::compare((uint)&local_f8,0,(char *)0xffffffff,0xdfa02);
                  if (iVar13 == 0) goto LAB_002976cc;
                  uVar14 = (uint)((byte)local_f8 >> 1);
                  bVar1 = (byte)local_f8;
                }
                uVar16 = local_f4;
                if ((bVar1 & 1) == 0) {
                  uVar16 = uVar14;
                }
                if (uVar16 == 5) {
                  uVar7 = 5;
                  iVar13 = std::__ndk1::
                           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           ::compare((uint)&local_f8,0,(char *)0xffffffff,0xdfa07);
                  if (iVar13 == 0) goto LAB_002976cc;
                  uVar14 = (uint)((byte)local_f8 >> 1);
                  bVar1 = (byte)local_f8;
                }
                if ((bVar1 & 1) != 0) {
                  uVar14 = local_f4;
                }
                if (uVar14 == 7) {
                  uVar7 = 7;
                  iVar13 = std::__ndk1::
                           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           ::compare((uint)&local_f8,0,(char *)0xffffffff,0xdfa0d);
                  if (iVar13 == 0) goto LAB_002976cc;
                }
                fVar17 = local_118;
                if (((uint)local_120 & 1) == 0) {
                  fVar17 = fVar9;
                }
                FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoContext.cpp",
                             "Unsupported video uri: %s",fVar17,fVar9,uVar7);
              }
LAB_002978b4:
              if ((local_f8 & 1) != 0) {
                __wrap__ZdlPv(local_f0);
              }
LAB_002978c2:
              fVar17 = local_118;
              if (((uint)local_120 & 1) != 0) {
LAB_002978cc:
                __wrap__ZdlPv(fVar17);
              }
            }
            else {
LAB_00296c42:
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0xd) {
                uVar7 = 0xd;
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0x9664b);
                if (iVar13 == 0) {
                  local_120 = 0.0;
                  local_11c = 0.0;
                  local_118 = 0.0;
                  iVar13 = FUN_004c5616(&local_d8,&local_120,"videoProxyUrl");
                  if (iVar13 == 0) goto LAB_002978c2;
                  FUN_00483090(&local_f8,&local_120);
                  uVar14 = local_f4;
                  if ((local_f8 & 1) == 0) {
                    uVar14 = (uint)((byte)local_f8 >> 1);
                  }
                  if (uVar14 == 4) {
                    uVar7 = 4;
                    iVar13 = std::__ndk1::
                             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             ::compare((uint)&local_f8,0,(char *)0xffffffff,0xdfa02);
                    if (iVar13 != 0) {
                      goto LAB_002975b2;
                    }
LAB_002978a8:
                    std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               *)(*piVar12 + 0x30),(basic_string *)&local_120);
                  }
                  else {
LAB_002975b2:
                    uVar14 = (uint)((byte)local_f8 >> 1);
                    if (((byte)local_f8 & 1) != 0) {
                      uVar14 = local_f4;
                    }
                    if (uVar14 == 5) {
                      uVar7 = 5;
                      iVar13 = std::__ndk1::
                               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               ::compare((uint)&local_f8,0,(char *)0xffffffff,0xdfa07);
                      if (iVar13 == 0) goto LAB_002978a8;
                    }
                    fVar17 = local_118;
                    if (((uint)local_120 & 1) == 0) {
                      fVar17 = fVar9;
                    }
                    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoContext.cpp",
                                 "Unsupported video proxy uri: %s",fVar17,fVar9,uVar7);
                  }
                  goto LAB_002978b4;
                }
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
              }
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0x12) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0x9691d);
                if (iVar13 != 0) {
                  uVar14 = (uint)((byte)local_e8 >> 1);
                  bVar1 = (byte)local_e8;
                  goto LAB_00296cac;
                }
                local_120 = 0.0;
                local_11c = 0.0;
                local_118 = 0.0;
                iVar13 = FUN_004c53fc(&local_d8,&local_120,"videoSecurityLevel");
                if (iVar13 != 0) {
                  if (((uint)local_120 & 1) == 0) {
                    fVar17 = fVar9;
                    if (1 < ((uint)local_120 & 0xff)) {
LAB_0029778e:
                      uVar7 = ovrVideo_VideoStreamingSecurityLevelFromString(fVar17);
                      *(undefined4 *)(*piVar12 + 0x3c) = uVar7;
                    }
                  }
                  else {
                    fVar17 = local_118;
                    if (local_11c != 0.0) goto LAB_0029778e;
                  }
                }
                goto LAB_002978c2;
              }
LAB_00296cac:
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0xb) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0x8662f);
                if (iVar13 == 0) {
                  local_120 = 0.0;
                  local_11c = 0.0;
                  local_118 = 0.0;
                  iVar13 = thunk_FUN_004c5350(&local_d8,&local_120,"videoFormat");
                  if (iVar13 != 0) {
                    fVar17 = local_118;
                    if (((uint)local_120 & 1) == 0) {
                      fVar17 = fVar9;
                    }
                    uVar7 = ovrVideo_ImageStereoModeFromString(fVar17);
                    *(undefined4 *)(*piVar12 + 0x108) = uVar7;
                    fVar17 = local_118;
                    if (((uint)local_120 & 1) == 0) {
                      fVar17 = fVar9;
                    }
                    uVar4 = ovrVideo_FullRect3DFromString(fVar17);
                    *(undefined1 *)(*piVar12 + 0x10c) = uVar4;
                  }
                  goto LAB_002978c2;
                }
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
              }
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0xb) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0x84401);
                if (iVar13 == 0) {
                  local_120 = 0.0;
                  local_11c = 0.0;
                  local_118 = 0.0;
                  iVar13 = thunk_FUN_004c5350(&local_d8,&local_120,"videoLayout");
                  if (iVar13 != 0) {
                    fVar17 = local_118;
                    if (((uint)local_120 & 1) == 0) {
                      fVar17 = fVar9;
                    }
                    uVar7 = ovrVideo_ProjectionTypeFromString(fVar17);
                    *(undefined4 *)(*piVar12 + 0x104) = uVar7;
                  }
                  goto LAB_002978c2;
                }
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
              }
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0xb) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0x955c1);
                if (iVar13 == 0) {
                  local_120 = 0.0;
                  iVar13 = FUN_004c5268(&local_d8,&local_120,"yawRotation");
                  if (iVar13 != 0) {
                    *(float *)(*piVar12 + 0x13c) = local_120;
                  }
                  goto LAB_002978d0;
                }
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
              }
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0xd) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0x955e8);
                if (iVar13 == 0) {
                  local_120 = 0.0;
                  iVar13 = FUN_004c5268(&local_d8,&local_120,"pitchRotation");
                  if (iVar13 != 0) {
                    *(float *)(*piVar12 + 0x140) = local_120;
                  }
                  goto LAB_002978d0;
                }
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
              }
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0xc) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0x955cd);
                if (iVar13 == 0) {
                  local_120 = 0.0;
                  iVar13 = FUN_004c5268(&local_d8,&local_120,"rollRotation");
                  if (iVar13 != 0) {
                    *(float *)(*piVar12 + 0x144) = local_120;
                  }
                  goto LAB_002978d0;
                }
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
              }
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0x1a) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0xa35c0);
                if (iVar13 == 0) {
                  *piVar11 = 0;
                  iVar13 = FUN_004c4ff8(&local_d8,piVar11,"overrideProjectionMetadata");
                  if (iVar13 != 0) {
                    *(bool *)(*piVar12 + 0x16c) = *piVar11 == 1;
                  }
                  goto LAB_002978d0;
                }
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
              }
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0xc) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0x84825);
                if (iVar13 == 0) {
                  local_120 = 0.0;
                  local_11c = 0.0;
                  local_118 = 0.0;
                  iVar13 = FUN_004c5616(&local_d8,&local_120,"dashManifest");
                  if (iVar13 != 0) {
                    std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               *)(*piVar12 + 0x44),(basic_string *)&local_120);
                  }
                  goto LAB_002978c2;
                }
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
              }
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0x11) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0xa3abd);
                if (iVar13 == 0) {
                  local_120 = 0.0;
                  local_11c = 0.0;
                  local_118 = 0.0;
                  iVar13 = FUN_004c5616(&local_d8,&local_120,"dashManifestExtra");
                  if (iVar13 != 0) {
                    fVar17 = local_118;
                    if (((uint)local_120 & 1) == 0) {
                      fVar17 = fVar9;
                    }
                    std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append((char *)(*piVar12 + 0x44),(uint)fVar17);
                  }
                  goto LAB_002978c2;
                }
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
              }
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 10) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0x8e965);
                if (iVar13 != 0) {
                  uVar14 = (uint)((byte)local_e8 >> 1);
                  bVar1 = (byte)local_e8;
                  goto LAB_00296e6e;
                }
                local_f8 = 0;
                local_f4 = 0;
                local_f0 = 0.0;
                local_108 = 0;
                uStack_104 = 0;
                local_100 = 0;
                iVar13 = thunk_FUN_004c5350(&local_d8,&local_f8,"header name");
                if ((iVar13 != 0) &&
                   (iVar13 = FUN_004c5616(&local_d8,&local_108,"header value"), iVar13 != 0)) {
                  iVar13 = *piVar12;
                  std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  basic_string((basic_string *)&local_120);
                  std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  basic_string((basic_string *)local_114);
                  FUN_00298e3c(&local_12c,iVar13 + 0xc4,&local_120,&local_120);
                  if (((uint)local_114[0] & 1) != 0) {
                    __wrap__ZdlPv(local_10c);
                  }
                  if (((uint)local_120 & 1) != 0) {
                    __wrap__ZdlPv(local_118);
                  }
                }
                if ((local_108 & 1) != 0) {
                  __wrap__ZdlPv(local_100);
                }
                fVar17 = local_f0;
                if ((local_f8 & 1) == 0) goto LAB_002978d0;
                goto LAB_002978cc;
              }
LAB_00296e6e:
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0x13) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0xa382e);
                if (iVar13 != 0) {
                  uVar14 = (uint)((byte)local_e8 >> 1);
                  bVar1 = (byte)local_e8;
                  goto LAB_00296ea0;
                }
LAB_002977c2:
                local_120 = 0.0;
                local_11c = 0.0;
                local_118 = 0.0;
                iVar13 = FUN_004c5616(&local_d8,&local_120,"clientAnalyticsData");
                if (iVar13 != 0) {
                  std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             *)(*piVar12 + 0x160),(basic_string *)&local_120);
                }
                goto LAB_002978c2;
              }
LAB_00296ea0:
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 10) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0xa37f4);
                if (iVar13 == 0) goto LAB_002977c2;
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
              }
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0xe) {
                uVar7 = 0xe;
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0x87f27);
                if (iVar13 == 0) {
                  local_120 = 0.0;
                  local_11c = 0.0;
                  local_118 = 0.0;
                  local_f8 = 0;
                  local_f4 = 0;
                  local_f0 = 0.0;
                  local_108 = 0;
                  uStack_104 = 0;
                  local_100 = 0;
                  iVar13 = thunk_FUN_004c5350(&local_d8,&local_120,"language");
                  if (((iVar13 != 0) &&
                      (iVar13 = thunk_FUN_004c5350(&local_d8,&local_f8,"mimeType"), iVar13 != 0)) &&
                     (iVar13 = FUN_004c5610(&local_d8,&local_108,"uri"), iVar13 != 0)) {
                    FUN_00483090(&local_12c,&local_108);
                    uVar14 = local_128;
                    if ((local_12c & 1) == 0) {
                      uVar14 = (uint)((byte)local_12c >> 1);
                    }
                    if (uVar14 == 4) {
                      uVar7 = 4;
                      iVar13 = std::__ndk1::
                               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               ::compare((uint)&local_12c,0,(char *)0xffffffff,0xdf9f9);
                      if (iVar13 != 0) {
                        goto LAB_00297a30;
                      }
LAB_00297cba:
                      iVar13 = *piVar12;
                      std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::basic_string((basic_string *)&local_138);
                      piVar21 = (int *)(iVar13 + 0x88);
                      piVar8 = (int *)FUN_0022f3b2(piVar21,&local_148,&local_138);
                      if (*piVar8 == 0) {
                        puVar6 = (undefined4 *)__wrap__Znwj(0x1c);
                        puVar6[6] = local_130;
                        *puVar6 = 0;
                        puVar6[1] = 0;
                        puVar6[2] = local_148;
                        puVar6[4] = local_138;
                        puVar6[5] = uStack_134;
                        local_138 = 0;
                        uStack_134 = 0;
                        local_130 = 0;
                        *piVar8 = (int)puVar6;
                        if (*(int *)*piVar21 != 0) {
                          *piVar21 = *(int *)*piVar21;
                          puVar6 = (undefined4 *)*piVar8;
                        }
                        FUN_001a706e(*(undefined4 *)(iVar13 + 0x8c),puVar6);
                        *(int *)(iVar13 + 0x90) = *(int *)(iVar13 + 0x90) + 1;
                      }
                      if ((local_138 & 1) != 0) {
                        __wrap__ZdlPv(local_130);
                      }
                      std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::basic_string((basic_string *)&local_138);
                      iVar13 = *piVar12;
                      std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::basic_string((basic_string *)&local_148);
                      piVar8 = (int *)(iVar13 + 0xac);
                      puVar6 = (undefined4 *)FUN_0022f3b2(piVar8,&local_28,&local_148);
                      puVar19 = (undefined4 *)*puVar6;
                      if (puVar19 == (undefined4 *)0x0) {
                        puVar19 = (undefined4 *)__wrap__Znwj(0x28);
                        puVar19[2] = local_28;
                        puVar19[6] = local_140;
                        puVar19[7] = 0;
                        puVar19[8] = 0;
                        puVar19[9] = 0;
                        *puVar19 = 0;
                        puVar19[1] = 0;
                        puVar19[4] = local_148;
                        puVar19[5] = uStack_144;
                        local_148 = 0;
                        uStack_144 = 0;
                        local_140 = 0;
                        *puVar6 = puVar19;
                        puVar15 = puVar19;
                        if (*(int *)*piVar8 != 0) {
                          *piVar8 = *(int *)*piVar8;
                          puVar15 = (undefined4 *)*puVar6;
                        }
                        FUN_001a706e(*(undefined4 *)(iVar13 + 0xb0),puVar15);
                        *(int *)(iVar13 + 0xb4) = *(int *)(iVar13 + 0xb4) + 1;
                      }
                      if ((puVar19[7] & 1) != 0) {
                        __wrap__ZdlPv(puVar19[9]);
                      }
                      puVar19[9] = local_130;
                      puVar19[7] = local_138;
                      puVar19[8] = uStack_134;
                      local_138 = local_138 & 0xffff0000;
                      if (((local_148 & 1) != 0) && (__wrap__ZdlPv(local_140), (local_138 & 1) != 0)
                         ) {
                        __wrap__ZdlPv(local_130);
                      }
                    }
                    else {
LAB_00297a30:
                      uVar14 = (uint)((byte)local_12c >> 1);
                      uVar16 = local_128;
                      if (((byte)local_12c & 1) == 0) {
                        uVar16 = uVar14;
                      }
                      bVar1 = (byte)local_12c;
                      if (uVar16 == 4) {
                        uVar7 = 4;
                        iVar13 = std::__ndk1::
                                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                 ::compare((uint)&local_12c,0,(char *)0xffffffff,0xdfa02);
                        if (iVar13 == 0) goto LAB_00297cba;
                        uVar14 = (uint)((byte)local_12c >> 1);
                        bVar1 = (byte)local_12c;
                      }
                      uVar16 = local_128;
                      if ((bVar1 & 1) == 0) {
                        uVar16 = uVar14;
                      }
                      if (uVar16 == 5) {
                        uVar7 = 5;
                        iVar13 = std::__ndk1::
                                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                 ::compare((uint)&local_12c,0,(char *)0xffffffff,0xdfa07);
                        if (iVar13 == 0) goto LAB_00297cba;
                        uVar14 = (uint)((byte)local_12c >> 1);
                        bVar1 = (byte)local_12c;
                      }
                      if ((bVar1 & 1) != 0) {
                        uVar14 = local_128;
                      }
                      if (uVar14 == 7) {
                        uVar7 = 7;
                        iVar13 = std::__ndk1::
                                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                 ::compare((uint)&local_12c,0,(char *)0xffffffff,0xdfa0d);
                        if (iVar13 == 0) goto LAB_00297cba;
                      }
                      iVar13 = local_100;
                      if ((local_108 & 1) == 0) {
                        iVar13 = (int)&local_108 + 1;
                      }
                      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoContext.cpp",
                                   "Unsupported scheme for subtitle tracks uri: %s",iVar13,
                                   &local_108,uVar7);
                    }
                    if ((local_12c & 1) != 0) {
                      __wrap__ZdlPv(local_124);
                    }
                  }
                  if ((local_108 & 1) != 0) {
                    __wrap__ZdlPv(local_100);
                  }
                  goto LAB_002978b4;
                }
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
              }
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 9) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0x86300);
                if (iVar13 == 0) {
                  local_120 = 0.0;
                  local_11c = 0.0;
                  local_118 = 0.0;
                  local_f8 = 0;
                  local_f4 = 0;
                  local_f0 = 0.0;
                  iVar13 = thunk_FUN_004c5350(&local_d8,&local_120,"key");
                  if ((iVar13 != 0) &&
                     (iVar13 = thunk_FUN_004c5350(&local_d8,&local_f8,&DAT_00083cf2), iVar13 != 0))
                  {
                    std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               *)(*piVar12 + 0x148),(basic_string *)&local_120);
                    std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               *)(*piVar12 + 0x154),(basic_string *)&local_f8);
                  }
                  goto LAB_002978b4;
                }
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
              }
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0xb) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0xa3ae7);
                if (iVar13 == 0) {
                  local_120 = 0.0;
                  local_11c = 0.0;
                  local_118 = 0.0;
                  iVar13 = thunk_FUN_004c5350(&local_d8,&local_120,"isSyncMedia");
                  if (iVar13 != 0) {
                    fVar17 = local_11c;
                    if (((uint)local_120 & 1) == 0) {
                      fVar17 = (float)((uint)local_120 >> 1 & 0x7f);
                    }
                    if (fVar17 == 5.60519e-45) {
                      iVar13 = std::__ndk1::
                               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               ::compare((uint)&local_120,0,(char *)0xffffffff,0x9a41d);
                      bVar24 = iVar13 == 0;
                    }
                    else {
                      bVar24 = false;
                    }
                    *(bool *)(*piVar12 + 0xd0) = bVar24;
                  }
                  goto LAB_002978c2;
                }
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
              }
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0xb) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0x8d98d);
                if (iVar13 == 0) {
                  iVar13 = *(int *)(param_1 + 0x2c);
                  if ((*(byte *)(iVar13 + 0x10) & 1) == 0) {
                    *(undefined2 *)(iVar13 + 0x10) = 0;
                  }
                  else {
                    **(undefined1 **)(iVar13 + 0x18) = 0;
                    *(undefined4 *)(iVar13 + 0x14) = 0;
                  }
                  iVar13 = thunk_FUN_004c5350(&local_d8,*(int *)(param_1 + 0x2c) + 0x10,
                                              "targetLayer");
                  if (iVar13 == 0) {
                    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoContext.cpp",
                                 "Invalid target layer specified.");
                  }
                  goto LAB_002978d0;
                }
                uVar14 = (uint)((byte)local_e8 >> 1);
                bVar1 = (byte)local_e8;
              }
              uVar16 = local_e4;
              if ((bVar1 & 1) == 0) {
                uVar16 = uVar14;
              }
              if (uVar16 == 0xd) {
                iVar13 = std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::compare((uint)&local_e8,0,(char *)0xffffffff,0x86458);
                if (iVar13 != 0) {
                  uVar14 = (uint)((byte)local_e8 >> 1);
                  bVar1 = (byte)local_e8;
                  goto LAB_00296fcc;
                }
                local_120 = 0.0;
                iVar13 = FUN_004c4ff8(&local_d8,&local_120,"useCropEffect");
                if (iVar13 != 0) {
                  iVar13 = *(int *)(param_1 + 0x2c);
                  if (local_120 == 1.4013e-45) {
                    uVar7 = __wrap__Znwj(0x14);
                    FUN_00217bc8();
                  }
                  else {
                    uVar7 = 0;
                  }
                  iVar5 = *(int *)(iVar13 + 0x20);
                  *(undefined4 *)(iVar13 + 0x20) = uVar7;
                  if (iVar5 != 0) {
                    fVar17 = (float)FUN_00217bc8();
                    goto LAB_002978cc;
                  }
                }
              }
              else {
LAB_00296fcc:
                uVar16 = local_e4;
                if ((bVar1 & 1) == 0) {
                  uVar16 = uVar14;
                }
                if (uVar16 == 10) {
                  iVar13 = std::__ndk1::
                           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           ::compare((uint)&local_e8,0,(char *)0xffffffff,0x9c2a9);
                  if (iVar13 == 0) {
                    local_120 = 0.0;
                    local_11c = 0.0;
                    local_118 = 0.0;
                    iVar13 = thunk_FUN_004c5350(&local_d8,&local_120,"autoResume");
                    if (iVar13 != 0) {
                      fVar17 = local_11c;
                      if (((uint)local_120 & 1) == 0) {
                        fVar17 = (float)((uint)local_120 >> 1 & 0x7f);
                      }
                      if (fVar17 == 5.60519e-45) {
                        iVar13 = std::__ndk1::
                                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                 ::compare((uint)&local_120,0,(char *)0xffffffff,0x9a41d);
                        bVar24 = iVar13 == 0;
                      }
                      else {
                        bVar24 = false;
                      }
                      *(bool *)(param_1 + 0x5d) = bVar24;
                    }
                    goto LAB_002978c2;
                  }
                  uVar14 = (uint)((byte)local_e8 >> 1);
                  bVar1 = (byte)local_e8;
                }
                if ((bVar1 & 1) != 0) {
                  uVar14 = local_e4;
                }
                if (uVar14 == 0xd) {
                  uVar7 = 0xd;
                  iVar13 = std::__ndk1::
                           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           ::compare((uint)&local_e8,0,(char *)0xffffffff,0x9be8e);
                  bVar1 = (byte)local_e8;
                  if (iVar13 == 0) {
                    iVar13 = local_e0;
                    if ((local_e8 & 1) == 0) {
                      iVar13 = iVar10;
                    }
                    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoContext.cpp",
                                 "Deprecated video param: %s",iVar13,iVar10,uVar7);
                    goto LAB_002978d0;
                  }
                }
                iVar13 = local_e0;
                if ((bVar1 & 1) == 0) {
                  iVar13 = iVar10;
                }
                FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoContext.cpp",
                             "Unsupported video param: %s",iVar13);
              }
            }
LAB_002978d0:
            FUN_001ede58(&local_d8);
          }
          if ((local_e8 & 1) != 0) {
            __wrap__ZdlPv(local_e0);
          }
        }
        break;
      case 0x44:
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((char *)(param_1 + 0x60));
        FUN_004c53fc(&local_d8,(char *)(param_1 + 0x60),"surface name");
        break;
      case 0x45:
        puVar6 = (undefined4 *)__wrap__Znwj(0x18);
        puVar6[4] = 0;
        iVar13 = *(int *)(param_1 + 0x6c);
        *puVar6 = 0;
        puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined4 **)(param_1 + 0x6c) = puVar6;
        puVar6[5] = 0;
        if (iVar13 != 0) {
          __wrap__ZdlPv();
          puVar6 = *(undefined4 **)(param_1 + 0x6c);
        }
        iVar13 = FUN_004c5268(&local_d8,puVar6,"min x");
        if ((((iVar13 != 0) &&
             (iVar13 = FUN_004c5268(&local_d8,*(int *)(param_1 + 0x6c) + 4,"min y"), iVar13 != 0))
            && (iVar13 = FUN_004c5268(&local_d8,*(int *)(param_1 + 0x6c) + 8,"min z"), iVar13 != 0))
           && (((iVar13 = FUN_004c5268(&local_d8,*(int *)(param_1 + 0x6c) + 0xc,"max x"),
                iVar13 != 0 &&
                (iVar13 = FUN_004c5268(&local_d8,*(int *)(param_1 + 0x6c) + 0x10,"max y"),
                iVar13 != 0)) &&
               (iVar13 = FUN_004c5268(&local_d8,*(int *)(param_1 + 0x6c) + 0x14,"max z"),
               iVar13 != 0)))) {
          local_120 = 0.0;
          local_11c = 0.0;
          local_118 = 0.0;
          FUN_004c5444(&local_d8,&local_120,"panel","position anchor");
          fVar17 = local_11c;
          if (((uint)local_120 & 1) == 0) {
            fVar17 = (float)(uint)((byte)local_120 >> 1);
          }
          if (fVar17 == 7.00649e-45) {
            iVar13 = std::__ndk1::
                     basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::compare((uint)&local_120,0,(char *)0xffffffff,0x96a81);
            if (iVar13 != 0) {
              goto LAB_00296a18;
            }
            bVar24 = true;
          }
          else {
LAB_00296a18:
            fVar17 = (float)(uint)((byte)local_120 >> 1);
            if (((byte)local_120 & 1) != 0) {
              fVar17 = local_11c;
            }
            if (fVar17 == 7.00649e-45) {
              iVar13 = std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::compare((uint)&local_120,0,(char *)0xffffffff,0x9edef);
              bVar24 = iVar13 == 0;
            }
            else {
              bVar24 = false;
            }
          }
          iVar13 = FUN_004c59b4(&local_d8,bVar24,"Invalid translation space specified.");
          if (iVar13 == 0) {
            iVar13 = *(int *)(param_1 + 0x6c);
            *(undefined4 *)(param_1 + 0x6c) = 0;
            if (iVar13 != 0) {
              __wrap__ZdlPv();
            }
          }
          else {
            fVar17 = local_11c;
            if (((uint)local_120 & 1) == 0) {
              fVar17 = (float)((uint)local_120 >> 1 & 0x7f);
            }
            if (fVar17 == 7.00649e-45) {
              iVar13 = std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::compare((uint)&local_120,0,(char *)0xffffffff,0x9edef);
              uVar14 = (uint)(iVar13 == 0);
            }
            else {
              uVar14 = 0;
            }
            *(uint *)(param_1 + 0x70) = uVar14;
            uVar7 = FUN_0029afc4(*(undefined4 *)(param_1 + 0x2c));
            FUN_0029be34(uVar7,*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70));
          }
          goto LAB_002972d0;
        }
        break;
      case 0x46:
        iVar13 = FUN_004c5268(&local_d8,&local_120,"volume");
        if (iVar13 != 0) {
          (**(code **)(*param_2 + 0x88))(param_2,local_120);
        }
        break;
      case 0x47:
        iVar13 = FUN_004c5268(&local_d8,&local_120,"playback speed");
        if (iVar13 != 0) {
          (**(code **)(*param_2 + 0x34))(param_2,local_120);
        }
        break;
      case 0x48:
        iVar13 = FUN_004c4ff8(&local_d8,&local_120,"letterbox");
        if (iVar13 != 0) {
          uVar7 = FUN_0029afc4(*(undefined4 *)(param_1 + 0x2c));
          FUN_0029c15c(uVar7,local_120 != 0.0);
        }
        break;
      case 0x49:
        if (*piVar12 == 0) {
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoContext.cpp",
                       "No current video, call \'video new\' first!");
        }
        else {
          local_120 = 0.0;
          local_11c = 0.0;
          local_118 = 0.0;
          FUN_004c5444(&local_d8,&local_120,&DAT_000833c8,"video action");
          FUN_004c5148(&local_d8,&local_e8,"init position",0);
          fVar17 = local_11c;
          if (((uint)local_120 & 1) == 0) {
            fVar17 = (float)(uint)((byte)local_120 >> 1);
          }
          if (fVar17 == 7.00649e-45) {
            iVar13 = std::__ndk1::
                     basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::compare((uint)&local_120,0,(char *)0xffffffff,0x9b13f);
            if (iVar13 != 0) {
              goto LAB_0029655c;
            }
            bVar24 = true;
          }
          else {
LAB_0029655c:
            fVar17 = (float)(uint)((byte)local_120 >> 1);
            if (((byte)local_120 & 1) != 0) {
              fVar17 = local_11c;
            }
            if (fVar17 == 5.60519e-45) {
              iVar13 = std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::compare((uint)&local_120,0,(char *)0xffffffff,0x833c8);
              bVar24 = iVar13 == 0;
            }
            else {
              bVar24 = false;
            }
          }
          iVar13 = FUN_004c59b4(&local_d8,bVar24,"Invalid action value");
          if (iVar13 != 0) {
            *(uint *)(param_1 + 8) = local_e8 & ~((int)local_e8 >> 0x1f);
            fVar17 = local_11c;
            if (((uint)local_120 & 1) == 0) {
              fVar17 = (float)((uint)local_120 >> 1 & 0x7f);
            }
            if (fVar17 == 7.00649e-45) {
              iVar13 = std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::compare((uint)&local_120,0,(char *)0xffffffff,0x9b13f);
              bVar24 = iVar13 == 0;
            }
            else {
              bVar24 = false;
            }
            *(bool *)(param_1 + 0xc) = bVar24;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                      ((char *)(param_1 + 0x18));
            *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
            FUN_00295d94(param_1,param_2);
          }
          if (((uint)local_120 & 1) != 0) {
            __wrap__ZdlPv(local_118);
          }
        }
        *(undefined1 *)(param_1 + 0x49) = 0;
        break;
      case 0x4a:
        (**(code **)(*param_2 + 0x54))();
        break;
      case 0x4b:
        (**(code **)(*param_2 + 0x30))();
        break;
      case 0x4d:
        local_120 = 0.0;
        uVar29 = FUN_004c4ff8(&local_d8,&local_120,"positionUpdateThreshold");
        bVar24 = (int)uVar29 != 0;
        iVar13 = (int)((ulonglong)uVar29 >> 0x20);
        fVar17 = 0.0;
        if (bVar24) {
          iVar13 = param_1;
          fVar17 = local_120;
        }
        if (bVar24) {
          *(float *)(iVar13 + 0x28) = fVar17;
        }
        break;
      case 0x4e:
        local_120 = 0.0;
        local_11c = 0.0;
        local_118 = 0.0;
        iVar13 = FUN_004c5616(&local_d8,&local_120,"updateMediaSessionCustomAction");
        if (iVar13 != 0) {
          fVar17 = local_118;
          if (((uint)local_120 & 1) == 0) {
            fVar17 = fVar9;
          }
          (**(code **)(*param_2 + 0x90))(param_2,fVar17);
        }
LAB_002972d0:
        if (((uint)local_120 & 1) != 0) {
          __wrap__ZdlPv(local_118);
        }
        break;
      default:
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoContext.cpp",
                     "Unexpected command passed to the Shell Video Player.");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_d8 = &DAT_0058f704;
      if ((local_48 & 1) != 0) {
        __wrap__ZdlPv(local_40);
      }
      local_d4[0] = iVar22;
      *(undefined4 *)
       ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_d4 + *(int *)(iVar22 + -0xc)) =
           uVar3;
      local_cc[0] = abort;
      if ((local_ac & 1) != 0) {
        __wrap__ZdlPv(local_a4);
      }
      std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_cc);
      std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream
                ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_d4);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_98);
      if ((local_34[0] & 1) != 0) {
        __wrap__ZdlPv(local_2c);
      }
      pbVar20 = pbVar20 + 0xc;
    } while (pbVar23 != pbVar20);
    pbVar20 = *(byte **)(param_1 + 0x74);
    pbVar23 = *(byte **)(param_1 + 0x78);
    while (pbVar2 = pbVar23, pbVar2 != pbVar20) {
      pbVar23 = pbVar2 + -0xc;
      if ((*pbVar23 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
      }
    }
  }
  *(byte **)(param_1 + 0x78) = pbVar20;
  return;
}


// ==== 002980ec  FUN_002980ec  size=102

void FUN_002980ec(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar1 = (**(code **)(*param_2 + 0x60))(param_2);
    if (iVar1 - 1U < 4) {
      if (*(int *)(param_1 + 0x50) == *param_3) {
        if ((*(char *)(param_1 + 0xc) == '\0') || (*(char *)(param_1 + 0x5d) != '\0')) {
          (**(code **)(*param_2 + 0x40))(param_2);
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoContext.cpp",
                       "Auto-resuming video on remount");
          *(undefined1 *)(param_1 + 0x48) = 1;
          return;
        }
        goto LAB_00298122;
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoContext.cpp",
                   "Unexpected video when foregrounded to active player state");
    }
    FUN_00295b98(param_1,param_2);
  }
LAB_00298122:
  *(undefined1 *)(param_1 + 0x48) = 1;
  return;
}


// ==== 00299660  FUN_00299660  size=296

void FUN_00299660(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = __wrap__Znwj(0x170);
    FUN_003a13a4(uVar2,param_3);
  }
  puVar3 = (undefined4 *)__wrap__Znwj(0x10);
  piVar7 = *(int **)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 **)(param_1 + 0x1c) = puVar3;
  puVar3[2] = 0;
  puVar3[3] = uVar2;
  *puVar3 = &PTR____shared_weak_count_00585300;
  puVar3[1] = 0;
  if (piVar7 != (int *)0x0) {
    piVar4 = piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      std::__ndk1::__shared_weak_count::__release_weak();
      iVar5 = *(int *)(param_1 + 0x18);
      goto joined_r0x002996bc;
    }
  }
  iVar5 = *(int *)(param_1 + 0x18);
joined_r0x002996bc:
  if (iVar5 != 0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",
                   "%s:%d: Invariant failure (%s).ShellVideoPlayer::OnVideoUpdated. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",0xd2,
                   "activeVideoRenderer != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar5 = FUN_0029b1ba();
    if (iVar5 == 0) {
      FUN_0029b1c0(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(*(int *)(param_1 + 0x20) + 4),
                   *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x18));
      piVar7 = *(int **)(param_1 + 0x10);
      uVar2 = FUN_0029b1ba(*(undefined4 *)(param_1 + 0x38));
      (**(code **)(*piVar7 + 0xac))(piVar7,uVar2);
    }
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x38) + 0xc);
    if (puVar3 != (undefined4 *)0x0) {
      iVar5 = *(int *)(param_1 + 0x18);
      (**(code **)*puVar3)
                (puVar3,iVar5 + 0x104,*(undefined4 *)(iVar5 + 0x114),iVar5 + 0x11c,iVar5 + 0x13c);
    }
    if ((*(int *)(param_1 + 0x40) != 0) &&
       ((*(int **)(param_1 + 0x38))[3] == **(int **)(param_1 + 0x38))) {
      iVar6 = *(int *)(param_1 + 0x18);
      iVar5 = 0;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 0x104);
      }
      if (iVar6 != 0 && iVar5 != 0) {
        uVar2 = FUN_0029afc4();
        local_28 = 0xbfc00000c0200000;
        uStack_20 = 0x40200000c0800000;
        local_18 = 0x40600000;
        local_14 = 0xc0800000;
        FUN_0029be34(uVar2,&local_28,1);
        return;
      }
    }
  }
  return;
}


// ==== 002997d0  FUN_002997d0  size=112

void FUN_002997d0(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = __wrap__Znwj(0x170);
    FUN_003a13a4(uVar2,param_3);
  }
  puVar3 = (undefined4 *)__wrap__Znwj(0x10);
  piVar6 = *(int **)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 **)(param_1 + 0x1c) = puVar3;
  puVar3[2] = 0;
  puVar3[3] = uVar2;
  *puVar3 = &PTR____shared_weak_count_00585300;
  puVar3[1] = 0;
  if (piVar6 == (int *)0x0) {
    return;
  }
  piVar4 = piVar6 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar5 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar5 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar5 != 0) {
    return;
  }
  (**(code **)(*piVar6 + 8))(piVar6);
  std::__ndk1::__shared_weak_count::__release_weak();
  return;
}


// ==== 00299860  FUN_00299860  size=356

void FUN_00299860(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  void *__dest;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_4c;
  size_t local_48;
  void *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined1 auStack_30 [24];
  
  FUN_00502154(auStack_30,0);
  local_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  sVar1 = strlen(param_3);
  if (0xffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 0xb) {
    local_4c = CONCAT31(local_4c._1_3_,(char)(sVar1 << 1));
    __dest = (void *)((int)&local_4c + 1);
    if (sVar1 == 0) goto LAB_002998c0;
  }
  else {
    uVar4 = sVar1 + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar4);
    local_4c = uVar4 | 1;
    local_48 = sVar1;
    local_44 = __dest;
  }
  memcpy(__dest,param_3,sVar1);
LAB_002998c0:
  *(undefined1 *)((int)__dest + sVar1) = 0;
  iVar2 = thunk_FUN_004fdba4(&local_4c,auStack_30,&local_40);
  if ((local_4c & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  if (iVar2 == 0) {
    iVar2 = local_38;
    if ((local_40 & 1) == 0) {
      iVar2 = (int)&local_40 + 1;
    }
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",
                 "%s:%d: Invariant failure (%s).Could not parse: %s : %s. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",0xed,"parsed",
                 param_3,iVar2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar3 = FUN_005051bc(auStack_30,"name");
  iVar2 = FUN_005058f8();
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",
                 "%s:%d: Invariant failure (%s).Failed to locate \'name\' in: %s. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",0xf0,
                 "nameNode.isString()",param_3);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_00502c3c(&local_4c,uVar3);
  sVar1 = local_48;
  if ((local_4c & 1) == 0) {
    sVar1 = local_4c >> 1 & 0x7f;
  }
  if (sVar1 != 0) {
    uVar3 = FUN_005051bc(auStack_30,"extra");
    FUN_0034630c(*(undefined4 *)(param_1 + 8),&local_4c,uVar3);
    iVar2 = FUN_0029a40a(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x2c));
    if (iVar2 != 0) {
      FUN_00296304(iVar2,param_3);
    }
    if ((local_4c & 1) != 0) {
      __wrap__ZdlPv(local_44);
    }
    if ((local_40 & 1) != 0) {
      __wrap__ZdlPv(local_38);
    }
    FUN_005027f0(auStack_30);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",
               "%s:%d: Invariant failure (%s).Event name is empty in: %s. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",0xf3,
               "!eventName.empty()",param_3);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00299a2c  FUN_00299a2c  size=28

void FUN_00299a2c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (iVar1 != 0) {
    (**(code **)(param_1 + 0x14))();
  }
  iVar1 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (iVar1 != 0) {
    (**(code **)(param_1 + 0x44))();
  }
  return;
}


// ==== 00299a50  FUN_00299a50  size=178

void FUN_00299a50(int param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_18 [8];
  
  if ((param_2 == (int *)0x0) && (*(int *)(param_1 + 0x28) != 0)) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp","StopVideo");
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x30))();
      (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else if (*(int *)(param_1 + 0x28) != 0) {
    if (((param_2 != (int *)0x0) && (iVar1 = FUN_00298188(param_2), iVar1 != 0)) &&
       (*param_2 == *(int *)(param_1 + 0x28))) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",
                   "Deactivate video context for HMD Unmount");
      FUN_0029a3f4(auStack_18,param_2,*(undefined4 *)(param_1 + 0x30));
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_00298164(param_2,*(int *)(param_1 + 0x10),0);
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
      FUN_0029a402(auStack_18);
      return;
    }
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",
                 "%s:%d: Invariant failure (%s).Active video context expected.. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",0x125,
                 "playingVideoContext != nullptr && playingVideoContext->IsActive() && playingVideoContext->panelAppId == playingPanelAppId"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",
               "%s:%d: Invariant failure (%s).No context expected when none were requested.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",0x12a,
               "playingVideoContext == nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00299b38  FUN_00299b38  size=26

undefined4 FUN_00299b38(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x60))(), iVar1 - 1U < 4)) {
    uVar2 = 1;
  }
  return uVar2;
}


// ==== 00299b52  FUN_00299b52  size=194

void FUN_00299b52(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 local_24;
  int *local_20;
  undefined1 auStack_1c [8];
  
  iVar2 = FUN_0032af08(param_2);
  iVar3 = FUN_0032cfb0(param_2);
  iVar4 = FUN_0032da3c(param_2);
  if (iVar2 == 0 || iVar2 == 3) {
    if (*(int *)(param_1 + 0x28) == iVar3) {
      FUN_0029a3f4(auStack_1c,iVar4,*(undefined4 *)(param_1 + 0x30));
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_00298164(iVar4,*(int *)(param_1 + 0x10),0);
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
      FUN_0029a402(auStack_1c);
    }
  }
  else {
    iVar5 = iVar4;
    if (iVar2 == 1) {
      iVar5 = *(int *)(param_1 + 0x28);
    }
    if ((iVar2 == 1 && iVar5 == 0) && (iVar2 = FUN_0029818e(iVar4), iVar2 != 0)) {
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      local_24 = *(undefined4 *)(param_1 + 0x18);
      local_20 = *(int **)(param_1 + 0x1c);
      *(int *)(param_1 + 0x28) = iVar3;
      if (local_20 != (int *)0x0) {
        piVar6 = local_20 + 1;
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
      }
      FUN_002980ec(iVar4,uVar7,&local_24);
      if (local_20 != (int *)0x0) {
        piVar6 = local_20 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar2 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*local_20 + 8))(local_20);
          std::__ndk1::__shared_weak_count::__release_weak();
          return;
        }
      }
    }
  }
  return;
}


// ==== 00299c5c  FUN_00299c5c  size=440

void FUN_00299c5c(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined8 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined8 *local_b0 [2];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_38;
  undefined1 auStack_24 [8];
  undefined4 local_1c;
  int *local_18;
  
  iVar2 = *(int *)(param_1 + 0x28);
  if ((param_2 == (int *)0x0) && (iVar2 != 0)) {
    if ((param_3 == (int *)0x0) || (param_2 = param_3, *param_3 != iVar2)) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp","StopVideo");
      if (*(int **)(param_1 + 0x10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x10) + 0x30))();
        (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
      }
      param_2 = (int *)0x0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      goto joined_r0x00299d66;
    }
  }
  else {
    if (iVar2 == 0) {
      if (param_2 != (int *)0x0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",
                     "%s:%d: Invariant failure (%s).playingVideoContext must not be provided for unset playingPanelAppId. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",0x18d,
                     "playingVideoContext == nullptr");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      param_2 = (int *)0x0;
      goto joined_r0x00299d66;
    }
    if (param_2 == (int *)0x0) goto LAB_00299dc0;
  }
  iVar2 = FUN_00298188(param_2);
  if ((iVar2 == 0) || (*param_2 != *(int *)(param_1 + 0x28))) {
LAB_00299dc0:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",
                 "%s:%d: Invariant failure (%s).Expected playingVideoContext for the corresponding playingPanelAppId. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",0x192,
                 "playingVideoContext != nullptr && playingVideoContext->IsActive() && playingVideoContext->panelAppId == playingPanelAppId"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
joined_r0x00299d66:
  if (((param_3 != (int *)0x0) && (param_2 != param_3)) &&
     (iVar2 = FUN_0029818e(param_3), iVar2 != 0)) {
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0029a3f4(&local_88,param_2,*(undefined4 *)(param_1 + 0x30));
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_00298164(param_2,*(int *)(param_1 + 0x10),0);
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
      FUN_0029a402(&local_88);
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",
                     "%s:%d: Invariant failure (%s).Playing context must be deactivated before activating a new context. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoPlayer.cpp",0x1a3,
                     "playingPanelAppId == AppActivationRecord::kInvalidSourceId");
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    FUN_0029a3f4(&local_88,param_3,*(undefined4 *)(param_1 + 0x30));
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    local_1c = *(undefined4 *)(param_1 + 0x18);
    local_18 = *(int **)(param_1 + 0x1c);
    *(int *)(param_1 + 0x28) = *param_3;
    if (local_18 != (int *)0x0) {
      piVar3 = local_18 + 1;
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    FUN_002980ec(param_3,uVar4,&local_1c);
    if (local_18 != (int *)0x0) {
      piVar3 = local_18 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*local_18 + 8))(local_18);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    FUN_0029a402(&local_88);
    param_2 = param_3;
  }
  FUN_0029a3f4(auStack_24,param_2,*(undefined4 *)(param_1 + 0x30));
  if (param_2 != (int *)0x0) {
    FUN_00296320(param_2,*(undefined4 *)(param_1 + 0x10));
  }
  FUN_003f05d4(&local_88,param_4);
  local_b0[0] = &local_98;
  local_98 = local_88;
  uStack_90 = uStack_80;
  local_a0 = param_5;
  local_a8 = local_38;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(*(int **)(param_1 + 0x10),local_b0);
  FUN_00299564(param_1);
  FUN_0029a402(auStack_24);
  return;
}


// ==== 0029afc4  FUN_0029afc4  size=40

void FUN_0029afc4(int param_1)

{
  if (*(int *)(param_1 + 0x48) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoRenderer.cpp",
                 "%s:%d: Invariant failure (%s).ShellVideoRenderer::GetScreen. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoRenderer.cpp",0x21);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 0029aff8  FUN_0029aff8  size=270

void FUN_0029aff8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = *param_1;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *param_1 = 0;
  if (iVar1 != 0) {
    (*(code *)param_1[1])();
  }
  iVar1 = param_1[2];
  param_1[2] = 0;
  if (iVar1 != 0) {
    FUN_0029a694();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x13];
  param_1[0x13] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  if (param_3 != 0) {
    if ((*(byte *)(param_1 + 4) & 1) == 0) {
      uVar2 = (uint)(*(byte *)(param_1 + 4) >> 1);
    }
    else {
      uVar2 = param_1[5];
    }
    if (uVar2 == 0) {
      iVar1 = FUN_00399c10(param_1[0xe],param_2 + 0x104,*(undefined4 *)(param_2 + 0x114),
                           param_2 + 0x11c,param_2 + 0x13c,param_1[0x12]);
      iVar3 = *param_1;
      *param_1 = iVar1;
      if (iVar3 != 0) {
        (*(code *)param_1[1])();
        iVar1 = *param_1;
      }
    }
    else {
      iVar1 = __wrap__Znwj(0x98);
      FUN_0029a41c(iVar1,param_1[0xe],param_2 + 0x104,*(undefined4 *)(param_2 + 0x114),
                   param_2 + 0x11c,param_2 + 0x13c,param_1[0x12]);
      iVar3 = param_1[2];
      param_1[2] = iVar1;
      if (iVar3 != 0) {
        FUN_0029a694();
        __wrap__ZdlPv();
        iVar1 = param_1[2];
      }
    }
    param_1[3] = iVar1;
    if (param_1[8] != 0 && iVar1 != 0) {
      FUN_00298ed8(param_1[8],iVar1);
    }
    puVar4 = (undefined4 *)__wrap__Znwj(0x1c);
    iVar1 = param_1[0x13];
    param_1[0x13] = (int)puVar4;
    *puVar4 = 0;
    puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[3] = 0;
    puVar4[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar4[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
  }
  if (param_1[7] == 0) {
    iVar1 = __wrap__Znwj(0x18);
    FUN_00298efc();
    iVar3 = param_1[7];
    param_1[7] = iVar1;
    if (iVar3 != 0) {
      __wrap__ZdlPv();
    }
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}


// ==== 0029b11e  FUN_0029b11e  size=4

undefined4 FUN_0029b11e(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}


// ==== 0029b122  FUN_0029b122  size=148

void FUN_0029b122(int param_1,undefined4 param_2,undefined4 param_3,int param_4,byte param_5)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    cVar2 = *(char *)(param_4 + 0xd2);
    uVar6 = *(uint *)(param_4 + 0x34);
    if ((*(byte *)(param_4 + 0x30) & 1) == 0) {
      uVar6 = (uint)(*(byte *)(param_4 + 0x30) >> 1);
    }
    if ((uVar6 == 0) || (*(int *)(param_4 + 0x3c) != 1)) {
      bVar1 = *(byte *)(param_1 + 0x10);
      uVar6 = 0;
      bVar7 = (bVar1 & 1) == 0;
      if (bVar7) {
        bVar1 = bVar1 >> 1;
      }
      uVar3 = (uint)bVar1;
      if (!bVar7) {
        uVar3 = *(uint *)(param_1 + 0x14);
      }
      if ((uVar3 == 0) && (*(char *)(param_4 + 0x16d) != '\0')) {
        uVar6 = FUN_00399cd8(*(undefined4 *)(param_1 + 0x48),param_4 + 0x104,cVar2 != '\0',
                             *(int *)(param_1 + 0x20) != 0);
        uVar6 = uVar6 ^ 1;
      }
    }
    else {
      uVar6 = 1;
    }
    uVar4 = FUN_0039e0c6(param_2,param_3,uVar6,cVar2 == '\0' & param_5,0,0);
    iVar5 = *(int *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = uVar4;
    if (iVar5 != 0) {
      (**(code **)(param_1 + 0x3c))();
    }
  }
  return;
}


// ==== 0029b1ba  FUN_0029b1ba  size=4

undefined4 FUN_0029b1ba(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}


// ==== 0029b1c0  FUN_0029b1c0  size=300

void FUN_0029b1c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  if (*(int *)(param_4 + 0xb4) != 0) {
    fVar8 = *(float *)(param_4 + 0x118);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 0.0) << 0x1f | (uint)(fVar8 == 0.0) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(fVar8)) {
      uVar3 = *(uint *)(param_4 + 0x114);
      iVar5 = (int)((longlong)(int)uVar3 * -0x49f49f49 + ((ulonglong)uVar3 << 0x20) >> 0x20);
      if (uVar3 + ((iVar5 >> 7) - (iVar5 >> 0x1f)) * -0xb4 == 0x5a) {
        fVar8 = 1.0 / fVar8;
      }
      iVar5 = *(int *)(param_4 + 0x60);
      iVar6 = *(int *)(param_4 + 100);
      dVar9 = (double)fVar8;
      if (*(char *)(param_4 + 0x10c) != '\0') {
        if (*(int *)(param_4 + 0x108) - 3U < 2) {
          fVar8 = (float)VectorSignedToFloat(iVar6,(byte)(uVar1 >> 0x16) & 3);
          dVar9 = dVar9 + dVar9;
          iVar6 = (int)(fVar8 * 0.5);
        }
        else if (*(int *)(param_4 + 0x108) - 1U < 2) {
          fVar8 = (float)VectorSignedToFloat(iVar5,(byte)(uVar1 >> 0x16) & 3);
          dVar9 = dVar9 * 0.5;
          iVar5 = (int)(fVar8 * 0.5);
        }
      }
      dVar11 = 524288.0;
      dVar10 = (double)VectorSignedToFloat(iVar5 * iVar6,(byte)(uVar1 >> 0x16) & 3);
      dVar12 = dVar11;
      if (iVar5 * iVar6 < 0x80000) {
        dVar12 = dVar10;
      }
      dVar10 = dVar11;
      if (0 < iVar5) {
        dVar10 = dVar12;
      }
      if (0 < iVar6) {
        dVar11 = dVar10;
      }
      bVar2 = *(byte *)(param_1 + 0x10);
      bVar7 = (bVar2 & 1) == 0;
      if (bVar7) {
        bVar2 = bVar2 >> 1;
      }
      uVar3 = (uint)bVar2;
      if (!bVar7) {
        uVar3 = *(uint *)(param_1 + 0x14);
      }
      uVar4 = (undefined4)(longlong)SQRT(dVar9 * dVar11);
      dVar11 = (double)VectorSignedToFloat(uVar4,(byte)(uVar1 >> 0x16) & 3);
      uVar4 = FUN_0039e0c6(param_2,param_3,uVar3 == 0,0,uVar4,(int)(longlong)(dVar11 / dVar9));
      iVar5 = *(int *)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x40) = uVar4;
      if (iVar5 != 0) {
        (**(code **)(param_1 + 0x44))();
      }
    }
  }
  return;
}


// ==== 0029b2f8  FUN_0029b2f8  size=8

void FUN_0029b2f8(int param_1)

{
  *(undefined1 *)(param_1 + 0x50) = 0;
  return;
}


// ==== 0029b300  FUN_0029b300  size=6

undefined1 FUN_0029b300(int param_1)

{
  return *(undefined1 *)(param_1 + 0x50);
}


// ==== 0029b308  FUN_0029b308  size=94

void FUN_0029b308(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  uint in_stack_00000008;
  
  if (*(char *)(param_1 + 0x50) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00298fd8(*(undefined4 *)(param_1 + 0x1c));
  }
  FUN_0029c10c(*(undefined4 *)(param_1 + 0x48),uVar1);
  FUN_0029be5a(*(undefined4 *)(param_1 + 0x48),in_stack_00000000);
  FUN_0029b93c(*(undefined4 *)(param_1 + 0x48),in_stack_00000004);
  iVar2 = *(int *)(param_1 + 0x48);
  if (*(byte *)(iVar2 + 0xd0) != in_stack_00000008) {
    *(undefined1 *)(iVar2 + 0xd2) = 1;
    *(char *)(iVar2 + 0xd0) = (char)in_stack_00000008;
  }
  return;
}


// ==== 0029b358  FUN_0029b358  size=1080

double FUN_0029b358(int *param_1,code *param_2,undefined4 param_3,int *param_4,undefined4 param_5,
                   undefined4 param_6,int param_7,undefined4 param_8,double param_9,
                   undefined4 param_10,undefined4 param_11,int param_12,int param_13,byte param_14,
                   uint param_15)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *__dest;
  undefined8 *puVar8;
  int *piVar9;
  code *pcVar10;
  undefined4 *puVar11;
  size_t sVar12;
  undefined4 *__src;
  int iVar13;
  uint uVar14;
  uint uVar15;
  double dVar16;
  undefined8 uVar17;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  int *local_bc;
  int *local_b8;
  int *local_b4;
  int local_b0;
  int local_ac;
  undefined4 uStack_a8;
  code *local_a4;
  code *local_a0;
  undefined4 local_9c;
  undefined4 *local_98;
  undefined4 *puStack_94;
  undefined4 *local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  
  uVar17 = FUN_00579b98(SUB84(param_9 * 1000000000.0,0),
                        (int)((ulonglong)(param_9 * 1000000000.0) >> 0x20));
  if (param_12 == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = param_1[0x10];
  }
  iVar2 = param_1[0x14];
  uVar3 = FUN_0029c170(param_1[0x12]);
  iVar4 = FUN_0029c176(param_1[0x12]);
  if (param_2 != (code *)0x0) {
    iVar4 = param_1[0x13];
  }
  if (param_2 != (code *)0x0 && iVar4 != 0) {
    (**(code **)(*(int *)param_2 + 0x7c))(&local_98,param_2);
    puVar8 = (undefined8 *)param_1[0x13];
    *puVar8 = CONCAT44(puStack_94,local_98);
    puVar8[1] = CONCAT44(local_8c,local_90);
    *(ulonglong *)((int)puVar8 + 0xc) = CONCAT44(uStack_88,local_8c);
    *(undefined8 *)((int)puVar8 + 0x14) = uStack_84;
    iVar4 = param_1[2];
  }
  else {
    iVar4 = param_1[2];
  }
  if (iVar4 == 0) {
    if (*param_1 == 0) {
      dVar16 = -1.0;
    }
    else {
      if (param_1[0x13] == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoRenderer.cpp",
                     "%s:%d: Invariant failure (%s).ShellVideoRenderer::Render videoSDKRenderer. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoRenderer.cpp",0x106,
                     "latestFrameSize != nullptr");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_9c = 0;
      local_a4 = (code *)0x0;
      local_a0 = (code *)0x0;
      local_ac = 0;
      uStack_a8 = 0;
      local_b4 = (int *)0x0;
      local_b0 = 0;
      local_bc = (int *)0x0;
      local_b8 = (int *)0x0;
      local_c4 = 0;
      uStack_c0 = 0;
      local_c8 = param_11;
      local_cc = param_10;
      piVar6 = local_b4;
      piVar5 = local_bc;
      if (iVar13 != 0) {
        piVar5 = (int *)__wrap__Znwj(4);
        *piVar5 = iVar13;
        piVar6 = piVar5 + 1;
      }
      local_b8 = piVar6;
      local_bc = piVar5;
      local_b4 = local_b8;
      if (param_13 != 0) {
        sVar12 = (int)local_b8 - (int)piVar5;
        uVar7 = (int)sVar12 >> 2;
        uVar14 = uVar7 + 1;
        if (0x3fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar14 <= (uint)((int)sVar12 >> 1)) {
          uVar14 = (int)sVar12 >> 1;
        }
        if (0x1ffffffe < uVar7) {
          uVar14 = 0x3fffffff;
        }
        if (uVar14 == 0) {
          piVar6 = (int *)0x0;
        }
        else {
          if (0x3fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          piVar6 = (int *)__wrap__Znwj(uVar14 << 2);
        }
        piVar9 = piVar6 + uVar7;
        *piVar9 = param_13;
        if (0 < (int)sVar12) {
          memcpy(piVar6,piVar5,sVar12);
          piVar5 = local_bc;
        }
        local_bc = piVar6;
        local_b8 = piVar9 + 1;
        local_b4 = piVar6 + uVar14;
        if (piVar5 != (int *)0x0) {
          __wrap__ZdlPv(piVar5);
        }
      }
      iVar13 = FUN_00366c58(param_3);
      FUN_001a832c(param_8);
      uVar3 = FUN_003cccfc();
      piVar5 = (int *)*param_1;
      iVar4 = param_1[0x13];
      FUN_003f05d4(&local_98,param_8);
      pcVar10 = *(code **)(*piVar5 + 0x10);
      dVar16 = (double)(*pcVar10)(piVar5,param_5,&local_a4,&local_b0,uVar17,param_2,iVar4,&local_98,
                                  &local_cc,uVar3,iVar13 + 0x40,iVar13 + 0x80,&local_bc);
      uVar7 = SUB84(dVar16,0);
      if (param_7 != 0) {
        uVar7 = (uint)*(byte *)(param_7 + 0x130);
      }
      if (param_7 == 0 || uVar7 == 0) {
        FUN_00366ff8(param_3,&local_b0);
      }
      if (param_15 != 0) {
        pcVar10 = local_a0;
        param_2 = local_a4;
      }
      if (param_15 != 0 && param_2 != pcVar10) {
        do {
          param_15 = FUN_003ce3dc(param_2,0x400000);
          param_2 = param_2 + 0x4a8;
        } while (pcVar10 != param_2);
      }
      pcVar10 = local_a0;
      if (param_7 != 0) {
        param_15 = (uint)*(byte *)(param_7 + 0x118);
      }
      pcVar1 = local_a4;
      if (param_7 != 0 && param_15 != 0) {
        for (; pcVar1 != pcVar10; pcVar1 = pcVar1 + 0x4a8) {
          FUN_002c6d8c(param_7,2,pcVar1);
        }
      }
      else {
        local_90 = (undefined4 *)0x0;
        local_98 = (undefined4 *)0x0;
        puStack_94 = (undefined4 *)0x0;
        if (local_a0 != local_a4) {
          iVar13 = 0;
          uVar7 = 0;
          do {
            local_d0 = 0;
            (**(code **)(*param_4 + 0xc))(param_4,local_a4 + iVar13,&local_d0,0);
            __src = local_98;
            if (puStack_94 == local_90) {
              sVar12 = (int)puStack_94 - (int)local_98;
              uVar14 = (int)sVar12 >> 2;
              uVar15 = uVar14 + 1;
              if (0x3fffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
                std::__ndk1::__vector_base_common<true>::__throw_length_error();
              }
              if (uVar15 <= (uint)((int)sVar12 >> 1)) {
                uVar15 = (int)sVar12 >> 1;
              }
              if (0x1ffffffe < uVar14) {
                uVar15 = 0x3fffffff;
              }
              if (uVar15 == 0) {
                __dest = (undefined4 *)0x0;
              }
              else {
                if (0x3fffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
                  FUN_00192240(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                __dest = (undefined4 *)__wrap__Znwj(uVar15 << 2);
              }
              puVar11 = __dest + uVar14;
              *puVar11 = local_d0;
              if (0 < (int)sVar12) {
                memcpy(__dest,__src,sVar12);
                __src = local_98;
              }
              local_90 = __dest + uVar15;
              local_98 = __dest;
              puStack_94 = puVar11 + 1;
              if (__src != (undefined4 *)0x0) {
                __wrap__ZdlPv(__src);
              }
            }
            else {
              *puStack_94 = local_d0;
              puStack_94 = puStack_94 + 1;
            }
            iVar13 = iVar13 + 0x4a8;
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)(((int)local_a0 - (int)local_a4 >> 3) * -0x731d3543));
        }
        FUN_00366ee8(param_3,2,&local_98);
        if (local_98 != (undefined4 *)0x0) {
          puStack_94 = local_98;
          __wrap__ZdlPv();
        }
      }
      if (local_bc != (int *)0x0) {
        local_b8 = local_bc;
        __wrap__ZdlPv();
      }
      if (local_b0 != 0) {
        local_ac = local_b0;
        __wrap__ZdlPv();
      }
      if (local_a4 != (code *)0x0) {
        local_a0 = local_a4;
        __wrap__ZdlPv();
      }
    }
  }
  else {
    if (param_1[0x13] == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoRenderer.cpp",
                   "%s:%d: Invariant failure (%s).ShellVideoRenderer::Render panelSpaceRenderer. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoRenderer.cpp",0xf6,
                   "latestFrameSize != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_003f05d4(&local_98,param_8);
    if ((char)iVar2 == '\0') {
      param_6 = 0;
    }
    dVar16 = (double)FUN_0029a9d0(iVar4,param_1[0x13],(int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                                  &local_98,param_7,param_1[0x13],param_1 + 9,param_1[0xd],uVar3,
                                  iVar13,param_6,param_15);
  }
  if (((dVar16 < 0.0 & (param_14 ^ 1)) == 0) && ((char)iVar2 != '\0')) {
    FUN_002990b8(param_1[7],dVar16 < 0.0,SUB84(param_9,0),(int)((ulonglong)param_9 >> 0x20));
  }
  return dVar16;
}


// ==== 0032379c  FUN_0032379c  size=432

/* WARNING: Removing unreachable block (ram,0x00323858) */
/* WARNING: Removing unreachable block (ram,0x00323910) */
/* WARNING: Removing unreachable block (ram,0x00323928) */
/* WARNING: Removing unreachable block (ram,0x0032395a) */
/* WARNING: Removing unreachable block (ram,0x00323960) */

void FUN_0032379c(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  int *piVar5;
  int aiStack_40 [4];
  int *local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  std::__ndk1::mutex::lock();
  if (*(char *)(param_1 + 0x38) == '\0') {
    do {
      while (*(int *)(param_1 + 0x30) == 0) {
        do {
          std::__ndk1::condition_variable::wait((unique_lock *)(param_1 + 0x34));
          if (*(char *)(param_1 + 0x38) != '\0') goto LAB_003237c6;
        } while (*(int *)(param_1 + 0x30) == 0);
      }
      piVar5 = (int *)(*(int *)(*(int *)(param_1 + 0x20) + (*(uint *)(param_1 + 0x2c) / 0xaa) * 4) +
                      (*(uint *)(param_1 + 0x2c) % 0xaa) * 0x18);
      piVar2 = piVar5 + 4;
      piVar1 = (int *)*piVar2;
      if (piVar1 == (int *)0x0) {
        local_30 = (int *)0x0;
      }
      else if (piVar5 == piVar1) {
        local_30 = aiStack_40;
        (**(code **)(*(int *)*piVar2 + 0xc))();
      }
      else {
        local_30 = (int *)(**(code **)(*piVar1 + 8))();
      }
      piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x20) + (*(uint *)(param_1 + 0x2c) / 0xaa) * 4) +
                      (*(uint *)(param_1 + 0x2c) % 0xaa) * 0x18);
      piVar2 = (int *)piVar1[4];
      if (piVar1 == piVar2) {
        pcVar4 = *(code **)(*piVar2 + 0x10);
LAB_00323898:
        (*pcVar4)();
      }
      else if (piVar2 != (int *)0x0) {
        pcVar4 = *(code **)(*piVar2 + 0x14);
        goto LAB_00323898;
      }
      uVar3 = *(int *)(param_1 + 0x2c) + 1;
      *(uint *)(param_1 + 0x2c) = uVar3;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
      if (0x153 < uVar3) {
        __wrap__ZdlPv(**(undefined4 **)(param_1 + 0x20));
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -0xaa;
      }
      std::__ndk1::mutex::unlock();
      if (local_30 == (int *)0x0) {
LAB_00323924:
                    /* WARNING: Subroutine does not return */
        FUN_001b683c();
      }
      (**(code **)(*local_30 + 0x18))();
      if (param_1 == -0x18) {
        std::__ndk1::__throw_system_error(1,"unique_lock::lock: references null mutex");
        goto LAB_00323924;
      }
      std::__ndk1::mutex::lock();
      if (aiStack_40 == local_30) {
        pcVar4 = *(code **)(*local_30 + 0x10);
LAB_00323902:
        (*pcVar4)();
      }
      else if (local_30 != (int *)0x0) {
        pcVar4 = *(code **)(*local_30 + 0x14);
        goto LAB_00323902;
      }
    } while (*(char *)(param_1 + 0x38) == '\0');
  }
LAB_003237c6:
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Audio/SoundCache.cpp",
               "Exiting the SoundCache decode thread.");
  std::__ndk1::mutex::unlock();
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00323980  FUN_00323980  size=96

void FUN_00323980(pthread_t *param_1,undefined4 *param_2,undefined4 *param_3)

{
  __thread_struct *this;
  undefined4 *__arg;
  undefined4 uVar1;
  int iVar2;
  
  this = (__thread_struct *)__wrap__Znwj(4);
  std::__ndk1::__thread_struct::__thread_struct(this);
  __arg = (undefined4 *)__wrap__Znwj(0xc);
  uVar1 = *param_2;
  __arg[2] = *param_3;
  *__arg = this;
  __arg[1] = uVar1;
  iVar2 = pthread_create(param_1,(pthread_attr_t *)0x0,(__start_routine *)0x324565,__arg);
  if (iVar2 != 0) {
    uVar1 = std::__ndk1::__throw_system_error(iVar2,"thread constructor failed");
    std::__ndk1::__thread_struct::~__thread_struct((__thread_struct *)0x0);
    __wrap__ZdlPv(0);
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar1);
  }
  return;
}


// ==== 00323a14  FUN_00323a14  size=66

int * FUN_00323a14(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  
  FUN_003244a0();
  puVar4 = (undefined4 *)param_1[2];
  puVar2 = (undefined4 *)param_1[1];
  if ((undefined4 *)param_1[1] != puVar4) {
    do {
      puVar3 = puVar2 + 1;
      __wrap__ZdlPv(*puVar2);
      puVar2 = puVar3;
    } while (puVar4 != puVar3);
    iVar1 = param_1[2];
    if (iVar1 != param_1[1]) {
      param_1[2] = iVar1 + ~((iVar1 - param_1[1]) - 4U >> 2) * 4;
    }
  }
  if (*param_1 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 00323ac0  FUN_00323ac0  size=242

int * FUN_00323ac0(int *param_1)

{
  bool bVar1;
  int iVar2;
  thread *this;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  std::__ndk1::mutex::lock();
  piVar6 = param_1 + 7;
  FUN_003244a0(piVar6);
  *(undefined1 *)(param_1 + 0xe) = 1;
  std::__ndk1::mutex::unlock();
  std::__ndk1::condition_variable::notify_one();
  std::__ndk1::thread::join();
  std::__ndk1::condition_variable::~condition_variable((condition_variable *)(param_1 + 0xd));
  FUN_003244a0(piVar6);
  puVar5 = (undefined4 *)param_1[9];
  puVar8 = (undefined4 *)param_1[8];
  if ((undefined4 *)param_1[8] != puVar5) {
    do {
      puVar9 = puVar8 + 1;
      __wrap__ZdlPv(*puVar8);
      puVar8 = puVar9;
    } while (puVar5 != puVar9);
    iVar2 = param_1[9];
    if (iVar2 != param_1[8]) {
      param_1[9] = iVar2 + ~((iVar2 - param_1[8]) - 4U >> 2) * 4;
    }
  }
  if (*piVar6 != 0) {
    __wrap__ZdlPv();
  }
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 6));
  this = (thread *)param_1[5];
  param_1[5] = 0;
  if (this != (thread *)0x0) {
    std::__ndk1::thread::~thread(this);
    __wrap__ZdlPv();
  }
  piVar6 = (int *)param_1[2];
  while (piVar6 != (int *)0x0) {
    piVar7 = (int *)piVar6[6];
    iVar2 = *piVar6;
    if (piVar7 != (int *)0x0) {
      piVar3 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if ((*(byte *)(piVar6 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar6[4]);
    }
    __wrap__ZdlPv(piVar6);
    piVar6 = (int *)iVar2;
  }
  iVar2 = *param_1;
  *param_1 = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 00323be0  FUN_00323be0  size=346

void FUN_00323be0(undefined4 param_1,int *param_2,byte *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  undefined1 auStack_88 [64];
  int aiStack_48 [4];
  int *local_38;
  int aiStack_30 [4];
  int *local_20;
  int local_18;
  
  local_18 = (int)__stack_chk_guard;
  uVar6 = *(uint *)(param_3 + 4);
  if ((*param_3 & 1) == 0) {
    uVar6 = (uint)(*param_3 >> 1);
  }
  if ((uVar6 != 3) ||
     (iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_3,0,(char *)0xffffffff,0xe56fd), iVar2 != 0)) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Audio/SoundCache.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Audio/SoundCache.cpp",0x1c,
                 "soundUri.scheme == UriUtils::kUriSchemeApk");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = *param_2;
  piVar3 = (int *)param_2[1];
  if (piVar3 != (int *)0x0) {
    piVar4 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  FUN_00323e18(auStack_88,param_3);
  local_20 = (int *)0x0;
  piVar4 = (int *)__wrap__Znwj(0x4c);
  piVar4[2] = (int)piVar3;
  *piVar4 = (int)&DAT_0058827c;
  piVar4[1] = iVar2;
  if (piVar3 != (int *)0x0) {
    piVar5 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  FUN_00323e18(piVar4 + 3,auStack_88);
  local_20 = piVar4;
  FUN_0029f9f8(auStack_88);
  if (piVar3 == (int *)0x0) {
LAB_00323ca6:
    if (local_20 != (int *)0x0) goto LAB_00323caa;
LAB_00323ccc:
    local_38 = (int *)0x0;
  }
  else {
    piVar4 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 0) goto LAB_00323ca6;
    (**(code **)(*piVar3 + 8))(piVar3);
    std::__ndk1::__shared_weak_count::__release_weak();
    if (local_20 == (int *)0x0) goto LAB_00323ccc;
LAB_00323caa:
    if (aiStack_30 == local_20) {
      local_38 = aiStack_48;
      (**(code **)(*local_20 + 0xc))();
    }
    else {
      local_38 = (int *)(**(code **)(*local_20 + 8))();
    }
  }
  FUN_00323eaa(param_1,aiStack_48);
  if (aiStack_48 == local_38) {
    pcVar7 = *(code **)(*local_38 + 0x10);
LAB_00323cf8:
    (*pcVar7)();
  }
  else if (local_38 != (int *)0x0) {
    pcVar7 = *(code **)(*local_38 + 0x14);
    goto LAB_00323cf8;
  }
  if (aiStack_30 == local_20) {
    pcVar7 = *(code **)(*local_20 + 0x10);
  }
  else {
    if (local_20 == (int *)0x0) goto LAB_00323d10;
    pcVar7 = *(code **)(*local_20 + 0x14);
  }
  (*pcVar7)();
LAB_00323d10:
  if ((int)__stack_chk_guard != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00323e18  FUN_00323e18  size=76

basic_string * FUN_00323e18(basic_string *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(param_1);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(iVar1 + 0xc));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x18);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x24);
  FUN_002e6a74(param_1 + 0x30,param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  return param_1;
}


// ==== 00323eaa  FUN_00323eaa  size=198

void FUN_00323eaa(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  std::__ndk1::mutex::lock();
  if (*(char *)(param_1 + 0x38) != '\0') goto LAB_00323f50;
  iVar1 = *(int *)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x24);
  uVar5 = *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30);
  uVar6 = 0;
  if (iVar4 - iVar1 != 0) {
    uVar6 = (iVar4 - iVar1 >> 2) * 0xaa - 1;
  }
  if (uVar6 == uVar5) {
    FUN_00325210(param_1 + 0x1c);
    iVar1 = *(int *)(param_1 + 0x20);
    iVar4 = *(int *)(param_1 + 0x24);
    uVar5 = *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30);
  }
  if (iVar4 == iVar1) {
    iVar1 = 0;
    piVar2 = (int *)param_2[4];
    if (piVar2 != (int *)0x0) goto LAB_00323f20;
LAB_00323f36:
    uVar3 = 0;
LAB_00323f38:
    *(undefined4 *)(iVar1 + 0x10) = uVar3;
  }
  else {
    iVar1 = *(int *)(iVar1 + (uVar5 / 0xaa) * 4) + (uVar5 % 0xaa) * 0x18;
    piVar2 = (int *)param_2[4];
    if (piVar2 == (int *)0x0) goto LAB_00323f36;
LAB_00323f20:
    if (param_2 != piVar2) {
      uVar3 = (**(code **)(*piVar2 + 8))();
      goto LAB_00323f38;
    }
    *(int *)(iVar1 + 0x10) = iVar1;
    (**(code **)(*(int *)param_2[4] + 0xc))((int *)param_2[4],iVar1);
  }
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
LAB_00323f50:
  std::__ndk1::mutex::unlock();
  std::__ndk1::condition_variable::notify_one();
  return;
}


// ==== 00323f74  FUN_00323f74  size=346

void FUN_00323f74(undefined4 param_1,int *param_2,byte *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  undefined1 auStack_88 [64];
  int aiStack_48 [4];
  int *local_38;
  int aiStack_30 [4];
  int *local_20;
  int local_18;
  
  local_18 = (int)__stack_chk_guard;
  uVar6 = *(uint *)(param_3 + 4);
  if ((*param_3 & 1) == 0) {
    uVar6 = (uint)(*param_3 >> 1);
  }
  if ((uVar6 != 4) ||
     (iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_3,0,(char *)0xffffffff,0xe5701), iVar2 != 0)) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Audio/SoundCache.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Audio/SoundCache.cpp",0x34,
                 "soundUri.scheme == UriUtils::kUriSchemeFile");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = *param_2;
  piVar3 = (int *)param_2[1];
  if (piVar3 != (int *)0x0) {
    piVar4 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  FUN_00323e18(auStack_88,param_3);
  local_20 = (int *)0x0;
  piVar4 = (int *)__wrap__Znwj(0x4c);
  piVar4[2] = (int)piVar3;
  *piVar4 = (int)&DAT_005882e4;
  piVar4[1] = iVar2;
  if (piVar3 != (int *)0x0) {
    piVar5 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  FUN_00323e18(piVar4 + 3,auStack_88);
  local_20 = piVar4;
  FUN_0029f9f8(auStack_88);
  if (piVar3 == (int *)0x0) {
LAB_0032403a:
    if (local_20 != (int *)0x0) goto LAB_0032403e;
LAB_00324060:
    local_38 = (int *)0x0;
  }
  else {
    piVar4 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 0) goto LAB_0032403a;
    (**(code **)(*piVar3 + 8))(piVar3);
    std::__ndk1::__shared_weak_count::__release_weak();
    if (local_20 == (int *)0x0) goto LAB_00324060;
LAB_0032403e:
    if (aiStack_30 == local_20) {
      local_38 = aiStack_48;
      (**(code **)(*local_20 + 0xc))();
    }
    else {
      local_38 = (int *)(**(code **)(*local_20 + 8))();
    }
  }
  FUN_00323eaa(param_1,aiStack_48);
  if (aiStack_48 == local_38) {
    pcVar7 = *(code **)(*local_38 + 0x10);
LAB_0032408c:
    (*pcVar7)();
  }
  else if (local_38 != (int *)0x0) {
    pcVar7 = *(code **)(*local_38 + 0x14);
    goto LAB_0032408c;
  }
  if (aiStack_30 == local_20) {
    pcVar7 = *(code **)(*local_20 + 0x10);
  }
  else {
    if (local_20 == (int *)0x0) goto LAB_003240a4;
    pcVar7 = *(code **)(*local_20 + 0x14);
  }
  (*pcVar7)();
LAB_003240a4:
  if ((int)__stack_chk_guard != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003241ac  FUN_003241ac  size=564

void FUN_003241ac(int *param_1,int param_2,char *param_3)

{
  bool bVar1;
  char *__src;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  uint uVar7;
  undefined4 local_7c;
  int *local_78;
  void *local_74;
  undefined4 local_70;
  size_t sStack_6c;
  void *local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *local_2c;
  int *local_28;
  char *local_24;
  
  local_24 = param_3;
  sVar2 = strlen(param_3);
  if (0xffffffef < sVar2) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar2 < 0xb) {
    local_70 = CONCAT31(local_70._1_3_,(char)(sVar2 << 1));
    pvVar6 = (void *)((int)&local_70 + 1);
    if (sVar2 != 0) goto LAB_003241f6;
  }
  else {
    uVar7 = sVar2 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_70 = uVar7 + 1;
    sStack_6c = sVar2;
    local_68 = pvVar6;
LAB_003241f6:
    memcpy(pvVar6,param_3,sVar2);
  }
  *(undefined1 *)((int)pvVar6 + sVar2) = 0;
  iVar3 = FUN_00196278(param_2,&local_70);
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  if (iVar3 != 0) {
    *param_1 = *(int *)(iVar3 + 0x14);
    iVar3 = *(int *)(iVar3 + 0x18);
    param_1[1] = iVar3;
    if (iVar3 != 0) {
      piVar4 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    return;
  }
  piVar4 = (int *)__wrap__Znwj(0x24);
  FUN_00324c30(piVar4,&local_24);
  local_7c = piVar4 + 3;
  piVar5 = piVar4 + 1;
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  local_78 = piVar4;
  local_2c = local_7c;
  local_28 = piVar4;
  FUN_00324d5a(&local_70,param_2,&local_24,&local_7c);
  if (local_78 != (int *)0x0) {
    piVar4 = local_78 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*local_78 + 8))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Audio/SoundCache.cpp","sound cache size: %zd (%s)"
               ,*(undefined4 *)(param_2 + 0xc),local_24);
  __src = local_24;
  sStack_6c = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_68 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_70 = 0;
  local_50 = 0;
  local_60 = 0;
  uStack_5c = sStack_6c;
  uStack_58 = local_68;
  uStack_54 = uStack_64;
  uStack_4c = sStack_6c;
  uStack_48 = local_68;
  local_44 = uStack_64;
  uStack_40 = sStack_6c;
  uStack_3c = local_68;
  uStack_38 = uStack_64;
  piVar4 = (int *)strlen(local_24);
  if ((int *)0xffffffef < piVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (piVar4 < (int *)0xb) {
    pvVar6 = (void *)((int)&local_7c + 1);
    local_7c = (int *)CONCAT31(local_7c._1_3_,(char)((int)piVar4 << 1));
    if (piVar4 != (int *)0x0) goto LAB_00324318;
  }
  else {
    pvVar6 = (void *)__wrap__Znwj((uint)(piVar4 + 4) & 0xfffffff0);
    local_7c = (int *)((uint)(piVar4 + 4) & 0xfffffff0 | 1);
    local_78 = piVar4;
    local_74 = pvVar6;
LAB_00324318:
    memcpy(pvVar6,__src,(size_t)piVar4);
  }
  *(undefined1 *)((int)pvVar6 + (int)piVar4) = 0;
  iVar3 = FUN_0048306c(&local_7c,&local_70);
  if (((uint)local_7c & 1) != 0) {
    __wrap__ZdlPv(local_74);
  }
  if (iVar3 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Audio/SoundCache.cpp","failed ParseUri(%s)",
                 local_24);
  }
  else {
    sVar2 = sStack_6c;
    if ((local_70 & 1) == 0) {
      sVar2 = (size_t)((byte)local_70 >> 1);
    }
    if (sVar2 == 3) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_70,0,(char *)0xffffffff,0xe56fd);
      if (iVar3 == 0) {
        FUN_00323be0(param_2,&local_2c,&local_70);
        goto LAB_003243b0;
      }
    }
    uVar7 = (uint)((byte)local_70 >> 1);
    if (((byte)local_70 & 1) != 0) {
      uVar7 = sStack_6c;
    }
    if ((uVar7 == 4) &&
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_70,0,(char *)0xffffffff,0xe5701), iVar3 == 0)) {
      FUN_00323f74(param_2,&local_2c,&local_70);
    }
  }
LAB_003243b0:
  *param_1 = (int)local_2c;
  param_1[1] = (int)local_28;
  FUN_0029f9f8(&local_70);
  return;
}


// ==== 003244a0  FUN_003244a0  size=196

void FUN_003244a0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  
  uVar7 = *(uint *)(param_1 + 0x10);
  puVar1 = *(undefined4 **)(param_1 + 4);
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 != puVar1) {
    uVar9 = *(int *)(param_1 + 0x14) + uVar7;
    piVar11 = (int *)(puVar1[uVar7 / 0xaa] + (uVar7 % 0xaa) * 0x18);
    piVar10 = (int *)(puVar1[uVar9 / 0xaa] + (uVar9 % 0xaa) * 0x18);
    if (piVar11 != piVar10) {
      piVar8 = puVar1 + uVar7 / 0xaa;
      do {
        piVar2 = (int *)piVar11[4];
        if (piVar11 == piVar2) {
          pcVar5 = *(code **)(*piVar2 + 0x10);
LAB_003244fc:
          (*pcVar5)();
        }
        else if (piVar2 != (int *)0x0) {
          pcVar5 = *(code **)(*piVar2 + 0x14);
          goto LAB_003244fc;
        }
        piVar11 = piVar11 + 6;
        if ((int)piVar11 - *piVar8 == 0xff0) {
          piVar8 = piVar8 + 1;
          piVar11 = (int *)*piVar8;
        }
      } while (piVar11 != piVar10);
      puVar1 = *(undefined4 **)(param_1 + 4);
      puVar4 = *(undefined4 **)(param_1 + 8);
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar6 = (int)puVar4 - (int)puVar1;
  while (uVar7 = iVar6 >> 2, 2 < uVar7) {
    __wrap__ZdlPv(*puVar1);
    puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 4);
    *(undefined4 **)(param_1 + 4) = puVar1;
    iVar6 = *(int *)(param_1 + 8) - (int)puVar1;
  }
  if (uVar7 == 1) {
    uVar3 = 0x55;
  }
  else {
    if (uVar7 != 2) {
      return;
    }
    uVar3 = 0xaa;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  return;
}


// ==== 00324564  FUN_00324564  size=52

undefined4 FUN_00324564(undefined4 *param_1)

{
  pthread_key_t *ppVar1;
  __thread_struct *this;
  void *__pointer;
  
  ppVar1 = (pthread_key_t *)std::__ndk1::__thread_local_data();
  __pointer = (void *)*param_1;
  *param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  (*(code *)param_1[1])(param_1[2]);
  this = (__thread_struct *)*param_1;
  *param_1 = 0;
  if (this != (__thread_struct *)0x0) {
    std::__ndk1::__thread_struct::~__thread_struct(this);
    __wrap__ZdlPv();
  }
  __wrap__ZdlPv(param_1);
  return 0;
}


// ==== 00324660  FUN_00324660  size=64

undefined4 * FUN_00324660(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  puVar2 = (undefined4 *)__wrap__Znwj(0x4c);
  uVar5 = *(undefined4 *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8);
  puVar2[2] = iVar3;
  *puVar2 = &DAT_0058827c;
  puVar2[1] = uVar5;
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  FUN_00323e18(puVar2 + 3,param_1 + 0xc);
  return puVar2;
}


// ==== 003246e0  FUN_003246e0  size=54

void FUN_003246e0(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  *param_2 = &DAT_0058827c;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  param_2[2] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  FUN_00323e18(param_2 + 3,param_1 + 0xc);
  return;
}


// ==== 00324750  FUN_00324750  size=64

void FUN_00324750(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0029f9f8(param_1 + 0xc);
  piVar4 = *(int **)(param_1 + 8);
  if (piVar4 == (int *)0x0) {
    return;
  }
  piVar2 = piVar4 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 != 0) {
    return;
  }
  (**(code **)(*piVar4 + 8))(piVar4);
  std::__ndk1::__shared_weak_count::__release_weak();
  return;
}


// ==== 00324790  FUN_00324790  size=74

void FUN_00324790(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0029f9f8(param_1 + 0xc);
  piVar4 = *(int **)(param_1 + 8);
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 003248e0  FUN_003248e0  size=34

int FUN_003248e0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN12AudioLibrary10SoundCache21CreateJobForApkSchemeERKNSt6__ndk110shared_ptrINS_10SoundEntryEEERKN8UriUtils8UriPartsEE3$_0"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN12AudioLibrary10SoundCache21CreateJobForApkSchemeERKNSt6__ndk110shared_ptrINS_10SoundEntryEEERKN8UriUtils8UriPartsEE3$_0"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003249fc  FUN_003249fc  size=64

undefined4 * FUN_003249fc(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  puVar2 = (undefined4 *)__wrap__Znwj(0x4c);
  uVar5 = *(undefined4 *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 8);
  puVar2[2] = iVar3;
  *puVar2 = &DAT_005882e4;
  puVar2[1] = uVar5;
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  FUN_00323e18(puVar2 + 3,param_1 + 0xc);
  return puVar2;
}


// ==== 00324a7c  FUN_00324a7c  size=54

void FUN_00324a7c(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  *param_2 = &DAT_005882e4;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  param_2[2] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  FUN_00323e18(param_2 + 3,param_1 + 0xc);
  return;
}


// ==== 00324aec  FUN_00324aec  size=230

void FUN_00324aec(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  void *__addr;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  stat sStack_88;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if ((*(byte *)(param_1 + 0x24) & 1) == 0) {
    iVar2 = param_1 + 0x25;
  }
  iVar2 = __open_2(iVar2,0);
  iVar3 = fstat(iVar2,&sStack_88);
  if (iVar3 == 0) {
    __addr = mmap((void *)0x0,sStack_88.st_blksize,1,2,iVar2,0);
    if (__addr == (void *)0xffffffff) {
      iVar3 = *(int *)(param_1 + 0x2c);
      if ((*(byte *)(param_1 + 0x24) & 1) == 0) {
        iVar3 = param_1 + 0x25;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Audio/SoundCache.cpp",
                   "Sound cache load failed: %s",iVar3);
      close(iVar2);
      return;
    }
    iVar3 = *(int *)(param_1 + 4);
    uVar4 = __wrap__Znwj(0x14);
    FUN_003a5a84(uVar4,__addr,sStack_88.st_blksize);
    puVar5 = (undefined4 *)__wrap__Znwj(0x10);
    puVar5[2] = 0;
    puVar5[3] = uVar4;
    *puVar5 = &PTR____shared_weak_count_005882b4;
    puVar5[1] = 0;
    piVar7 = *(int **)(iVar3 + 0x10);
    *(undefined4 *)(iVar3 + 0xc) = uVar4;
    *(undefined4 **)(iVar3 + 0x10) = puVar5;
    if (piVar7 != (int *)0x0) {
      piVar6 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar3 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    munmap(__addr,sStack_88.st_blksize);
    DataMemoryBarrier(0x1b);
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x14) = 1;
    close(iVar2);
    return;
  }
  return;
}


// ==== 003a1614  FUN_003a1614  size=3992

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_003a1614(uint *param_1,char *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  size_t sVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  double dVar17;
  undefined8 local_a8;
  void *local_a0;
  undefined8 local_98;
  void *local_90;
  undefined4 local_88;
  size_t sStack_84;
  void *local_80;
  uint local_7c;
  undefined4 uStack_78;
  void *local_74;
  undefined1 auStack_70 [8];
  undefined4 local_68;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined2 uStack_62;
  void *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50;
  undefined1 auStack_48 [28];
  undefined1 auStack_2c [8];
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  FUN_00502154(auStack_48,0);
  local_58 = 0;
  uStack_54 = 0;
  local_50 = 0;
  sVar3 = strlen(param_2);
  if (0xffffffef < sVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar3 < 0xb) {
    local_88 = CONCAT31(local_88._1_3_,(char)(sVar3 << 1));
    pvVar4 = (void *)((int)&local_88 + 1);
    if (sVar3 != 0) goto LAB_003a1672;
  }
  else {
    uVar7 = sVar3 + 0x10 & 0xfffffff0;
    pvVar4 = (void *)__wrap__Znwj(uVar7);
    local_88 = uVar7 | 1;
    sStack_84 = sVar3;
    local_80 = pvVar4;
LAB_003a1672:
    memcpy(pvVar4,param_2,sVar3);
  }
  *(undefined1 *)((int)pvVar4 + sVar3) = 0;
  iVar5 = thunk_FUN_004fdba4(&local_88,auStack_48,&local_58);
  if (iVar5 == 0) {
    if ((local_88 & 1) != 0) {
      __wrap__ZdlPv(local_80);
    }
  }
  else {
    iVar5 = FUN_00504458(auStack_48);
    if ((local_88 & 1) != 0) {
      __wrap__ZdlPv(local_80);
    }
    if (iVar5 != 0) {
      uVar6 = FUN_005050d8(auStack_48,"VideoId");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((*param_1 & 1) != 0) {
          __wrap__ZdlPv(param_1[2]);
        }
        param_1[2] = (uint)local_80;
        *param_1 = local_88;
        param_1[1] = sStack_84;
      }
      uVar6 = FUN_005050d8(auStack_48,"Channel");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((param_1[3] & 1) != 0) {
          __wrap__ZdlPv(param_1[5]);
        }
        param_1[5] = (uint)local_80;
        param_1[3] = local_88;
        param_1[4] = sStack_84;
      }
      uVar6 = FUN_005050d8(auStack_48,"Provider");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((param_1[6] & 1) != 0) {
          __wrap__ZdlPv(param_1[8]);
        }
        param_1[8] = (uint)local_80;
        param_1[6] = local_88;
        param_1[7] = sStack_84;
      }
      uVar6 = FUN_005050d8(auStack_48,"InitialWidth");
      iVar5 = FUN_00504148(uVar6,1);
      if (iVar5 != 0) {
        uVar7 = FUN_00502e28(uVar6);
        param_1[0x18] = uVar7;
      }
      uVar6 = FUN_005050d8(auStack_48,"InitialHeight");
      iVar5 = FUN_00504148(uVar6,1);
      if (iVar5 != 0) {
        uVar7 = FUN_00502e28(uVar6);
        param_1[0x19] = uVar7;
      }
      uVar6 = FUN_005050d8(auStack_48,"Duration");
      iVar5 = FUN_00504148(uVar6,1);
      if (iVar5 != 0) {
        uVar7 = FUN_00502e28(uVar6);
        param_1[0x1a] = uVar7;
      }
      uVar6 = FUN_005050d8(auStack_48,"IsSeekable");
      iVar5 = FUN_00505878();
      if (iVar5 != 0) {
        bVar2 = FUN_00503fa8(uVar6);
        *(byte *)(param_1 + 0x1b) = bVar2;
      }
      uVar6 = FUN_005050d8(auStack_48,"VideoUrl");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((param_1[9] & 1) != 0) {
          __wrap__ZdlPv(param_1[0xb]);
        }
        param_1[0xb] = (uint)local_80;
        param_1[9] = local_88;
        param_1[10] = sStack_84;
      }
      uVar6 = FUN_005050d8(auStack_48,"DrmProxyUrl");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((param_1[0xc] & 1) != 0) {
          __wrap__ZdlPv(param_1[0xe]);
        }
        param_1[0xe] = (uint)local_80;
        param_1[0xc] = local_88;
        param_1[0xd] = sStack_84;
      }
      uStack_63 = 0;
      uStack_64 = 0x45;
      local_68 = 0x4e4f4e08;
      uVar6 = FUN_005050d8(auStack_48,"DrmSecurityLevel");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((local_68 & 1) != 0) {
          __wrap__ZdlPv(local_60);
        }
        local_60 = local_80;
        local_68 = local_88;
        uStack_64 = (undefined1)sStack_84;
        uStack_63 = (undefined1)(sStack_84 >> 8);
        uStack_62 = (undefined2)(sStack_84 >> 0x10);
      }
      pvVar4 = local_60;
      if ((local_68 & 1) == 0) {
        pvVar4 = (void *)((int)&local_68 + 1);
      }
      uVar7 = ovrVideo_VideoStreamingSecurityLevelFromString(pvVar4);
      param_1[0xf] = uVar7;
      uVar6 = FUN_005050d8(auStack_48,"DashManifestXml");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((param_1[0x11] & 1) != 0) {
          __wrap__ZdlPv(param_1[0x13]);
        }
        param_1[0x13] = (uint)local_80;
        param_1[0x11] = local_88;
        param_1[0x12] = sStack_84;
      }
      puVar12 = param_1 + 0x32;
      FUN_00298a3c(param_1 + 0x31,*puVar12);
      param_1[0x31] = (uint)puVar12;
      *puVar12 = 0;
      param_1[0x33] = 0;
      iVar5 = FUN_0050558c(auStack_48,"HttpRequestHeaders");
      if (iVar5 != 0) {
        uVar6 = FUN_005051bc(auStack_48,"HttpRequestHeaders");
        FUN_00505bfc(&local_88,uVar6);
        FUN_00501e8c(auStack_70,&local_88);
        while( true ) {
          FUN_00505c22(&local_88,uVar6);
          FUN_00501e8c(&local_98,&local_88);
          iVar5 = FUN_00501cd2(auStack_70,&local_98);
          if (iVar5 != 0) break;
          FUN_00501ca4(auStack_70);
          iVar5 = FUN_005058f8();
          if (iVar5 != 0) {
            FUN_00501da4(&local_98,auStack_70);
            uVar8 = FUN_00501ca4(auStack_70);
            FUN_00502c3c(&local_a8,uVar8);
            local_88 = (uint)local_98;
            sStack_84 = local_98._4_4_;
            local_74 = local_a0;
            local_7c = (uint)local_a8;
            uStack_78 = local_a8._4_4_;
            local_98 = 0;
            local_80 = local_90;
            local_90 = (void *)0x0;
            local_a8 = 0;
            local_a0 = (void *)0x0;
            FUN_00298e3c(auStack_2c,param_1 + 0x31,&local_88,&local_88);
            if ((local_7c & 1) != 0) {
              __wrap__ZdlPv(local_74);
            }
            if ((local_88 & 1) != 0) {
              __wrap__ZdlPv(local_80);
            }
            if ((local_a8 & 1) != 0) {
              __wrap__ZdlPv(local_a0);
            }
            if ((local_98 & 1) != 0) {
              __wrap__ZdlPv(local_90);
            }
          }
          FUN_00501e8c(&local_88,auStack_70);
          FUN_00501caa(auStack_70);
        }
      }
      uVar6 = FUN_005050d8(auStack_48,"IsSyncMedia");
      iVar5 = FUN_00505878();
      if (iVar5 != 0) {
        bVar2 = FUN_00503fa8(uVar6);
        *(byte *)(param_1 + 0x34) = bVar2;
      }
      uVar6 = FUN_005050d8(auStack_48,"ClientAnalyticsData");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((param_1[0x58] & 1) != 0) {
          __wrap__ZdlPv(param_1[0x5a]);
        }
        param_1[0x5a] = (uint)local_80;
        param_1[0x58] = local_88;
        param_1[0x59] = sStack_84;
      }
      uVar6 = FUN_005050d8(auStack_48,"IsLiveMedia");
      iVar5 = FUN_00505878();
      if (iVar5 != 0) {
        bVar2 = FUN_00503fa8(uVar6);
        *(byte *)((int)param_1 + 0xd1) = bVar2;
      }
      uVar6 = FUN_005050d8(auStack_48,"Aes128Key");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((param_1[0x52] & 1) != 0) {
          __wrap__ZdlPv(param_1[0x54]);
        }
        param_1[0x54] = (uint)local_80;
        param_1[0x52] = local_88;
        param_1[0x53] = sStack_84;
      }
      uVar6 = FUN_005050d8(auStack_48,&DAT_00083cfc);
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((param_1[0x55] & 1) != 0) {
          __wrap__ZdlPv(param_1[0x57]);
        }
        param_1[0x57] = (uint)local_80;
        param_1[0x55] = local_88;
        param_1[0x56] = sStack_84;
      }
      uVar6 = FUN_005050d8(auStack_48,"VideoMimeType");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((param_1[0x1c] & 1) != 0) {
          __wrap__ZdlPv(param_1[0x1e]);
        }
        param_1[0x1e] = (uint)local_80;
        param_1[0x1c] = local_88;
        param_1[0x1d] = sStack_84;
      }
      uVar6 = FUN_005050d8(auStack_48,"AudioMimeType");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((param_1[0x1f] & 1) != 0) {
          __wrap__ZdlPv(param_1[0x21]);
        }
        param_1[0x21] = (uint)local_80;
        param_1[0x1f] = local_88;
        param_1[0x20] = sStack_84;
      }
      puVar12 = param_1 + 0x23;
      puVar14 = param_1 + 0x22;
      FUN_0022f248(puVar14,*puVar12);
      param_1[0x22] = (uint)puVar12;
      *puVar12 = 0;
      param_1[0x24] = 0;
      iVar5 = FUN_0050558c(auStack_48,"SubtitleMimeTypes");
      if (iVar5 != 0) {
        uVar6 = FUN_005051bc(auStack_48,"SubtitleMimeTypes");
        FUN_00505bfc(&local_88,uVar6);
        FUN_00501e8c(&local_a8,&local_88);
        while( true ) {
          FUN_00505c22(&local_88,uVar6);
          FUN_00501e8c(&local_98,&local_88);
          iVar5 = FUN_00501cd2(&local_a8,&local_98);
          if (iVar5 != 0) break;
          FUN_00501ca4(&local_a8);
          iVar5 = FUN_005058f8();
          if (iVar5 != 0) {
            FUN_00501da4(&local_88,&local_a8);
            uVar8 = FUN_00501ca4(&local_a8);
            FUN_00502c3c(&local_7c,uVar8);
            FUN_002accbe(&local_98,puVar14,puVar12,&local_88,&local_88);
            FUN_002accbe(&local_98,puVar14,puVar12,&local_7c,&local_7c);
            if ((local_7c & 1) != 0) {
              __wrap__ZdlPv(local_74);
            }
            if ((local_88 & 1) != 0) {
              __wrap__ZdlPv(local_80);
            }
          }
          FUN_00501e8c(&local_88,&local_a8);
          FUN_00501caa(&local_a8);
        }
      }
      uVar6 = FUN_005050d8(auStack_48,"AudioChannelLayout");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((param_1[0x25] & 1) != 0) {
          __wrap__ZdlPv(param_1[0x27]);
        }
        param_1[0x27] = (uint)local_80;
        param_1[0x25] = local_88;
        param_1[0x26] = sStack_84;
      }
      puVar12 = param_1 + 0x29;
      FUN_0022f248(param_1 + 0x28,*puVar12);
      param_1[0x28] = (uint)puVar12;
      *puVar12 = 0;
      param_1[0x2a] = 0;
      iVar5 = FUN_0050558c(auStack_48,"AudioTracks");
      if (iVar5 != 0) {
        uVar6 = FUN_005051bc(auStack_48,"AudioTracks");
        FUN_00505bfc(&local_88,uVar6);
        FUN_00501e8c(auStack_2c,&local_88);
        while( true ) {
          FUN_00505c22(&local_88,uVar6);
          FUN_00501e8c(&local_98,&local_88);
          iVar5 = FUN_00501cd2(auStack_2c,&local_98);
          if (iVar5 != 0) break;
          FUN_00501ca4(auStack_2c);
          iVar5 = FUN_005031a0();
          if (iVar5 != 0) {
            FUN_00501da4(&local_98,auStack_2c);
            FUN_00501ca4(auStack_2c);
            local_7c = FUN_00502e28();
            local_80 = local_90;
            local_88 = (uint)local_98;
            sStack_84 = local_98._4_4_;
            local_98 = 0;
            local_90 = (void *)0x0;
            FUN_003a3556(&local_a8,param_1 + 0x28,&local_88,&local_88);
            if ((local_88 & 1) != 0) {
              __wrap__ZdlPv(local_80);
            }
            if ((local_98 & 1) != 0) {
              __wrap__ZdlPv(local_90);
            }
          }
          FUN_00501e8c(&local_88,auStack_2c);
          FUN_00501caa(auStack_2c);
        }
      }
      puVar12 = param_1 + 0x2c;
      FUN_00298a3c(param_1 + 0x2b,*puVar12);
      param_1[0x2b] = (uint)puVar12;
      *puVar12 = 0;
      param_1[0x2d] = 0;
      iVar5 = FUN_0050558c(auStack_48,"SubtitleTracks");
      if (iVar5 != 0) {
        uVar6 = FUN_005051bc(auStack_48,"SubtitleTracks");
        FUN_00505bfc(&local_88,uVar6);
        FUN_00501e8c(auStack_70,&local_88);
        while( true ) {
          FUN_00505c22(&local_88,uVar6);
          FUN_00501e8c(&local_98,&local_88);
          iVar5 = FUN_00501cd2(auStack_70,&local_98);
          if (iVar5 != 0) break;
          FUN_00501ca4(auStack_70);
          iVar5 = FUN_005058f8();
          if (iVar5 != 0) {
            FUN_00501da4(&local_98,auStack_70);
            uVar8 = FUN_00501ca4(auStack_70);
            FUN_00502c3c(&local_a8,uVar8);
            local_88 = (uint)local_98;
            sStack_84 = local_98._4_4_;
            local_74 = local_a0;
            local_7c = (uint)local_a8;
            uStack_78 = local_a8._4_4_;
            local_98 = 0;
            local_80 = local_90;
            local_90 = (void *)0x0;
            local_a8 = 0;
            local_a0 = (void *)0x0;
            FUN_00298e3c(auStack_2c,param_1 + 0x2b,&local_88,&local_88);
            if ((local_7c & 1) != 0) {
              __wrap__ZdlPv(local_74);
            }
            if ((local_88 & 1) != 0) {
              __wrap__ZdlPv(local_80);
            }
            if ((local_a8 & 1) != 0) {
              __wrap__ZdlPv(local_a0);
            }
            if ((local_98 & 1) != 0) {
              __wrap__ZdlPv(local_90);
            }
          }
          FUN_00501e8c(&local_88,auStack_70);
          FUN_00501caa(auStack_70);
        }
      }
      puVar12 = param_1 + 0x2f;
      puVar14 = param_1 + 0x2e;
      FUN_00298d52(puVar14,*puVar12);
      param_1[0x2e] = (uint)puVar12;
      *puVar12 = 0;
      param_1[0x30] = 0;
      uVar6 = FUN_005051bc(auStack_48,"VideoTracks");
      iVar5 = FUN_0050444c();
      if (iVar5 != 0) {
        FUN_00505bfc(&local_88,uVar6);
        FUN_00501e8c(&local_98,&local_88);
        while( true ) {
          FUN_00505c22(&local_88,uVar6);
          FUN_00501e8c(&local_a8,&local_88);
          iVar5 = FUN_00501cd2(&local_98,&local_a8);
          if (iVar5 != 0) break;
          FUN_00501ca4(&local_98);
          iVar5 = FUN_0050444c();
          if (iVar5 != 0) {
            iVar5 = FUN_00501d78(&local_98);
            uVar8 = FUN_00501ca4(&local_98);
            FUN_004fde70(&local_88,uVar8);
            pvVar4 = local_80;
            sVar3 = sStack_84;
            uVar7 = local_88;
            uVar1 = (undefined1)local_88;
            puVar15 = (uint *)*puVar12;
            local_80 = (void *)0x0;
            local_88 = 0;
            sStack_84 = 0;
            local_a8._0_7_ = CONCAT43(sVar3,(int3)(uVar7 >> 8));
            puVar13 = puVar12;
            puVar16 = puVar12;
            while (puVar15 != (uint *)0x0) {
              while (puVar16 = puVar15, iVar5 < (int)puVar16[4]) {
                puVar13 = puVar16;
                puVar15 = (uint *)*puVar16;
                if ((uint *)*puVar16 == (uint *)0x0) {
                  uVar9 = *puVar16;
                  goto joined_r0x003a1ff8;
                }
              }
              if (iVar5 <= (int)puVar16[4]) break;
              puVar13 = puVar16 + 1;
              puVar15 = (uint *)*puVar13;
            }
            uVar9 = *puVar13;
joined_r0x003a1ff8:
            if (uVar9 == 0) {
              puVar10 = (undefined4 *)__wrap__Znwj(0x20);
              uVar8 = (uint)local_a8;
              *(undefined4 *)((int)puVar10 + 0x15) = uVar8;
              puVar10[6] = local_a8._3_4_;
              puVar10[7] = pvVar4;
              *(undefined1 *)(puVar10 + 5) = uVar1;
              puVar10[4] = iVar5;
              *puVar10 = 0;
              puVar10[1] = 0;
              puVar10[2] = puVar16;
              local_a8 = local_a8 & 0xff00000000000000;
              *puVar13 = (uint)puVar10;
              if (*(uint *)*puVar14 != 0) {
                *puVar14 = *(uint *)*puVar14;
                puVar10 = (undefined4 *)*puVar13;
              }
              FUN_001a706e(param_1[0x2f],puVar10);
              param_1[0x30] = param_1[0x30] + 1;
            }
            else if ((uVar7 & 1) != 0) {
              __wrap__ZdlPv(pvVar4);
            }
            if ((local_88 & 1) != 0) {
              __wrap__ZdlPv(local_80);
            }
          }
          FUN_00501e8c(&local_88,&local_98);
          FUN_00501caa(&local_98);
        }
      }
      uVar6 = FUN_005050d8(auStack_48,"FrameRotation");
      iVar5 = FUN_00504148(uVar6,1);
      if (iVar5 != 0) {
        iVar5 = FUN_00502e28(uVar6);
        if (iVar5 < 0xb4) {
          if ((iVar5 == 0) || (iVar5 == 0x5a)) {
LAB_003a20ae:
            uVar7 = FUN_00502e28(uVar6);
            param_1[0x45] = uVar7;
          }
        }
        else if (iVar5 == 0x10e || iVar5 == 0xb4) goto LAB_003a20ae;
      }
      uVar6 = FUN_005050d8(auStack_48,"FrameAspectRatio");
      iVar5 = FUN_00504148(uVar6,3);
      if (iVar5 != 0) {
        dVar17 = (double)FUN_00503c88(uVar6);
        param_1[0x46] = (uint)(float)dVar17;
      }
      uVar6 = FUN_005050d8(auStack_48,"FrameRate");
      iVar5 = FUN_00504148(uVar6,3);
      if (iVar5 != 0) {
        dVar17 = (double)FUN_00503c88(uVar6);
        param_1[0x17] = (uint)(float)dVar17;
      }
      uVar6 = FUN_005050d8(auStack_48,"HasCameraMotionData");
      iVar5 = FUN_00505878();
      if (iVar5 != 0) {
        bVar2 = FUN_00503fa8(uVar6);
        *(byte *)((int)param_1 + 0xd2) = bVar2;
      }
      uVar6 = FUN_005050d8(auStack_48,"EnableFocus");
      iVar5 = FUN_00505878();
      if (iVar5 != 0) {
        bVar2 = FUN_00503fa8(uVar6);
        *(byte *)(param_1 + 0x14) = bVar2;
      }
      uVar6 = FUN_005050d8(auStack_48,"OffFocusLevel");
      iVar5 = FUN_00504148(uVar6,3);
      if (iVar5 != 0) {
        dVar17 = (double)FUN_00503c88(uVar6);
        param_1[0x15] = (uint)(float)dVar17;
      }
      uVar6 = FUN_005050d8(auStack_48,"FocusWidthDegrees");
      iVar5 = FUN_00504148(uVar6,3);
      if (iVar5 != 0) {
        dVar17 = (double)FUN_00503c88(uVar6);
        param_1[0x16] = (uint)(float)dVar17;
      }
      uVar6 = FUN_005050d8(auStack_48,"VideoRendererName");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((param_1[0x35] & 1) != 0) {
          __wrap__ZdlPv(param_1[0x37]);
        }
        param_1[0x37] = (uint)local_80;
        *(ulonglong *)(param_1 + 0x35) = CONCAT44(sStack_84,local_88);
      }
      uVar6 = FUN_005050d8(auStack_48,"AudioRendererName");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((param_1[0x38] & 1) != 0) {
          __wrap__ZdlPv(param_1[0x3a]);
        }
        param_1[0x3a] = (uint)local_80;
        *(ulonglong *)(param_1 + 0x38) = CONCAT44(sStack_84,local_88);
      }
      uVar6 = FUN_005050d8(auStack_48,"OverrideProjectionMetadata");
      iVar5 = FUN_00505878();
      if (iVar5 != 0) {
        bVar2 = FUN_00503fa8(uVar6);
        *(byte *)(param_1 + 0x5b) = bVar2;
      }
      puVar12 = param_1 + 0x3b;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)puVar12);
      uVar6 = FUN_005050d8(auStack_48,"ProjectionMetadataSource");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((*puVar12 & 1) != 0) {
          __wrap__ZdlPv(param_1[0x3d]);
        }
        param_1[0x3d] = (uint)local_80;
        *(ulonglong *)puVar12 = CONCAT44(sStack_84,local_88);
      }
      local_98 = 0;
      param_1[0x41] = 0;
      param_1[0x42] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_1[0x43] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_1[0x44] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_90 = (void *)0x0;
      uVar6 = FUN_005050d8(auStack_48,"Projection");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((local_98 & 1) != 0) {
          __wrap__ZdlPv(local_90);
        }
        local_98 = CONCAT44(sStack_84,local_88);
        local_90 = local_80;
        pvVar4 = local_80;
        if ((local_88 & 1) == 0) {
          pvVar4 = (void *)((int)&local_98 + 1);
        }
        uVar7 = ovrVideo_ProjectionTypeFromString(pvVar4);
        param_1[0x41] = uVar7;
      }
      local_a8 = 0;
      local_a0 = (void *)0x0;
      uVar6 = FUN_005050d8(auStack_48,"StereoMode");
      iVar5 = FUN_005058f8();
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((local_a8 & 1) != 0) {
          __wrap__ZdlPv(local_a0);
        }
        local_a8 = CONCAT44(sStack_84,local_88);
        local_a0 = local_80;
        pvVar4 = local_80;
        if ((local_88 & 1) == 0) {
          pvVar4 = (void *)((int)&local_a8 + 1);
        }
        uVar7 = ovrVideo_ImageStereoModeFromString(pvVar4);
        param_1[0x42] = uVar7;
        pvVar4 = local_a0;
        if ((local_a8 & 1) == 0) {
          pvVar4 = (void *)((int)&local_a8 + 1);
        }
        bVar2 = ovrVideo_FullRect3DFromString(pvVar4);
        *(byte *)(param_1 + 0x43) = bVar2;
      }
      param_1[0x4f] = 0;
      param_1[0x50] = 0;
      param_1[0x51] = 0;
      iVar5 = FUN_0050558c(auStack_48,"Pose");
      if (iVar5 != 0) {
        uVar6 = FUN_005051bc(auStack_48,"Pose");
        iVar5 = FUN_00504458();
        if (iVar5 != 0) {
          uVar8 = FUN_005050d8(uVar6,"Yaw");
          iVar5 = FUN_00504148(uVar8,3);
          if (iVar5 != 0) {
            dVar17 = (double)FUN_00503c88(uVar8);
            param_1[0x4f] = (uint)(float)dVar17;
          }
          uVar8 = FUN_005050d8(uVar6,"Pitch");
          iVar5 = FUN_00504148(uVar8,3);
          if (iVar5 != 0) {
            dVar17 = (double)FUN_00503c88(uVar8);
            param_1[0x50] = (uint)(float)dVar17;
          }
          uVar6 = FUN_005050d8(uVar6,&DAT_000967af);
          iVar5 = FUN_00504148(uVar6,3);
          if (iVar5 != 0) {
            dVar17 = (double)FUN_00503c88(uVar6);
            param_1[0x51] = (uint)(float)dVar17;
          }
        }
      }
      param_1[0x47] = 0x43b40000;
      param_1[0x48] = 0x43340000;
      param_1[0x49] = 0;
      param_1[0x4a] = 0;
      uVar6 = FUN_005050d8(auStack_48,&DAT_000a403a);
      iVar5 = FUN_00504148(uVar6,3);
      if (iVar5 != 0) {
        dVar17 = (double)FUN_00503c88(uVar6);
        param_1[0x47] = (uint)(float)dVar17;
      }
      uVar6 = FUN_005050d8(auStack_48,&DAT_000a3f8c);
      iVar5 = FUN_00504148(uVar6,3);
      if (iVar5 != 0) {
        dVar17 = (double)FUN_00503c88(uVar6);
        param_1[0x48] = (uint)(float)dVar17;
      }
      uVar6 = FUN_005050d8(auStack_48,"Horizon");
      iVar5 = FUN_00504148(uVar6,3);
      if (iVar5 != 0) {
        dVar17 = (double)FUN_00503c88(uVar6);
        param_1[0x49] = (uint)(float)dVar17;
      }
      uVar6 = FUN_005050d8(auStack_48,"Meridian");
      iVar5 = FUN_00504148(uVar6,3);
      if (iVar5 != 0) {
        dVar17 = (double)FUN_00503c88(uVar6);
        param_1[0x4a] = (uint)(float)dVar17;
      }
      param_1[0x4b] = 0;
      param_1[0x4c] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_1[0x4d] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_1[0x4e] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar5 = FUN_0050558c(auStack_48,"RightFov");
      if (iVar5 != 0) {
        uVar6 = FUN_005051bc(auStack_48,"RightFov");
        iVar5 = FUN_00504458();
        if (iVar5 != 0) {
          uVar8 = FUN_005050d8(uVar6,&DAT_000a403a);
          iVar5 = FUN_00504148(uVar8,3);
          if (iVar5 != 0) {
            dVar17 = (double)FUN_00503c88(uVar8);
            param_1[0x4b] = (uint)(float)dVar17;
          }
          uVar8 = FUN_005050d8(uVar6,&DAT_000a3f8c);
          iVar5 = FUN_00504148(uVar8,3);
          if (iVar5 != 0) {
            dVar17 = (double)FUN_00503c88(uVar8);
            param_1[0x4c] = (uint)(float)dVar17;
          }
          uVar8 = FUN_005050d8(uVar6,"Horizon");
          iVar5 = FUN_00504148(uVar8,3);
          if (iVar5 != 0) {
            dVar17 = (double)FUN_00503c88(uVar8);
            param_1[0x4d] = (uint)(float)dVar17;
          }
          uVar6 = FUN_005050d8(uVar6,"Meridian");
          iVar5 = FUN_00504148(uVar6,3);
          if (iVar5 != 0) {
            dVar17 = (double)FUN_00503c88(uVar6);
            param_1[0x4e] = (uint)(float)dVar17;
          }
        }
      }
      uVar6 = FUN_005050d8(auStack_48,"VR180MeshData");
      iVar5 = FUN_005058f8();
      puVar12 = param_1 + 0x3e;
      if (iVar5 != 0) {
        FUN_00502c3c(&local_88,uVar6);
        if ((*puVar12 & 1) != 0) {
          __wrap__ZdlPv(param_1[0x40]);
        }
        param_1[0x40] = (uint)local_80;
        *(ulonglong *)puVar12 = CONCAT44(sStack_84,local_88);
      }
      if ((*puVar12 & 1) == 0) {
        pbVar11 = (byte *)((int)param_1 + 0xf9);
      }
      else {
        pbVar11 = (byte *)param_1[0x40];
      }
      param_1[0x44] = (uint)pbVar11;
      uVar6 = FUN_005050d8(auStack_48,"DidUpdate");
      iVar5 = FUN_00505878();
      if (iVar5 != 0) {
        bVar2 = FUN_00503fa8(uVar6);
        *(byte *)((int)param_1 + 0x16d) = bVar2;
      }
      if ((local_a8 & 1) != 0) {
        __wrap__ZdlPv(local_a0);
      }
      if ((local_98 & 1) != 0) {
        __wrap__ZdlPv(local_90);
      }
      if ((local_68 & 1) != 0) {
        __wrap__ZdlPv(local_60);
      }
      uVar6 = 1;
      goto LAB_003a2664;
    }
  }
  iVar5 = local_50;
  if ((local_58 & 1) == 0) {
    iVar5 = (int)&local_58 + 1;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/Common/ShellVideoSDKRenderer/cpp/VideoDescription.cpp",
               "VideoDescription::FromJSON: Error loading %s : %s",param_2,iVar5);
  uVar6 = 0;
LAB_003a2664:
  if ((local_58 & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  FUN_005027f0(auStack_48);
  return uVar6;
}


// ==== 003a5a84  FUN_003a5a84  size=1296

int * FUN_003a5a84(int *param_1,int *param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  void *__dest;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint __n;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  ushort *__src;
  ushort *puVar11;
  uint uVar12;
  uint __size;
  void *extraout_r12;
  ushort *puVar13;
  bool bVar14;
  bool bVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  
  *param_1 = 0;
  param_1[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  if (param_3 < 4) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                 "%s:%d: Invariant failure (%s).Invalid buffer specified WavFile constructor.. Check caller."
                 ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0x7f,
                 "bufferLength >= sizeof(int)");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar8 = *param_2;
  if (iVar8 == 0x5367674f) {
    param_1[2] = 0x10;
    iVar8 = FUN_00576710(param_2,param_3,param_1 + 1,param_1 + 3,param_1);
    param_1[4] = iVar8;
    if (iVar8 != -1) {
      return param_1;
    }
    FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                 "%s:%d: Invariant failure (%s).Failed to decode ogg file. Check caller.",
                 "arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0x7a,
                 "outWav.samplesPerChannel != -1");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((int)param_3 < 0xc) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                 "%s:%d: Invariant failure (%s).Wav file corrupt. Buffer of length %zd did not contain all of the wav file. Check caller."
                 ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0x8e,
                 "bufStream <= endBufStream",param_3);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (iVar8 != 0x46464952) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                 "%s:%d: Invariant failure (%s).Wav header has the wrong chunk id %#x it should have been %#x. Check caller."
                 ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0xa5,
                 "wavHeader->ChunkId == WavHeaderChunkId",iVar8,0x46464952);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_3 < param_2[1] + 8U) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                 "%s:%d: Invariant failure (%s).Wav Header ChunkSize was %i, but passed in buffer size was %zd which should have been at least 8 bytes larger. Check caller."
                 ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0xaa,
                 "bufferLength >= static_cast<size_t>(wavHeader->ChunkSize + 8)",param_2[1],param_3)
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_2[2] != 0x45564157) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                 "%s:%d: Invariant failure (%s).Wav header Format is wrong. It should have been %#x but was %#x. Check caller."
                 ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0xaf,
                 "wavHeader->Format == WavHeaderFormat",0x45564157,param_2[2]);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar11 = (ushort *)((int)param_2 + param_3);
  puVar6 = (ushort *)(param_2 + 3);
  do {
    puVar5 = puVar6;
    puVar10 = puVar5 + 4;
    if (puVar11 < puVar10) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                   "%s:%d: Invariant failure (%s).Wav file corrupt. Buffer of length %zd did not contain all of the wav file. Check caller."
                   ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0x8e,
                   "bufStream <= endBufStream",param_3);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar6 = (ushort *)(*(int *)(puVar5 + 2) + (int)puVar10);
    if (puVar11 < puVar6) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                   "%s:%d: Invariant failure (%s).Wav file corrupt. Buffer of length %zd did not contain all of the wav file. Check caller."
                   ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0x8e,
                   "bufStream <= endBufStream",param_3);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  } while (*(int *)puVar5 != 0x20746d66);
  uVar2 = puVar5[5];
  iVar8 = (int)(short)uVar2;
  param_1[1] = iVar8;
  if (8 < (iVar8 - 1U & 0xffff)) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                 "%s:%d: Invariant failure (%s).Wav file bad NumChannels: %i. Check caller.",
                 "arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0xb7,
                 "audioChannels >= 1 && audioChannels <= 9",iVar8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[3] = *(int *)(puVar5 + 6);
  uVar12 = (uint)(short)puVar5[0xb];
  param_1[2] = uVar12;
  uVar1 = puVar5[4];
  if (uVar1 == 0xfffe) {
    if (uVar2 != 4) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                   "%s:%d: Invariant failure (%s).We only support 4 channel bformat ambisonic wav files, supplied file had %d channels, use AmbiX for high order. Check caller."
                   ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0xc1,
                   "audioChannels == 4",iVar8);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((short)puVar5[0xc] < 0x16) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                   "%s:%d: Invariant failure (%s).We only support 4 channel bformat ambisonic wav files, supplied file did not have the required extended information, was probably an unsupported extended wav file format, use AmbiX for high order. Check caller."
                   ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0xc5,
                   "fmtChunk->ExtendedSize >= 22");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar4 = *(int *)(puVar5 + 0x10);
    bVar14 = iVar4 == 1;
    iVar9 = 0xfffe;
    if (bVar14) {
      iVar4 = *(int *)(puVar5 + 0x12);
      iVar9 = 0x11d30721;
    }
    bVar15 = bVar14 && iVar4 == iVar9;
    if (bVar14 && iVar4 == iVar9) {
      bVar15 = *(int *)(puVar5 + 0x14) == -0x3e37bb7a;
    }
    bVar14 = false;
    if (bVar15) {
      bVar14 = *(int *)(puVar5 + 0x16) == 0xca;
    }
    if (!bVar14) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                   "%s:%d: Invariant failure (%s).We only support 4 channel bformat ambisonic wav files, supplied file was an extended wav of a diffrent type, use AmbiX for high order. Check caller."
                   ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0xca,
                   "fmtExtChunk->SubFormat[i] == AmbisonicBFormatGUID[i]");
                    /* WARNING: Subroutine does not return */
      abort();
    }
LAB_003a5bbc:
    puVar13 = (ushort *)0x0;
  }
  else {
    if (uVar1 == 1) goto LAB_003a5bbc;
    do {
      puVar13 = puVar6;
      if (puVar11 < puVar13 + 4) {
        FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                     "%s:%d: Invariant failure (%s).Wav file corrupt. Buffer of length %zd did not contain all of the wav file. Check caller."
                     ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0x8e,
                     "bufStream <= endBufStream",param_3);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar6 = (ushort *)((int)(puVar13 + 4) + *(int *)(puVar13 + 2));
      if (puVar11 < puVar6) {
        FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                     "%s:%d: Invariant failure (%s).Wav file corrupt. Buffer of length %zd did not contain all of the wav file. Check caller."
                     ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0x8e,
                     "bufStream <= endBufStream",param_3);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    } while (*(int *)puVar13 != 0x74636166);
  }
  do {
    puVar7 = puVar6;
    __src = puVar7 + 4;
    if (puVar11 < __src) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                   "%s:%d: Invariant failure (%s).Wav file corrupt. Buffer of length %zd did not contain all of the wav file. Check caller."
                   ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0x8e,
                   "bufStream <= endBufStream",param_3);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar6 = (ushort *)((int)__src + *(int *)(puVar7 + 2));
    if (puVar11 < puVar6) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                   "%s:%d: Invariant failure (%s).Wav file corrupt. Buffer of length %zd did not contain all of the wav file. Check caller."
                   ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0x8e,
                   "bufStream <= endBufStream",param_3);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  } while (*(int *)puVar7 != 0x61746164);
  if (uVar1 == 0xfffe || uVar1 == 1) {
    iVar9 = FUN_00579970(*(int *)(puVar7 + 2),
                         (int)(uVar12 * iVar8 + ((uint)((int)(uVar12 * iVar8) >> 0x1f) >> 0x1d)) >>
                         3);
    param_1[4] = iVar9;
    iVar4 = (int)(uVar12 + (uVar12 >> 0x1d)) >> 3;
  }
  else {
    param_1[2] = 0x10;
    iVar9 = *(int *)(puVar13 + 4);
    iVar4 = 2;
    if (*puVar10 == 0x11) {
      iVar9 = iVar9 * iVar8;
    }
    param_1[4] = iVar9;
  }
  __size = iVar9 * iVar8 * iVar4;
  __dest = malloc(__size);
  *param_1 = (int)__dest;
  uVar12 = *puVar10 - 1;
  switch(uVar12) {
  case 1:
    iVar4 = *(int *)(puVar5 + 2);
    bVar14 = SBORROW4(iVar4,0x20);
    iVar9 = iVar4 + -0x20;
    if (0x1f < iVar4) {
      uVar12 = (uint)(short)puVar5[0xf];
    }
    if (0x1f < iVar4) {
      bVar14 = SBORROW4(iVar4,uVar12 * 4);
      iVar9 = iVar4 + uVar12 * -4;
    }
    if (iVar9 < 0 != bVar14) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                   "%s:%d: Invariant failure (%s).Format chunk is too small. Microsoft ADPCM requires enough space for header and at least 7 coefficients. Check caller."
                   ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0x10d,
                   "(fmtChunk->ChunkSize >= (int)sizeof(MicrosoftADPCMChunk)) && (fmtChunk->ChunkSize >= madpcmChunk->NumCoef * (int)sizeof(AudioLibrary::MicrosoftAdpcmCoef))"
                  );
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_003a6648(__dest,__src,*(undefined4 *)(puVar7 + 2),(int)(short)puVar5[10],iVar8,puVar5 + 0x10
                 ,uVar12);
    break;
  case 2:
  case 3:
  case 4:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
switchD_003a5c70_caseD_2:
    FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                 "Wav file uses an unsupported audio format %#x");
                    /* WARNING: Subroutine does not return */
    abort();
  case 5:
    goto switchD_003a5c70_caseD_5;
  case 6:
    FUN_003a60c0(__src,*(undefined4 *)(puVar7 + 2),__dest);
    break;
  case 0x10:
    FUN_003a621c(__dest,__src,*(undefined4 *)(puVar7 + 2),(int)(short)puVar5[10],
                 (int)(short)puVar5[0xb],iVar8);
    break;
  default:
    uVar12 = 0xfffe;
    if (*puVar10 != 0xfffe) goto switchD_003a5c70_caseD_2;
  case 0:
    __n = *(uint *)(puVar7 + 2);
    if (__n <= __size) {
      uVar12 = (int)puVar11 - (int)__src;
    }
    if (__n <= __size && __n <= uVar12) {
      memcpy(__dest,__src,__n);
    }
    else {
      FUN_00559724("checked_memcpy_robust");
      __dest = extraout_r12;
switchD_003a5c70_caseD_5:
      FUN_003a61d0(__src,*(undefined4 *)(puVar7 + 2),__dest);
    }
  }
  if (uVar1 == 0xfffe) {
    if (param_1[2] != 0x10) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",
                   "%s:%d: Invariant failure (%s).BFormat must be 16 bit samples. Check caller.",
                   "arvr/apps/SystemShell/Common/AudioLibrary/cpp/WavFile.cpp",0x11f,
                   "bitsPerSample == 16");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < param_1[4]) {
      iVar8 = *param_1;
      iVar9 = 0;
      do {
        iVar4 = iVar8 + iVar9 * 8;
        fVar16 = (float)VectorSignedToFloat((int)*(short *)(iVar8 + iVar9 * 8),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar17 = fVar16 * 1.4142135;
        if (fVar16 * 1.4142135 < -32767.0) {
          fVar17 = -32767.0;
        }
        uVar12 = in_fpscr & 0xfffffff | (uint)(fVar17 < 32767.0) << 0x1f |
                 (uint)(fVar17 == 32767.0) << 0x1e;
        in_fpscr = uVar12 | (uint)NAN(fVar17) << 0x1c;
        bVar3 = (byte)(uVar12 >> 0x18);
        if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar17 = 32767.0;
        }
        *(undefined2 *)(iVar4 + 6) = *(undefined2 *)(iVar4 + 2);
        *(undefined4 *)(iVar4 + 2) = *(undefined4 *)(iVar4 + 4);
        *(short *)(iVar8 + iVar9 * 8) = (short)(int)fVar17;
        iVar9 = iVar9 + 1;
      } while (iVar9 < param_1[4]);
    }
  }
  return param_1;
}


// ==== 00298164  FUN_00298164  size=36

void FUN_00298164(int param_1,int *param_2,int param_3)

{
  code *pcVar1;
  
  *(undefined1 *)(param_1 + 0x48) = 0;
  if (param_3 == 0) {
    pcVar1 = *(code **)(*param_2 + 0x30);
  }
  else {
    pcVar1 = *(code **)(*param_2 + 0x3c);
  }
  (*pcVar1)(param_2);
                    /* WARNING: Could not recover jumptable at 0x00298186. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x24))(param_2);
  return;
}


// ==== 00298188  FUN_00298188  size=6

undefined1 FUN_00298188(int param_1)

{
  return *(undefined1 *)(param_1 + 0x48);
}


// ==== 0029818e  FUN_0029818e  size=22

bool FUN_0029818e(int param_1)

{
  if (*(char *)(param_1 + 0x49) == '\0') {
    return *(int *)(param_1 + 0x50) != 0;
  }
  return true;
}


// ==== 002981a4  FUN_002981a4  size=34

void FUN_002981a4(undefined2 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0029b300(*(undefined4 *)(param_2 + 0x2c));
  if (iVar1 != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)param_1);
    return;
  }
  *param_1 = 0;
  return;
}


// ==== 002981c6  FUN_002981c6  size=540

void FUN_002981c6(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *__s2;
  int iVar7;
  undefined4 *puVar8;
  void *__s1;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined4 *)*param_1;
    piVar5 = param_1 + 1;
    *param_1 = (int)piVar5;
    *(undefined4 *)(*piVar5 + 8) = 0;
    param_1[2] = 0;
    *piVar5 = 0;
    puVar8 = (undefined4 *)puVar6[1];
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = puVar6;
    }
    if (puVar8 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)puVar8[2];
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else if ((undefined4 *)*puVar6 == puVar8) {
        *puVar6 = 0;
        puVar6 = (undefined4 *)puVar8[2];
        while (puVar2 = (undefined4 *)puVar6[1], (undefined4 *)puVar6[1] != (undefined4 *)0x0) {
          do {
            puVar6 = puVar2;
            puVar2 = (undefined4 *)*puVar6;
          } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
        }
      }
      else {
        puVar6[1] = 0;
        puVar6 = (undefined4 *)puVar8[2];
        puVar2 = (undefined4 *)*puVar6;
        while (puVar2 != (undefined4 *)0x0) {
          do {
            puVar6 = puVar2;
            puVar2 = (undefined4 *)*puVar6;
          } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
          puVar2 = (undefined4 *)puVar6[1];
        }
      }
      puVar2 = puVar8;
      piVar13 = param_2;
      if (param_2 != param_3) {
        do {
          puVar8 = puVar6;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)(puVar2 + 4),(basic_string *)(piVar13 + 4));
          piVar11 = (int *)*piVar5;
          piVar4 = piVar5;
          piVar12 = piVar5;
          if (piVar11 != (int *)0x0) {
            uVar10 = puVar2[5];
            __s1 = (void *)puVar2[6];
            if ((*(byte *)(puVar2 + 4) & 1) == 0) {
              __s1 = (void *)((int)puVar2 + 0x11);
              uVar10 = (uint)(*(byte *)(puVar2 + 4) >> 1);
            }
            do {
              while( true ) {
                piVar12 = piVar11;
                bVar1 = *(byte *)(piVar12 + 4);
                uVar9 = piVar12[5];
                if ((bVar1 & 1) == 0) {
                  uVar9 = (uint)(bVar1 >> 1);
                }
                uVar3 = uVar10;
                if (uVar9 < uVar10) {
                  uVar3 = uVar9;
                }
                if (uVar3 == 0) break;
                __s2 = (void *)piVar12[6];
                if ((bVar1 & 1) == 0) {
                  __s2 = (void *)((int)piVar12 + 0x11);
                }
                uVar3 = memcmp(__s1,__s2,uVar3);
                if (uVar3 == 0) break;
                if (uVar3 < 0x80000000) goto LAB_0029826a;
LAB_002982aa:
                piVar4 = piVar12;
                piVar11 = (int *)*piVar12;
                if ((int *)*piVar12 == (int *)0x0) goto LAB_002982c2;
              }
              if (uVar10 < uVar9) goto LAB_002982aa;
LAB_0029826a:
              piVar11 = (int *)piVar12[1];
            } while ((int *)piVar12[1] != (int *)0x0);
            piVar4 = piVar12 + 1;
          }
LAB_002982c2:
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = piVar12;
          *piVar4 = (int)puVar2;
          if (*(int *)*param_1 != 0) {
            *param_1 = *(int *)*param_1;
            puVar2 = (undefined4 *)*piVar4;
          }
          FUN_001a706e(param_1[1],puVar2);
          param_1[2] = param_1[2] + 1;
          if ((puVar8 == (undefined4 *)0x0) ||
             (puVar6 = (undefined4 *)puVar8[2], puVar6 == (undefined4 *)0x0)) {
            puVar6 = (undefined4 *)0x0;
          }
          else if ((undefined4 *)*puVar6 == puVar8) {
            *puVar6 = 0;
            puVar6 = (undefined4 *)puVar8[2];
            while (puVar2 = (undefined4 *)puVar6[1], (undefined4 *)puVar6[1] != (undefined4 *)0x0) {
              do {
                puVar6 = puVar2;
                puVar2 = (undefined4 *)*puVar6;
              } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
            }
          }
          else {
            puVar6[1] = 0;
            puVar6 = (undefined4 *)puVar8[2];
            puVar2 = (undefined4 *)*puVar6;
            while (puVar2 != (undefined4 *)0x0) {
              do {
                puVar6 = puVar2;
                puVar2 = (undefined4 *)*puVar6;
              } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
              puVar2 = (undefined4 *)puVar6[1];
            }
          }
          piVar4 = (int *)piVar13[1];
          if ((int *)piVar13[1] == (int *)0x0) {
            piVar4 = piVar13 + 2;
            param_2 = (int *)*piVar4;
            if ((int *)*param_2 != piVar13) {
              do {
                iVar7 = *piVar4;
                piVar4 = (int *)(iVar7 + 8);
                param_2 = (int *)*piVar4;
              } while (*param_2 != iVar7);
            }
          }
          else {
            do {
              param_2 = piVar4;
              piVar4 = (int *)*param_2;
            } while ((int *)*param_2 != (int *)0x0);
          }
        } while ((param_2 != param_3) &&
                (puVar2 = puVar8, piVar13 = param_2, puVar8 != (undefined4 *)0x0));
      }
      FUN_0022f248(param_1,puVar8);
      if (puVar6 == (undefined4 *)0x0) goto LAB_002983c0;
      puVar8 = (undefined4 *)puVar6[2];
      while (puVar2 = puVar8, puVar2 != (undefined4 *)0x0) {
        puVar6 = puVar2;
        puVar8 = (undefined4 *)puVar2[2];
      }
    }
    FUN_0022f248(param_1,puVar6);
  }
LAB_002983c0:
  while (param_2 != param_3) {
    FUN_00298408(param_1,param_2 + 4);
    piVar5 = (int *)param_2[1];
    if ((int *)param_2[1] == (int *)0x0) {
      piVar5 = param_2 + 2;
      bVar14 = *(int **)*piVar5 != param_2;
      param_2 = (int *)*piVar5;
      if (bVar14) {
        do {
          iVar7 = *piVar5;
          piVar5 = (int *)(iVar7 + 8);
          param_2 = (int *)*piVar5;
        } while (*param_2 != iVar7);
      }
    }
    else {
      do {
        param_2 = piVar5;
        piVar5 = (int *)*param_2;
      } while ((int *)*param_2 != (int *)0x0);
    }
  }
  return;
}


// ==== 00298408  FUN_00298408  size=190

undefined4 * FUN_00298408(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  void *__s2;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  void *__s1;
  int *piVar8;
  int *piVar9;
  
  puVar2 = (undefined4 *)__wrap__Znwj(0x1c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar2 + 4));
  piVar4 = param_1 + 1;
  piVar8 = (int *)*piVar4;
  piVar9 = piVar4;
  if (piVar8 != (int *)0x0) {
    uVar6 = puVar2[5];
    __s1 = (void *)puVar2[6];
    if ((*(byte *)(puVar2 + 4) & 1) == 0) {
      __s1 = (void *)((int)puVar2 + 0x11);
      uVar6 = (uint)(*(byte *)(puVar2 + 4) >> 1);
    }
    do {
      while( true ) {
        piVar9 = piVar8;
        bVar1 = *(byte *)(piVar9 + 4);
        uVar7 = piVar9[5];
        if ((bVar1 & 1) == 0) {
          uVar7 = (uint)(bVar1 >> 1);
        }
        uVar3 = uVar6;
        if (uVar7 < uVar6) {
          uVar3 = uVar7;
        }
        if (uVar3 == 0) break;
        __s2 = (void *)piVar9[6];
        if ((bVar1 & 1) == 0) {
          __s2 = (void *)((int)piVar9 + 0x11);
        }
        uVar3 = memcmp(__s1,__s2,uVar3);
        if (uVar3 == 0) break;
        if (uVar3 < 0x80000000) goto LAB_00298440;
LAB_0029847c:
        piVar4 = piVar9;
        piVar8 = (int *)*piVar9;
        if ((int *)*piVar9 == (int *)0x0) goto LAB_0029848c;
      }
      if (uVar6 < uVar7) goto LAB_0029847c;
LAB_00298440:
      piVar8 = (int *)piVar9[1];
    } while ((int *)piVar9[1] != (int *)0x0);
    piVar4 = piVar9 + 1;
  }
LAB_0029848c:
  puVar2[2] = piVar9;
  *puVar2 = 0;
  puVar2[1] = 0;
  *piVar4 = (int)puVar2;
  puVar5 = puVar2;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    puVar5 = (undefined4 *)*piVar4;
  }
  FUN_001a706e(param_1[1],puVar5);
  param_1[2] = param_1[2] + 1;
  return puVar2;
}


// ==== 002984d4  FUN_002984d4  size=546

void FUN_002984d4(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *__s2;
  int iVar7;
  undefined4 *puVar8;
  void *__s1;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined4 *)*param_1;
    piVar5 = param_1 + 1;
    *param_1 = (int)piVar5;
    *(undefined4 *)(*piVar5 + 8) = 0;
    param_1[2] = 0;
    *piVar5 = 0;
    puVar8 = (undefined4 *)puVar6[1];
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = puVar6;
    }
    if (puVar8 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)puVar8[2];
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else if ((undefined4 *)*puVar6 == puVar8) {
        *puVar6 = 0;
        puVar6 = (undefined4 *)puVar8[2];
        while (puVar2 = (undefined4 *)puVar6[1], (undefined4 *)puVar6[1] != (undefined4 *)0x0) {
          do {
            puVar6 = puVar2;
            puVar2 = (undefined4 *)*puVar6;
          } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
        }
      }
      else {
        puVar6[1] = 0;
        puVar6 = (undefined4 *)puVar8[2];
        puVar2 = (undefined4 *)*puVar6;
        while (puVar2 != (undefined4 *)0x0) {
          do {
            puVar6 = puVar2;
            puVar2 = (undefined4 *)*puVar6;
          } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
          puVar2 = (undefined4 *)puVar6[1];
        }
      }
      puVar2 = puVar8;
      piVar13 = param_2;
      if (param_2 != param_3) {
        do {
          puVar8 = puVar6;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)(puVar2 + 4),(basic_string *)(piVar13 + 4));
          puVar2[7] = piVar13[7];
          piVar11 = (int *)*piVar5;
          piVar4 = piVar5;
          piVar12 = piVar5;
          if (piVar11 != (int *)0x0) {
            uVar10 = puVar2[5];
            __s1 = (void *)puVar2[6];
            if ((*(byte *)(puVar2 + 4) & 1) == 0) {
              __s1 = (void *)((int)puVar2 + 0x11);
              uVar10 = (uint)(*(byte *)(puVar2 + 4) >> 1);
            }
            do {
              while( true ) {
                piVar12 = piVar11;
                bVar1 = *(byte *)(piVar12 + 4);
                uVar9 = piVar12[5];
                if ((bVar1 & 1) == 0) {
                  uVar9 = (uint)(bVar1 >> 1);
                }
                uVar3 = uVar10;
                if (uVar9 < uVar10) {
                  uVar3 = uVar9;
                }
                if (uVar3 == 0) break;
                __s2 = (void *)piVar12[6];
                if ((bVar1 & 1) == 0) {
                  __s2 = (void *)((int)piVar12 + 0x11);
                }
                uVar3 = memcmp(__s1,__s2,uVar3);
                if (uVar3 == 0) break;
                if (uVar3 < 0x80000000) goto LAB_0029857e;
LAB_002985be:
                piVar4 = piVar12;
                piVar11 = (int *)*piVar12;
                if ((int *)*piVar12 == (int *)0x0) goto LAB_002985d6;
              }
              if (uVar10 < uVar9) goto LAB_002985be;
LAB_0029857e:
              piVar11 = (int *)piVar12[1];
            } while ((int *)piVar12[1] != (int *)0x0);
            piVar4 = piVar12 + 1;
          }
LAB_002985d6:
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = piVar12;
          *piVar4 = (int)puVar2;
          if (*(int *)*param_1 != 0) {
            *param_1 = *(int *)*param_1;
            puVar2 = (undefined4 *)*piVar4;
          }
          FUN_001a706e(param_1[1],puVar2);
          param_1[2] = param_1[2] + 1;
          if ((puVar8 == (undefined4 *)0x0) ||
             (puVar6 = (undefined4 *)puVar8[2], puVar6 == (undefined4 *)0x0)) {
            puVar6 = (undefined4 *)0x0;
          }
          else if ((undefined4 *)*puVar6 == puVar8) {
            *puVar6 = 0;
            puVar6 = (undefined4 *)puVar8[2];
            while (puVar2 = (undefined4 *)puVar6[1], (undefined4 *)puVar6[1] != (undefined4 *)0x0) {
              do {
                puVar6 = puVar2;
                puVar2 = (undefined4 *)*puVar6;
              } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
            }
          }
          else {
            puVar6[1] = 0;
            puVar6 = (undefined4 *)puVar8[2];
            puVar2 = (undefined4 *)*puVar6;
            while (puVar2 != (undefined4 *)0x0) {
              do {
                puVar6 = puVar2;
                puVar2 = (undefined4 *)*puVar6;
              } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
              puVar2 = (undefined4 *)puVar6[1];
            }
          }
          piVar4 = (int *)piVar13[1];
          if ((int *)piVar13[1] == (int *)0x0) {
            piVar4 = piVar13 + 2;
            param_2 = (int *)*piVar4;
            if ((int *)*param_2 != piVar13) {
              do {
                iVar7 = *piVar4;
                piVar4 = (int *)(iVar7 + 8);
                param_2 = (int *)*piVar4;
              } while (*param_2 != iVar7);
            }
          }
          else {
            do {
              param_2 = piVar4;
              piVar4 = (int *)*param_2;
            } while ((int *)*param_2 != (int *)0x0);
          }
        } while ((param_2 != param_3) &&
                (puVar2 = puVar8, piVar13 = param_2, puVar8 != (undefined4 *)0x0));
      }
      FUN_0022f248(param_1,puVar8);
      if (puVar6 == (undefined4 *)0x0) goto LAB_002986d4;
      puVar8 = (undefined4 *)puVar6[2];
      while (puVar2 = puVar8, puVar2 != (undefined4 *)0x0) {
        puVar6 = puVar2;
        puVar8 = (undefined4 *)puVar2[2];
      }
    }
    FUN_0022f248(param_1,puVar6);
  }
LAB_002986d4:
  while (param_2 != param_3) {
    FUN_0029871c(param_1,param_2 + 4);
    piVar5 = (int *)param_2[1];
    if ((int *)param_2[1] == (int *)0x0) {
      piVar5 = param_2 + 2;
      bVar14 = *(int **)*piVar5 != param_2;
      param_2 = (int *)*piVar5;
      if (bVar14) {
        do {
          iVar7 = *piVar5;
          piVar5 = (int *)(iVar7 + 8);
          param_2 = (int *)*piVar5;
        } while (*param_2 != iVar7);
      }
    }
    else {
      do {
        param_2 = piVar5;
        piVar5 = (int *)*param_2;
      } while ((int *)*param_2 != (int *)0x0);
    }
  }
  return;
}


// ==== 0029871c  FUN_0029871c  size=196

undefined4 * FUN_0029871c(int *param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  void *__s2;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  void *__s1;
  int *piVar8;
  int *piVar9;
  
  puVar2 = (undefined4 *)__wrap__Znwj(0x20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar2 + 4));
  piVar4 = param_1 + 1;
  piVar8 = (int *)*piVar4;
  puVar2[7] = *(undefined4 *)(param_2 + 0xc);
  piVar9 = piVar4;
  if (piVar8 != (int *)0x0) {
    uVar6 = puVar2[5];
    __s1 = (void *)puVar2[6];
    if ((*(byte *)(puVar2 + 4) & 1) == 0) {
      __s1 = (void *)((int)puVar2 + 0x11);
      uVar6 = (uint)(*(byte *)(puVar2 + 4) >> 1);
    }
    do {
      while( true ) {
        piVar9 = piVar8;
        bVar1 = *(byte *)(piVar9 + 4);
        uVar7 = piVar9[5];
        if ((bVar1 & 1) == 0) {
          uVar7 = (uint)(bVar1 >> 1);
        }
        uVar3 = uVar6;
        if (uVar7 < uVar6) {
          uVar3 = uVar7;
        }
        if (uVar3 == 0) break;
        __s2 = (void *)piVar9[6];
        if ((bVar1 & 1) == 0) {
          __s2 = (void *)((int)piVar9 + 0x11);
        }
        uVar3 = memcmp(__s1,__s2,uVar3);
        if (uVar3 == 0) break;
        if (uVar3 < 0x80000000) goto LAB_0029875a;
LAB_00298796:
        piVar4 = piVar9;
        piVar8 = (int *)*piVar9;
        if ((int *)*piVar9 == (int *)0x0) goto LAB_002987a6;
      }
      if (uVar6 < uVar7) goto LAB_00298796;
LAB_0029875a:
      piVar8 = (int *)piVar9[1];
    } while ((int *)piVar9[1] != (int *)0x0);
    piVar4 = piVar9 + 1;
  }
LAB_002987a6:
  puVar2[2] = piVar9;
  *puVar2 = 0;
  puVar2[1] = 0;
  *piVar4 = (int)puVar2;
  puVar5 = puVar2;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    puVar5 = (undefined4 *)*piVar4;
  }
  FUN_001a706e(param_1[1],puVar5);
  param_1[2] = param_1[2] + 1;
  return puVar2;
}


// ==== 002987ee  FUN_002987ee  size=552

void FUN_002987ee(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *__s2;
  int iVar7;
  undefined4 *puVar8;
  void *__s1;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined4 *)*param_1;
    piVar5 = param_1 + 1;
    *param_1 = (int)piVar5;
    *(undefined4 *)(*piVar5 + 8) = 0;
    param_1[2] = 0;
    *piVar5 = 0;
    puVar8 = (undefined4 *)puVar6[1];
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = puVar6;
    }
    if (puVar8 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)puVar8[2];
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else if ((undefined4 *)*puVar6 == puVar8) {
        *puVar6 = 0;
        puVar6 = (undefined4 *)puVar8[2];
        while (puVar2 = (undefined4 *)puVar6[1], (undefined4 *)puVar6[1] != (undefined4 *)0x0) {
          do {
            puVar6 = puVar2;
            puVar2 = (undefined4 *)*puVar6;
          } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
        }
      }
      else {
        puVar6[1] = 0;
        puVar6 = (undefined4 *)puVar8[2];
        puVar2 = (undefined4 *)*puVar6;
        while (puVar2 != (undefined4 *)0x0) {
          do {
            puVar6 = puVar2;
            puVar2 = (undefined4 *)*puVar6;
          } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
          puVar2 = (undefined4 *)puVar6[1];
        }
      }
      puVar2 = puVar8;
      piVar13 = param_2;
      if (param_2 != param_3) {
        do {
          puVar8 = puVar6;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)(puVar2 + 4),(basic_string *)(piVar13 + 4));
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)(puVar2 + 7),(basic_string *)(piVar13 + 7));
          piVar11 = (int *)*piVar5;
          piVar4 = piVar5;
          piVar12 = piVar5;
          if (piVar11 != (int *)0x0) {
            uVar10 = puVar2[5];
            __s1 = (void *)puVar2[6];
            if ((*(byte *)(puVar2 + 4) & 1) == 0) {
              __s1 = (void *)((int)puVar2 + 0x11);
              uVar10 = (uint)(*(byte *)(puVar2 + 4) >> 1);
            }
            do {
              while( true ) {
                piVar12 = piVar11;
                bVar1 = *(byte *)(piVar12 + 4);
                uVar9 = piVar12[5];
                if ((bVar1 & 1) == 0) {
                  uVar9 = (uint)(bVar1 >> 1);
                }
                uVar3 = uVar10;
                if (uVar9 < uVar10) {
                  uVar3 = uVar9;
                }
                if (uVar3 == 0) break;
                __s2 = (void *)piVar12[6];
                if ((bVar1 & 1) == 0) {
                  __s2 = (void *)((int)piVar12 + 0x11);
                }
                uVar3 = memcmp(__s1,__s2,uVar3);
                if (uVar3 == 0) break;
                if (uVar3 < 0x80000000) goto LAB_0029889e;
LAB_002988de:
                piVar4 = piVar12;
                piVar11 = (int *)*piVar12;
                if ((int *)*piVar12 == (int *)0x0) goto LAB_002988f6;
              }
              if (uVar10 < uVar9) goto LAB_002988de;
LAB_0029889e:
              piVar11 = (int *)piVar12[1];
            } while ((int *)piVar12[1] != (int *)0x0);
            piVar4 = piVar12 + 1;
          }
LAB_002988f6:
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = piVar12;
          *piVar4 = (int)puVar2;
          if (*(int *)*param_1 != 0) {
            *param_1 = *(int *)*param_1;
            puVar2 = (undefined4 *)*piVar4;
          }
          FUN_001a706e(param_1[1],puVar2);
          param_1[2] = param_1[2] + 1;
          if ((puVar8 == (undefined4 *)0x0) ||
             (puVar6 = (undefined4 *)puVar8[2], puVar6 == (undefined4 *)0x0)) {
            puVar6 = (undefined4 *)0x0;
          }
          else if ((undefined4 *)*puVar6 == puVar8) {
            *puVar6 = 0;
            puVar6 = (undefined4 *)puVar8[2];
            while (puVar2 = (undefined4 *)puVar6[1], (undefined4 *)puVar6[1] != (undefined4 *)0x0) {
              do {
                puVar6 = puVar2;
                puVar2 = (undefined4 *)*puVar6;
              } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
            }
          }
          else {
            puVar6[1] = 0;
            puVar6 = (undefined4 *)puVar8[2];
            puVar2 = (undefined4 *)*puVar6;
            while (puVar2 != (undefined4 *)0x0) {
              do {
                puVar6 = puVar2;
                puVar2 = (undefined4 *)*puVar6;
              } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
              puVar2 = (undefined4 *)puVar6[1];
            }
          }
          piVar4 = (int *)piVar13[1];
          if ((int *)piVar13[1] == (int *)0x0) {
            piVar4 = piVar13 + 2;
            param_2 = (int *)*piVar4;
            if ((int *)*param_2 != piVar13) {
              do {
                iVar7 = *piVar4;
                piVar4 = (int *)(iVar7 + 8);
                param_2 = (int *)*piVar4;
              } while (*param_2 != iVar7);
            }
          }
          else {
            do {
              param_2 = piVar4;
              piVar4 = (int *)*param_2;
            } while ((int *)*param_2 != (int *)0x0);
          }
        } while ((param_2 != param_3) &&
                (puVar2 = puVar8, piVar13 = param_2, puVar8 != (undefined4 *)0x0));
      }
      FUN_00298a3c(param_1,puVar8);
      if (puVar6 == (undefined4 *)0x0) goto LAB_002989f4;
      puVar8 = (undefined4 *)puVar6[2];
      while (puVar2 = puVar8, puVar2 != (undefined4 *)0x0) {
        puVar6 = puVar2;
        puVar8 = (undefined4 *)puVar2[2];
      }
    }
    FUN_00298a3c(param_1,puVar6);
  }
LAB_002989f4:
  while (param_2 != param_3) {
    FUN_00298a78(param_1,param_2 + 4);
    piVar5 = (int *)param_2[1];
    if ((int *)param_2[1] == (int *)0x0) {
      piVar5 = param_2 + 2;
      bVar14 = *(int **)*piVar5 != param_2;
      param_2 = (int *)*piVar5;
      if (bVar14) {
        do {
          iVar7 = *piVar5;
          piVar5 = (int *)(iVar7 + 8);
          param_2 = (int *)*piVar5;
        } while (*param_2 != iVar7);
      }
    }
    else {
      do {
        param_2 = piVar5;
        piVar5 = (int *)*param_2;
      } while ((int *)*param_2 != (int *)0x0);
    }
  }
  return;
}


// ==== 00298a3c  FUN_00298a3c  size=60

void FUN_00298a3c(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  FUN_00298a3c(param_1,*param_2);
  FUN_00298a3c(param_1,param_2[1]);
  if ((*(byte *)(param_2 + 7) & 1) != 0) {
    __wrap__ZdlPv(param_2[9]);
  }
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    __wrap__ZdlPv(param_2[6]);
  }
  __wrap__ZdlPv(param_2);
  return;
}


// ==== 00298a78  FUN_00298a78  size=206

undefined4 * FUN_00298a78(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  void *__s2;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  void *__s1;
  int *piVar8;
  int *piVar9;
  
  puVar2 = (undefined4 *)__wrap__Znwj(0x28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar2 + 4));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar2 + 7));
  piVar4 = param_1 + 1;
  piVar8 = (int *)*piVar4;
  piVar9 = piVar4;
  if (piVar8 != (int *)0x0) {
    uVar7 = puVar2[5];
    __s1 = (void *)puVar2[6];
    if ((*(byte *)(puVar2 + 4) & 1) == 0) {
      __s1 = (void *)((int)puVar2 + 0x11);
      uVar7 = (uint)(*(byte *)(puVar2 + 4) >> 1);
    }
    do {
      while( true ) {
        piVar9 = piVar8;
        bVar1 = *(byte *)(piVar9 + 4);
        uVar6 = piVar9[5];
        if ((bVar1 & 1) == 0) {
          uVar6 = (uint)(bVar1 >> 1);
        }
        uVar3 = uVar7;
        if (uVar6 < uVar7) {
          uVar3 = uVar6;
        }
        if (uVar3 == 0) break;
        __s2 = (void *)piVar9[6];
        if ((bVar1 & 1) == 0) {
          __s2 = (void *)((int)piVar9 + 0x11);
        }
        uVar3 = memcmp(__s1,__s2,uVar3);
        if (uVar3 == 0) break;
        if (uVar3 < 0x80000000) goto LAB_00298ac0;
LAB_00298afc:
        piVar4 = piVar9;
        piVar8 = (int *)*piVar9;
        if ((int *)*piVar9 == (int *)0x0) goto LAB_00298b0c;
      }
      if (uVar7 < uVar6) goto LAB_00298afc;
LAB_00298ac0:
      piVar8 = (int *)piVar9[1];
    } while ((int *)piVar9[1] != (int *)0x0);
    piVar4 = piVar9 + 1;
  }
LAB_00298b0c:
  puVar2[2] = piVar9;
  *puVar2 = 0;
  puVar2[1] = 0;
  *piVar4 = (int)puVar2;
  puVar5 = puVar2;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    puVar5 = (undefined4 *)*piVar4;
  }
  FUN_001a706e(param_1[1],puVar5);
  param_1[2] = param_1[2] + 1;
  return puVar2;
}


// ==== 00298b66  FUN_00298b66  size=454

void FUN_00298b66(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined4 *)*param_1;
    piVar5 = param_1 + 1;
    *param_1 = (int)piVar5;
    *(undefined4 *)(*piVar5 + 8) = 0;
    param_1[2] = 0;
    *piVar5 = 0;
    puVar9 = (undefined4 *)puVar6[1];
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = puVar6;
    }
    if (puVar9 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)puVar9[2];
      piVar1 = param_2;
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else if ((undefined4 *)*puVar6 == puVar9) {
        *puVar6 = 0;
        puVar6 = (undefined4 *)puVar9[2];
        while (puVar3 = (undefined4 *)puVar6[1], (undefined4 *)puVar6[1] != (undefined4 *)0x0) {
          do {
            puVar6 = puVar3;
            puVar3 = (undefined4 *)*puVar6;
          } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
        }
      }
      else {
        puVar6[1] = 0;
        puVar6 = (undefined4 *)puVar9[2];
        puVar3 = (undefined4 *)*puVar6;
        while (puVar3 != (undefined4 *)0x0) {
          do {
            puVar6 = puVar3;
            puVar3 = (undefined4 *)*puVar6;
          } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
          puVar3 = (undefined4 *)puVar6[1];
        }
      }
      do {
        puVar3 = puVar6;
        param_2 = piVar1;
        if (piVar1 == param_3) break;
        puVar9[4] = piVar1[4];
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(puVar9 + 5),(basic_string *)(piVar1 + 5));
        piVar4 = piVar5;
        piVar7 = piVar5;
        if ((int *)*piVar5 != (int *)0x0) {
          piVar2 = (int *)*piVar5;
          do {
            while (piVar4 = piVar2, piVar4[4] <= (int)puVar9[4]) {
              piVar2 = (int *)piVar4[1];
              if ((int *)piVar4[1] == (int *)0x0) {
                piVar7 = piVar4 + 1;
                goto LAB_00298c10;
              }
            }
            piVar2 = (int *)*piVar4;
            piVar7 = piVar4;
          } while ((int *)*piVar4 != (int *)0x0);
        }
LAB_00298c10:
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = piVar4;
        *piVar7 = (int)puVar9;
        if (*(int *)*param_1 != 0) {
          *param_1 = *(int *)*param_1;
          puVar9 = (undefined4 *)*piVar7;
        }
        FUN_001a706e(param_1[1],puVar9);
        param_1[2] = param_1[2] + 1;
        if ((puVar6 == (undefined4 *)0x0) ||
           (puVar9 = (undefined4 *)puVar6[2], puVar9 == (undefined4 *)0x0)) {
          puVar3 = (undefined4 *)0x0;
        }
        else if ((undefined4 *)*puVar9 == puVar6) {
          *puVar9 = 0;
          puVar3 = (undefined4 *)puVar6[2];
          while (puVar9 = (undefined4 *)puVar3[1], (undefined4 *)puVar3[1] != (undefined4 *)0x0) {
            do {
              puVar3 = puVar9;
              puVar9 = (undefined4 *)*puVar3;
            } while ((undefined4 *)*puVar3 != (undefined4 *)0x0);
          }
        }
        else {
          puVar9[1] = 0;
          puVar3 = (undefined4 *)puVar6[2];
          puVar9 = (undefined4 *)*puVar3;
          while (puVar9 != (undefined4 *)0x0) {
            do {
              puVar3 = puVar9;
              puVar9 = (undefined4 *)*puVar3;
            } while ((undefined4 *)*puVar3 != (undefined4 *)0x0);
            puVar9 = (undefined4 *)puVar3[1];
          }
        }
        piVar4 = (int *)piVar1[1];
        if ((int *)piVar1[1] == (int *)0x0) {
          piVar4 = piVar1 + 2;
          param_2 = (int *)*piVar4;
          if ((int *)*param_2 != piVar1) {
            do {
              iVar8 = *piVar4;
              piVar4 = (int *)(iVar8 + 8);
              param_2 = (int *)*piVar4;
            } while (*param_2 != iVar8);
          }
        }
        else {
          do {
            param_2 = piVar4;
            piVar4 = (int *)*param_2;
          } while ((int *)*param_2 != (int *)0x0);
        }
        bVar10 = puVar6 != (undefined4 *)0x0;
        puVar9 = puVar6;
        puVar6 = puVar3;
        piVar1 = param_2;
      } while (bVar10);
      FUN_00298d52(param_1,puVar9);
      if (puVar3 == (undefined4 *)0x0) goto LAB_00298d0a;
      puVar9 = (undefined4 *)puVar3[2];
      while (puVar6 = puVar9, puVar6 != (undefined4 *)0x0) {
        puVar3 = puVar6;
        puVar9 = (undefined4 *)puVar6[2];
      }
    }
    FUN_00298d52(param_1,puVar3);
  }
LAB_00298d0a:
  while (param_2 != param_3) {
    FUN_00298d82(param_1,param_2 + 4);
    piVar5 = (int *)param_2[1];
    if ((int *)param_2[1] == (int *)0x0) {
      piVar5 = param_2 + 2;
      bVar10 = *(int **)*piVar5 != param_2;
      param_2 = (int *)*piVar5;
      if (bVar10) {
        do {
          iVar8 = *piVar5;
          piVar5 = (int *)(iVar8 + 8);
          param_2 = (int *)*piVar5;
        } while (*param_2 != iVar8);
      }
    }
    else {
      do {
        param_2 = piVar5;
        piVar5 = (int *)*param_2;
      } while ((int *)*param_2 != (int *)0x0);
    }
  }
  return;
}


// ==== 00298d52  FUN_00298d52  size=48

void FUN_00298d52(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  FUN_00298d52(param_1,*param_2);
  FUN_00298d52(param_1,param_2[1]);
  if ((*(byte *)(param_2 + 5) & 1) != 0) {
    __wrap__ZdlPv(param_2[7]);
  }
  __wrap__ZdlPv(param_2);
  return;
}


// ==== 00298d82  FUN_00298d82  size=110

undefined4 * FUN_00298d82(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined4 *)__wrap__Znwj(0x20);
  puVar2[4] = *param_2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar2 + 5));
  piVar3 = param_1 + 1;
  piVar4 = piVar3;
  if ((int *)*piVar3 != (int *)0x0) {
    piVar1 = (int *)*piVar3;
    do {
      while (piVar3 = piVar1, (int)puVar2[4] < piVar3[4]) {
        piVar1 = (int *)*piVar3;
        piVar4 = piVar3;
        if ((int *)*piVar3 == (int *)0x0) goto LAB_00298dc8;
      }
      piVar1 = (int *)piVar3[1];
    } while ((int *)piVar3[1] != (int *)0x0);
    piVar4 = piVar3 + 1;
  }
LAB_00298dc8:
  puVar2[2] = piVar3;
  *puVar2 = 0;
  puVar2[1] = 0;
  *piVar4 = (int)puVar2;
  puVar5 = puVar2;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    puVar5 = (undefined4 *)*piVar4;
  }
  FUN_001a706e(param_1[1],puVar5);
  param_1[2] = param_1[2] + 1;
  return puVar2;
}


// ==== 00298e14  FUN_00298e14  size=34

int FUN_00298e14(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrI18ShellVideoRendererE27__shared_ptr_default_deleteIS1_S1_EE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "NSt6__ndk110shared_ptrI18ShellVideoRendererE27__shared_ptr_default_deleteIS1_S1_EE"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 00298e3c  FUN_00298e3c  size=130

void FUN_00298e3c(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_0022f3b2(param_2,&local_1c);
  iVar5 = *piVar1;
  if (iVar5 != 0) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = iVar5;
    return;
  }
  puVar2 = (undefined4 *)__wrap__Znwj(0x28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar2 + 4));
  uVar6 = *(undefined8 *)(param_4 + 0xc);
  uVar3 = *(undefined4 *)(param_4 + 0x14);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = local_1c;
  puVar2[9] = uVar3;
  *(undefined4 *)(param_4 + 0xc) = 0;
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined4 *)(param_4 + 0x14) = 0;
  *(undefined8 *)(puVar2 + 7) = uVar6;
  *piVar1 = (int)puVar2;
  puVar4 = puVar2;
  if (*(int *)*param_2 != 0) {
    *param_2 = *(int *)*param_2;
    puVar4 = (undefined4 *)*piVar1;
  }
  FUN_001a706e(param_2[1],puVar4);
  param_2[2] = param_2[2] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)puVar2;
  return;
}


// ==== 00298ecc  FUN_00298ecc  size=12

void FUN_00298ecc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  return;
}


// ==== 00298ed8  FUN_00298ed8  size=36

void FUN_00298ed8(undefined4 *param_1,int *param_2)

{
  (**(code **)(*param_2 + 4))(param_2,*param_1,param_1[1],param_1[2],param_1[3],param_1[4],0);
  return;
}


// ==== 00298efc  FUN_00298efc  size=40

void FUN_00298efc(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[1] = 0x7fefffff;
  param_1[2] = 0x3f000000;
  param_1[3] = 0;
  param_1[4] = 0x3f800000;
  return;
}


