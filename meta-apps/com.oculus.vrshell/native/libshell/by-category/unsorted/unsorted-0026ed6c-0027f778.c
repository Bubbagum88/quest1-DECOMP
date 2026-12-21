// unsorted part 12 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0026ed6c  FUN_0026ed6c  [none]
//   0026f9c4  FUN_0026f9c4  [none]
//   0026f9ec  FUN_0026f9ec  [none]
//   0026fbb8  FUN_0026fbb8  [none]
//   0026fcf0  FUN_0026fcf0  [none]
//   002784f4  FUN_002784f4  [none]
//   00278558  FUN_00278558  [none]
//   002785b2  FUN_002785b2  [none]
//   0027878e  FUN_0027878e  [none]
//   002789b8  FUN_002789b8  [none]
//   002789d8  FUN_002789d8  [none]
//   00278a14  FUN_00278a14  [none]
//   00278cfc  FUN_00278cfc  [none]
//   00278d20  FUN_00278d20  [none]
//   00278ddc  FUN_00278ddc  [none]
//   0027a828  FUN_0027a828  [none]
//   0027a87c  FUN_0027a87c  [none]
//   0027a918  FUN_0027a918  [none]
//   0027a978  FUN_0027a978  [none]
//   0027aa0a  FUN_0027aa0a  [none]
//   0027aaf0  _INIT_168  [symbol]
//   0027ab2c  FUN_0027ab2c  [none]
//   0027ac98  _INIT_169  [symbol]
//   0027accc  FUN_0027accc  [none]
//   0027ada4  FUN_0027ada4  [none]
//   0027adf8  FUN_0027adf8  [none]
//   0027ae84  FUN_0027ae84  [none]
//   0027aee8  FUN_0027aee8  [none]
//   0027af24  FUN_0027af24  [none]
//   0027af60  FUN_0027af60  [none]
//   0027af98  FUN_0027af98  [none]
//   0027b03c  FUN_0027b03c  [none]
//   0027b078  FUN_0027b078  [none]
//   0027b0b4  FUN_0027b0b4  [none]
//   0027b0fc  FUN_0027b0fc  [none]
//   0027b14c  FUN_0027b14c  [none]
//   0027b20c  FUN_0027b20c  [none]
//   0027b2a0  FUN_0027b2a0  [none]
//   0027b6c4  FUN_0027b6c4  [none]
//   0027b6f0  FUN_0027b6f0  [none]
//   0027b884  FUN_0027b884  [none]
//   0027b930  FUN_0027b930  [none]
//   0027ba7c  FUN_0027ba7c  [none]
//   0027bc84  FUN_0027bc84  [none]
//   0027be4c  FUN_0027be4c  [none]
//   0027c514  FUN_0027c514  [none]
//   0027c59c  FUN_0027c59c  [none]
//   0027c734  FUN_0027c734  [none]
//   0027c7b0  FUN_0027c7b0  [none]
//   0027c8a4  FUN_0027c8a4  [none]
//   0027ca04  FUN_0027ca04  [none]
//   0027cac8  FUN_0027cac8  [none]
//   0027cbc4  FUN_0027cbc4  [none]
//   0027cce8  FUN_0027cce8  [none]
//   0027cddc  FUN_0027cddc  [none]
//   0027ced0  FUN_0027ced0  [none]
//   0027cfc8  FUN_0027cfc8  [none]
//   0027d0f0  FUN_0027d0f0  [none]
//   0027d650  FUN_0027d650  [none]
//   0027d714  FUN_0027d714  [none]
//   0027d814  FUN_0027d814  [none]
//   0027d948  FUN_0027d948  [none]
//   0027d9f0  FUN_0027d9f0  [none]
//   0027dbc8  FUN_0027dbc8  [none]
//   0027dc98  FUN_0027dc98  [none]
//   0027dde0  FUN_0027dde0  [none]
//   0027e340  FUN_0027e340  [none]
//   0027e408  FUN_0027e408  [none]
//   0027e59c  FUN_0027e59c  [none]
//   0027e64c  FUN_0027e64c  [none]
//   0027e85c  FUN_0027e85c  [none]
//   0027e92c  FUN_0027e92c  [none]
//   0027ea94  FUN_0027ea94  [none]
//   0027ec90  FUN_0027ec90  [none]
//   0027f1ec  FUN_0027f1ec  [none]
//   0027f24c  FUN_0027f24c  [none]
//   0027f778  FUN_0027f778  [none]

// ==== 0026ed6c  FUN_0026ed6c  size=2994

bool FUN_0026ed6c(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  
  uVar4 = *(uint *)(param_1 + 4);
  bVar1 = *param_1;
  uVar12 = uVar4;
  if ((bVar1 & 1) == 0) {
    uVar12 = (uint)(bVar1 >> 1);
  }
  if (uVar12 == 7) {
    iVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,0x9eef1);
    if (iVar5 == 0) {
      return true;
    }
    bVar1 = *param_1;
    uVar4 = *(uint *)(param_1 + 4);
  }
  uVar12 = (uint)(bVar1 >> 1);
  uVar9 = uVar4;
  if ((bVar1 & 1) == 0) {
    uVar9 = uVar12;
  }
  if (uVar9 == 0xd) {
    iVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,0x8da80);
    if (iVar5 == 0) {
      return true;
    }
    bVar1 = *param_1;
    uVar4 = *(uint *)(param_1 + 4);
    uVar12 = (uint)(bVar1 >> 1);
  }
  if ((bVar1 & 1) != 0) {
    uVar12 = uVar4;
  }
  if (((uVar12 != 0x17) ||
      (iVar5 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare((uint)param_1,0,(char *)0xffffffff,0xa7202), iVar5 != 0)) &&
     (iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::find
                        ((char *)param_1,0x97439,0), iVar5 == -1)) {
    iVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::find
                      ((char *)param_1,0x9744e,0);
    if (iVar5 == -1) {
      uVar12 = *(uint *)(param_1 + 4);
      pbVar18 = *(byte **)(param_1 + 8);
      if ((*param_1 & 1) == 0) {
        pbVar18 = param_1 + 1;
        uVar12 = (uint)(*param_1 >> 1);
      }
      uVar4 = 0x14;
      if (uVar12 < 0x14) {
        uVar4 = uVar12;
      }
      pbVar17 = pbVar18 + uVar4;
      uVar9 = uVar4;
      if (0x13 < (int)uVar4) {
        while (uVar10 = uVar9, uVar10 != 0x13) {
          uVar9 = uVar10 - 1;
          if (pbVar18[uVar9] == 0x79) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x13) {
                if ((pbVar18 + (uVar10 - 0x14) != pbVar17) && (pbVar18 + (uVar10 - 0x14) == pbVar18)
                   ) {
                  return true;
                }
                goto LAB_0026ee4c;
              }
              iVar2 = iVar5 + (uVar10 - 2);
              iVar3 = iVar5 + 0x12;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.appsafety"[iVar3]);
          }
        }
      }
LAB_0026ee4c:
      uVar9 = uVar12;
      if (0x20 < uVar12) {
        uVar9 = 0x21;
      }
      if (0x20 < (int)uVar9) {
        uVar10 = uVar9;
        while (uVar7 = uVar10, uVar7 != 0x20) {
          uVar10 = uVar7 - 1;
          if (pbVar18[uVar10] == 0x65) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x20) {
                if ((pbVar18 + (uVar7 - 0x21) != pbVar18 + uVar9) &&
                   (pbVar18 + (uVar7 - 0x21) == pbVar18)) {
                  return true;
                }
                goto LAB_0026ee5a;
              }
              iVar2 = iVar5 + (uVar7 - 2);
              iVar3 = iVar5 + 0x1f;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.backuptransportservice"[iVar3]);
          }
        }
      }
LAB_0026ee5a:
      uVar9 = uVar12;
      if (0x1a < uVar12) {
        uVar9 = 0x1b;
      }
      pbVar19 = pbVar18 + uVar9;
      uVar10 = uVar9;
      if (0x1a < (int)uVar9) {
        while (uVar7 = uVar10, uVar7 != 0x1a) {
          uVar10 = uVar7 - 1;
          if (pbVar18[uVar10] == 0x65) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x1a) {
                if ((pbVar18 + (uVar7 - 0x1b) != pbVar19) && (pbVar18 + (uVar7 - 0x1b) == pbVar18))
                {
                  return true;
                }
                goto LAB_0026ef3e;
              }
              iVar2 = iVar5 + (uVar7 - 2);
              iVar3 = iVar5 + 0x19;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.bugreportservice"[iVar3]);
          }
        }
LAB_0026ef3e:
        uVar10 = uVar9;
        if (0x1a < (int)uVar9) {
          while (uVar7 = uVar10, uVar7 != 0x1a) {
            uVar10 = uVar7 - 1;
            if (pbVar18[uVar10] == 0x72) {
              iVar5 = 0;
              do {
                if (iVar5 == -0x1a) {
                  if ((pbVar18 + (uVar7 - 0x1b) != pbVar19) && (pbVar18 + (uVar7 - 0x1b) == pbVar18)
                     ) {
                    return true;
                  }
                  goto LAB_0026ef44;
                }
                iVar2 = iVar5 + (uVar7 - 2);
                iVar3 = iVar5 + 0x19;
                iVar5 = iVar5 + -1;
              } while (pbVar18[iVar2] == "com.oculus.companion.server"[iVar3]);
            }
          }
        }
      }
LAB_0026ef44:
      uVar10 = uVar12;
      if (0xf < uVar12) {
        uVar10 = 0x10;
      }
      if (0xf < (int)uVar10) {
        uVar7 = uVar10;
        while (uVar11 = uVar7, uVar11 != 0xf) {
          uVar7 = uVar11 - 1;
          if (pbVar18[uVar7] == 0x6d) {
            iVar5 = 0;
            do {
              if (iVar5 == -0xf) {
                if ((pbVar18 + (uVar11 - 0x10) != pbVar18 + uVar10) &&
                   (pbVar18 + (uVar11 - 0x10) == pbVar18)) {
                  return true;
                }
                goto LAB_0026ef56;
              }
              iVar2 = iVar5 + (uVar11 - 2);
              iVar3 = iVar5 + 0xe;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.os.cm"[iVar3]);
          }
        }
      }
LAB_0026ef56:
      if (0x1a < (int)uVar9) {
        while (uVar10 = uVar9, uVar10 != 0x1a) {
          uVar9 = uVar10 - 1;
          if (pbVar18[uVar9] == 0x72) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x1a) {
                if ((pbVar18 + (uVar10 - 0x1b) != pbVar19) && (pbVar18 + (uVar10 - 0x1b) == pbVar18)
                   ) {
                  return true;
                }
                goto LAB_0026ef5a;
              }
              iVar2 = iVar5 + (uVar10 - 2);
              iVar3 = iVar5 + 0x19;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.deviceauthserver"[iVar3]);
          }
        }
      }
LAB_0026ef5a:
      uVar9 = uVar12;
      if (0x18 < uVar12) {
        uVar9 = 0x19;
      }
      pbVar19 = pbVar18 + uVar9;
      uVar10 = uVar9;
      if (0x18 < (int)uVar9) {
        while (uVar7 = uVar10, uVar7 != 0x18) {
          uVar10 = uVar7 - 1;
          if (pbVar18[uVar10] == 0x74) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x18) {
                if ((pbVar18 + (uVar7 - 0x19) != pbVar19) && (pbVar18 + (uVar7 - 0x19) == pbVar18))
                {
                  return true;
                }
                goto LAB_0026ef72;
              }
              iVar2 = iVar5 + (uVar7 - 2);
              iVar3 = iVar5 + 0x17;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.devicecerttest"[iVar3]);
          }
        }
      }
LAB_0026ef72:
      uVar10 = uVar12;
      if (0x1b < uVar12) {
        uVar10 = 0x1c;
      }
      pbVar6 = pbVar18 + uVar10;
      uVar7 = uVar10;
      if (0x1b < (int)uVar10) {
        while (uVar11 = uVar7, uVar11 != 0x1b) {
          uVar7 = uVar11 - 1;
          if (pbVar18[uVar7] == 0x65) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x1b) {
                if ((pbVar18 + (uVar11 - 0x1c) != pbVar6) && (pbVar18 + (uVar11 - 0x1c) == pbVar18))
                {
                  return true;
                }
                goto LAB_0026ef8c;
              }
              iVar2 = iVar5 + (uVar11 - 2);
              iVar3 = iVar5 + 0x1a;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.devicecertservice"[iVar3]);
          }
        }
      }
LAB_0026ef8c:
      uVar7 = uVar12;
      if (0x19 < uVar12) {
        uVar7 = 0x1a;
      }
      pbVar20 = pbVar18 + uVar7;
      uVar11 = uVar7;
      if (0x19 < (int)uVar7) {
        while (uVar13 = uVar11, uVar13 != 0x19) {
          uVar11 = uVar13 - 1;
          if (pbVar18[uVar11] == 0x65) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x19) {
                if ((pbVar18 + (uVar13 - 0x1a) != pbVar20) && (pbVar18 + (uVar13 - 0x1a) == pbVar18)
                   ) {
                  return true;
                }
                goto LAB_0026efa6;
              }
              iVar2 = iVar5 + (uVar13 - 2);
              iVar3 = iVar5 + 0x18;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.externalstorage"[iVar3]);
          }
        }
      }
LAB_0026efa6:
      uVar11 = uVar10;
      if (0x1b < (int)uVar10) {
        while (uVar13 = uVar11, uVar13 != 0x1b) {
          uVar11 = uVar13 - 1;
          if (pbVar18[uVar11] == 0x65) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x1b) {
                if ((pbVar18 + (uVar13 - 0x1c) != pbVar6) && (pbVar18 + (uVar13 - 0x1c) == pbVar18))
                {
                  return true;
                }
                goto LAB_0026f1e2;
              }
              iVar2 = iVar5 + (uVar13 - 2);
              iVar3 = iVar5 + 0x1a;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.gatekeeperservice"[iVar3]);
          }
        }
LAB_0026f1e2:
        uVar11 = uVar10;
        if (0x1b < (int)uVar10) {
          while (uVar13 = uVar11, uVar13 != 0x1b) {
            uVar11 = uVar13 - 1;
            if (pbVar18[uVar11] == 0x72) {
              iVar5 = 0;
              do {
                if (iVar5 == -0x1b) {
                  if ((pbVar18 + (uVar13 - 0x1c) != pbVar6) &&
                     (pbVar18 + (uVar13 - 0x1c) == pbVar18)) {
                    return true;
                  }
                  goto LAB_0026f1ea;
                }
                iVar2 = iVar5 + (uVar13 - 2);
                iVar3 = iVar5 + 0x1a;
                iVar5 = iVar5 + -1;
              } while (pbVar18[iVar2] == "com.oculus.location.geocoder"[iVar3]);
            }
          }
        }
      }
LAB_0026f1ea:
      uVar11 = uVar12;
      if (0x11 < uVar12) {
        uVar11 = 0x12;
      }
      uVar13 = uVar11;
      if (0x11 < (int)uVar11) {
        while (uVar14 = uVar13, uVar14 != 0x11) {
          uVar13 = uVar14 - 1;
          if (pbVar18[uVar13] == 0x65) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x11) {
                if ((pbVar18 + (uVar14 - 0x12) != pbVar18 + uVar11) &&
                   (pbVar18 + (uVar14 - 0x12) == pbVar18)) {
                  return true;
                }
                goto LAB_0026f202;
              }
              iVar2 = iVar5 + (uVar14 - 2);
              iVar3 = iVar5 + 0x10;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.license"[iVar3]);
          }
        }
      }
LAB_0026f202:
      uVar13 = uVar12;
      if (0x1e < uVar12) {
        uVar13 = 0x1f;
      }
      if (0x1e < (int)uVar13) {
        uVar14 = uVar13;
        while (uVar16 = uVar14, uVar16 != 0x1e) {
          uVar14 = uVar16 - 1;
          if (pbVar18[uVar14] == 0x65) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x1e) {
                if ((pbVar18 + (uVar16 - 0x1f) != pbVar18 + uVar13) &&
                   (pbVar18 + (uVar16 - 0x1f) == pbVar18)) {
                  return true;
                }
                goto LAB_0026f210;
              }
              iVar2 = iVar5 + (uVar16 - 2);
              iVar3 = iVar5 + 0x1d;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.linefrequencyservice"[iVar3]);
          }
        }
      }
LAB_0026f210:
      uVar13 = uVar7;
      if (0x19 < (int)uVar7) {
        while (uVar14 = uVar13, uVar14 != 0x19) {
          uVar13 = uVar14 - 1;
          if (pbVar18[uVar13] == 0x72) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x19) {
                if ((pbVar18 + (uVar14 - 0x1a) != pbVar20) && (pbVar18 + (uVar14 - 0x1a) == pbVar18)
                   ) {
                  return true;
                }
                goto LAB_0026f218;
              }
              iVar2 = iVar5 + (uVar14 - 2);
              iVar3 = iVar5 + 0x18;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.os.logcollector"[iVar3]);
          }
        }
      }
LAB_0026f218:
      uVar13 = uVar12;
      if (0x14 < uVar12) {
        uVar13 = 0x15;
      }
      pbVar8 = pbVar18 + uVar13;
      uVar14 = uVar13;
      if (0x14 < (int)uVar13) {
        while (uVar16 = uVar14, uVar16 != 0x14) {
          uVar14 = uVar16 - 1;
          if (pbVar18[uVar14] == 0x65) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x14) {
                if ((pbVar18 + (uVar16 - 0x15) != pbVar8) && (pbVar18 + (uVar16 - 0x15) == pbVar18))
                {
                  return true;
                }
                goto LAB_0026f230;
              }
              iVar2 = iVar5 + (uVar16 - 2);
              iVar3 = iVar5 + 0x13;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.micservice"[iVar3]);
          }
        }
      }
LAB_0026f230:
      uVar14 = uVar12;
      if (0x1c < uVar12) {
        uVar14 = 0x1d;
      }
      if (0x1c < (int)uVar14) {
        uVar16 = uVar14;
        while (uVar15 = uVar16, uVar15 != 0x1c) {
          uVar16 = uVar15 - 1;
          if (pbVar18[uVar16] == 0x79) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x1c) {
                if ((pbVar18 + (uVar15 - 0x1d) != pbVar18 + uVar14) &&
                   (pbVar18 + (uVar15 - 0x1d) == pbVar18)) {
                  return true;
                }
                goto LAB_0026f240;
              }
              iVar2 = iVar5 + (uVar15 - 2);
              iVar3 = iVar5 + 0x1b;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.notification_proxy"[iVar3]);
          }
        }
      }
LAB_0026f240:
      uVar14 = uVar11;
      if (0x11 < (int)uVar11) {
        while (uVar16 = uVar14, uVar16 != 0x11) {
          uVar14 = uVar16 - 1;
          if (pbVar18[uVar14] == 0x61) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x11) {
                if ((pbVar18 + (uVar16 - 0x12) != pbVar18 + uVar11) &&
                   (pbVar18 + (uVar16 - 0x12) == pbVar18)) {
                  return true;
                }
                goto LAB_0026f246;
              }
              iVar2 = iVar5 + (uVar16 - 2);
              iVar3 = iVar5 + 0x10;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.nux.ota"[iVar3]);
          }
        }
      }
LAB_0026f246:
      uVar11 = uVar4;
      if (0x13 < (int)uVar4) {
        while (uVar14 = uVar11, uVar14 != 0x13) {
          uVar11 = uVar14 - 1;
          if (pbVar18[uVar11] == 0x72) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x13) {
                if ((pbVar18 + (uVar14 - 0x14) != pbVar17) && (pbVar18 + (uVar14 - 0x14) == pbVar18)
                   ) {
                  return true;
                }
                goto LAB_0026f24e;
              }
              iVar2 = iVar5 + (uVar14 - 2);
              iVar3 = iVar5 + 0x12;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.preloader"[iVar3]);
          }
        }
      }
LAB_0026f24e:
      uVar11 = uVar12;
      if (0x1d < uVar12) {
        uVar11 = 0x1e;
      }
      if (0x1d < (int)uVar11) {
        uVar14 = uVar11;
        while (uVar16 = uVar14, uVar16 != 0x1d) {
          uVar14 = uVar16 - 1;
          if (pbVar18[uVar14] == 0x65) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x1d) {
                if ((pbVar18 + (uVar16 - 0x1e) != pbVar18 + uVar11) &&
                   (pbVar18 + (uVar16 - 0x1e) == pbVar18)) {
                  return true;
                }
                goto LAB_0026f25e;
              }
              iVar2 = iVar5 + (uVar16 - 2);
              iVar3 = iVar5 + 0x1c;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.provisioningservice"[iVar3]);
          }
        }
      }
LAB_0026f25e:
      if (0x1b < (int)uVar10) {
        while (uVar11 = uVar10, uVar11 != 0x1b) {
          uVar10 = uVar11 - 1;
          if (pbVar18[uVar10] == 0x65) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x1b) {
                if ((pbVar18 + (uVar11 - 0x1c) != pbVar6) && (pbVar18 + (uVar11 - 0x1c) == pbVar18))
                {
                  return true;
                }
                goto LAB_0026f26a;
              }
              iVar2 = iVar5 + (uVar11 - 2);
              iVar3 = iVar5 + 0x1a;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.qalabresetservice"[iVar3]);
          }
        }
      }
LAB_0026f26a:
      uVar10 = uVar9;
      if (0x18 < (int)uVar9) {
        while (uVar11 = uVar10, uVar11 != 0x18) {
          uVar10 = uVar11 - 1;
          if (pbVar18[uVar10] == 0x72) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x18) {
                if ((pbVar18 + (uVar11 - 0x19) != pbVar19) && (pbVar18 + (uVar11 - 0x19) == pbVar18)
                   ) {
                  return true;
                }
                goto LAB_0026f5e8;
              }
              iVar2 = iVar5 + (uVar11 - 2);
              iVar3 = iVar5 + 0x17;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.statscollector"[iVar3]);
          }
        }
LAB_0026f5e8:
        if (0x18 < (int)uVar9) {
          while (uVar10 = uVar9, uVar10 != 0x18) {
            uVar9 = uVar10 - 1;
            if (pbVar18[uVar9] == 0x65) {
              iVar5 = 0;
              do {
                if (iVar5 == -0x18) {
                  if ((pbVar18 + (uVar10 - 0x19) != pbVar19) &&
                     (pbVar18 + (uVar10 - 0x19) == pbVar18)) {
                    return true;
                  }
                  goto LAB_0026f5f0;
                }
                iVar2 = iVar5 + (uVar10 - 2);
                iVar3 = iVar5 + 0x17;
                iVar5 = iVar5 + -1;
              } while (pbVar18[iVar2] == "com.oculus.vralertservice"[iVar3]);
            }
          }
        }
      }
LAB_0026f5f0:
      uVar9 = uVar12;
      if (0x10 < uVar12) {
        uVar9 = 0x11;
      }
      if (0x10 < (int)uVar9) {
        uVar10 = uVar9;
        while (uVar11 = uVar10, uVar11 != 0x10) {
          uVar10 = uVar11 - 1;
          if (pbVar18[uVar10] == 0x74) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x10) {
                if ((pbVar18 + (uVar11 - 0x11) != pbVar18 + uVar9) &&
                   (pbVar18 + (uVar11 - 0x11) == pbVar18)) {
                  return true;
                }
                goto LAB_0026f5fe;
              }
              iVar2 = iVar5 + (uVar11 - 2);
              iVar3 = iVar5 + 0xf;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.vrcast"[iVar3]);
          }
        }
      }
LAB_0026f5fe:
      uVar9 = uVar4;
      if (0x13 < (int)uVar4) {
        while (uVar10 = uVar9, uVar10 != 0x13) {
          uVar9 = uVar10 - 1;
          if (pbVar18[uVar9] == 0x79) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x13) {
                if ((pbVar18 + (uVar10 - 0x14) != pbVar17) && (pbVar18 + (uVar10 - 0x14) == pbVar18)
                   ) {
                  return true;
                }
                goto LAB_0026f690;
              }
              iVar2 = iVar5 + (uVar10 - 2);
              iVar3 = iVar5 + 0x12;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.websafety"[iVar3]);
          }
        }
LAB_0026f690:
        uVar9 = uVar4;
        if (0x13 < (int)uVar4) {
          while (uVar10 = uVar9, uVar10 != 0x13) {
            uVar9 = uVar10 - 1;
            if (pbVar18[uVar9] == 0x72) {
              iVar5 = 0;
              do {
                if (iVar5 == -0x13) {
                  if ((pbVar18 + (uVar10 - 0x14) != pbVar17) &&
                     (pbVar18 + (uVar10 - 0x14) == pbVar18)) {
                    return true;
                  }
                  goto LAB_0026f698;
                }
                iVar2 = iVar5 + (uVar10 - 2);
                iVar3 = iVar5 + 0x12;
                iVar5 = iVar5 + -1;
              } while (pbVar18[iVar2] == "com.oculus.webserver"[iVar3]);
            }
          }
        }
      }
LAB_0026f698:
      uVar9 = uVar12;
      if (0xe < uVar12) {
        uVar9 = 0xf;
      }
      if (0xe < (int)uVar9) {
        uVar10 = uVar9;
        while (uVar11 = uVar10, uVar11 != 0xe) {
          uVar10 = uVar11 - 1;
          if (pbVar18[uVar10] == 0x69) {
            iVar5 = 0;
            do {
              if (iVar5 == -0xe) {
                if ((pbVar18 + (uVar11 - 0xf) != pbVar18 + uVar9) &&
                   (pbVar18 + (uVar11 - 0xf) == pbVar18)) {
                  return true;
                }
                goto LAB_0026f6a6;
              }
              iVar2 = iVar5 + (uVar11 - 2);
              iVar3 = iVar5 + 0xd;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.yadi"[iVar3]);
          }
        }
      }
LAB_0026f6a6:
      uVar9 = uVar13;
      if (0x14 < (int)uVar13) {
        while (uVar10 = uVar9, uVar10 != 0x14) {
          uVar9 = uVar10 - 1;
          if (pbVar18[uVar9] == 0x6d) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x14) {
                if ((pbVar18 + (uVar10 - 0x15) != pbVar8) && (pbVar18 + (uVar10 - 0x15) == pbVar18))
                {
                  return true;
                }
                goto LAB_0026f76e;
              }
              iVar2 = iVar5 + (uVar10 - 2);
              iVar3 = iVar5 + 0x13;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.android.server.am"[iVar3]);
          }
        }
LAB_0026f76e:
        if (0x14 < (int)uVar13) {
          while (uVar9 = uVar13, uVar9 != 0x14) {
            uVar13 = uVar9 - 1;
            if (pbVar18[uVar13] == 0x6d) {
              iVar5 = 0;
              do {
                if (iVar5 == -0x14) {
                  if ((pbVar18 + (uVar9 - 0x15) != pbVar8) && (pbVar18 + (uVar9 - 0x15) == pbVar18))
                  {
                    return true;
                  }
                  goto LAB_0026f776;
                }
                iVar2 = iVar5 + (uVar9 - 2);
                iVar3 = iVar5 + 0x13;
                iVar5 = iVar5 + -1;
              } while (pbVar18[iVar2] == "com.android.server.wm"[iVar3]);
            }
          }
        }
      }
LAB_0026f776:
      uVar9 = uVar12;
      if (0x12 < uVar12) {
        uVar9 = 0x13;
      }
      if (0x12 < (int)uVar9) {
        uVar10 = uVar9;
        while (uVar11 = uVar10, uVar11 != 0x12) {
          uVar10 = uVar11 - 1;
          if (pbVar18[uVar10] == 0x62) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x12) {
                if ((pbVar18 + (uVar11 - 0x13) != pbVar18 + uVar9) &&
                   (pbVar18 + (uVar11 - 0x13) == pbVar18)) {
                  return true;
                }
                goto LAB_0026f784;
              }
              iVar2 = iVar5 + (uVar11 - 2);
              iVar3 = iVar5 + 0x11;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.os.vrusb"[iVar3]);
          }
        }
      }
LAB_0026f784:
      if (0x13 < (int)uVar4) {
        while (uVar9 = uVar4, uVar9 != 0x13) {
          uVar4 = uVar9 - 1;
          if (pbVar18[uVar4] == 0x73) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x13) {
                if ((pbVar18 + (uVar9 - 0x14) != pbVar17) && (pbVar18 + (uVar9 - 0x14) == pbVar18))
                {
                  return true;
                }
                goto LAB_0026f78a;
              }
              iVar2 = iVar5 + (uVar9 - 2);
              iVar3 = iVar5 + 0x12;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.android.settings"[iVar3]);
          }
        }
      }
LAB_0026f78a:
      if (0x19 < (int)uVar7) {
        while (uVar4 = uVar7, uVar4 != 0x19) {
          uVar7 = uVar4 - 1;
          if (pbVar18[uVar7] == 0x6e) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x19) {
                if ((pbVar18 + (uVar4 - 0x1a) != pbVar20) && (pbVar18 + (uVar4 - 0x1a) == pbVar18))
                {
                  return true;
                }
                goto LAB_0026f792;
              }
              iVar2 = iVar5 + (uVar4 - 2);
              iVar3 = iVar5 + 0x18;
              iVar5 = iVar5 + -1;
            } while (pbVar18[iVar2] == "com.oculus.os.vrlockscreen"[iVar3]);
          }
        }
      }
LAB_0026f792:
      if (0x1f < uVar12) {
        uVar12 = 0x20;
      }
      pbVar19 = pbVar18 + uVar12;
      pbVar17 = pbVar19;
      if (0x1f < (int)uVar12) {
        pbVar6 = pbVar19 + -2;
        while (uVar12 != 0x1f) {
          if (pbVar18[uVar12 - 1] == 0x72) {
            iVar5 = 0;
            do {
              if (iVar5 == -0x1f) {
                pbVar17 = pbVar18 + (uVar12 - 0x20);
                goto LAB_0026f92c;
              }
              pbVar20 = pbVar6 + iVar5;
              iVar2 = iVar5 + 0x1e;
              iVar5 = iVar5 + -1;
            } while (*pbVar20 == "com.android.permissioncontroller"[iVar2]);
          }
          pbVar6 = pbVar6 + -1;
          uVar12 = uVar12 - 1;
        }
      }
LAB_0026f92c:
      return pbVar17 != pbVar19 && pbVar17 == pbVar18;
    }
  }
  return true;
}


// ==== 0026f9c4  FUN_0026f9c4  size=40

uint FUN_0026f9c4(byte *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((*param_1 & 1) == 0) {
    uVar2 = (uint)(*param_1 >> 1);
  }
  if ((uVar2 != 0) && (iVar1 = FUN_0026ecf0(param_1), iVar1 == 0)) {
    uVar2 = FUN_0026ed6c(param_1);
    return uVar2 ^ 1;
  }
  return 0;
}


// ==== 0026f9ec  FUN_0026f9ec  size=326

void FUN_0026f9ec(undefined4 *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  undefined4 local_58;
  int *local_54;
  undefined4 local_50;
  int *local_4c;
  int aiStack_48 [4];
  int *local_38;
  int aiStack_30 [4];
  int *local_20;
  int local_18;
  
  local_18 = (int)__stack_chk_guard;
  (**(code **)(*(int *)*param_1 + 0xa4))();
  iVar2 = FUN_0019220e();
  local_50 = *(undefined4 *)(iVar2 + 0x4f4);
  local_4c = *(int **)(iVar2 + 0x4f8);
  if (local_4c != (int *)0x0) {
    piVar3 = local_4c + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  piVar3 = (int *)param_2[4];
  if (piVar3 == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else if (param_2 == piVar3) {
    local_20 = aiStack_30;
    (**(code **)(*piVar3 + 0xc))();
  }
  else {
    local_20 = (int *)(**(code **)(*piVar3 + 8))();
  }
  FUN_0026fbb8(iVar2,&local_50,aiStack_30);
  if (aiStack_30 == local_20) {
    pcVar4 = *(code **)(*local_20 + 0x10);
LAB_0026fa6a:
    (*pcVar4)();
  }
  else if (local_20 != (int *)0x0) {
    pcVar4 = *(code **)(*local_20 + 0x14);
    goto LAB_0026fa6a;
  }
  if (local_4c != (int *)0x0) {
    piVar3 = local_4c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*local_4c + 8))(local_4c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_54 = *(int **)(iVar2 + 0x500);
  local_58 = *(undefined4 *)(iVar2 + 0x4fc);
  if (local_54 != (int *)0x0) {
    piVar3 = local_54 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  piVar3 = (int *)param_3[4];
  if (piVar3 == (int *)0x0) {
    local_38 = (int *)0x0;
  }
  else if (param_3 == piVar3) {
    local_38 = aiStack_48;
    (**(code **)(*piVar3 + 0xc))();
  }
  else {
    local_38 = (int *)(**(code **)(*piVar3 + 8))();
  }
  FUN_0026fbb8(iVar2,&local_58,aiStack_48);
  if (aiStack_48 == local_38) {
    pcVar4 = *(code **)(*local_38 + 0x10);
  }
  else {
    if (local_38 == (int *)0x0) goto LAB_0026faf6;
    pcVar4 = *(code **)(*local_38 + 0x14);
  }
  (*pcVar4)();
LAB_0026faf6:
  if (local_54 != (int *)0x0) {
    piVar3 = local_54 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*local_54 + 8))(local_54);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if ((int)__stack_chk_guard != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0026fbb8  FUN_0026fbb8  size=276

void FUN_0026fbb8(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_58 [4];
  int local_54;
  int local_50 [4];
  int *local_40;
  int local_38 [4];
  int *local_28;
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  piVar2 = (int *)param_3[4];
  iVar6 = *param_2;
  if (piVar2 == (int *)0x0) {
    local_40 = (int *)0x0;
LAB_0026fbea:
    local_28 = (int *)0x0;
  }
  else {
    if (param_3 == piVar2) {
      local_40 = local_50;
      (**(code **)(*piVar2 + 0xc))();
    }
    else {
      local_40 = (int *)(**(code **)(*piVar2 + 8))();
    }
    if (local_40 == (int *)0x0) goto LAB_0026fbea;
    local_28 = local_38;
    if (local_50 == local_40) {
      (**(code **)(*local_40 + 0xc))(local_40,local_28);
    }
    else {
      local_28 = (int *)(**(code **)(*local_40 + 8))();
    }
  }
  FUN_001b6e3c(local_38,iVar6 + 0x10);
  if (local_38 == local_28) {
    pcVar4 = *(code **)(*local_28 + 0x10);
LAB_0026fc3c:
    (*pcVar4)();
  }
  else if (local_28 != (int *)0x0) {
    pcVar4 = *(code **)(*local_28 + 0x14);
    goto LAB_0026fc3c;
  }
  if (local_50 == local_40) {
    pcVar4 = *(code **)(*local_40 + 0x10);
  }
  else {
    if (local_40 == (int *)0x0) goto LAB_0026fc54;
    pcVar4 = *(code **)(*local_40 + 0x14);
  }
  (*pcVar4)();
LAB_0026fc54:
  local_54 = *param_2 + 8;
  FUN_002274b8(local_38,param_1 + 0x68,local_54,&DAT_000ddf42,&local_54,auStack_58);
  iVar5 = *param_2;
  iVar6 = param_2[1];
  if (iVar6 != 0) {
    piVar2 = (int *)(iVar6 + 4);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  piVar2 = *(int **)(local_38[0] + 0x10);
  *(int *)(local_38[0] + 0xc) = iVar5;
  *(int *)(local_38[0] + 0x10) = iVar6;
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar6 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if ((int)__stack_chk_guard == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0026fcf0  FUN_0026fcf0  size=126

undefined * FUN_0026fcf0(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbc7c & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cbc7c), iVar1 != 0))
  {
    FUN_0026fda4(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cbda0,"InternalCurrentPrimaryPackageState",0x1c,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006cbc7c);
    return &DAT_006cbda0;
  }
  return &DAT_006cbda0;
}


// ==== 002784f4  FUN_002784f4  size=96

void FUN_002784f4(int param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  int aiStack_30 [4];
  int *local_20;
  int local_14;
  
  local_20 = aiStack_30;
  local_14 = (int)__stack_chk_guard;
  piVar1 = (int *)param_2[4];
  if (piVar1 == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else if (param_2 == piVar1) {
    (**(code **)(*piVar1 + 0xc))();
  }
  else {
    local_20 = (int *)(**(code **)(*piVar1 + 8))();
  }
  FUN_001b6e3c(aiStack_30,param_1 + 0x360);
  if (aiStack_30 == local_20) {
    pcVar2 = *(code **)(*local_20 + 0x10);
  }
  else {
    if (local_20 == (int *)0x0) goto LAB_00278544;
    pcVar2 = *(code **)(*local_20 + 0x14);
  }
  (*pcVar2)();
LAB_00278544:
  if ((int)__stack_chk_guard == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00278558  FUN_00278558  size=86

bool FUN_00278558(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar4 = *(byte **)(param_1 + 0x33c);
  pbVar6 = *(byte **)(param_1 + 0x340);
  pbVar5 = pbVar4;
  if (pbVar4 != pbVar6) {
    do {
      sVar1 = strlen(param_2);
      sVar3 = *(size_t *)(pbVar4 + 4);
      if ((*pbVar4 & 1) == 0) {
        sVar3 = (size_t)(*pbVar4 >> 1);
      }
    } while (((sVar1 != sVar3) ||
             (iVar2 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)pbVar4,0,(char *)0xffffffff,(uint)param_2), pbVar5 = pbVar4,
             iVar2 != 0)) && (pbVar4 = pbVar4 + 0xc, pbVar5 = pbVar6, pbVar4 != pbVar6));
    pbVar4 = *(byte **)(param_1 + 0x340);
  }
  return pbVar5 != pbVar4;
}


// ==== 002785b2  FUN_002785b2  size=462

void FUN_002785b2(undefined4 *param_1,int *param_2,float *param_3,int *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  float extraout_r0;
  int *piVar4;
  float extraout_r1;
  float extraout_r1_00;
  uint uVar5;
  float extraout_r1_01;
  float extraout_r1_02;
  float fVar6;
  int *piVar7;
  float fVar8;
  float unaff_r11;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar12 = *param_3;
  fVar6 = (float)param_2[1];
  uVar5 = in_fpscr & 0xfffffff | (uint)(fVar12 == 0.0) << 0x1e;
  fVar8 = fVar12;
  if ((byte)(uVar5 >> 0x1e) != 0) {
    fVar8 = 0.0;
  }
  if (fVar6 != 0.0) {
    uVar2 = (int)fVar6 - ((uint)fVar6 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      unaff_r11 = (float)((int)fVar6 - 1U & (uint)fVar8);
      piVar7 = *(int **)(*param_2 + (int)unaff_r11 * 4);
      if (piVar7 != (int *)0x0) {
LAB_00278638:
        do {
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_00278686;
          fVar10 = (float)piVar7[1];
          bVar9 = fVar10 != fVar8;
          if (bVar9) {
            fVar10 = (float)((uint)fVar10 & (int)fVar6 - 1U);
          }
          if (bVar9 && fVar10 != unaff_r11) goto LAB_00278686;
          uVar5 = uVar5 & 0xfffffff | (uint)((float)piVar7[2] == fVar12) << 0x1e;
        } while ((byte)(uVar5 >> 0x1e) == 0);
LAB_00278658:
        uVar1 = 0;
        goto LAB_0027876e;
      }
    }
    else {
      unaff_r11 = fVar8;
      if ((uint)fVar6 <= (uint)fVar8) {
        FUN_0057a3fc(fVar8,fVar6);
        unaff_r11 = extraout_r1;
      }
      piVar7 = *(int **)(*param_2 + (int)unaff_r11 * 4);
      if (piVar7 != (int *)0x0) {
        if (uVar2 < 2) goto LAB_00278638;
        do {
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_00278686;
          fVar10 = (float)piVar7[1];
          if (fVar10 != fVar8) {
            if ((uint)fVar6 <= (uint)fVar10) {
              FUN_0057a3fc(fVar10,fVar6);
              fVar10 = extraout_r1_00;
            }
            if (fVar10 != unaff_r11) goto LAB_00278686;
          }
          uVar5 = uVar5 & 0xfffffff | (uint)((float)piVar7[2] == fVar12) << 0x1e;
        } while ((byte)(uVar5 >> 0x1e) == 0);
        goto LAB_00278658;
      }
    }
  }
LAB_00278686:
  piVar7 = (int *)__wrap__Znwj(0xc);
  iVar3 = param_2[3];
  fVar12 = (float)param_2[4];
  *piVar7 = 0;
  piVar7[1] = (int)fVar8;
  piVar7[2] = *param_4;
  fVar10 = (float)VectorUnsignedToFloat(iVar3 + 1,(byte)(uVar5 >> 0x16) & 3);
  if ((fVar6 == 0.0) ||
     (fVar11 = (float)VectorUnsignedToFloat(fVar6,(byte)(uVar5 >> 0x16) & 3),
     (int)((uint)(fVar12 * fVar11 < fVar10) << 0x1f) < 0)) {
    if ((uint)fVar6 < 3) {
      uVar5 = 1;
    }
    else {
      uVar5 = (uint)(((uint)fVar6 & (int)fVar6 - 1U) != 0);
    }
    ceilf(fVar10 / fVar12);
    uVar5 = uVar5 | (int)fVar6 << 1;
    uVar2 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar5 < uVar2) {
      uVar5 = uVar2;
    }
    FUN_0027878e(param_2,uVar5);
    fVar6 = (float)param_2[1];
    if (((uint)fVar6 & (int)fVar6 - 1U) == 0) {
      unaff_r11 = (float)((uint)fVar8 & (int)fVar6 - 1U);
    }
    else {
      unaff_r11 = fVar8;
      if ((uint)fVar6 <= (uint)fVar8) {
        FUN_0057a3fc(fVar8,fVar6);
        unaff_r11 = extraout_r1_01;
      }
    }
  }
  iVar3 = *param_2;
  piVar4 = *(int **)(iVar3 + (int)unaff_r11 * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2 + 2;
    *piVar7 = *piVar4;
    *piVar4 = (int)piVar7;
    *(int **)(iVar3 + (int)unaff_r11 * 4) = piVar4;
    if (*piVar7 != 0) {
      fVar8 = *(float *)(*piVar7 + 4);
      if (((uint)fVar6 & (int)fVar6 - 1U) == 0) {
        fVar8 = (float)((uint)fVar8 & (int)fVar6 - 1U);
      }
      else if ((uint)fVar6 <= (uint)fVar8) {
        FUN_0057a3fc(fVar8,fVar6);
        fVar8 = extraout_r1_02;
      }
      piVar4 = (int *)(*param_2 + (int)fVar8 * 4);
      goto LAB_00278760;
    }
  }
  else {
    *piVar7 = *piVar4;
LAB_00278760:
    *piVar4 = (int)piVar7;
  }
  param_2[3] = param_2[3] + 1;
  uVar1 = 1;
LAB_0027876e:
  *(undefined1 *)(param_1 + 1) = uVar1;
  *param_1 = piVar7;
  return;
}


// ==== 0027878e  FUN_0027878e  size=546

void FUN_0027878e(int *param_1,uint param_2)

{
  float extraout_r0;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint in_fpscr;
  float fVar9;
  uint uVar10;
  
  if (param_2 == 1) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__ndk1::__next_prime(param_2);
  }
  uVar6 = param_1[1];
  if (param_2 <= uVar6) {
    if (uVar6 <= param_2) {
      return;
    }
    fVar9 = (float)VectorUnsignedToFloat(param_1[3],(byte)(in_fpscr >> 0x16) & 3);
    ceilf(fVar9 / (float)param_1[4]);
    uVar10 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if ((uVar6 < 3) ||
       (uVar3 = uVar6 - (uVar6 >> 1 & 0x55555555),
       uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333),
       1 < (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18)) {
      uVar10 = std::__ndk1::__next_prime(uVar10);
    }
    else if (1 < uVar10) {
      uVar10 = 1 << (0x20U - LZCOUNT(uVar10 - 1) & 0xff);
    }
    if (param_2 < uVar10) {
      param_2 = uVar10;
    }
    if (uVar6 <= param_2) {
      return;
    }
  }
  if (param_2 == 0) {
    iVar1 = *param_1;
    *param_1 = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    param_1[1] = 0;
  }
  else {
    if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar1 = __wrap__Znwj(param_2 << 2);
    iVar2 = *param_1;
    *param_1 = iVar1;
    if (iVar2 != 0) {
      __wrap__ZdlPv();
    }
    uVar6 = 0;
    param_1[1] = param_2;
    do {
      *(undefined4 *)(*param_1 + uVar6 * 4) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_2);
    piVar7 = (int *)param_1[2];
    if (piVar7 != (int *)0x0) {
      uVar6 = piVar7[1];
      uVar10 = param_2 - (param_2 >> 1 & 0x55555555);
      uVar10 = (uVar10 & 0x33333333) + (uVar10 >> 2 & 0x33333333);
      uVar10 = (uVar10 + (uVar10 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar10 < 2) {
        uVar6 = uVar6 & param_2 - 1;
      }
      else if (param_2 <= uVar6) {
        FUN_0057a3fc(uVar6,param_2);
        uVar6 = extraout_r1;
      }
      *(int **)(*param_1 + uVar6 * 4) = param_1 + 2;
      piVar8 = (int *)*piVar7;
      if (piVar8 != (int *)0x0) {
        if (uVar10 < 2) {
          do {
            uVar10 = piVar8[1] & param_2 - 1;
            if (uVar10 != uVar6) {
              piVar5 = piVar8;
              if (*(int *)(*param_1 + uVar10 * 4) == 0) {
                *(int **)(*param_1 + uVar10 * 4) = piVar7;
                uVar6 = uVar10;
              }
              else {
                do {
                  piVar4 = piVar5;
                  piVar5 = (int *)*piVar4;
                  if (piVar5 == (int *)0x0) break;
                } while ((float)piVar8[2] == (float)piVar5[2]);
                *piVar7 = (int)piVar5;
                *piVar4 = **(int **)(*param_1 + uVar10 * 4);
                **(undefined4 **)(*param_1 + uVar10 * 4) = piVar8;
                piVar8 = piVar7;
              }
            }
            piVar5 = (int *)*piVar8;
            piVar7 = piVar8;
            piVar8 = piVar5;
          } while (piVar5 != (int *)0x0);
        }
        else {
          do {
            uVar10 = piVar8[1];
            if (param_2 <= uVar10) {
              FUN_0057a3fc(uVar10,param_2);
              uVar10 = extraout_r1_00;
            }
            if (uVar10 != uVar6) {
              piVar5 = piVar8;
              if (*(int *)(*param_1 + uVar10 * 4) == 0) {
                *(int **)(*param_1 + uVar10 * 4) = piVar7;
                uVar6 = uVar10;
              }
              else {
                do {
                  piVar4 = piVar5;
                  piVar5 = (int *)*piVar4;
                  if (piVar5 == (int *)0x0) break;
                } while ((float)piVar8[2] == (float)piVar5[2]);
                *piVar7 = (int)piVar5;
                *piVar4 = **(int **)(*param_1 + uVar10 * 4);
                **(undefined4 **)(*param_1 + uVar10 * 4) = piVar8;
                piVar8 = piVar7;
              }
            }
            piVar5 = (int *)*piVar8;
            piVar7 = piVar8;
            piVar8 = piVar5;
          } while (piVar5 != (int *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 002789b8  FUN_002789b8  size=14

void FUN_002789b8(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_0019220e_1_00584968;
  param_1[1] = param_2;
  return;
}


// ==== 002789d8  FUN_002789d8  size=58

void FUN_002789d8(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __wrap__Znwj(0x158);
  FUN_0057a3f4(iVar1,0x158);
  iVar2 = FUN_00278a38(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 0x3bc),
                       *(undefined4 *)(param_2 + 0x3c0),iVar1 + 0xb0);
  if (iVar2 != 0) {
    *param_3 = iVar1;
    *(undefined4 *)(iVar1 + 0xb4) = 0;
  }
  return;
}


// ==== 00278a14  FUN_00278a14  size=30

void FUN_00278a14(undefined4 *param_1)

{
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = &PTR_FUN_0019220e_1_00584998;
  return;
}


// ==== 00278cfc  FUN_00278cfc  size=30

void FUN_00278cfc(undefined4 *param_1,undefined4 param_2)

{
  param_1[2] = 0;
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[6] = 0;
  *param_1 = &PTR_FUN_00278d20_1_005849cc;
  param_1[1] = param_2;
  return;
}


// ==== 00278d20  FUN_00278d20  size=86

undefined4 * FUN_00278d20(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[6];
  param_1[6] = 0;
  *param_1 = &PTR_FUN_00278d20_1_005849cc;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  iVar1 = param_1[5];
  param_1[5] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  iVar1 = param_1[4];
  param_1[4] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  iVar1 = param_1[3];
  param_1[3] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  iVar1 = param_1[2];
  param_1[2] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 00278ddc  FUN_00278ddc  size=190

void FUN_00278ddc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00278558(*(undefined4 *)(param_1 + 4),"XR_FB_composition_layer_direct_projection");
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)__wrap__Znwj(8);
    iVar1 = *(int *)(param_1 + 0x18);
    *puVar2 = 0x3b9e11d8;
    puVar2[1] = 0;
    *(undefined4 **)(param_1 + 0x18) = puVar2;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
  }
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  iVar1 = *(int *)(param_1 + 8);
  *puVar2 = 0x3b9be340;
  puVar2[1] = 0;
  puVar2[2] = 2;
  puVar2[3] = 0;
  *(undefined4 **)(param_1 + 8) = puVar2;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  iVar1 = *(int *)(param_1 + 0xc);
  *puVar2 = 0x3b9be340;
  puVar2[1] = 0;
  puVar2[2] = 1;
  puVar2[3] = 0;
  *(undefined4 **)(param_1 + 0xc) = puVar2;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar2[2] = 2;
  puVar2[3] = 0;
  *puVar2 = 0x3b9be340;
  puVar2[1] = uVar3;
  *(undefined4 **)(param_1 + 0x10) = puVar2;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  puVar2 = (undefined4 *)__wrap__Znwj(0x10);
  iVar1 = *(int *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  *puVar2 = 0x3b9be340;
  puVar2[1] = uVar3;
  puVar2[2] = 1;
  puVar2[3] = 0;
  *(undefined4 **)(param_1 + 0x14) = puVar2;
  if (iVar1 == 0) {
    return;
  }
  __wrap__ZdlPv();
  return;
}


// ==== 0027a828  FUN_0027a828  size=78

void FUN_0027a828(int param_1,undefined4 param_2)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  if ((*(int *)(param_1 + 0x14) != 1) && (*(int *)(param_1 + 0x24) == 0)) {
    local_10 = 0x37;
    uStack_c = 0;
    xrAcquireSwapchainImage
              (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&local_10,param_2);
    local_14 = 0x7fffffff;
    local_18 = 0xffffffff;
    local_1c = 0;
    local_20 = 0x38;
    xrWaitSwapchainImage(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&local_20);
    return;
  }
  return;
}


// ==== 0027a87c  FUN_0027a87c  size=44

void FUN_0027a87c(int param_1)

{
  undefined4 local_10;
  undefined4 uStack_c;
  
  if ((*(int *)(param_1 + 0x14) != 1) && (*(int *)(param_1 + 0x24) == 0)) {
    local_10 = 0x39;
    uStack_c = 0;
    xrReleaseSwapchainImage
              (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),&local_10);
    return;
  }
  return;
}


// ==== 0027a918  FUN_0027a918  size=92

void FUN_0027a918(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_1[7];
  param_1[7] = 0;
  *param_1 = &PTR_LAB_0027a8bc_1_005849f8;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  piVar1 = (int *)param_1[4];
  while (piVar1 != (int *)0x0) {
    piVar3 = (int *)piVar1[3];
    iVar2 = *piVar1;
    piVar1[3] = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    __wrap__ZdlPv(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = param_1[2];
  param_1[2] = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 0027a978  FUN_0027a978  size=120

void FUN_0027a978(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  iVar2 = *param_3;
  uVar4 = iVar2 * 0x5bd1e995;
  uVar4 = (uVar4 ^ uVar4 >> 0x18) * 0x5bd1e995 ^ 0x6f47a654;
  uVar4 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
  uVar5 = *param_4;
  *param_4 = 0;
  puVar1[2] = iVar2;
  puVar1[3] = uVar5;
  *puVar1 = 0;
  puVar1[1] = uVar4 ^ uVar4 >> 0xf;
  FUN_0027aa0a(param_1,param_2,puVar1);
  if (*(char *)(param_1 + 4) == '\0') {
    piVar3 = (int *)puVar1[3];
    puVar1[3] = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    __wrap__ZdlPv(puVar1);
    return;
  }
  return;
}


// ==== 0027aa0a  FUN_0027aa0a  size=228

void FUN_0027aa0a(int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  int *piVar4;
  uint extraout_r1_00;
  uint uVar5;
  
  uVar1 = (param_3[2] * 0x5bd1e995 ^ (uint)(param_3[2] * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
          0x6f47a654;
  uVar1 = (uVar1 ^ uVar1 >> 0xd) * 0x5bd1e995;
  param_3[1] = uVar1 ^ uVar1 >> 0xf;
  iVar2 = FUN_001a5cb0(param_2);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = iVar2;
    return;
  }
  uVar5 = param_2[1];
  uVar1 = uVar5 - (uVar5 >> 1 & 0x55555555);
  uVar3 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
  uVar1 = param_3[1];
  uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
  if (uVar3 < 2) {
    uVar1 = uVar1 & uVar5 - 1;
  }
  else if (uVar5 <= uVar1) {
    FUN_0057a3fc(uVar1,uVar5);
    uVar1 = extraout_r1;
  }
  piVar4 = *(int **)(*param_2 + uVar1 * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2 + 2;
    *param_3 = *piVar4;
    *piVar4 = (int)param_3;
    *(int **)(*param_2 + uVar1 * 4) = piVar4;
    if (*param_3 == 0) goto LAB_0027aade;
    uVar1 = *(uint *)(*param_3 + 4);
    if (uVar3 < 2) {
      uVar1 = uVar1 & uVar5 - 1;
    }
    else if (uVar5 <= uVar1) {
      FUN_0057a3fc(uVar1,uVar5);
      uVar1 = extraout_r1_00;
    }
    piVar4 = (int *)(*param_2 + uVar1 * 4);
  }
  else {
    *param_3 = *piVar4;
  }
  *piVar4 = (int)param_3;
LAB_0027aade:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)param_3;
  return;
}


// ==== 0027aaf0  _INIT_168  size=50

void _INIT_168(void)

{
  bool bVar1;
  bool bVar2;
  
  DAT_006cc04c = DAT_006cc064;
  DAT_006cc048 = DAT_006cc060;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(&DAT_006cc060);
    bVar2 = 0xfffffffe < DAT_006cc060;
    bVar1 = (bool)hasExclusiveAccess(&DAT_006cc060);
  } while (!bVar1);
  DAT_006cc060 = DAT_006cc060 + 1;
  DAT_006cc064 = DAT_006cc064 + (uint)bVar2;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 0027ab2c  FUN_0027ab2c  size=352

void FUN_0027ab2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float fVar7;
  float fVar8;
  undefined4 local_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined8 uStack_13c;
  undefined4 local_130;
  undefined4 local_12c;
  char local_128 [256];
  int local_28;
  
  iVar5 = DAT_006cc050;
  local_28 = (int)__stack_chk_guard;
  if (DAT_006cc050 == 0) {
LAB_0027abc6:
    iVar5 = -4;
  }
  else {
    FUN_001e0a9e();
    piVar3 = (int *)FUN_00351008(iVar5,extraout_r1,param_3,param_4);
    iVar5 = DAT_006cc050;
    if (DAT_006cc050 == 0) goto LAB_0027abc6;
    FUN_002b52c4();
    iVar4 = FUN_00351008(iVar5,extraout_r1_00,param_1,param_2);
    iVar5 = -4;
    if (piVar3 != (int *)0x0 && iVar4 != 0) {
      if ((param_5 != (int *)0x0) && (piVar6 = param_5, *param_5 == 0xb)) {
LAB_0027aba0:
        if (*piVar6 != 0x3d1bc) goto code_r0x0027aba6;
        fVar8 = (float)piVar6[3];
        iVar5 = 0;
        uStack_148 = (undefined4)*(undefined8 *)(param_5 + 2);
        uStack_13c = *(undefined8 *)(param_5 + 5);
        fVar7 = (float)piVar6[4] - (float)piVar6[2] * fVar8;
        local_144 = (undefined4)*(undefined8 *)(param_5 + 3);
        uStack_140 = (undefined4)((ulonglong)*(undefined8 *)(param_5 + 3) >> 0x20);
        _local_150 = CONCAT44(&local_130,(int)*(undefined8 *)param_5);
        local_130 = 0x3b9c9706;
        local_12c = 0;
        do {
          puVar2 = &stack0xffffffe8;
          if (1.0 < fVar7) {
            puVar2 = &stack0xffffffe0;
          }
          if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
            puVar2 = &stack0xffffffe4;
          }
          fVar7 = fVar8 / 255.0 + fVar7;
          local_128[iVar5] =
               (0.0 < *(float *)(puVar2 + -0x13c) * 255.0) *
               (char)(int)(*(float *)(puVar2 + -0x13c) * 255.0);
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0x100);
        iVar5 = (**(code **)(*piVar3 + 0x2c))(piVar3,&local_150);
        goto LAB_0027abca;
      }
      iVar5 = -3;
    }
  }
LAB_0027abca:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
LAB_0027abda:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
code_r0x0027aba6:
  piVar1 = piVar6 + 1;
  piVar6 = (int *)*piVar1;
  if ((int *)*piVar1 == (int *)0x0) goto code_r0x0027abac;
  goto LAB_0027aba0;
code_r0x0027abac:
  iVar5 = local_28;
  if ((int)__stack_chk_guard == local_28) {
                    /* WARNING: Could not recover jumptable at 0x0027abc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x2c))(piVar3,param_5);
    return;
  }
  goto LAB_0027abda;
}


// ==== 0027ac98  _INIT_169  size=40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_169(void)

{
  if ((_DAT_006cc058 & 1) != 0) {
    return;
  }
  DAT_006cc054 = FUN_00402f6c(&DAT_00594a94);
  _DAT_006cc058 = 1;
  return;
}


// ==== 0027accc  FUN_0027accc  size=180

int FUN_0027accc(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 *unaff_r4;
  undefined8 uVar4;
  
  if (DAT_006cc050 != 0) {
    return -0xc;
  }
  if (param_1 != (int *)0x0) {
    unaff_r4 = param_2;
  }
  if (param_1 == (int *)0x0 || param_2 == (undefined8 *)0x0) {
    return -3;
  }
  if (*param_1 == 1) {
    piVar2 = param_1;
    if (param_1[2] != 1 || param_1[3] != 1) {
      return -2;
    }
    while (piVar2 = (int *)piVar2[1], piVar2 != (int *)0x0) {
      if (*piVar2 - 0x3d093U < 2) {
        iVar1 = __wrap__Znwj(0x88);
        FUN_002834e0();
        piVar2 = (int *)(iVar1 + 0x14);
        iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,param_1);
        if (-1 < iVar1) {
          uVar4 = (**(code **)(*piVar2 + 8))(piVar2);
          iVar3 = *piVar2;
          *unaff_r4 = uVar4;
          DAT_006cc050 = (**(code **)(iVar3 + 0xc))(piVar2);
          return iVar1;
        }
        (**(code **)(*piVar2 + 4))(piVar2);
        return iVar1;
      }
    }
  }
  return -3;
}


// ==== 0027ada4  FUN_0027ada4  size=78

int FUN_0027ada4(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = DAT_006cc050;
  if (DAT_006cc050 != 0) {
    uVar3 = FUN_001b2496();
    piVar1 = (int *)FUN_00351008(iVar2,(int)((ulonglong)uVar3 >> 0x20),param_1,param_2,(int)uVar3);
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
      if (-1 < iVar2) {
        DAT_006cc050 = 0;
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      return iVar2;
    }
  }
  return -4;
}


// ==== 0027adf8  FUN_0027adf8  size=128

int FUN_0027adf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  int *local_1c;
  
  iVar2 = DAT_006cc050;
  if (DAT_006cc050 != 0) {
    uVar3 = FUN_001b2496();
    piVar1 = (int *)FUN_00351008(iVar2,(int)((ulonglong)uVar3 >> 0x20),param_1,param_2,(int)uVar3);
    if (piVar1 != (int *)0x0) {
      if (param_4 == (undefined8 *)0x0) {
        return -3;
      }
      local_1c = (int *)0x0;
      iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_3,&local_1c);
      if (-1 < iVar2) {
        if (local_1c == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00283224(1,"feature",&DAT_000c6e64,0);
        }
        uVar3 = (**(code **)(*local_1c + 0x2c))();
        *param_4 = uVar3;
      }
      return iVar2;
    }
  }
  return -4;
}


// ==== 0027ae84  FUN_0027ae84  size=94

undefined4 FUN_0027ae84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = DAT_006cc050;
  if (DAT_006cc050 != 0) {
    uVar4 = FUN_001b2496();
    piVar2 = (int *)FUN_00351008(iVar1,(int)((ulonglong)uVar4 >> 0x20),param_1,param_2,(int)uVar4);
    iVar1 = DAT_006cc050;
    if (DAT_006cc050 != 0) {
      uVar4 = FUN_002b52c4();
      uVar4 = FUN_00351008(iVar1,(int)((ulonglong)uVar4 >> 0x20),param_3,param_4,(int)uVar4);
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      if (piVar2 != (int *)0x0) {
        iVar1 = (int)uVar4;
      }
      if (piVar2 != (int *)0x0 && (int)uVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0027aee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,iVar1);
        return uVar3;
      }
    }
  }
  return 0xfffffffc;
}


// ==== 0027aee8  FUN_0027aee8  size=54

undefined4 FUN_0027aee8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = DAT_006cc050;
  if (DAT_006cc050 != 0) {
    uVar4 = FUN_002b52c4();
    piVar2 = (int *)FUN_00351008(iVar1,(int)((ulonglong)uVar4 >> 0x20),param_1,param_2,(int)uVar4);
    if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0027af14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piVar2 + 0xc))();
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 0027af24  FUN_0027af24  size=54

undefined4 FUN_0027af24(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = DAT_006cc050;
  if (DAT_006cc050 != 0) {
    uVar4 = FUN_002b52c4();
    piVar2 = (int *)FUN_00351008(iVar1,(int)((ulonglong)uVar4 >> 0x20),param_1,param_2,(int)uVar4);
    if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0027af50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piVar2 + 0x10))();
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 0027af60  FUN_0027af60  size=50

undefined4 FUN_0027af60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = DAT_006cc050;
  if (DAT_006cc050 != 0) {
    uVar4 = FUN_002b52c4();
    piVar2 = (int *)FUN_00351008(iVar1,(int)((ulonglong)uVar4 >> 0x20),param_1,param_2,(int)uVar4);
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x14))();
      return uVar3;
    }
  }
  return 0xfc;
}


// ==== 0027af98  FUN_0027af98  size=150

int FUN_0027af98(undefined4 param_1,undefined4 param_2,int *param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  int *local_1c;
  
  iVar2 = DAT_006cc050;
  if (DAT_006cc050 != 0) {
    uVar3 = FUN_001b2496();
    piVar1 = (int *)FUN_00351008(iVar2,(int)((ulonglong)uVar3 >> 0x20),param_1,param_2,(int)uVar3);
    if (piVar1 != (int *)0x0) {
      iVar2 = -3;
      if (param_3 != (int *)0x0 && param_4 != (undefined8 *)0x0) {
        if (*param_3 != 0x15) {
          return -3;
        }
        local_1c = (int *)0x0;
        iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_3,&local_1c);
        if (-1 < iVar2) {
          if (local_1c != (int *)0x0) {
            uVar3 = (**(code **)(*local_1c + 8))();
            *param_4 = uVar3;
            return iVar2;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00283224(1,"layer",&DAT_000c6e64,0);
        }
      }
      return iVar2;
    }
  }
  return -4;
}


// ==== 0027b03c  FUN_0027b03c  size=54

undefined4 FUN_0027b03c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = DAT_006cc050;
  if (DAT_006cc050 != 0) {
    uVar4 = FUN_001e0a9e();
    piVar2 = (int *)FUN_00351008(iVar1,(int)((ulonglong)uVar4 >> 0x20),param_1,param_2,(int)uVar4);
    if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0027b068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piVar2 + 0x18))();
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 0027b078  FUN_0027b078  size=54

undefined4 FUN_0027b078(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = DAT_006cc050;
  if (DAT_006cc050 != 0) {
    uVar4 = FUN_001e0a9e();
    piVar2 = (int *)FUN_00351008(iVar1,(int)((ulonglong)uVar4 >> 0x20),param_1,param_2,(int)uVar4);
    if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0027b0a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piVar2 + 0x1c))();
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 0027b0b4  FUN_0027b0b4  size=68

undefined4 FUN_0027b0b4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = DAT_006cc050;
  if (DAT_006cc050 != 0) {
    uVar4 = FUN_001e0a9e();
    piVar2 = (int *)FUN_00351008(iVar1,(int)((ulonglong)uVar4 >> 0x20),param_1,param_2,(int)uVar4);
    if (piVar2 != (int *)0x0) {
      if (param_3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0027b0e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,param_3);
        return uVar3;
      }
      return 0xfffffffd;
    }
  }
  return 0xfffffffc;
}


// ==== 0027b0fc  FUN_0027b0fc  size=74

undefined4 FUN_0027b0fc(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = DAT_006cc050;
  if (DAT_006cc050 != 0) {
    uVar4 = FUN_001e0a9e();
    piVar2 = (int *)FUN_00351008(iVar1,(int)((ulonglong)uVar4 >> 0x20),param_1,param_2,(int)uVar4);
    if (piVar2 != (int *)0x0) {
      if ((param_3 != (int *)0x0) && (*param_3 == 0x33)) {
                    /* WARNING: Could not recover jumptable at 0x0027b134. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*piVar2 + 0x30))(piVar2,param_3);
        return uVar3;
      }
      return 0xfffffffd;
    }
  }
  return 0xfffffffc;
}


// ==== 0027b14c  FUN_0027b14c  size=156

void FUN_0027b14c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_cc;
  undefined4 *local_c8;
  code *local_c4;
  undefined **local_bc [2];
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined ***local_ac;
  undefined **local_a8;
  undefined1 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [124];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  local_cc = param_5;
  local_ac = &local_a8;
  local_c4 = (code *)0x282691;
  local_c8 = &local_cc;
  local_9c = 0x78;
  local_bc[0] = &PTR_FUN_0027b6c4_1_00584aa0;
  local_a0 = 0;
  local_b4 = 0;
  uStack_b0 = 0;
  local_a8 = &PTR_FUN_0027b20c_1_00584a80;
  local_a4 = auStack_98;
  FUN_0027b2a0(local_bc,param_3,param_4,local_ac,0xf,0,&local_c8,0,0);
  thunk_FUN_00483864(param_2,*param_1,param_1[1],local_a4,local_a0);
  local_a8 = &PTR_FUN_0027b20c_1_00584a80;
  if (local_a4 != auStack_98) {
    __wrap__ZdlPv();
  }
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0027b20c  FUN_0027b20c  size=148

void FUN_0027b20c(int param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar3;
  
  puVar6 = *(undefined8 **)(param_1 + 4);
  uVar7 = *(uint *)(param_1 + 0xc) + (*(uint *)(param_1 + 0xc) >> 1);
  if (uVar7 < param_2) {
    uVar7 = param_2;
  }
  puVar1 = (undefined8 *)__wrap__Znwj(uVar7);
  uVar9 = *(uint *)(param_1 + 8);
  if (uVar9 != 0) {
    puVar3 = puVar6;
    puVar4 = puVar1;
    if ((0xf < uVar9) &&
       (((undefined8 *)((int)puVar6 + uVar9) <= puVar1 ||
        ((undefined8 *)((int)puVar1 + uVar9) <= puVar6)))) {
      uVar8 = uVar9 & 0xfffffff0;
      uVar5 = uVar8;
      do {
        uVar10 = *puVar3;
        uVar11 = puVar3[1];
        puVar3 = puVar3 + 2;
        uVar5 = uVar5 - 0x10;
        *puVar4 = uVar10;
        puVar4[1] = uVar11;
        puVar4 = puVar4 + 2;
      } while (uVar5 != 0);
      puVar3 = (undefined8 *)((int)puVar6 + uVar8);
      puVar4 = (undefined8 *)((int)puVar1 + uVar8);
      if (uVar9 == uVar8) goto LAB_0027b280;
    }
    do {
      puVar2 = (undefined8 *)((int)puVar3 + 1);
      *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
      puVar3 = puVar2;
      puVar4 = (undefined8 *)((int)puVar4 + 1);
    } while ((undefined8 *)((int)puVar6 + uVar9) != puVar2);
  }
LAB_0027b280:
  *(undefined8 **)(param_1 + 4) = puVar1;
  *(uint *)(param_1 + 0xc) = uVar7;
  if (puVar6 == (undefined8 *)(param_1 + 0x10)) {
    return;
  }
  __wrap__ZdlPv(puVar6);
  return;
}


// ==== 0027b2a0  FUN_0027b2a0  size=956

void FUN_0027b2a0(undefined4 *param_1,short *param_2,uint param_3,undefined4 param_4,uint param_5,
                 int param_6,double *param_7,undefined4 param_8,undefined4 param_9)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  undefined4 uVar5;
  short *psVar6;
  code *pcVar7;
  char *pcVar8;
  bool bVar9;
  char *pcVar10;
  double dVar11;
  undefined8 local_60;
  undefined8 local_58;
  double *local_50;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  double *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined8 local_30;
  ulonglong local_28;
  uint local_20;
  undefined *local_1c;
  
  if ((param_3 != 2) || (*param_2 != 0x7d7b)) {
    local_40 = param_7;
    psVar6 = (short *)((int)param_2 + param_3);
    local_48 = param_5;
    local_38 = param_9;
    local_60 = CONCAT44(param_2,(undefined4)local_60);
    local_58 = (ulonglong)param_3;
    local_3c = param_8;
    local_44 = param_6;
    local_50 = (double *)param_1;
    if (0x1f < (int)param_3) {
      local_30 = CONCAT44(local_30._4_4_,&local_60);
      while ((psVar1 = param_2, (char)*param_2 == '{' ||
             (psVar1 = memchr((char *)((int)param_2 + 1),0x7b,(int)psVar6 - ((int)param_2 + 1)),
             psVar1 != (short *)0x0))) {
        FUN_0027f1ec(&local_30,param_2,psVar1);
        param_2 = (short *)FUN_0027ec90(psVar1,psVar6,&local_60);
        if (param_2 == psVar6) {
          return;
        }
      }
      FUN_0027f1ec(&local_30,param_2,psVar6);
      return;
    }
    if (param_3 != 0) {
      psVar1 = param_2;
      do {
        psVar3 = (short *)((int)psVar1 + 1);
        if ((char)*psVar1 == '}') {
          if ((psVar3 == psVar6) || (*(char *)psVar3 != '}')) {
                    /* WARNING: Subroutine does not return */
            FUN_00508b38(&local_60,"unmatched \'}\' in format string");
          }
          local_50 = (double *)FUN_0027b884(param_2,psVar3,local_50);
          psVar3 = psVar1 + 1;
          param_2 = psVar3;
        }
        else if ((char)*psVar1 == '{') {
          local_50 = (double *)FUN_0027b884(param_2,psVar1,local_50);
          psVar3 = (short *)FUN_0027ec90(psVar1,psVar6,&local_60);
          param_2 = psVar3;
        }
        psVar1 = psVar3;
      } while (psVar3 != psVar6);
    }
    FUN_0027b884(param_2,psVar6,local_50);
    return;
  }
  if (param_6 < 0) {
    if ((int)param_5 < 1) goto LAB_0027b670;
    uVar4 = *(uint *)(param_7 + 1);
  }
  else {
    uVar4 = param_5 & 0xf;
  }
  if (uVar4 == 0) {
LAB_0027b670:
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(&local_60,"argument not found");
  }
  if (0xe < uVar4 - 1) {
switchD_0027b3c2_caseD_5:
    return;
  }
  pcVar8 = *(char **)param_7;
  pcVar7 = *(code **)((int)param_7 + 4);
  dVar11 = *param_7;
  switch(uVar4) {
  case 1:
    FUN_0027b6f0(param_1,pcVar8);
    return;
  case 2:
    FUN_0027b930(param_1,pcVar8);
    return;
  case 3:
    FUN_0027ba7c(param_1,param_6,pcVar8,pcVar7);
    return;
  case 4:
    FUN_0027bc84(param_1,param_6,pcVar8,pcVar7);
    return;
  default:
    goto switchD_0027b3c2_caseD_5;
  case 7:
    local_60 = 0xffffffff00000000;
    local_58 = 0x100000020000000;
    uVar5 = 4;
    bVar9 = ((uint)pcVar8 & 0xff) == 0;
    if (bVar9) {
      uVar5 = 5;
    }
    pcVar8 = "false";
    if (!bVar9) {
      pcVar8 = "true";
    }
    local_30 = CONCAT44(uVar5,pcVar8);
    FUN_0027ced0(param_1,&local_60,uVar5,uVar5,&local_30);
    return;
  case 8:
    iVar2 = param_1[2];
    uVar4 = iVar2 + 1;
    if ((uint)param_1[3] < uVar4) {
      (**(code **)*param_1)(param_1);
      iVar2 = param_1[2];
      uVar4 = iVar2 + 1;
    }
    param_1[2] = uVar4;
    *(char *)(param_1[1] + iVar2) = (char)pcVar8;
    return;
  case 9:
    local_30 = 0xffffffff00000000;
    local_28 = 0x100000020000000;
    if (((uint)pcVar8 & 0x7f800000) != 0x7f800000) {
      pcVar10 = pcVar8;
      if ((int)pcVar8 < 0) {
        pcVar10 = (char *)-(float)pcVar8;
      }
      FUN_00508c34(&local_60,pcVar10);
      FUN_0027d0f0(param_1,&local_60,&local_30,0,(uint)pcVar8 >> 0x17 & 0xffffff00,0);
      return;
    }
    local_20 = (uint)pcVar8 >> 0x1f;
    local_1c = &DAT_0009981f;
    if (ABS((float)pcVar8) != INFINITY) {
      local_1c = &DAT_000960eb;
    }
    uVar5 = 4;
    if (-1 < (int)pcVar8) {
      uVar5 = 3;
    }
    break;
  case 10:
  case 0xb:
    local_30 = 0xffffffff00000000;
    local_28 = 0x100000020000000;
    if ((~(uint)pcVar7 & 0x7ff00000) != 0) {
      if ((int)pcVar7 < 0) {
        dVar11 = -dVar11;
      }
      FUN_00509090(&local_60,0x7ff00000,SUB84(dVar11,0),(int)((ulonglong)dVar11 >> 0x20));
      FUN_0027dde0(param_1,&local_60,&local_30,0,(uint)pcVar7 >> 0x17 & 0xffffff00,0);
      return;
    }
    local_1c = &DAT_000960eb;
    if (ABS(dVar11) == INFINITY) {
      local_1c = &DAT_0009981f;
    }
    local_20 = (uint)pcVar7 >> 0x1f;
    uVar5 = 4;
    if (-1 < (int)pcVar7) {
      uVar5 = 3;
    }
    break;
  case 0xc:
    if (pcVar8 == (char *)0x0) {
      local_60 = CONCAT26(local_60._6_2_,0x296c00000000);
      local_60 = CONCAT44(local_60._4_4_,0x6c756e28);
      FUN_0027b884(&local_60,(int)&local_60 + 6,param_1);
      return;
    }
    pcVar7 = (code *)strlen(pcVar8);
    goto LAB_0027b576;
  case 0xd:
LAB_0027b576:
    FUN_0027b884(pcVar8,pcVar8 + (int)pcVar7,param_1);
    return;
  case 0xe:
    local_60 = 0xffffffff00000000;
    local_58 = 0x100000020000000;
    FUN_0027ea94(param_1,pcVar8,&local_60);
    return;
  case 0xf:
    local_58 = CONCAT44(param_6,param_5);
    local_50 = param_7;
    local_28 = local_28 & 0xffffffff00000000;
    local_30 = 0;
    local_4c = 0;
    local_48 = param_9;
    local_60 = CONCAT44(local_60._4_4_,param_1);
    (*pcVar7)(pcVar8,&local_30,&local_60,&local_4c);
    return;
  }
  local_28 = 0x100000020000000;
  local_30 = 0xffffffff00000000;
  local_58 = 0x100000020000000;
  local_60 = 0xffffffff00000000;
  FUN_0027cfc8(param_1,&local_60,uVar5,uVar5,&local_20);
  return;
}


// ==== 0027b6c4  FUN_0027b6c4  size=44

void FUN_0027b6c4(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  uVar1 = puVar3[3];
  if (uVar1 < param_2) {
    (**(code **)*puVar3)(puVar3,param_2);
    uVar1 = puVar3[3];
  }
  if (param_2 <= uVar1) {
    uVar1 = param_2;
  }
  puVar3[2] = uVar1;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
  *(uint *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}


// ==== 0027b6f0  FUN_0027b6f0  size=382

void FUN_0027b6f0(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  char *pcVar7;
  undefined2 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined2 auStack_2a [5];
  int local_20;
  
  uVar12 = param_2;
  if ((int)param_2 < 0) {
    uVar12 = -param_2;
  }
  uVar9 = LZCOUNT(uVar12 | 1) ^ 0x1f;
  local_20 = (int)__stack_chk_guard;
  iVar3 = param_1[2];
  uVar10 = (iVar3 - ((int)param_2 >> 0x1f)) +
           *(int *)(&DAT_000df144 + uVar9 * 8) +
           (uint)CARRY4(*(uint *)(&DAT_000df140 + uVar9 * 8),uVar12);
  iVar11 = *(int *)(&DAT_000df144 + uVar9 * 8) +
           (uint)CARRY4(*(uint *)(&DAT_000df140 + uVar9 * 8),uVar12);
  if (uVar10 <= (uint)param_1[3]) {
    param_1[2] = uVar10;
    if (param_1[1] != 0) {
      puVar4 = (undefined1 *)(iVar3 + param_1[1]);
      puVar5 = puVar4;
      if (0x7fffffff < param_2) {
        puVar5 = puVar4 + 1;
        *puVar4 = 0x2d;
      }
      pcVar7 = puVar5 + iVar11;
      if (uVar12 < 100) {
        if (uVar12 < 10) {
          pcVar7[-1] = (char)uVar12 + '0';
          goto LAB_0027b83e;
        }
      }
      else {
        pcVar2 = pcVar7 + -1;
        do {
          uVar9 = uVar12;
          pcVar7 = pcVar2;
          uVar12 = uVar9 / 100;
          *(undefined2 *)(pcVar7 + -1) = *(undefined2 *)(&DAT_000a6aa9 + (uVar9 % 100) * 2);
          pcVar2 = pcVar7 + -2;
        } while (9999 < uVar9);
        if (uVar9 < 1000) {
          pcVar7[-2] = (char)uVar12 + '0';
          goto LAB_0027b83e;
        }
        pcVar7 = pcVar7 + -1;
      }
      *(undefined2 *)(pcVar7 + -2) = *(undefined2 *)(&DAT_000a6aa9 + uVar12 * 2);
      goto LAB_0027b83e;
    }
  }
  if ((int)param_2 < 0) {
    iVar3 = param_1[2];
    uVar9 = iVar3 + 1;
    if ((uint)param_1[3] < uVar9) {
      (**(code **)*param_1)(param_1);
      iVar3 = param_1[2];
      uVar9 = iVar3 + 1;
    }
    param_1[2] = uVar9;
    *(undefined1 *)(param_1[1] + iVar3) = 0x2d;
    puVar6 = (undefined2 *)((int)auStack_2a + iVar11);
    uVar9 = uVar12;
    puVar8 = puVar6;
    if (uVar12 < 100) goto LAB_0027b81e;
LAB_0027b7c6:
    do {
      uVar12 = uVar9 / 100;
      puVar6 = puVar6 + -1;
      *puVar6 = *(undefined2 *)(&DAT_000a6aa9 + (uVar9 % 100) * 2);
      bVar1 = 9999 < uVar9;
      uVar9 = uVar12;
    } while (bVar1);
    if (uVar12 < 10) goto LAB_0027b7e4;
LAB_0027b826:
    puVar6[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar12 * 2);
  }
  else {
    puVar6 = (undefined2 *)((int)auStack_2a + iVar11);
    uVar9 = uVar12;
    puVar8 = puVar6;
    if (99 < uVar12) goto LAB_0027b7c6;
LAB_0027b81e:
    puVar8 = puVar6;
    if (9 < uVar12) goto LAB_0027b826;
LAB_0027b7e4:
    *(char *)((int)puVar6 + -1) = (char)uVar12 + '0';
  }
  FUN_0027b884(auStack_2a,puVar8,param_1);
LAB_0027b83e:
  if ((int)__stack_chk_guard == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_20);
}


// ==== 0027b884  FUN_0027b884  size=170

undefined4 * FUN_0027b884(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (param_1 != param_2) {
    puVar1 = (undefined8 *)param_3[2];
    do {
      uVar7 = (int)param_2 - (int)param_1;
      puVar4 = (undefined1 *)param_3[3];
      if (puVar4 < (undefined1 *)(uVar7 + (int)puVar1)) {
        (**(code **)*param_3)(param_3);
        puVar1 = (undefined8 *)param_3[2];
        puVar4 = (undefined1 *)param_3[3];
      }
      if ((uint)((int)puVar4 - (int)puVar1) < uVar7) {
        uVar7 = (int)puVar4 - (int)puVar1;
      }
      if (uVar7 != 0) {
        puVar5 = (undefined8 *)(param_3[1] + (int)puVar1);
        puVar2 = param_1;
        uVar6 = uVar7;
        if (uVar7 < 0x10) {
LAB_0027b918:
          do {
            uVar6 = uVar6 - 1;
            *(undefined1 *)puVar5 = *(undefined1 *)puVar2;
            puVar2 = (undefined8 *)((int)puVar2 + 1);
            puVar5 = (undefined8 *)((int)puVar5 + 1);
          } while (uVar6 != 0);
        }
        else {
          bVar9 = puVar5 < (undefined8 *)((int)param_1 + uVar7);
          if (bVar9) {
            puVar1 = (undefined8 *)((int)puVar1 + param_3[1] + uVar7);
          }
          if (bVar9 && param_1 < puVar1) goto LAB_0027b918;
          uVar8 = uVar7 & 0xfffffff0;
          puVar3 = (undefined8 *)((int)puVar5 + uVar8);
          uVar6 = uVar8;
          puVar1 = param_1;
          do {
            uVar10 = *puVar1;
            uVar11 = puVar1[1];
            puVar1 = puVar1 + 2;
            uVar6 = uVar6 - 0x10;
            *puVar5 = uVar10;
            puVar5[1] = uVar11;
            puVar5 = puVar5 + 2;
          } while (uVar6 != 0);
          puVar2 = (undefined8 *)((int)param_1 + uVar8);
          puVar5 = puVar3;
          uVar6 = uVar7 & 0xf;
          if (uVar7 != uVar8) goto LAB_0027b918;
        }
        puVar1 = (undefined8 *)param_3[2];
      }
      puVar1 = (undefined8 *)((int)puVar1 + uVar7);
      param_1 = (undefined8 *)((int)param_1 + uVar7);
      param_3[2] = puVar1;
    } while (param_1 != param_2);
  }
  return param_3;
}


// ==== 0027b930  FUN_0027b930  size=310

void FUN_0027b930(int param_1,uint param_2)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 auStack_26 [5];
  int local_1c;
  
  uVar5 = LZCOUNT(param_2 | 1) ^ 0x1f;
  local_1c = (int)__stack_chk_guard;
  iVar6 = *(int *)(param_1 + 8);
  uVar3 = iVar6 + *(int *)(&DAT_000df144 + uVar5 * 8) +
                  (uint)CARRY4(*(uint *)(&DAT_000df140 + uVar5 * 8),param_2);
  iVar8 = *(int *)(&DAT_000df144 + uVar5 * 8) +
          (uint)CARRY4(*(uint *)(&DAT_000df140 + uVar5 * 8),param_2);
  if (uVar3 <= *(uint *)(param_1 + 0xc)) {
    iVar9 = *(int *)(param_1 + 4);
    *(uint *)(param_1 + 8) = uVar3;
    if (iVar9 != 0) {
      if (param_2 < 100) {
        pcVar7 = (char *)(iVar9 + iVar6 + iVar8);
        if (param_2 < 10) {
          pcVar7[-1] = (char)param_2 + '0';
          goto LAB_0027ba30;
        }
      }
      else {
        pcVar2 = (char *)(iVar6 + iVar8 + iVar9 + -1);
        do {
          pcVar7 = pcVar2;
          uVar3 = param_2;
          param_2 = uVar3 / 100;
          *(undefined2 *)(pcVar7 + -1) = *(undefined2 *)(&DAT_000a6aa9 + (uVar3 % 100) * 2);
          pcVar2 = pcVar7 + -2;
        } while (9999 < uVar3);
        if (uVar3 < 1000) {
          pcVar7[-2] = (char)param_2 + '0';
          goto LAB_0027ba30;
        }
        pcVar7 = pcVar7 + -1;
      }
      *(undefined2 *)(pcVar7 + -2) = *(undefined2 *)(&DAT_000a6aa9 + param_2 * 2);
      goto LAB_0027ba30;
    }
  }
  puVar10 = (undefined2 *)((int)auStack_26 + iVar8);
  puVar4 = puVar10;
  if (param_2 < 100) {
    if (9 < param_2) goto LAB_0027ba16;
LAB_0027ba04:
    *(char *)((int)puVar4 + -1) = (char)param_2 + '0';
  }
  else {
    do {
      uVar3 = param_2 / 100;
      puVar4 = puVar4 + -1;
      *puVar4 = *(undefined2 *)(&DAT_000a6aa9 + (param_2 % 100) * 2);
      bVar1 = 9999 < param_2;
      param_2 = uVar3;
    } while (bVar1);
    if (uVar3 < 10) goto LAB_0027ba04;
LAB_0027ba16:
    puVar4[-1] = *(undefined2 *)(&DAT_000a6aa9 + param_2 * 2);
  }
  FUN_0027b884(auStack_26,puVar10,param_1);
LAB_0027ba30:
  if ((int)__stack_chk_guard == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_1c);
}


// ==== 0027ba7c  FUN_0027ba7c  size=496

void FUN_0027ba7c(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined2 auStack_3c [10];
  int local_28;
  
  uVar13 = (int)param_4 >> 0x1f;
  uVar10 = param_3 + uVar13 ^ uVar13;
  uVar3 = LZCOUNT(uVar10 | 1) + 0x20;
  uVar14 = param_4 + uVar13 + CARRY4(param_3,uVar13) ^ uVar13;
  uVar15 = CONCAT44(uVar14,uVar10);
  if (uVar14 != 0) {
    uVar3 = LZCOUNT(uVar14);
  }
  uVar4 = (uint)(byte)(&DAT_000df240)[uVar3 ^ 0x3f];
  local_28 = (int)__stack_chk_guard;
  bVar1 = uVar14 <= *(uint *)(&DAT_000df284 + uVar4 * 8) &&
          (uint)(*(uint *)(&DAT_000df280 + uVar4 * 8) <= uVar10) <=
          uVar14 - *(uint *)(&DAT_000df284 + uVar4 * 8);
  uVar3 = uVar4;
  if (bVar1) {
    uVar3 = uVar4 - 1;
  }
  iVar7 = param_1[2];
  iVar6 = 0;
  if (bVar1) {
    iVar6 = -1;
  }
  uVar13 = (iVar7 - uVar13) + uVar3;
  if (uVar13 <= (uint)param_1[3]) {
    param_1[2] = uVar13;
    if (param_1[1] != 0) {
      puVar8 = (undefined1 *)(iVar7 + param_1[1]);
      puVar9 = puVar8;
      if (0x7fffffff < param_4) {
        puVar9 = puVar8 + 1;
        *puVar8 = 0x2d;
      }
      if (uVar14 == 0 && (99 < uVar10) <= uVar14) {
        pcVar5 = puVar9 + uVar3;
        if (-uVar14 < (uint)(uVar10 < 10)) {
          pcVar5[-1] = (char)uVar10 + '0';
          goto LAB_0027bc2e;
        }
      }
      else {
        pcVar2 = puVar9 + uVar4 + iVar6 + -1;
        do {
          pcVar5 = pcVar2;
          uVar3 = (uint)((ulonglong)uVar15 >> 0x20);
          uVar13 = (uint)uVar15;
          uVar15 = FUN_0057a40c(uVar13,uVar3,100,0);
          uVar10 = (uint)uVar15;
          *(undefined2 *)(pcVar5 + -1) =
               *(undefined2 *)(&DAT_000a6aa9 + (uVar13 + uVar10 * -100) * 2);
          pcVar2 = pcVar5 + -2;
        } while ((uint)(uVar13 < 10000) <= -uVar3);
        if (uVar3 == 0 && (999 < uVar13) <= uVar3) {
          pcVar5[-2] = (char)uVar15 + '0';
          goto LAB_0027bc2e;
        }
        pcVar5 = pcVar5 + -1;
      }
      *(undefined2 *)(pcVar5 + -2) = *(undefined2 *)(&DAT_000a6aa9 + uVar10 * 2);
      goto LAB_0027bc2e;
    }
  }
  if (0x7fffffff < param_4) {
    iVar6 = param_1[2];
    uVar13 = iVar6 + 1;
    if ((uint)param_1[3] < uVar13) {
      (**(code **)*param_1)(param_1);
      iVar6 = param_1[2];
      uVar13 = iVar6 + 1;
    }
    param_1[2] = uVar13;
    *(undefined1 *)(param_1[1] + iVar6) = 0x2d;
  }
  puVar11 = (undefined2 *)((int)auStack_3c + uVar3);
  puVar12 = puVar11;
  if (uVar14 != 0 || uVar14 < (99 < uVar10)) {
    do {
      iVar6 = (int)((ulonglong)uVar15 >> 0x20);
      uVar13 = (uint)uVar15;
      uVar15 = FUN_0057a40c(uVar13,iVar6,100,0);
      puVar12 = puVar12 + -1;
      *puVar12 = *(undefined2 *)(&DAT_000a6aa9 + (uVar13 + (int)uVar15 * -100) * 2);
    } while ((uint)(uVar13 < 10000) <= (uint)-iVar6);
  }
  uVar13 = (uint)uVar15;
  if ((uint)-(int)((ulonglong)uVar15 >> 0x20) < (uint)(uVar13 < 10)) {
    *(char *)((int)puVar12 + -1) = (char)uVar15 + '0';
  }
  else {
    puVar12[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar13 * 2);
  }
  FUN_0027b884(auStack_3c,puVar11,param_1,9 - uVar13);
LAB_0027bc2e:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_28);
  }
  return;
}


// ==== 0027bc84  FUN_0027bc84  size=430

void FUN_0027bc84(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined2 auStack_3c [10];
  int local_28;
  
  uVar10 = CONCAT44(param_4,param_3);
  uVar5 = LZCOUNT(param_3 | 1) + 0x20;
  if (param_4 != 0) {
    uVar5 = LZCOUNT(param_4);
  }
  uVar2 = (uint)(byte)(&DAT_000df240)[uVar5 ^ 0x3f];
  local_28 = (int)__stack_chk_guard;
  iVar4 = 0;
  uVar5 = uVar2;
  if (param_4 <= *(uint *)(&DAT_000df284 + uVar2 * 8) &&
      (uint)(*(uint *)(&DAT_000df280 + uVar2 * 8) <= param_3) <=
      param_4 - *(uint *)(&DAT_000df284 + uVar2 * 8)) {
    iVar4 = -1;
    uVar5 = uVar2 - 1;
  }
  iVar6 = *(int *)(param_1 + 8);
  if (uVar5 + iVar6 <= *(uint *)(param_1 + 0xc)) {
    iVar9 = *(int *)(param_1 + 4);
    *(uint *)(param_1 + 8) = uVar5 + iVar6;
    if (iVar9 != 0) {
      if (param_4 == 0 && (99 < param_3) <= param_4) {
        pcVar3 = (char *)(iVar9 + iVar6 + uVar5);
        if (-param_4 < (uint)(param_3 < 10)) {
          pcVar3[-1] = (char)param_3 + '0';
          goto LAB_0027bdf2;
        }
      }
      else {
        pcVar1 = (char *)(uVar2 + iVar4 + iVar6 + iVar9 + -1);
        do {
          pcVar3 = pcVar1;
          uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
          uVar5 = (uint)uVar10;
          uVar10 = FUN_0057a40c(uVar5,uVar2,100,0);
          param_3 = (uint)uVar10;
          *(undefined2 *)(pcVar3 + -1) =
               *(undefined2 *)(&DAT_000a6aa9 + (uVar5 + param_3 * -100) * 2);
          pcVar1 = pcVar3 + -2;
        } while ((uint)(uVar5 < 10000) <= -uVar2);
        if (uVar2 == 0 && (999 < uVar5) <= uVar2) {
          pcVar3[-2] = (char)uVar10 + '0';
          goto LAB_0027bdf2;
        }
        pcVar3 = pcVar3 + -1;
      }
      *(undefined2 *)(pcVar3 + -2) = *(undefined2 *)(&DAT_000a6aa9 + param_3 * 2);
      goto LAB_0027bdf2;
    }
  }
  puVar7 = (undefined2 *)((int)auStack_3c + uVar5);
  puVar8 = puVar7;
  if (param_4 == 0 && (99 < param_3) <= param_4) {
    iVar4 = 9 - param_3;
    if (-param_4 < (uint)(param_3 < 10)) goto LAB_0027bdbc;
LAB_0027bdd6:
    puVar8[-1] = *(undefined2 *)(&DAT_000a6aa9 + param_3 * 2);
  }
  else {
    do {
      iVar4 = (int)((ulonglong)uVar10 >> 0x20);
      uVar5 = (uint)uVar10;
      uVar10 = FUN_0057a40c(uVar5,iVar4,100,0);
      param_3 = (uint)uVar10;
      puVar8 = puVar8 + -1;
      *puVar8 = *(undefined2 *)(&DAT_000a6aa9 + (uVar5 + param_3 * -100) * 2);
    } while ((uint)(uVar5 < 10000) <= (uint)-iVar4);
    iVar4 = 9 - param_3;
    if ((uint)(param_3 < 10) <= (uint)-(int)((ulonglong)uVar10 >> 0x20)) goto LAB_0027bdd6;
LAB_0027bdbc:
    *(char *)((int)puVar8 + -1) = (char)param_3 + '0';
  }
  FUN_0027b884(auStack_3c,puVar7,param_1,iVar4);
LAB_0027bdf2:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_28);
  }
  return;
}


// ==== 0027be4c  FUN_0027be4c  size=1644

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_0027be4c(undefined4 *param_1,uint param_2,uint param_3,uint *param_4,undefined4 param_5)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 extraout_r1;
  byte *pbVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined8 *puVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  uint uStack_40;
  int local_3c;
  undefined1 local_38;
  byte abStack_2d [5];
  undefined8 *local_28;
  
  local_28 = (undefined8 *)(int)__stack_chk_guard;
  cVar1 = (char)param_4[2];
  switch(cVar1) {
  case '\0':
  case '\x01':
    if ((int)((uint)*(ushort *)((int)param_4 + 9) << 0x17) < 0) {
      FUN_0027c514(&local_4c,param_5,1);
      param_1 = (undefined4 *)FUN_0027c59c(param_1,extraout_r1,param_2,0);
      if ((local_4c & 1) != 0) {
        __wrap__ZdlPv(local_44);
      }
    }
    else {
      uVar18 = *param_4;
      uVar20 = param_4[1];
      uVar16 = LZCOUNT(param_2 | 1) ^ 0x1f;
      iVar3 = *(int *)(&DAT_000df144 + uVar16 * 8) +
              (uint)CARRY4(*(uint *)(&DAT_000df140 + uVar16 * 8),param_2);
      if (uVar20 == 0xffffffff && uVar18 == 0) {
        for (param_3 = param_3 & 0xffffff; param_3 != 0; param_3 = param_3 >> 8) {
          iVar17 = param_1[2];
          uVar16 = iVar17 + 1;
          if ((uint)param_1[3] < uVar16) {
            (**(code **)*param_1)(param_1);
            iVar17 = param_1[2];
            uVar16 = iVar17 + 1;
          }
          param_1[2] = uVar16;
          *(char *)(param_1[1] + iVar17) = (char)param_3;
        }
        pbVar11 = (byte *)((int)&local_4c + iVar3);
        pbVar7 = pbVar11;
        uVar16 = param_2;
        if (99 < param_2) {
          do {
            uVar16 = param_2 / 100;
            pbVar7 = pbVar7 + -2;
            *(undefined2 *)pbVar7 = *(undefined2 *)(&DAT_000a6aa9 + (param_2 % 100) * 2);
            bVar22 = 9999 < param_2;
            param_2 = uVar16;
          } while (bVar22);
        }
        if (uVar16 < 10) {
          pbVar7[-1] = (char)uVar16 + 0x30;
        }
        else {
          *(undefined2 *)(pbVar7 + -2) = *(undefined2 *)(&DAT_000a6aa9 + uVar16 * 2);
        }
        goto LAB_0027c422;
      }
      uVar16 = *(ushort *)((int)param_4 + 9) & 0xf;
      local_48 = iVar3 + (param_3 >> 0x18);
      if (uVar16 == 4) {
        local_44 = uVar18 - local_48;
        bVar22 = local_44 != 0;
        if (uVar18 < local_48) {
          local_44 = 0;
        }
        if (uVar18 >= local_48 && bVar22) {
          local_48 = uVar18;
        }
      }
      else if (iVar3 < (int)uVar20) {
        local_44 = uVar20 - iVar3;
        local_48 = uVar20 + (param_3 >> 0x18);
      }
      else {
        local_44 = 0;
      }
      uVar20 = uVar18 - local_48;
      if (uVar18 < local_48) {
        uVar20 = 0;
      }
      uVar16 = uVar20 >> (&DAT_000df328)[uVar16];
      iVar17 = uVar20 - uVar16;
      local_4c = param_3;
      uStack_40 = param_2;
      local_3c = iVar3;
      if (uVar16 != 0) {
        param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar16,(int)param_4 + 0xb);
      }
      param_1 = (undefined4 *)FUN_0027cac8(&local_4c,param_1);
joined_r0x0027c3d8:
      if (iVar17 != 0) {
        param_1 = (undefined4 *)FUN_0027c7b0(param_1,iVar17,(int)param_4 + 0xb);
      }
    }
    break;
  case '\x02':
    uVar20 = LZCOUNT(param_2 | 1) ^ 0x1f;
    uVar18 = param_4[1];
    uVar16 = uVar20 / 3;
    iVar3 = uVar16 + 1;
    if ((((int)((uint)*(ushort *)((int)param_4 + 9) << 0x18) < 0) && (param_2 != 0)) &&
       ((int)uVar18 <= iVar3)) {
      uVar21 = 0x3000;
      if (param_3 == 0) {
        uVar21 = 0x30;
      }
      param_3 = (uVar21 | param_3) + 0x1000000;
    }
    uVar21 = *param_4;
    if (uVar18 == 0xffffffff && uVar21 == 0) {
      for (param_3 = param_3 & 0xffffff; param_3 != 0; param_3 = param_3 >> 8) {
        iVar17 = param_1[2];
        uVar18 = iVar17 + 1;
        if ((uint)param_1[3] < uVar18) {
          (**(code **)*param_1)(param_1);
          iVar17 = param_1[2];
          uVar18 = iVar17 + 1;
        }
        param_1[2] = uVar18;
        *(char *)(param_1[1] + iVar17) = (char)param_3;
      }
      iVar17 = param_1[2];
      uVar20 = uVar20 / 3;
      uVar18 = iVar17 + iVar3;
      if (uVar18 <= (uint)param_1[3]) {
        param_1[2] = uVar18;
        if (param_1[1] != 0) {
          pbVar7 = (byte *)(uVar20 + iVar17 + param_1[1]);
          do {
            uVar16 = param_2 >> 3;
            *pbVar7 = (byte)param_2 & 7 | 0x30;
            param_2 = param_2 >> 3;
            pbVar7 = pbVar7 + -1;
          } while (uVar16 != 0);
          break;
        }
      }
      pbVar11 = (byte *)((int)&local_4c + uVar16 + 1);
      pbVar7 = (byte *)((int)&local_4c + uVar20);
      do {
        uVar16 = param_2 >> 3;
        *pbVar7 = (byte)param_2 & 7 | 0x30;
        param_2 = param_2 >> 3;
        pbVar7 = pbVar7 + -1;
      } while (uVar16 != 0);
      goto LAB_0027c422;
    }
    uVar16 = *(ushort *)((int)param_4 + 9) & 0xf;
    local_48 = iVar3 + (param_3 >> 0x18);
    if (uVar16 == 4) {
      local_44 = uVar21 - local_48;
      bVar22 = local_44 != 0;
      if (uVar21 < local_48) {
        local_44 = 0;
      }
      if (uVar21 >= local_48 && bVar22) {
        local_48 = uVar21;
      }
    }
    else if (iVar3 < (int)uVar18) {
      local_44 = uVar18 - iVar3;
      local_48 = (param_3 >> 0x18) + uVar18;
    }
    else {
      local_44 = 0;
    }
    uVar20 = uVar21 - local_48;
    if (uVar21 < local_48) {
      uVar20 = 0;
    }
    uVar16 = uVar20 >> (&DAT_000df328)[uVar16];
    iVar17 = uVar20 - uVar16;
    local_4c = param_3;
    uStack_40 = param_2;
    local_3c = iVar3;
    if (uVar16 != 0) {
      param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar16,(int)param_4 + 0xb);
    }
    param_1 = (undefined4 *)FUN_0027cddc(&local_4c,param_1);
joined_r0x0027c368:
    if (iVar17 != 0) {
      param_1 = (undefined4 *)FUN_0027c7b0(param_1,iVar17,(int)param_4 + 0xb);
    }
    break;
  case '\x03':
  case '\x04':
    if ((int)((uint)*(ushort *)((int)param_4 + 9) << 0x18) < 0) {
      uVar16 = 0x7830;
      if (cVar1 == '\x04') {
        uVar16 = 0x5830;
      }
      if (param_3 != 0) {
        uVar16 = uVar16 << 8;
      }
      param_3 = (uVar16 | param_3) + 0x2000000;
    }
    uVar16 = *param_4;
    uVar20 = param_4[1];
    iVar17 = -((uint)LZCOUNT(param_2 | 1) >> 2);
    iVar3 = iVar17 + 8;
    if (uVar20 != 0xffffffff || uVar16 != 0) {
      uVar18 = *(ushort *)((int)param_4 + 9) & 0xf;
      local_48 = iVar3 + (param_3 >> 0x18);
      if (uVar18 == 4) {
        local_44 = uVar16 - local_48;
        bVar22 = local_44 != 0;
        if (uVar16 < local_48) {
          local_44 = 0;
        }
        if (uVar16 >= local_48 && bVar22) {
          local_48 = uVar16;
        }
      }
      else if (iVar3 < (int)uVar20) {
        local_44 = uVar20 - iVar3;
        local_48 = (param_3 >> 0x18) + uVar20;
      }
      else {
        local_44 = 0;
      }
      uVar20 = uVar16 - local_48;
      local_38 = cVar1 == '\x04';
      if (uVar16 < local_48) {
        uVar20 = 0;
      }
      uVar16 = uVar20 >> (uint)(byte)(&DAT_000df328)[uVar18];
      iVar17 = uVar20 - uVar16;
      local_4c = param_3;
      uStack_40 = param_2;
      local_3c = iVar3;
      if (uVar16 != 0) {
        param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar16,(int)param_4 + 0xb);
      }
      param_1 = (undefined4 *)FUN_0027cbc4(&local_4c,param_1);
      goto joined_r0x0027c3d8;
    }
    for (param_3 = param_3 & 0xffffff; param_3 != 0; param_3 = param_3 >> 8) {
      iVar4 = param_1[2];
      uVar16 = iVar4 + 1;
      if ((uint)param_1[3] < uVar16) {
        (**(code **)*param_1)(param_1);
        iVar4 = param_1[2];
        uVar16 = iVar4 + 1;
      }
      param_1[2] = uVar16;
      *(char *)(param_1[1] + iVar4) = (char)param_3;
    }
    iVar4 = param_1[2];
    uVar16 = (uint)LZCOUNT(param_2 | 1) >> 2;
    uVar20 = iVar4 + iVar3;
    if (uVar20 <= (uint)param_1[3]) {
      param_1[2] = uVar20;
      if (param_1[1] != 0) {
        pcVar5 = (char *)((iVar4 - uVar16) + param_1[1] + 7);
        pcVar6 = "0123456789ABCDEF";
        if (cVar1 != '\x04') {
          pcVar6 = "0123456789abcdef";
        }
        do {
          uVar16 = param_2 >> 4;
          *pcVar5 = pcVar6[param_2 & 0xf];
          param_2 = param_2 >> 4;
          pcVar5 = pcVar5 + -1;
        } while (uVar16 != 0);
        break;
      }
    }
    pcVar5 = "0123456789ABCDEF";
    if (cVar1 != '\x04') {
      pcVar5 = "0123456789abcdef";
    }
    pcVar6 = (char *)((int)&local_48 + (3 - uVar16));
    do {
      uVar16 = param_2 >> 4;
      *pcVar6 = pcVar5[param_2 & 0xf];
      pcVar6 = pcVar6 + -1;
      param_2 = param_2 >> 4;
    } while (uVar16 != 0);
    param_1 = (undefined4 *)FUN_0027b884(&local_4c,(int)&local_44 + iVar17,param_1);
    break;
  case '\x05':
  case '\x06':
    if ((int)((uint)*(ushort *)((int)param_4 + 9) << 0x18) < 0) {
      uVar16 = 0x6230;
      if (cVar1 == '\x06') {
        uVar16 = 0x4230;
      }
      if (param_3 != 0) {
        uVar16 = uVar16 << 8;
      }
      param_3 = (uVar16 | param_3) + 0x2000000;
    }
    uVar16 = *param_4;
    uVar20 = param_4[1];
    iVar17 = LZCOUNT(param_2 | 1);
    iVar3 = -iVar17 + 0x20;
    if (uVar20 != 0xffffffff || uVar16 != 0) {
      uVar18 = *(ushort *)((int)param_4 + 9) & 0xf;
      local_48 = iVar3 + (param_3 >> 0x18);
      if (uVar18 == 4) {
        local_44 = uVar16 - local_48;
        bVar22 = local_44 != 0;
        if (uVar16 < local_48) {
          local_44 = 0;
        }
        if (uVar16 >= local_48 && bVar22) {
          local_48 = uVar16;
        }
      }
      else if (iVar3 < (int)uVar20) {
        local_44 = uVar20 - iVar3;
        local_48 = (param_3 >> 0x18) + uVar20;
      }
      else {
        local_44 = 0;
      }
      uVar20 = uVar16 - local_48;
      if (uVar16 < local_48) {
        uVar20 = 0;
      }
      uVar16 = uVar20 >> (&DAT_000df328)[uVar18];
      iVar17 = uVar20 - uVar16;
      local_4c = param_3;
      uStack_40 = param_2;
      local_3c = iVar3;
      if (uVar16 != 0) {
        param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar16,(int)param_4 + 0xb);
      }
      param_1 = (undefined4 *)FUN_0027cce8(&local_4c,param_1);
      goto joined_r0x0027c368;
    }
    for (param_3 = param_3 & 0xffffff; param_3 != 0; param_3 = param_3 >> 8) {
      iVar4 = param_1[2];
      uVar16 = iVar4 + 1;
      if ((uint)param_1[3] < uVar16) {
        (**(code **)*param_1)(param_1);
        iVar4 = param_1[2];
        uVar16 = iVar4 + 1;
      }
      param_1[2] = uVar16;
      *(char *)(param_1[1] + iVar4) = (char)param_3;
    }
    iVar4 = param_1[2];
    uVar16 = iVar4 + iVar3;
    if (uVar16 <= (uint)param_1[3]) {
      param_1[2] = uVar16;
      if (param_1[1] != 0) {
        pbVar7 = (byte *)((iVar4 - iVar17) + param_1[1] + 0x1f);
        do {
          uVar16 = param_2 >> 1;
          *pbVar7 = (byte)param_2 & 1 | 0x30;
          param_2 = param_2 >> 1;
          pbVar7 = pbVar7 + -1;
        } while (uVar16 != 0);
        break;
      }
    }
    pbVar11 = abStack_2d + -iVar17 + 1;
    pbVar7 = abStack_2d + -iVar17;
    do {
      uVar16 = param_2 >> 1;
      *pbVar7 = (byte)param_2 & 1 | 0x30;
      param_2 = param_2 >> 1;
      pbVar7 = pbVar7 + -1;
    } while (uVar16 != 0);
LAB_0027c422:
    param_1 = (undefined4 *)FUN_0027b884(&local_4c,pbVar11,param_1);
    break;
  default:
    uVar8 = FUN_00508a08("invalid type specifier",param_5);
    if ((local_4c & 1) != 0) {
      __wrap__ZdlPv(local_44);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar8);
  case '\x0f':
    puVar15 = (undefined8 *)((int)param_4 + 0xb);
    uVar16 = *param_4 - 1;
    if (*param_4 == 0) {
      uVar16 = 0;
    }
    uVar20 = uVar16 >> (&DAT_000df388)[*(ushort *)((int)param_4 + 9) & 0xf];
    if (uVar20 != 0) {
      param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar20,puVar15);
    }
    iVar3 = param_1[2];
    iVar17 = uVar16 - uVar20;
    uVar16 = iVar3 + 1;
    if ((uint)param_1[3] < uVar16) {
      (**(code **)*param_1)(param_1);
      iVar3 = param_1[2];
      uVar16 = iVar3 + 1;
    }
    param_1[2] = uVar16;
    *(char *)(param_1[1] + iVar3) = (char)param_2;
    if (iVar17 != 0) {
      if ((undefined8 *)(int)__stack_chk_guard == local_28) {
        uVar16 = (uint)*(byte *)((int)param_4 + 0xf);
        if (uVar16 == 1) {
          for (; iVar17 != 0; iVar17 = iVar17 + -1) {
            iVar3 = param_1[2];
            uVar16 = iVar3 + 1;
            if ((uint)param_1[3] < uVar16) {
              (**(code **)*param_1)(param_1);
              iVar3 = param_1[2];
              uVar16 = iVar3 + 1;
            }
            uVar2 = *(undefined1 *)puVar15;
            param_1[2] = uVar16;
            *(undefined1 *)(param_1[1] + iVar3) = uVar2;
          }
        }
        else if (iVar17 != 0 && uVar16 != 0) {
          puVar9 = (undefined8 *)param_1[2];
          iVar3 = 0;
          puVar19 = puVar15;
          local_28 = puVar15;
          do {
            uVar20 = (int)((int)puVar15 + uVar16) - (int)puVar19;
            puVar13 = (undefined1 *)param_1[3];
            if (puVar13 < (undefined1 *)(uVar20 + (int)puVar9)) {
              (**(code **)*param_1)(param_1);
              puVar9 = (undefined8 *)param_1[2];
              puVar13 = (undefined1 *)param_1[3];
            }
            if ((uint)((int)puVar13 - (int)puVar9) < uVar20) {
              uVar20 = (int)puVar13 - (int)puVar9;
            }
            if (uVar20 != 0) {
              puVar14 = (undefined8 *)(param_1[1] + (int)puVar9);
              puVar10 = puVar19;
              uVar18 = uVar20;
              if (uVar20 < 0x10) {
LAB_0027c882:
                do {
                  uVar18 = uVar18 - 1;
                  *(undefined1 *)puVar14 = *(undefined1 *)puVar10;
                  puVar10 = (undefined8 *)((int)puVar10 + 1);
                  puVar14 = (undefined8 *)((int)puVar14 + 1);
                } while (uVar18 != 0);
              }
              else {
                bVar22 = puVar14 < (undefined8 *)((int)puVar19 + uVar20);
                if (bVar22) {
                  puVar9 = (undefined8 *)((int)puVar9 + param_1[1] + uVar20);
                }
                if (bVar22 && puVar19 < puVar9) goto LAB_0027c882;
                uVar21 = uVar20 & 0xfffffff0;
                puVar12 = (undefined8 *)((int)puVar14 + uVar21);
                puVar9 = puVar19;
                uVar18 = uVar21;
                do {
                  uVar23 = *puVar9;
                  uVar24 = puVar9[1];
                  puVar9 = puVar9 + 2;
                  uVar18 = uVar18 - 0x10;
                  *puVar14 = uVar23;
                  puVar14[1] = uVar24;
                  puVar14 = puVar14 + 2;
                } while (uVar18 != 0);
                puVar10 = (undefined8 *)((int)puVar19 + uVar21);
                puVar14 = puVar12;
                uVar18 = uVar20 & 0xf;
                if (uVar20 != uVar21) goto LAB_0027c882;
              }
              puVar9 = (undefined8 *)param_1[2];
            }
            puVar9 = (undefined8 *)((int)puVar9 + uVar20);
            puVar19 = (undefined8 *)((int)puVar19 + uVar20);
            param_1[2] = puVar9;
          } while ((puVar19 != (undefined8 *)((int)puVar15 + uVar16)) ||
                  (iVar3 = iVar3 + 1, puVar19 = local_28, iVar3 != iVar17));
        }
        return param_1;
      }
      goto LAB_0027c43c;
    }
  }
  if ((undefined8 *)(int)__stack_chk_guard == local_28) {
    return param_1;
  }
LAB_0027c43c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0027c514  FUN_0027c514  size=96

byte * FUN_0027c514(byte *param_1,undefined4 param_2,int param_3)

{
  undefined8 local_30;
  undefined4 local_28;
  byte local_24;
  byte local_20 [8];
  undefined4 local_18;
  byte local_14;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_3 == 0) {
    param_1[0xc] = 0;
    return param_1;
  }
  FUN_00509c50(local_20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&local_30);
  local_24 = local_14;
  if ((local_20[0] & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  if ((*param_1 & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = local_28;
  param_1[0xc] = local_24;
  *(undefined8 *)param_1 = local_30;
  return param_1;
}


// ==== 0027c59c  FUN_0027c59c  size=392

void FUN_0027c59c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                 undefined4 param_6,byte *param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined2 auStack_50 [20];
  int local_28;
  
  uVar9 = CONCAT44(param_4,param_3);
  uVar3 = LZCOUNT(param_3 | 1) + 0x20;
  if (param_4 != 0) {
    uVar3 = LZCOUNT(param_4);
  }
  uVar3 = (uint)(byte)(&DAT_000df240)[uVar3 ^ 0x3f];
  local_28 = (int)__stack_chk_guard;
  if (param_4 <= *(uint *)(&DAT_000df284 + uVar3 * 8) &&
      (uint)(*(uint *)(&DAT_000df280 + uVar3 * 8) <= param_3) <=
      param_4 - *(uint *)(&DAT_000df284 + uVar3 * 8)) {
    uVar3 = uVar3 - 1;
  }
  puVar5 = (undefined2 *)((int)auStack_50 + uVar3);
  if (param_4 != 0 || param_4 < (99 < param_3)) {
    do {
      iVar7 = (int)((ulonglong)uVar9 >> 0x20);
      uVar6 = (uint)uVar9;
      uVar9 = FUN_0057a40c(uVar6,iVar7,100,0);
      puVar5 = puVar5 + -1;
      *puVar5 = *(undefined2 *)(&DAT_000a6aa9 + (uVar6 + (int)uVar9 * -100) * 2);
    } while ((uint)(uVar6 < 10000) <= (uint)-iVar7);
  }
  if ((uint)-(int)((ulonglong)uVar9 >> 0x20) < (uint)((uint)uVar9 < 10)) {
    *(char *)((int)puVar5 + -1) = (char)uVar9 + '0';
  }
  else {
    puVar5[-1] = *(undefined2 *)(&DAT_000a6aa9 + (uint)uVar9 * 2);
  }
  bVar1 = *param_7;
  if ((bVar1 & 1) == 0) {
    if (param_7[0xc] != 0) {
      pbVar4 = param_7 + 1;
      pbVar8 = pbVar4 + (bVar1 >> 1);
      iVar7 = 0;
      iVar2 = 0;
      do {
        if (pbVar4 == pbVar8) {
          uVar6 = (uint)(char)param_7[bVar1 >> 1];
          pbVar4 = pbVar8;
        }
        else {
          uVar6 = (uint)*pbVar4;
          if (0x7d < uVar6 - 1) goto LAB_0027c6ec;
          pbVar4 = pbVar4 + 1;
        }
        iVar2 = iVar2 + uVar6;
        if ((int)uVar3 <= iVar2) goto LAB_0027c6ec;
        iVar7 = iVar7 + 1;
      } while( true );
    }
  }
  else if (param_7[0xc] != 0) {
    pbVar8 = *(byte **)(param_7 + 8);
    iVar7 = 0;
    iVar2 = 0;
    pbVar4 = pbVar8;
    do {
      if (pbVar4 == pbVar8 + *(int *)(param_7 + 4)) {
        uVar6 = (uint)(char)pbVar8[*(int *)(param_7 + 4) + -1];
        pbVar4 = pbVar8 + *(int *)(param_7 + 4);
      }
      else {
        uVar6 = (uint)*pbVar4;
        if (0x7d < uVar6 - 1) goto LAB_0027c6ec;
        pbVar4 = pbVar4 + 1;
      }
      iVar2 = iVar2 + uVar6;
      if ((int)uVar3 <= iVar2) goto LAB_0027c6ec;
      iVar7 = iVar7 + 1;
    } while( true );
  }
  iVar7 = 0;
LAB_0027c6ec:
  if (param_5 != 0) {
    uVar3 = uVar3 + 1;
  }
  FUN_0027c734(param_1,param_6,uVar3 + iVar7,uVar3 + iVar7,&stack0xffffff9c);
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0027c734  FUN_0027c734  size=120

void FUN_0027c734(undefined4 *param_1,uint *param_2,undefined4 param_3,uint param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar4 = *param_2 - param_4;
  if (*param_2 < param_4) {
    uVar4 = 0;
  }
  uVar6 = uVar4 >> (&DAT_000df328)[*(ushort *)((int)param_2 + 9) & 0xf];
  if (uVar6 != 0) {
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar6,(int)param_2 + 0xb);
  }
  iVar5 = *(int *)*param_5;
  if (iVar5 != 0) {
    iVar1 = param_1[2];
    uVar3 = iVar1 + 1;
    if ((uint)param_1[3] < uVar3) {
      (**(code **)*param_1)(param_1);
      iVar1 = param_1[2];
      uVar3 = iVar1 + 1;
    }
    param_1[2] = uVar3;
    *(char *)(param_1[1] + iVar1) = (char)iVar5;
  }
  uVar2 = FUN_0027c8a4(param_5[1],param_1,param_5[2],*(undefined4 *)param_5[3]);
  if (uVar4 - uVar6 != 0) {
    FUN_0027c7b0(uVar2,uVar4 - uVar6,(int)param_2 + 0xb);
    return;
  }
  return;
}


// ==== 0027c7b0  FUN_0027c7b0  size=244

undefined4 * FUN_0027c7b0(undefined4 *param_1,int param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar2 = (uint)*(byte *)((int)param_3 + 4);
  if (uVar2 == 1) {
    for (; param_2 != 0; param_2 = param_2 + -1) {
      iVar3 = param_1[2];
      uVar2 = iVar3 + 1;
      if ((uint)param_1[3] < uVar2) {
        (**(code **)*param_1)(param_1);
        iVar3 = param_1[2];
        uVar2 = iVar3 + 1;
      }
      uVar1 = *(undefined1 *)param_3;
      param_1[2] = uVar2;
      *(undefined1 *)(param_1[1] + iVar3) = uVar1;
    }
  }
  else if (param_2 != 0 && uVar2 != 0) {
    puVar4 = (undefined8 *)param_1[2];
    iVar3 = 0;
    puVar11 = param_3;
    do {
      uVar9 = (int)((int)param_3 + uVar2) - (int)puVar11;
      puVar7 = (undefined1 *)param_1[3];
      if (puVar7 < (undefined1 *)(uVar9 + (int)puVar4)) {
        (**(code **)*param_1)(param_1);
        puVar4 = (undefined8 *)param_1[2];
        puVar7 = (undefined1 *)param_1[3];
      }
      if ((uint)((int)puVar7 - (int)puVar4) < uVar9) {
        uVar9 = (int)puVar7 - (int)puVar4;
      }
      if (uVar9 != 0) {
        puVar8 = (undefined8 *)(param_1[1] + (int)puVar4);
        puVar5 = puVar11;
        uVar10 = uVar9;
        if (uVar9 < 0x10) {
LAB_0027c882:
          do {
            uVar10 = uVar10 - 1;
            *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
            puVar5 = (undefined8 *)((int)puVar5 + 1);
            puVar8 = (undefined8 *)((int)puVar8 + 1);
          } while (uVar10 != 0);
        }
        else {
          bVar13 = puVar8 < (undefined8 *)((int)puVar11 + uVar9);
          if (bVar13) {
            puVar4 = (undefined8 *)((int)puVar4 + param_1[1] + uVar9);
          }
          if (bVar13 && puVar11 < puVar4) goto LAB_0027c882;
          uVar12 = uVar9 & 0xfffffff0;
          puVar6 = (undefined8 *)((int)puVar8 + uVar12);
          puVar4 = puVar11;
          uVar10 = uVar12;
          do {
            uVar14 = *puVar4;
            uVar15 = puVar4[1];
            puVar4 = puVar4 + 2;
            uVar10 = uVar10 - 0x10;
            *puVar8 = uVar14;
            puVar8[1] = uVar15;
            puVar8 = puVar8 + 2;
          } while (uVar10 != 0);
          puVar5 = (undefined8 *)((int)puVar11 + uVar12);
          puVar8 = puVar6;
          uVar10 = uVar9 & 0xf;
          if (uVar9 != uVar12) goto LAB_0027c882;
        }
        puVar4 = (undefined8 *)param_1[2];
      }
      puVar4 = (undefined8 *)((int)puVar4 + uVar9);
      puVar11 = (undefined8 *)((int)puVar11 + uVar9);
      param_1[2] = puVar4;
    } while ((puVar11 != (undefined8 *)((int)param_3 + uVar2)) ||
            (iVar3 = iVar3 + 1, puVar11 = param_3, iVar3 != param_2));
  }
  return param_1;
}


// ==== 0027c8a4  FUN_0027c8a4  size=320

undefined4 * FUN_0027c8a4(byte *param_1,undefined4 *param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined **local_808;
  undefined4 *local_804;
  uint local_800;
  uint local_7fc;
  undefined4 local_7f8 [501];
  
  local_7fc = 500;
  bVar2 = *param_1;
  local_7f8[0] = 0;
  local_800 = 1;
  local_808 = &PTR_FUN_0027ca04_1_00584ab8;
  if ((bVar2 & 1) == 0) {
    pbVar6 = param_1 + 1;
  }
  else {
    pbVar6 = *(byte **)(param_1 + 8);
  }
  local_804 = local_7f8;
  if (param_1[0xc] != 0) {
    iVar7 = 0;
    if ((bVar2 & 1) != 0) goto LAB_0027c910;
LAB_0027c900:
    if (pbVar6 != param_1 + (bVar2 >> 1) + 1) goto LAB_0027c91a;
    uVar3 = (uint)(bVar2 >> 1);
    pbVar5 = param_1 + 1;
    while (iVar7 = iVar7 + (char)pbVar5[uVar3 - 1], iVar7 != 0) {
      while( true ) {
        if (param_4 <= iVar7) goto LAB_0027c96a;
        uVar3 = local_800 + 1;
        if (local_7fc < uVar3) {
          (*(code *)*local_808)(&local_808);
          uVar3 = local_800 + 1;
        }
        local_804[local_800] = iVar7;
        local_800 = uVar3;
        if (param_1[0xc] == 0) goto LAB_0027c96a;
        bVar2 = *param_1;
        if ((bVar2 & 1) == 0) goto LAB_0027c900;
LAB_0027c910:
        uVar3 = *(uint *)(param_1 + 4);
        pbVar5 = *(byte **)(param_1 + 8);
        if (pbVar6 == pbVar5 + uVar3) break;
LAB_0027c91a:
        bVar2 = *pbVar6;
        if (0x7d < bVar2 - 1) goto LAB_0027c96a;
        pbVar6 = pbVar6 + 1;
        iVar7 = iVar7 + (uint)bVar2;
        if (iVar7 == 0) goto LAB_0027c96a;
      }
    }
  }
LAB_0027c96a:
  if (0 < param_4) {
    iVar7 = local_800 - 1;
    do {
      if (param_4 == local_804[iVar7]) {
        iVar4 = param_2[2];
        bVar2 = param_1[0xc];
        uVar3 = iVar4 + 1;
        if ((uint)param_2[3] < uVar3) {
          (**(code **)*param_2)(param_2);
          iVar4 = param_2[2];
          uVar3 = iVar4 + 1;
        }
        iVar7 = iVar7 + -1;
        param_2[2] = uVar3;
        *(byte *)(param_2[1] + iVar4) = bVar2;
      }
      iVar4 = param_2[2];
      uVar1 = *param_3;
      uVar3 = iVar4 + 1;
      if ((uint)param_2[3] < uVar3) {
        (**(code **)*param_2)(param_2);
        iVar4 = param_2[2];
        uVar3 = iVar4 + 1;
      }
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
      param_2[2] = uVar3;
      *(undefined1 *)(param_2[1] + iVar4) = uVar1;
    } while (param_4 != 0);
  }
  local_808 = &PTR_FUN_0027ca04_1_00584ab8;
  if (local_804 != local_7f8) {
    __wrap__ZdlPv();
  }
  return param_2;
}


// ==== 0027ca04  FUN_0027ca04  size=192

void FUN_0027ca04(int param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar4;
  
  uVar8 = *(uint *)(param_1 + 0xc) + (*(uint *)(param_1 + 0xc) >> 1);
  if (uVar8 < param_2) {
    uVar8 = param_2;
    if (0x3fffffff < param_2) {
LAB_0027cabc:
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
  }
  else if (0x3fffffff < uVar8) {
    if (param_2 >> 0x1e != 0) goto LAB_0027cabc;
    uVar8 = 0x3fffffff;
  }
  puVar7 = *(undefined8 **)(param_1 + 4);
  puVar1 = (undefined8 *)__wrap__Znwj(uVar8 << 2);
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 != 0) {
    uVar9 = iVar6 * 4 - 4;
    puVar2 = (undefined8 *)((int)puVar7 + iVar6 * 4);
    puVar4 = puVar7;
    puVar5 = puVar1;
    if ((0xb < uVar9) && ((puVar2 <= puVar1 || ((undefined8 *)((int)puVar1 + iVar6 * 4) <= puVar7)))
       ) {
      uVar10 = (uVar9 >> 2) + 1;
      uVar11 = uVar10 & 0xfffffffc;
      uVar9 = uVar11;
      puVar4 = puVar1;
      puVar5 = puVar7;
      do {
        uVar12 = *puVar5;
        uVar13 = puVar5[1];
        puVar5 = puVar5 + 2;
        uVar9 = uVar9 - 4;
        *puVar4 = uVar12;
        puVar4[1] = uVar13;
        puVar4 = puVar4 + 2;
      } while (uVar9 != 0);
      puVar4 = (undefined8 *)((int)puVar7 + uVar11 * 4);
      puVar5 = (undefined8 *)((int)puVar1 + uVar11 * 4);
      if (uVar10 == uVar11) goto LAB_0027ca9c;
    }
    do {
      puVar3 = (undefined8 *)((int)puVar4 + 4);
      *(undefined4 *)puVar5 = *(undefined4 *)puVar4;
      puVar4 = puVar3;
      puVar5 = (undefined8 *)((int)puVar5 + 4);
    } while (puVar2 != puVar3);
  }
LAB_0027ca9c:
  *(undefined8 **)(param_1 + 4) = puVar1;
  *(uint *)(param_1 + 0xc) = uVar8;
  if (puVar7 == (undefined8 *)(param_1 + 0x10)) {
    return;
  }
  __wrap__ZdlPv(puVar7);
  return;
}


// ==== 0027cac8  FUN_0027cac8  size=242

void FUN_0027cac8(uint *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined2 auStack_26 [5];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  for (uVar6 = *param_1 & 0xffffff; uVar6 != 0; uVar6 = uVar6 >> 8) {
    iVar2 = param_2[2];
    uVar3 = iVar2 + 1;
    if ((uint)param_2[3] < uVar3) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar3 = iVar2 + 1;
    }
    param_2[2] = uVar3;
    *(char *)(param_2[1] + iVar2) = (char)uVar6;
  }
  for (uVar6 = param_1[2]; uVar6 != 0; uVar6 = uVar6 - 1) {
    iVar2 = param_2[2];
    uVar3 = iVar2 + 1;
    if ((uint)param_2[3] < uVar3) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar3 = iVar2 + 1;
    }
    param_2[2] = uVar3;
    *(undefined1 *)(param_2[1] + iVar2) = 0x30;
  }
  uVar3 = param_1[3];
  puVar4 = (undefined2 *)((int)auStack_26 + param_1[4]);
  puVar5 = puVar4;
  uVar6 = uVar3;
  if (99 < uVar3) {
    do {
      uVar6 = uVar3 / 100;
      puVar5 = puVar5 + -1;
      *puVar5 = *(undefined2 *)(&DAT_000a6aa9 + (uVar3 % 100) * 2);
      bVar1 = 9999 < uVar3;
      uVar3 = uVar6;
    } while (bVar1);
  }
  if (uVar6 < 10) {
    *(char *)((int)puVar5 + -1) = (char)uVar6 + '0';
  }
  else {
    puVar5[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar6 * 2);
  }
  FUN_0027b884(auStack_26,puVar4,param_2);
  if ((int)__stack_chk_guard == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0027cbc4  FUN_0027cbc4  size=272

void FUN_0027cbc4(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char acStack_26 [10];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  for (uVar7 = *param_1 & 0xffffff; uVar7 != 0; uVar7 = uVar7 >> 8) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(char *)(param_2[1] + iVar1) = (char)uVar7;
  }
  for (uVar7 = param_1[2]; uVar7 != 0; uVar7 = uVar7 - 1) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(undefined1 *)(param_2[1] + iVar1) = 0x30;
  }
  uVar2 = param_1[3];
  uVar3 = param_1[4];
  uVar7 = param_1[5];
  uVar5 = param_2[2] + uVar3;
  if (uVar5 <= (uint)param_2[3]) {
    param_2[2] = uVar5;
    if (param_2[1] != 0) {
      pcVar6 = (char *)(uVar5 + param_2[1] + -1);
      pcVar4 = "0123456789abcdef";
      if ((char)uVar7 != '\0') {
        pcVar4 = "0123456789ABCDEF";
      }
      do {
        uVar7 = uVar2 >> 4;
        *pcVar6 = pcVar4[uVar2 & 0xf];
        uVar2 = uVar2 >> 4;
        pcVar6 = pcVar6 + -1;
      } while (uVar7 != 0);
      goto LAB_0027ccbe;
    }
  }
  pcVar4 = "0123456789abcdef";
  pcVar6 = acStack_26 + uVar3;
  if ((char)uVar7 != '\0') {
    pcVar4 = "0123456789ABCDEF";
  }
  do {
    uVar7 = uVar2 >> 4;
    *pcVar6 = pcVar4[uVar2 & 0xf];
    uVar2 = uVar2 >> 4;
    pcVar6 = pcVar6 + -1;
  } while (uVar7 != 0);
  FUN_0027b884(acStack_26 + 1,acStack_26 + uVar3 + 1,param_2);
LAB_0027ccbe:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c);
  }
  return;
}


// ==== 0027cce8  FUN_0027cce8  size=240

void FUN_0027cce8(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte abStack_3d [33];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  for (uVar5 = *param_1 & 0xffffff; uVar5 != 0; uVar5 = uVar5 >> 8) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(char *)(param_2[1] + iVar1) = (char)uVar5;
  }
  for (uVar5 = param_1[2]; uVar5 != 0; uVar5 = uVar5 - 1) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(undefined1 *)(param_2[1] + iVar1) = 0x30;
  }
  uVar5 = param_1[3];
  uVar2 = param_1[4];
  uVar4 = param_2[2] + uVar2;
  if (uVar4 <= (uint)param_2[3]) {
    param_2[2] = uVar4;
    if (param_2[1] != 0) {
      pbVar3 = (byte *)(uVar4 + param_2[1]);
      do {
        pbVar3 = pbVar3 + -1;
        uVar2 = uVar5 >> 1;
        *pbVar3 = (byte)uVar5 & 1 | 0x30;
        uVar5 = uVar5 >> 1;
      } while (uVar2 != 0);
      goto LAB_0027cdc2;
    }
  }
  pbVar3 = abStack_3d + uVar2;
  do {
    pbVar3 = pbVar3 + -1;
    uVar4 = uVar5 >> 1;
    *pbVar3 = (byte)uVar5 & 1 | 0x30;
    uVar5 = uVar5 >> 1;
  } while (uVar4 != 0);
  FUN_0027b884(abStack_3d,abStack_3d + uVar2,param_2);
LAB_0027cdc2:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c);
  }
  return;
}


// ==== 0027cddc  FUN_0027cddc  size=240

void FUN_0027cddc(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte abStack_27 [11];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  for (uVar5 = *param_1 & 0xffffff; uVar5 != 0; uVar5 = uVar5 >> 8) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(char *)(param_2[1] + iVar1) = (char)uVar5;
  }
  for (uVar5 = param_1[2]; uVar5 != 0; uVar5 = uVar5 - 1) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(undefined1 *)(param_2[1] + iVar1) = 0x30;
  }
  uVar5 = param_1[3];
  uVar2 = param_1[4];
  uVar4 = param_2[2] + uVar2;
  if (uVar4 <= (uint)param_2[3]) {
    param_2[2] = uVar4;
    if (param_2[1] != 0) {
      pbVar3 = (byte *)(uVar4 + param_2[1]);
      do {
        pbVar3 = pbVar3 + -1;
        uVar2 = uVar5 >> 3;
        *pbVar3 = (byte)uVar5 & 7 | 0x30;
        uVar5 = uVar5 >> 3;
      } while (uVar2 != 0);
      goto LAB_0027ceb6;
    }
  }
  pbVar3 = abStack_27 + uVar2;
  do {
    pbVar3 = pbVar3 + -1;
    uVar4 = uVar5 >> 3;
    *pbVar3 = (byte)uVar5 & 7 | 0x30;
    uVar5 = uVar5 >> 3;
  } while (uVar4 != 0);
  FUN_0027b884(abStack_27,abStack_27 + uVar2,param_2);
LAB_0027ceb6:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c);
  }
  return;
}


// ==== 0027ced0  FUN_0027ced0  size=244

void FUN_0027ced0(undefined4 *param_1,uint *param_2,undefined4 param_3,uint param_4,
                 undefined4 *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar10 = *param_2 - param_4;
  if (*param_2 < param_4) {
    uVar10 = 0;
  }
  uVar8 = uVar10 >> (&DAT_000df388)[*(ushort *)((int)param_2 + 9) & 0xf];
  if (uVar8 != 0) {
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar8,(int)param_2 + 0xb);
  }
  if (param_5[1] != 0) {
    puVar6 = (undefined8 *)*param_5;
    puVar11 = (undefined8 *)((int)puVar6 + param_5[1]);
    puVar1 = (undefined8 *)param_1[2];
    do {
      uVar9 = (int)puVar11 - (int)puVar6;
      puVar4 = (undefined1 *)param_1[3];
      if (puVar4 < (undefined1 *)(uVar9 + (int)puVar1)) {
        (**(code **)*param_1)(param_1);
        puVar1 = (undefined8 *)param_1[2];
        puVar4 = (undefined1 *)param_1[3];
      }
      if ((uint)((int)puVar4 - (int)puVar1) < uVar9) {
        uVar9 = (int)puVar4 - (int)puVar1;
      }
      if (uVar9 != 0) {
        puVar5 = (undefined8 *)(param_1[1] + (int)puVar1);
        puVar2 = puVar6;
        uVar7 = uVar9;
        if (uVar9 < 0x10) {
LAB_0027cf9a:
          do {
            uVar7 = uVar7 - 1;
            *(undefined1 *)puVar5 = *(undefined1 *)puVar2;
            puVar2 = (undefined8 *)((int)puVar2 + 1);
            puVar5 = (undefined8 *)((int)puVar5 + 1);
          } while (uVar7 != 0);
        }
        else {
          bVar13 = puVar5 < (undefined8 *)((int)puVar6 + uVar9);
          if (bVar13) {
            puVar1 = (undefined8 *)((int)puVar1 + param_1[1] + uVar9);
          }
          if (bVar13 && puVar6 < puVar1) goto LAB_0027cf9a;
          uVar12 = uVar9 & 0xfffffff0;
          puVar3 = (undefined8 *)((int)puVar5 + uVar12);
          uVar7 = uVar12;
          puVar1 = puVar6;
          do {
            uVar14 = *puVar1;
            uVar15 = puVar1[1];
            puVar1 = puVar1 + 2;
            uVar7 = uVar7 - 0x10;
            *puVar5 = uVar14;
            puVar5[1] = uVar15;
            puVar5 = puVar5 + 2;
          } while (uVar7 != 0);
          puVar2 = (undefined8 *)((int)puVar6 + uVar12);
          puVar5 = puVar3;
          uVar7 = uVar9 & 0xf;
          if (uVar9 != uVar12) goto LAB_0027cf9a;
        }
        puVar1 = (undefined8 *)param_1[2];
      }
      puVar1 = (undefined8 *)((int)puVar1 + uVar9);
      puVar6 = (undefined8 *)((int)puVar6 + uVar9);
      param_1[2] = puVar1;
    } while (puVar6 != puVar11);
  }
  if (uVar10 - uVar8 != 0) {
    FUN_0027c7b0(param_1,uVar10 - uVar8,(int)param_2 + 0xb);
    return;
  }
  return;
}


// ==== 0027cfc8  FUN_0027cfc8  size=288

void FUN_0027cfc8(undefined4 *param_1,uint *param_2,undefined4 param_3,uint param_4,int *param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar10 = *param_2 - param_4;
  if (*param_2 < param_4) {
    uVar10 = 0;
  }
  uVar9 = uVar10 >> (&DAT_000df388)[*(ushort *)((int)param_2 + 9) & 0xf];
  if (uVar9 != 0) {
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar9,(int)param_2 + 0xb);
  }
  if (*param_5 != 0) {
    iVar2 = param_1[2];
    uVar1 = (&DAT_000df38d)[*param_5];
    uVar4 = iVar2 + 1;
    if ((uint)param_1[3] < uVar4) {
      (**(code **)*param_1)(param_1);
      iVar2 = param_1[2];
      uVar4 = iVar2 + 1;
    }
    param_1[2] = uVar4;
    *(undefined1 *)(param_1[1] + iVar2) = uVar1;
  }
  iVar12 = param_5[1];
  iVar2 = 0;
  puVar3 = (undefined8 *)param_1[2];
  do {
    uVar4 = 3 - iVar2;
    puVar6 = (undefined1 *)param_1[3];
    if (puVar6 < (undefined1 *)(uVar4 + (int)puVar3)) {
      (**(code **)*param_1)(param_1);
      puVar3 = (undefined8 *)param_1[2];
      puVar6 = (undefined1 *)param_1[3];
    }
    if ((uint)((int)puVar6 - (int)puVar3) < uVar4) {
      uVar4 = (int)puVar6 - (int)puVar3;
    }
    if (uVar4 != 0) {
      puVar7 = (undefined8 *)(iVar12 + iVar2);
      puVar11 = (undefined8 *)(param_1[1] + (int)puVar3);
      uVar8 = uVar4;
      if (uVar4 < 0x10) {
LAB_0027d0be:
        do {
          uVar8 = uVar8 - 1;
          *(undefined1 *)puVar11 = *(undefined1 *)puVar7;
          puVar7 = (undefined8 *)((int)puVar7 + 1);
          puVar11 = (undefined8 *)((int)puVar11 + 1);
        } while (uVar8 != 0);
      }
      else {
        bVar14 = puVar11 < (undefined8 *)(iVar2 + uVar4 + iVar12);
        if (bVar14) {
          puVar3 = (undefined8 *)((int)puVar3 + param_1[1] + uVar4);
        }
        if (bVar14 && puVar7 < puVar3) goto LAB_0027d0be;
        uVar13 = uVar4 & 0xfffffff0;
        puVar5 = (undefined8 *)((int)puVar11 + uVar13);
        puVar3 = (undefined8 *)((int)puVar7 + uVar13);
        uVar8 = uVar13;
        do {
          uVar15 = *puVar7;
          uVar16 = puVar7[1];
          puVar7 = puVar7 + 2;
          uVar8 = uVar8 - 0x10;
          *puVar11 = uVar15;
          puVar11[1] = uVar16;
          puVar11 = puVar11 + 2;
        } while (uVar8 != 0);
        puVar7 = puVar3;
        puVar11 = puVar5;
        uVar8 = uVar4 & 0xf;
        if (uVar4 != uVar13) goto LAB_0027d0be;
      }
      puVar3 = (undefined8 *)param_1[2];
    }
    puVar3 = (undefined8 *)((int)puVar3 + uVar4);
    iVar2 = iVar2 + uVar4;
    param_1[2] = puVar3;
    if (iVar2 == 3) {
      if (uVar10 - uVar9 != 0) {
        FUN_0027c7b0(param_1,uVar10 - uVar9,(int)param_2 + 0xb);
        return;
      }
      return;
    }
  } while( true );
}


// ==== 0027d0f0  FUN_0027d0f0  size=1312

/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_0027d0f0(undefined4 *param_1,uint *param_2,uint *param_3,uint param_4,uint param_5,
            undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int **ppiVar5;
  undefined1 uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *******pppppppuVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  undefined1 *puVar17;
  undefined4 local_7c;
  undefined1 **local_78;
  int **local_74;
  uint *local_70;
  uint *local_6c;
  undefined4 local_68;
  int **local_64;
  int *local_60;
  undefined1 *local_5c;
  uint local_58;
  int local_54;
  byte *local_50;
  char local_4c;
  int local_48;
  char local_41;
  undefined4 *******local_40;
  undefined1 local_39;
  int *local_38;
  undefined1 *puStack_34;
  uint local_30;
  uint local_2c;
  
  puVar17 = (undefined1 *)*param_2;
  local_2c = param_5;
  uVar13 = LZCOUNT((uint)puVar17 | 1) ^ 0x1f;
  pppppppuVar9 = (undefined4 *******)((param_5 & 0xffff) >> 8);
  piVar16 = (int *)(*(int *)(&DAT_000df144 + uVar13 * 8) +
                   (uint)CARRY4(*(uint *)(&DAT_000df140 + uVar13 * 8),(uint)puVar17));
  local_39 = 0x30;
  piVar15 = (int *)(*(int *)(&DAT_000df144 + uVar13 * 8) + 1 +
                   (uint)CARRY4(*(uint *)(&DAT_000df140 + uVar13 * 8),(uint)puVar17));
  if (pppppppuVar9 == (undefined4 *******)0x0) {
    piVar15 = piVar16;
  }
  uVar13 = param_5 & 0x20000;
  local_40 = pppppppuVar9;
  local_38 = piVar16;
  puStack_34 = puVar17;
  local_30 = param_4;
  if (uVar13 == 0) {
    iVar1 = 0x2e;
  }
  else {
    iVar1 = FUN_00509cd8(param_6);
  }
  uVar2 = local_30;
  uVar11 = param_2[1];
  iVar14 = uVar11 + (int)piVar16;
  local_41 = (char)iVar1;
  if ((local_2c & 0xff) != 1) {
    if ((local_2c & 0xff) != 0) {
LAB_0027d1b0:
      if (-1 < (int)uVar11) {
        local_48 = local_30 - iVar14;
        iVar1 = uVar11 + (int)piVar15;
        if ((int)(param_5 << 0xb) < 0) {
          if ((local_48 < 1) && ((param_5 & 0xff) != 2)) {
            local_48 = 1;
          }
          else if (local_48 < 1) goto LAB_0027d336;
          iVar1 = local_48 + iVar1 + 1;
        }
LAB_0027d336:
        local_6c = (uint *)FUN_0027c514(&local_58,param_6,uVar13 != 0);
        if ((local_58 & 1) == 0) {
          if (local_4c != '\0') {
            pbVar8 = (byte *)((int)local_6c + 1);
            pbVar12 = pbVar8 + ((byte)local_58 >> 1);
            iVar14 = 0;
            iVar10 = 0;
            do {
              if (pbVar8 == pbVar12) {
                uVar13 = (uint)*(char *)((int)local_6c + (uint)((byte)local_58 >> 1));
                pbVar8 = pbVar12;
              }
              else {
                uVar13 = (uint)*pbVar8;
                if (0x7d < uVar13 - 1) goto LAB_0027d4cc;
                pbVar8 = pbVar8 + 1;
              }
              iVar10 = iVar10 + uVar13;
              if ((int)local_38 <= iVar10) goto LAB_0027d4cc;
              iVar14 = iVar14 + 1;
            } while( true );
          }
          iVar14 = 0;
        }
        else {
          if (local_4c != '\0') {
            iVar14 = 0;
            iVar10 = 0;
            pbVar8 = local_50;
            do {
              if (pbVar8 == local_50 + local_54) {
                uVar13 = (uint)(char)local_50[local_54 + -1];
                pbVar8 = local_50 + local_54;
              }
              else {
                uVar13 = (uint)*pbVar8;
                if (0x7d < uVar13 - 1) goto LAB_0027d4cc;
                pbVar8 = pbVar8 + 1;
              }
              iVar10 = iVar10 + uVar13;
              if ((int)local_38 <= iVar10) goto LAB_0027d4cc;
              iVar14 = iVar14 + 1;
            } while( true );
          }
          iVar14 = 0;
        }
LAB_0027d4cc:
        local_5c = &local_39;
        local_74 = &local_38;
        local_78 = &puStack_34;
        local_60 = &local_48;
        local_64 = (int **)&local_41;
        local_68 = (undefined1 **)&local_30;
        local_7c = &local_40;
        uVar13 = *param_3 - (iVar14 + iVar1);
        if (*param_3 < (uint)(iVar14 + iVar1)) {
          uVar13 = 0;
        }
        uVar2 = uVar13 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
        local_70 = param_2;
        if (uVar2 != 0) {
          param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar2,(int)param_3 + 0xb);
        }
        puVar3 = (undefined4 *)FUN_0027d948(&local_7c,param_1);
        if (uVar13 - uVar2 != 0) {
          puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,uVar13 - uVar2,(int)param_3 + 0xb);
        }
        if (((byte)local_58 & 1) == 0) {
          return puVar3;
        }
        __wrap__ZdlPv(local_50);
        return puVar3;
      }
      if (0 < iVar14) {
        FUN_0027c514(&local_7c,param_6,uVar13 != 0);
        iVar1 = 1;
        uVar13 = uVar2 - (int)piVar16 & (int)(param_5 << 0xb) >> 0x1f;
        if (0 < (int)uVar13) {
          iVar1 = uVar13 + 1;
        }
        if (((uint)local_7c & 1) == 0) {
          if (((uint)local_70 & 0xff) != 0) {
            pbVar8 = (byte *)((int)&local_7c + 1);
            iVar10 = 0;
            pbVar12 = pbVar8 + ((byte)local_7c >> 1);
            iVar4 = 0;
            do {
              if (pbVar8 == pbVar12) {
                uVar2 = (uint)*(char *)((int)&local_7c + (uint)((byte)local_7c >> 1));
                pbVar8 = pbVar12;
              }
              else {
                uVar2 = (uint)*pbVar8;
                if (0x7d < uVar2 - 1) goto LAB_0027d55c;
                pbVar8 = pbVar8 + 1;
              }
              iVar4 = iVar4 + uVar2;
              if ((int)local_38 <= iVar4) goto LAB_0027d55c;
              iVar10 = iVar10 + 1;
            } while( true );
          }
        }
        else if (((uint)local_70 & 0xff) != 0) {
          iVar10 = 0;
          iVar4 = 0;
          ppiVar5 = local_74;
          do {
            if (ppiVar5 == (int **)((int)local_74 + (int)local_78)) {
              uVar2 = (uint)(char)*(byte *)((int)local_74 + (int)local_78 + -1);
              ppiVar5 = (int **)((int)local_74 + (int)local_78);
            }
            else {
              uVar2 = (uint)*(byte *)ppiVar5;
              if (0x7d < uVar2 - 1) goto LAB_0027d55c;
              ppiVar5 = (int **)((int)ppiVar5 + 1);
            }
            iVar4 = iVar4 + uVar2;
            if ((int)local_38 <= iVar4) goto LAB_0027d55c;
            iVar10 = iVar10 + 1;
          } while( true );
        }
        iVar10 = 0;
LAB_0027d55c:
        uVar2 = (int)piVar15 + iVar10 + iVar1;
        uVar11 = *param_3 - uVar2;
        if (*param_3 < uVar2) {
          uVar11 = 0;
        }
        uVar2 = uVar11 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
        if (uVar2 != 0) {
          param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar2,(int)param_3 + 0xb);
        }
        pppppppuVar9 = local_40;
        if (local_40 != (undefined4 *******)0x0) {
          iVar1 = param_1[2];
          uVar7 = iVar1 + 1;
          if ((uint)param_1[3] < uVar7) {
            (**(code **)*param_1)();
            iVar1 = param_1[2];
            uVar7 = iVar1 + 1;
          }
          param_1[2] = uVar7;
          *(undefined1 *)(param_1[1] + iVar1) = *(undefined1 *)((int)pppppppuVar9 + 0xdf38d);
        }
        puVar3 = (undefined4 *)
                 FUN_0027dbc8(param_1,puStack_34,local_38,iVar14,(int)local_41,&local_7c);
        if (0 < (int)uVar13) {
          do {
            iVar1 = puVar3[2];
            uVar7 = iVar1 + 1;
            if ((uint)puVar3[3] < uVar7) {
              (**(code **)*puVar3)(puVar3);
              iVar1 = puVar3[2];
              uVar7 = iVar1 + 1;
            }
            uVar13 = uVar13 - 1;
            puVar3[2] = uVar7;
            *(undefined1 *)(puVar3[1] + iVar1) = local_39;
          } while (uVar13 != 0);
        }
        if (uVar11 - uVar2 != 0) {
          puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,uVar11 - uVar2,(int)param_3 + 0xb);
        }
        if (((byte)local_7c & 1) == 0) {
          return puVar3;
        }
        __wrap__ZdlPv(local_74);
        return puVar3;
      }
      local_58 = -iVar14;
      if (((piVar16 == (int *)0x0) && (-1 < (int)local_30)) && ((int)local_30 < (int)local_58)) {
        local_58 = local_30;
      }
      uVar13 = local_58 | (uint)piVar16;
      iVar1 = 1;
      uVar6 = (undefined1)uVar13;
      if (uVar13 != 0 || (param_5 & 0x100000) != 0) {
        uVar6 = 1;
      }
      local_48 = CONCAT31(local_48._1_3_,uVar6);
      local_64 = &local_38;
      local_68 = &puStack_34;
      local_6c = &local_58;
      local_70 = (uint *)&local_41;
      local_74 = (int **)&local_48;
      local_78 = (undefined1 **)&local_39;
      local_7c = &local_40;
      if (uVar13 != 0 || (param_5 & 0x100000) != 0) {
        iVar1 = 2;
      }
      uVar13 = (int)piVar15 + iVar1 + local_58;
      uVar2 = *param_3 - uVar13;
      if (*param_3 < uVar13) {
        uVar2 = 0;
      }
      uVar13 = uVar2 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
      iVar1 = uVar2 - uVar13;
      if (uVar13 != 0) {
        param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar13,(int)param_3 + 0xb);
      }
      puVar3 = (undefined4 *)FUN_0027dc98(&local_7c,param_1);
      goto joined_r0x0027d260;
    }
    if (-4 < iVar14) {
      uVar7 = local_30;
      if ((int)local_30 < 1) {
        uVar7 = 0x10;
      }
      if (iVar14 <= (int)uVar7) goto LAB_0027d1b0;
    }
  }
  local_64 = (int **)(iVar14 + -1);
  if ((int)(param_5 << 0xb) < 0) {
    local_6c = (uint *)(local_30 - (int)piVar16 & ~((int)(local_30 - (int)piVar16) >> 0x1f));
    piVar15 = (int *)((int)piVar15 + (int)local_6c);
  }
  else {
    local_6c = (uint *)0x0;
    if (piVar16 == (int *)0x1) {
      local_41 = '\0';
      iVar1 = 0;
    }
  }
  uVar6 = 0x45;
  if (-1 < (int)(param_5 << 0xf)) {
    uVar6 = 0x65;
  }
  uVar13 = *param_3;
  local_68 = (undefined1 **)CONCAT31(CONCAT21(local_68._2_2_,uVar6),0x30);
  local_70 = (uint *)CONCAT31(local_70._1_3_,(char)iVar1);
  ppiVar5 = local_64;
  if (iVar14 < 1) {
    ppiVar5 = (int **)(1 - iVar14);
  }
  local_7c = pppppppuVar9;
  local_78 = (undefined1 **)puVar17;
  local_74 = (int **)piVar16;
  if ((int)uVar13 < 1) {
    puVar3 = (undefined4 *)FUN_0027d650(&local_7c,param_1);
    return puVar3;
  }
  iVar14 = 3;
  if (iVar1 == 0) {
    iVar14 = 2;
  }
  iVar1 = 3;
  if (999 < (int)ppiVar5) {
    iVar1 = 4;
  }
  if ((int)ppiVar5 < 100) {
    iVar1 = 2;
  }
  uVar2 = (int)piVar15 + iVar14 + iVar1;
  uVar11 = uVar13 - uVar2;
  if (uVar13 < uVar2) {
    uVar11 = 0;
  }
  uVar13 = uVar11 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
  iVar1 = uVar11 - uVar13;
  if (uVar13 != 0) {
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar13,(int)param_3 + 0xb);
  }
  puVar3 = (undefined4 *)FUN_0027d650(&local_7c,param_1);
joined_r0x0027d260:
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,iVar1,(int)param_3 + 0xb);
  }
  return puVar3;
}


// ==== 0027d650  FUN_0027d650  size=186

void FUN_0027d650(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_23 [11];
  int local_18;
  
  local_18 = (int)__stack_chk_guard;
  if (*param_1 != 0) {
    iVar3 = param_2[2];
    uVar1 = (&DAT_000df38d)[*param_1];
    uVar7 = iVar3 + 1;
    if ((uint)param_2[3] < uVar7) {
      (**(code **)*param_2)(param_2);
      iVar3 = param_2[2];
      uVar7 = iVar3 + 1;
    }
    param_2[2] = uVar7;
    *(undefined1 *)(param_2[1] + iVar3) = uVar1;
  }
  uVar4 = FUN_0027d814(auStack_23,param_1[1],param_1[2],1,(int)(char)param_1[3]);
  puVar5 = (undefined4 *)FUN_0027b884(auStack_23,uVar4,param_2);
  iVar3 = param_1[4];
  if (0 < iVar3) {
    do {
      iVar6 = puVar5[2];
      uVar7 = iVar6 + 1;
      if ((uint)puVar5[3] < uVar7) {
        (**(code **)*puVar5)(puVar5);
        iVar6 = puVar5[2];
        uVar7 = iVar6 + 1;
      }
      iVar3 = iVar3 + -1;
      iVar2 = param_1[5];
      puVar5[2] = uVar7;
      *(char *)(puVar5[1] + iVar6) = (char)iVar2;
    } while (iVar3 != 0);
  }
  iVar3 = puVar5[2];
  uVar1 = *(undefined1 *)((int)param_1 + 0x15);
  uVar7 = iVar3 + 1;
  if ((uint)puVar5[3] < uVar7) {
    (**(code **)*puVar5)(puVar5);
    iVar3 = puVar5[2];
    uVar7 = iVar3 + 1;
  }
  puVar5[2] = uVar7;
  *(undefined1 *)(puVar5[1] + iVar3) = uVar1;
  FUN_0027d714(param_1[6],puVar5);
  if ((int)__stack_chk_guard != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0027d714  FUN_0027d714  size=252

undefined4 * FUN_0027d714(uint param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = param_2[2];
  uVar4 = iVar2 + 1;
  if ((int)param_1 < 0) {
    if ((uint)param_2[3] < uVar4) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar4 = iVar2 + 1;
    }
    iVar5 = param_2[1];
    param_1 = -param_1;
    param_2[2] = uVar4;
    uVar3 = 0x2d;
  }
  else {
    if ((uint)param_2[3] < uVar4) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar4 = iVar2 + 1;
    }
    iVar5 = param_2[1];
    param_2[2] = uVar4;
    uVar3 = 0x2b;
  }
  *(undefined1 *)(iVar5 + iVar2) = uVar3;
  if (99 < (int)param_1) {
    iVar2 = (param_1 / 100) * 2;
    if (999 < (int)param_1) {
      iVar5 = param_2[2];
      uVar3 = (&DAT_000a6aa9)[iVar2];
      uVar4 = iVar5 + 1;
      if ((uint)param_2[3] < uVar4) {
        (**(code **)*param_2)(param_2);
        iVar5 = param_2[2];
        uVar4 = iVar5 + 1;
      }
      param_2[2] = uVar4;
      *(undefined1 *)(param_2[1] + iVar5) = uVar3;
    }
    iVar5 = param_2[2];
    cVar1 = "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
            [iVar2];
    uVar4 = iVar5 + 1;
    if ((uint)param_2[3] < uVar4) {
      (**(code **)*param_2)(param_2);
      iVar5 = param_2[2];
      uVar4 = iVar5 + 1;
    }
    param_1 = param_1 % 100;
    param_2[2] = uVar4;
    *(char *)(param_2[1] + iVar5) = cVar1;
  }
  iVar2 = param_2[2];
  uVar3 = (&DAT_000a6aa9)[param_1 * 2];
  uVar4 = iVar2 + 1;
  if ((uint)param_2[3] < uVar4) {
    (**(code **)*param_2)(param_2);
    iVar2 = param_2[2];
    uVar4 = iVar2 + 1;
  }
  param_2[2] = uVar4;
  *(undefined1 *)(param_2[1] + iVar2) = uVar3;
  iVar2 = param_2[2];
  cVar1 = "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          [param_1 * 2];
  uVar4 = iVar2 + 1;
  if ((uint)param_2[3] < uVar4) {
    (**(code **)*param_2)(param_2);
    iVar2 = param_2[2];
    uVar4 = iVar2 + 1;
  }
  param_2[2] = uVar4;
  *(char *)(param_2[1] + iVar2) = cVar1;
  return param_2;
}


// ==== 0027d814  FUN_0027d814  size=296

void FUN_0027d814(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_5 == 0) {
    puVar2 = (undefined2 *)(param_1 + param_3);
    uVar5 = param_2;
    if (99 < param_2) {
      do {
        uVar5 = param_2 / 100;
        puVar2 = puVar2 + -1;
        *puVar2 = *(undefined2 *)(&DAT_000a6aa9 + (param_2 % 100) * 2);
        bVar1 = 9999 < param_2;
        param_2 = uVar5;
      } while (bVar1);
    }
    if (uVar5 < 10) {
      *(char *)((int)puVar2 + -1) = (char)uVar5 + '0';
      return;
    }
    puVar2[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar5 * 2);
    return;
  }
  uVar5 = param_3 - param_4;
  puVar2 = (undefined2 *)(param_1 + param_3 + 1);
  if (1 < (int)uVar5) {
    iVar4 = (uVar5 >> 1) + 1;
    uVar3 = param_2;
    do {
      iVar4 = iVar4 + -1;
      param_2 = uVar3 / 100;
      puVar2 = puVar2 + -1;
      *puVar2 = *(undefined2 *)(&DAT_000a6aa9 + (uVar3 % 100) * 2);
      uVar3 = param_2;
    } while (1 < iVar4);
  }
  if ((uVar5 & 1) == 0) {
    puVar2 = (undefined2 *)((int)puVar2 + -1);
    *(char *)puVar2 = (char)param_5;
    uVar5 = param_2;
  }
  else {
    uVar5 = param_2 / 10;
    *(byte *)((int)puVar2 + -1) = (char)param_2 + (char)uVar5 * -10 | 0x30;
    puVar2 = puVar2 + -1;
    *(char *)puVar2 = (char)param_5;
  }
  uVar3 = uVar5;
  if (99 < uVar5) {
    do {
      uVar5 = uVar3 / 100;
      puVar2 = puVar2 + -1;
      *puVar2 = *(undefined2 *)(&DAT_000a6aa9 + (uVar3 % 100) * 2);
      bVar1 = 9999 < uVar3;
      uVar3 = uVar5;
    } while (bVar1);
  }
  if (9 < uVar5) {
    puVar2[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar5 * 2);
    return;
  }
  *(char *)((int)puVar2 + -1) = (char)uVar5 + '0';
  return;
}


// ==== 0027d948  FUN_0027d948  size=162

undefined4 * FUN_0027d948(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  
  if (*(int *)*param_1 != 0) {
    iVar2 = param_2[2];
    uVar1 = (&DAT_000df38d)[*(int *)*param_1];
    uVar5 = iVar2 + 1;
    if ((uint)param_2[3] < uVar5) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar5 = iVar2 + 1;
    }
    param_2[2] = uVar5;
    *(undefined1 *)(param_2[1] + iVar2) = uVar1;
  }
  puVar3 = (undefined4 *)
           FUN_0027d9f0(param_2,*(undefined4 *)param_1[1],*(undefined4 *)param_1[2],
                        *(undefined4 *)(param_1[3] + 4),param_1[4]);
  if ((int)((uint)*(byte *)(param_1[5] + 6) << 0x1b) < 0) {
    iVar2 = puVar3[2];
    puVar6 = (undefined1 *)param_1[6];
    uVar5 = iVar2 + 1;
    if ((uint)puVar3[3] < uVar5) {
      (**(code **)*puVar3)(puVar3);
      iVar2 = puVar3[2];
      uVar5 = iVar2 + 1;
    }
    uVar1 = *puVar6;
    puVar3[2] = uVar5;
    *(undefined1 *)(puVar3[1] + iVar2) = uVar1;
    iVar2 = *(int *)param_1[7];
    if (0 < iVar2) {
      puVar6 = (undefined1 *)param_1[8];
      do {
        iVar4 = puVar3[2];
        uVar5 = iVar4 + 1;
        if ((uint)puVar3[3] < uVar5) {
          (**(code **)*puVar3)(puVar3);
          iVar4 = puVar3[2];
          uVar5 = iVar4 + 1;
        }
        iVar2 = iVar2 + -1;
        uVar1 = *puVar6;
        puVar3[2] = uVar5;
        *(undefined1 *)(puVar3[1] + iVar4) = uVar1;
      } while (iVar2 != 0);
    }
  }
  return puVar3;
}


// ==== 0027d9f0  FUN_0027d9f0  size=424

void FUN_0027d9f0(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined **local_23c;
  undefined1 *local_238;
  uint local_234;
  uint local_230;
  undefined1 auStack_22c [506];
  undefined2 auStack_32 [5];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if (*(char *)(param_5 + 0xc) == '\0') {
    puVar6 = (undefined2 *)((int)auStack_32 + param_3);
    puVar2 = puVar6;
    if (param_2 < 100) {
      if (9 < param_2) goto LAB_0027db54;
LAB_0027dac0:
      *(char *)((int)puVar2 + -1) = (char)param_2 + '0';
    }
    else {
      do {
        uVar5 = param_2 / 100;
        puVar2 = puVar2 + -1;
        *puVar2 = *(undefined2 *)(&DAT_000a6aa9 + (param_2 % 100) * 2);
        bVar1 = 9999 < param_2;
        param_2 = uVar5;
      } while (bVar1);
      if (uVar5 < 10) goto LAB_0027dac0;
LAB_0027db54:
      puVar2[-1] = *(undefined2 *)(&DAT_000a6aa9 + param_2 * 2);
    }
    puVar3 = (undefined4 *)FUN_0027b884(auStack_32,puVar6,param_1);
    if (0 < param_4) {
      do {
        iVar4 = puVar3[2];
        uVar5 = iVar4 + 1;
        if ((uint)puVar3[3] < uVar5) {
          (**(code **)*puVar3)(puVar3);
          iVar4 = puVar3[2];
          uVar5 = iVar4 + 1;
        }
        param_4 = param_4 + -1;
        puVar3[2] = uVar5;
        *(undefined1 *)(puVar3[1] + iVar4) = 0x30;
      } while (param_4 != 0);
    }
    goto LAB_0027db34;
  }
  local_230 = 500;
  local_234 = 0;
  puVar6 = (undefined2 *)((int)auStack_32 + param_3);
  puVar2 = puVar6;
  if (param_2 < 100) {
    if (9 < param_2) goto LAB_0027dad2;
LAB_0027da78:
    *(char *)((int)puVar2 + -1) = (char)param_2 + '0';
  }
  else {
    do {
      uVar5 = param_2 / 100;
      puVar2 = puVar2 + -1;
      *puVar2 = *(undefined2 *)(&DAT_000a6aa9 + (param_2 % 100) * 2);
      bVar1 = 9999 < param_2;
      param_2 = uVar5;
    } while (bVar1);
    if (uVar5 < 10) goto LAB_0027da78;
LAB_0027dad2:
    puVar2[-1] = *(undefined2 *)(&DAT_000a6aa9 + param_2 * 2);
  }
  local_23c = &PTR_FUN_0027b20c_1_00584ad8;
  local_238 = auStack_22c;
  FUN_0027b884(auStack_32,puVar6);
  if (0 < param_4) {
    do {
      uVar5 = local_234 + 1;
      if (local_230 < uVar5) {
        (*(code *)*local_23c)(&local_23c);
        uVar5 = local_234 + 1;
      }
      param_4 = param_4 + -1;
      local_238[local_234] = 0x30;
      local_234 = uVar5;
    } while (param_4 != 0);
  }
  FUN_0027c8a4(param_5,param_1,local_238,local_234);
  local_23c = &PTR_FUN_0027b20c_1_00584ad8;
  if (local_238 != auStack_22c) {
    __wrap__ZdlPv();
  }
LAB_0027db34:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0027dbc8  FUN_0027dbc8  size=180

void FUN_0027dbc8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  undefined **local_234;
  undefined1 *local_230;
  int local_22c;
  undefined4 local_228;
  undefined1 auStack_224 [505];
  undefined1 auStack_2b [11];
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  if (*(char *)(param_6 + 0xc) == '\0') {
    uVar1 = FUN_0027d814(auStack_2b,param_2,param_3,param_4,param_5);
    FUN_0027b884(auStack_2b,uVar1,param_1);
  }
  else {
    local_228 = 500;
    local_22c = 0;
    local_234 = &PTR_FUN_0027b20c_1_00584ad8;
    local_230 = auStack_224;
    uVar1 = FUN_0027d814(auStack_2b,param_2,param_3,param_4,param_5);
    FUN_0027b884(auStack_2b,uVar1,&local_234);
    FUN_0027c8a4(param_6,param_1,local_230,param_4);
    FUN_0027b884(local_230 + param_4,local_230 + local_22c,param_1);
    local_234 = &PTR_FUN_0027b20c_1_00584ad8;
    if (local_230 != auStack_224) {
      __wrap__ZdlPv();
    }
  }
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_20);
  }
  return;
}


// ==== 0027dc98  FUN_0027dc98  size=314

void FUN_0027dc98(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined2 auStack_26 [5];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  if (*(int *)*param_1 != 0) {
    iVar3 = param_2[2];
    uVar2 = (&DAT_000df38d)[*(int *)*param_1];
    uVar5 = iVar3 + 1;
    if ((uint)param_2[3] < uVar5) {
      (**(code **)*param_2)(param_2);
      iVar3 = param_2[2];
      uVar5 = iVar3 + 1;
    }
    param_2[2] = uVar5;
    *(undefined1 *)(param_2[1] + iVar3) = uVar2;
  }
  iVar3 = param_2[2];
  puVar8 = (undefined1 *)param_1[1];
  uVar5 = iVar3 + 1;
  if ((uint)param_2[3] < uVar5) {
    (**(code **)*param_2)(param_2);
    iVar3 = param_2[2];
    uVar5 = iVar3 + 1;
  }
  uVar2 = *puVar8;
  param_2[2] = uVar5;
  *(undefined1 *)(param_2[1] + iVar3) = uVar2;
  if (*(char *)param_1[2] == '\0') goto LAB_0027ddbc;
  iVar3 = param_2[2];
  puVar8 = (undefined1 *)param_1[3];
  uVar5 = iVar3 + 1;
  if ((uint)param_2[3] < uVar5) {
    (**(code **)*param_2)(param_2);
    iVar3 = param_2[2];
    uVar5 = iVar3 + 1;
  }
  uVar2 = *puVar8;
  param_2[2] = uVar5;
  *(undefined1 *)(param_2[1] + iVar3) = uVar2;
  iVar3 = *(int *)param_1[4];
  if (0 < iVar3) {
    puVar8 = (undefined1 *)param_1[1];
    do {
      iVar4 = param_2[2];
      uVar5 = iVar4 + 1;
      if ((uint)param_2[3] < uVar5) {
        (**(code **)*param_2)(param_2);
        iVar4 = param_2[2];
        uVar5 = iVar4 + 1;
      }
      iVar3 = iVar3 + -1;
      uVar2 = *puVar8;
      param_2[2] = uVar5;
      *(undefined1 *)(param_2[1] + iVar4) = uVar2;
    } while (iVar3 != 0);
  }
  uVar5 = *(uint *)param_1[5];
  puVar6 = (undefined2 *)((int)auStack_26 + *(int *)param_1[6]);
  puVar7 = puVar6;
  if (uVar5 < 100) {
    if (9 < uVar5) goto LAB_0027dda8;
LAB_0027dd96:
    *(char *)((int)puVar7 + -1) = (char)uVar5 + '0';
  }
  else {
    do {
      uVar9 = uVar5 / 100;
      puVar7 = puVar7 + -1;
      *puVar7 = *(undefined2 *)(&DAT_000a6aa9 + (uVar5 % 100) * 2);
      bVar1 = 9999 < uVar5;
      uVar5 = uVar9;
    } while (bVar1);
    if (uVar9 < 10) goto LAB_0027dd96;
LAB_0027dda8:
    puVar7[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar5 * 2);
  }
  FUN_0027b884(auStack_26,puVar6,param_2);
LAB_0027ddbc:
  if ((int)__stack_chk_guard == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_1c);
}


// ==== 0027dde0  FUN_0027dde0  size=1308

/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_0027dde0(undefined4 *param_1,uint *param_2,uint *param_3,uint param_4,uint param_5,
            undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  byte *pbVar10;
  uint **ppuVar11;
  undefined4 *******pppppppuVar12;
  byte *pbVar13;
  uint *puVar14;
  uint *puVar15;
  char *pcVar16;
  int iVar17;
  int *piVar18;
  uint local_84;
  int local_80;
  byte *local_7c;
  char local_78;
  int local_74;
  undefined4 local_70;
  int **local_6c;
  uint **local_68;
  uint *local_64;
  uint *local_60;
  int **local_5c;
  uint **local_58;
  undefined4 local_54;
  undefined1 *local_50;
  char local_45;
  undefined4 *******local_44;
  undefined1 local_3d;
  uint *local_3c;
  int *local_38;
  char *local_34;
  uint local_30;
  uint local_2c;
  
  piVar18 = (int *)*param_2;
  pcVar16 = (char *)param_2[1];
  local_2c = param_5;
  uVar7 = LZCOUNT((uint)piVar18 | 1) + 0x20;
  if (pcVar16 != (char *)0x0) {
    uVar7 = LZCOUNT(pcVar16);
  }
  pppppppuVar12 = (undefined4 *******)((param_5 & 0xffff) >> 8);
  puVar14 = (uint *)(uint)(byte)(&DAT_000df240)[uVar7 ^ 0x3f];
  iVar1 = (int)puVar14 * 8;
  if (pcVar16 <= *(char **)(&DAT_000df284 + (int)puVar14 * 8) &&
      (uint)(*(int **)(&DAT_000df280 + iVar1) <= piVar18) <=
      (uint)((int)pcVar16 - (int)*(char **)(&DAT_000df284 + (int)puVar14 * 8))) {
    puVar14 = (uint *)((int)puVar14 - 1);
  }
  local_3d = 0x30;
  puVar15 = puVar14;
  if (pppppppuVar12 != (undefined4 *******)0x0) {
    puVar15 = (uint *)((int)puVar14 + 1);
  }
  uVar7 = param_5 & 0x20000;
  local_44 = pppppppuVar12;
  local_3c = puVar14;
  local_38 = piVar18;
  local_34 = pcVar16;
  local_30 = param_4;
  if (uVar7 == 0) {
    iVar1 = 0x2e;
  }
  else {
    iVar1 = FUN_00509cd8(param_6,param_2,(int)piVar18 - (int)*(int **)(&DAT_000df280 + iVar1));
  }
  uVar2 = local_30;
  uVar5 = param_2[2];
  iVar17 = (int)puVar14 + uVar5;
  local_45 = (char)iVar1;
  if ((local_2c & 0xff) != 1) {
    if ((local_2c & 0xff) != 0) {
LAB_0027deb2:
      if (-1 < (int)uVar5) {
        local_74 = local_30 - iVar17;
        iVar1 = (int)puVar15 + uVar5;
        if ((int)(param_5 << 0xb) < 0) {
          if ((local_74 < 1) && ((param_5 & 0xff) != 2)) {
            local_74 = 1;
          }
          else if (local_74 < 1) goto LAB_0027e032;
          iVar1 = local_74 + iVar1 + 1;
        }
LAB_0027e032:
        local_60 = (uint *)FUN_0027c514(&local_84,param_6,uVar7 != 0);
        if ((local_84 & 1) == 0) {
          if (local_78 != '\0') {
            pbVar10 = (byte *)((int)local_60 + 1);
            pbVar13 = pbVar10 + ((byte)local_84 >> 1);
            iVar17 = 0;
            iVar6 = 0;
            do {
              if (pbVar10 == pbVar13) {
                uVar7 = (uint)*(char *)((int)local_60 + (uint)((byte)local_84 >> 1));
                pbVar10 = pbVar13;
              }
              else {
                uVar7 = (uint)*pbVar10;
                if (0x7d < uVar7 - 1) goto LAB_0027e1be;
                pbVar10 = pbVar10 + 1;
              }
              iVar6 = iVar6 + uVar7;
              if ((int)local_3c <= iVar6) goto LAB_0027e1be;
              iVar17 = iVar17 + 1;
            } while( true );
          }
          iVar17 = 0;
        }
        else {
          if (local_78 != '\0') {
            iVar17 = 0;
            iVar6 = 0;
            pbVar10 = local_7c;
            do {
              if (pbVar10 == local_7c + local_80) {
                uVar7 = (uint)(char)local_7c[local_80 + -1];
                pbVar10 = local_7c + local_80;
              }
              else {
                uVar7 = (uint)*pbVar10;
                if (0x7d < uVar7 - 1) goto LAB_0027e1be;
                pbVar10 = pbVar10 + 1;
              }
              iVar6 = iVar6 + uVar7;
              if ((int)local_3c <= iVar6) goto LAB_0027e1be;
              iVar17 = iVar17 + 1;
            } while( true );
          }
          iVar17 = 0;
        }
LAB_0027e1be:
        local_50 = &local_3d;
        local_54 = &local_74;
        local_58 = (uint **)&local_45;
        local_5c = (int **)&local_30;
        local_70 = &local_44;
        local_68 = &local_3c;
        local_6c = &local_38;
        uVar7 = *param_3 - (iVar17 + iVar1);
        if (*param_3 < (uint)(iVar17 + iVar1)) {
          uVar7 = 0;
        }
        uVar2 = uVar7 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
        local_64 = param_2;
        if (uVar2 != 0) {
          param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar2,(int)param_3 + 0xb);
        }
        puVar3 = (undefined4 *)FUN_0027e59c(&local_70,param_1);
        if (uVar7 - uVar2 != 0) {
          puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,uVar7 - uVar2,(int)param_3 + 0xb);
        }
        if (((byte)local_84 & 1) == 0) {
          return puVar3;
        }
        __wrap__ZdlPv(local_7c);
        return puVar3;
      }
      if (0 < iVar17) {
        FUN_0027c514(&local_70,param_6,uVar7 != 0);
        uVar7 = uVar2 - (int)puVar14 & (int)(param_5 << 0xb) >> 0x1f;
        iVar1 = 1;
        if (0 < (int)uVar7) {
          iVar1 = uVar7 + 1;
        }
        if (((uint)local_70 & 1) == 0) {
          if (((uint)local_64 & 0xff) != 0) {
            pbVar10 = (byte *)((int)&local_70 + 1);
            iVar6 = 0;
            pbVar13 = pbVar10 + ((byte)local_70 >> 1);
            iVar4 = 0;
            do {
              if (pbVar10 == pbVar13) {
                uVar2 = (uint)*(char *)((int)&local_70 + (uint)((byte)local_70 >> 1));
                pbVar10 = pbVar13;
              }
              else {
                uVar2 = (uint)*pbVar10;
                if (0x7d < uVar2 - 1) goto LAB_0027e246;
                pbVar10 = pbVar10 + 1;
              }
              iVar4 = iVar4 + uVar2;
              if ((int)local_3c <= iVar4) goto LAB_0027e246;
              iVar6 = iVar6 + 1;
            } while( true );
          }
        }
        else if (((uint)local_64 & 0xff) != 0) {
          iVar6 = 0;
          iVar4 = 0;
          ppuVar11 = local_68;
          do {
            if (ppuVar11 == (uint **)((int)local_68 + (int)local_6c)) {
              uVar2 = (uint)(char)((byte *)((int)local_68 + -1))[(int)local_6c];
              ppuVar11 = (uint **)((int)local_68 + (int)local_6c);
            }
            else {
              uVar2 = (uint)*(byte *)ppuVar11;
              if (0x7d < uVar2 - 1) goto LAB_0027e246;
              ppuVar11 = (uint **)((int)ppuVar11 + 1);
            }
            iVar4 = iVar4 + uVar2;
            if ((int)local_3c <= iVar4) goto LAB_0027e246;
            iVar6 = iVar6 + 1;
          } while( true );
        }
        iVar6 = 0;
LAB_0027e246:
        uVar2 = (int)puVar15 + iVar6 + iVar1;
        uVar5 = *param_3 - uVar2;
        if (*param_3 < uVar2) {
          uVar5 = 0;
        }
        uVar2 = uVar5 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
        if (uVar2 != 0) {
          param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar2,(int)param_3 + 0xb);
        }
        pppppppuVar12 = local_44;
        if (local_44 != (undefined4 *******)0x0) {
          iVar1 = param_1[2];
          uVar8 = iVar1 + 1;
          if ((uint)param_1[3] < uVar8) {
            (**(code **)*param_1)();
            iVar1 = param_1[2];
            uVar8 = iVar1 + 1;
          }
          param_1[2] = uVar8;
          *(undefined1 *)(param_1[1] + iVar1) = *(undefined1 *)((int)pppppppuVar12 + 0xdf38d);
        }
        puVar3 = (undefined4 *)
                 FUN_0027e85c(param_1,&local_70,local_38,local_34,local_3c,iVar17,(int)local_45,
                              &local_70);
        if (0 < (int)uVar7) {
          do {
            iVar1 = puVar3[2];
            uVar8 = iVar1 + 1;
            if ((uint)puVar3[3] < uVar8) {
              (**(code **)*puVar3)(puVar3);
              iVar1 = puVar3[2];
              uVar8 = iVar1 + 1;
            }
            uVar7 = uVar7 - 1;
            puVar3[2] = uVar8;
            *(undefined1 *)(puVar3[1] + iVar1) = local_3d;
          } while (uVar7 != 0);
        }
        if (uVar5 - uVar2 != 0) {
          puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,uVar5 - uVar2,(int)param_3 + 0xb);
        }
        if (((byte)local_70 & 1) == 0) {
          return puVar3;
        }
        __wrap__ZdlPv(local_68);
        return puVar3;
      }
      local_84 = -iVar17;
      if (((puVar14 == (uint *)0x0) && (-1 < (int)local_30)) && ((int)local_30 < (int)local_84)) {
        local_84 = local_30;
      }
      uVar7 = local_84 | (uint)puVar14;
      iVar1 = 1;
      uVar9 = (undefined1)uVar7;
      if (uVar7 != 0 || (param_5 & 0x100000) != 0) {
        uVar9 = 1;
      }
      local_74 = CONCAT31(local_74._1_3_,uVar9);
      local_58 = &local_3c;
      local_5c = &local_38;
      local_60 = &local_84;
      local_64 = (uint *)&local_45;
      local_68 = (uint **)&local_74;
      local_6c = (int **)&local_3d;
      local_70 = &local_44;
      if (uVar7 != 0 || (param_5 & 0x100000) != 0) {
        iVar1 = 2;
      }
      uVar7 = (int)puVar15 + iVar1 + local_84;
      uVar2 = *param_3 - uVar7;
      if (*param_3 < uVar7) {
        uVar2 = 0;
      }
      uVar7 = uVar2 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
      iVar1 = uVar2 - uVar7;
      if (uVar7 != 0) {
        param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar7,(int)param_3 + 0xb);
      }
      puVar3 = (undefined4 *)FUN_0027e92c(&local_70,param_1);
      goto joined_r0x0027df66;
    }
    if (-4 < iVar17) {
      uVar8 = local_30;
      if ((int)local_30 < 1) {
        uVar8 = 0x10;
      }
      if (iVar17 <= (int)uVar8) goto LAB_0027deb2;
    }
  }
  local_50 = (undefined1 *)(iVar17 + -1);
  if ((int)(param_5 << 0xb) < 0) {
    local_58 = (uint **)(local_30 - (int)puVar14 & ~((int)(local_30 - (int)puVar14) >> 0x1f));
    puVar15 = (uint *)((int)puVar15 + (int)local_58);
  }
  else {
    local_58 = (uint **)0x0;
    if (puVar14 == (uint *)0x1) {
      local_45 = '\0';
      iVar1 = 0;
    }
  }
  uVar9 = 0x45;
  if (-1 < (int)(param_5 << 0xf)) {
    uVar9 = 0x65;
  }
  uVar7 = *param_3;
  local_54 = (int *)CONCAT31(CONCAT21(local_54._2_2_,uVar9),0x30);
  local_5c = (int **)CONCAT31(local_5c._1_3_,(char)iVar1);
  iVar6 = (int)local_50;
  if (iVar17 < 1) {
    iVar6 = 1 - iVar17;
  }
  local_70 = pppppppuVar12;
  local_68 = (uint **)piVar18;
  local_64 = (uint *)pcVar16;
  local_60 = puVar14;
  if ((int)uVar7 < 1) {
    puVar3 = (undefined4 *)FUN_0027e340(&local_70,param_1);
    return puVar3;
  }
  iVar17 = 3;
  if (iVar1 == 0) {
    iVar17 = 2;
  }
  iVar1 = 3;
  if (999 < iVar6) {
    iVar1 = 4;
  }
  if (iVar6 < 100) {
    iVar1 = 2;
  }
  uVar2 = (int)puVar15 + iVar17 + iVar1;
  uVar5 = uVar7 - uVar2;
  if (uVar7 < uVar2) {
    uVar5 = 0;
  }
  uVar7 = uVar5 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
  iVar1 = uVar5 - uVar7;
  if (uVar7 != 0) {
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar7,(int)param_3 + 0xb);
  }
  puVar3 = (undefined4 *)FUN_0027e340(&local_70,param_1);
joined_r0x0027df66:
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,iVar1,(int)param_3 + 0xb);
  }
  return puVar3;
}


// ==== 0027e340  FUN_0027e340  size=192

void FUN_0027e340(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_2d [21];
  int local_18;
  
  local_18 = (int)__stack_chk_guard;
  if (*param_1 != 0) {
    iVar3 = param_2[2];
    uVar1 = (&DAT_000df38d)[*param_1];
    uVar7 = iVar3 + 1;
    if ((uint)param_2[3] < uVar7) {
      (**(code **)*param_2)(param_2);
      iVar3 = param_2[2];
      uVar7 = iVar3 + 1;
    }
    param_2[2] = uVar7;
    *(undefined1 *)(param_2[1] + iVar3) = uVar1;
  }
  uVar4 = FUN_0027e408(auStack_2d,(int)(char)param_1[5],param_1[2],param_1[3],param_1[4],1,
                       (int)(char)param_1[5]);
  puVar5 = (undefined4 *)FUN_0027b884(auStack_2d,uVar4,param_2);
  iVar3 = param_1[6];
  if (0 < iVar3) {
    do {
      iVar6 = puVar5[2];
      uVar7 = iVar6 + 1;
      if ((uint)puVar5[3] < uVar7) {
        (**(code **)*puVar5)(puVar5);
        iVar6 = puVar5[2];
        uVar7 = iVar6 + 1;
      }
      iVar3 = iVar3 + -1;
      iVar2 = param_1[7];
      puVar5[2] = uVar7;
      *(char *)(puVar5[1] + iVar6) = (char)iVar2;
    } while (iVar3 != 0);
  }
  iVar3 = puVar5[2];
  uVar1 = *(undefined1 *)((int)param_1 + 0x1d);
  uVar7 = iVar3 + 1;
  if ((uint)puVar5[3] < uVar7) {
    (**(code **)*puVar5)(puVar5);
    iVar3 = puVar5[2];
    uVar7 = iVar3 + 1;
  }
  puVar5[2] = uVar7;
  *(undefined1 *)(puVar5[1] + iVar3) = uVar1;
  FUN_0027d714(param_1[8],puVar5);
  if ((int)__stack_chk_guard != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0027e408  FUN_0027e408  size=392

undefined8
FUN_0027e408(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,int param_6,
            int param_7)

{
  byte *pbVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar9 = CONCAT44(param_4,param_3);
  if (param_7 == 0) {
    puVar2 = (undefined2 *)(param_1 + param_5);
    puVar3 = puVar2;
    if (param_4 != 0 || param_4 < (99 < param_3)) {
      do {
        iVar5 = (int)((ulonglong)uVar9 >> 0x20);
        uVar8 = (uint)uVar9;
        uVar9 = FUN_0057a40c(uVar8,iVar5,100,0);
        puVar3 = puVar3 + -1;
        *puVar3 = *(undefined2 *)(&DAT_000a6aa9 + (uVar8 + (int)uVar9 * -100) * 2);
      } while ((uint)(uVar8 < 10000) <= (uint)-iVar5);
    }
    iVar5 = (int)((ulonglong)uVar9 >> 0x20);
    uVar8 = (uint)uVar9;
    if ((uint)(uVar8 < 10) <= (uint)-iVar5) {
      puVar3[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar8 * 2);
      return CONCAT44(&DAT_000a6aa9,puVar2);
    }
    *(char *)((int)puVar3 + -1) = (char)uVar9 + '0';
    return CONCAT44(-(uint)(uVar8 >= 10) - iVar5,puVar2);
  }
  pbVar1 = (byte *)(param_1 + param_5 + 1);
  uVar8 = param_5 - param_6;
  pbVar4 = pbVar1;
  if (1 < (int)uVar8) {
    iVar5 = (uVar8 >> 1) + 1;
    do {
      iVar6 = (int)uVar9;
      uVar9 = FUN_0057a40c(iVar6,(int)((ulonglong)uVar9 >> 0x20),100,0);
      iVar5 = iVar5 + -1;
      pbVar4 = pbVar4 + -2;
      *(undefined2 *)pbVar4 = *(undefined2 *)(&DAT_000a6aa9 + (iVar6 + (int)uVar9 * -100) * 2);
    } while (1 < iVar5);
  }
  if ((uVar8 & 1) != 0) {
    uVar10 = FUN_0057a40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),10,0);
    pbVar4 = pbVar4 + -1;
    *pbVar4 = (char)uVar9 + (char)uVar10 * -10 | 0x30;
    uVar9 = uVar10;
  }
  uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
  uVar8 = (uint)uVar9;
  pbVar4 = pbVar4 + -1;
  *pbVar4 = (byte)param_7;
  if (uVar7 == 0 && (99 < uVar8) <= uVar7) {
    iVar5 = -(uint)(uVar8 >= 10) - uVar7;
    if ((uint)(uVar8 < 10) <= -uVar7) goto LAB_0027e548;
  }
  else {
    do {
      iVar5 = (int)((ulonglong)uVar9 >> 0x20);
      uVar7 = (uint)uVar9;
      uVar9 = FUN_0057a40c(uVar7,iVar5,100,0);
      iVar6 = (int)((ulonglong)uVar9 >> 0x20);
      uVar8 = (uint)uVar9;
      pbVar4 = pbVar4 + -2;
      *(undefined2 *)pbVar4 = *(undefined2 *)(&DAT_000a6aa9 + (uVar7 + uVar8 * -100) * 2);
    } while ((uint)(uVar7 < 10000) <= (uint)-iVar5);
    iVar5 = -(uint)(uVar8 >= 10) - iVar6;
    if ((uint)(uVar8 < 10) <= (uint)-iVar6) {
LAB_0027e548:
      *(undefined2 *)(pbVar4 + -2) = *(undefined2 *)(&DAT_000a6aa9 + uVar8 * 2);
      return CONCAT44(iVar5,pbVar1);
    }
  }
  pbVar4[-1] = (char)uVar8 + 0x30;
  return CONCAT44(iVar5,pbVar1);
}


// ==== 0027e59c  FUN_0027e59c  size=170

undefined4 * FUN_0027e59c(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  
  if (*(int *)*param_1 != 0) {
    iVar2 = param_2[2];
    uVar1 = (&DAT_000df38d)[*(int *)*param_1];
    uVar5 = iVar2 + 1;
    if ((uint)param_2[3] < uVar5) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar5 = iVar2 + 1;
    }
    param_2[2] = uVar5;
    *(undefined1 *)(param_2[1] + iVar2) = uVar1;
  }
  puVar3 = (undefined4 *)
           FUN_0027e64c(param_2,*(undefined4 *)(param_1[3] + 8),*(undefined4 *)param_1[1],
                        ((undefined4 *)param_1[1])[1],*(undefined4 *)param_1[2],
                        *(undefined4 *)(param_1[3] + 8),param_1[4]);
  if ((int)((uint)*(byte *)(param_1[5] + 6) << 0x1b) < 0) {
    iVar2 = puVar3[2];
    puVar6 = (undefined1 *)param_1[6];
    uVar5 = iVar2 + 1;
    if ((uint)puVar3[3] < uVar5) {
      (**(code **)*puVar3)(puVar3);
      iVar2 = puVar3[2];
      uVar5 = iVar2 + 1;
    }
    uVar1 = *puVar6;
    puVar3[2] = uVar5;
    *(undefined1 *)(puVar3[1] + iVar2) = uVar1;
    iVar2 = *(int *)param_1[7];
    if (0 < iVar2) {
      puVar6 = (undefined1 *)param_1[8];
      do {
        iVar4 = puVar3[2];
        uVar5 = iVar4 + 1;
        if ((uint)puVar3[3] < uVar5) {
          (**(code **)*puVar3)(puVar3);
          iVar4 = puVar3[2];
          uVar5 = iVar4 + 1;
        }
        iVar2 = iVar2 + -1;
        uVar1 = *puVar6;
        puVar3[2] = uVar5;
        *(undefined1 *)(puVar3[1] + iVar4) = uVar1;
      } while (iVar2 != 0);
    }
  }
  return puVar3;
}


// ==== 0027e64c  FUN_0027e64c  size=476

void FUN_0027e64c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined *param_5
                 ,int param_6,int param_7)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined8 uVar6;
  undefined2 *puVar7;
  undefined **local_244;
  undefined1 *local_240;
  uint local_23c;
  uint local_238;
  undefined1 auStack_234 [504];
  undefined2 auStack_3c [10];
  int local_28;
  
  uVar6 = CONCAT44(param_4,param_3);
  local_28 = (int)__stack_chk_guard;
  if (*(char *)(param_7 + 0xc) == '\0') {
    puVar7 = (undefined2 *)((int)auStack_3c + (int)param_5);
    puVar5 = puVar7;
    if (param_4 == 0 && (99 < param_3) <= param_4) {
      iVar4 = 9 - param_3;
      if ((uint)(param_3 < 10) <= -param_4) goto LAB_0027e7ce;
LAB_0027e744:
      *(char *)((int)puVar5 + -1) = (char)param_3 + '0';
    }
    else {
      do {
        iVar4 = (int)((ulonglong)uVar6 >> 0x20);
        uVar3 = (uint)uVar6;
        uVar6 = FUN_0057a40c(uVar3,iVar4,100,0);
        param_3 = (uint)uVar6;
        puVar5 = puVar5 + -1;
        *puVar5 = *(undefined2 *)(&DAT_000a6aa9 + (uVar3 + param_3 * -100) * 2);
      } while ((uint)(uVar3 < 10000) <= (uint)-iVar4);
      iVar4 = 9 - param_3;
      if ((uint)-(int)((ulonglong)uVar6 >> 0x20) < (uint)(param_3 < 10)) goto LAB_0027e744;
LAB_0027e7ce:
      puVar5[-1] = *(undefined2 *)(&DAT_000a6aa9 + param_3 * 2);
    }
    puVar2 = (undefined4 *)FUN_0027b884(auStack_3c,puVar7,param_1,iVar4);
    if (0 < param_6) {
      do {
        iVar4 = puVar2[2];
        uVar3 = iVar4 + 1;
        if ((uint)puVar2[3] < uVar3) {
          (**(code **)*puVar2)(puVar2);
          iVar4 = puVar2[2];
          uVar3 = iVar4 + 1;
        }
        param_6 = param_6 + -1;
        puVar2[2] = uVar3;
        *(undefined1 *)(puVar2[1] + iVar4) = 0x30;
      } while (param_6 != 0);
    }
    goto LAB_0027e810;
  }
  local_238 = 500;
  ppuVar1 = &PTR_FUN_0027b20c_1_00584ad8;
  puVar5 = (undefined2 *)((int)auStack_3c + (int)param_5);
  local_23c = 0;
  puVar7 = puVar5;
  local_244 = ppuVar1;
  local_240 = auStack_234;
  if (param_4 == 0 && (99 < param_3) <= param_4) {
    if ((uint)(param_3 < 10) <= -param_4) goto LAB_0027e75a;
LAB_0027e6e4:
    *(char *)((int)puVar5 + -1) = (char)param_3 + '0';
  }
  else {
    param_5 = &DAT_000a6aa9;
    do {
      iVar4 = (int)((ulonglong)uVar6 >> 0x20);
      uVar3 = (uint)uVar6;
      uVar6 = FUN_0057a40c(uVar3,iVar4,100,0,puVar7,ppuVar1);
      param_3 = (uint)uVar6;
      puVar5 = puVar5 + -1;
      *puVar5 = *(undefined2 *)(&DAT_000a6aa9 + (uVar3 + param_3 * -100) * 2);
    } while ((uint)(uVar3 < 10000) <= (uint)-iVar4);
    if ((uint)-(int)((ulonglong)uVar6 >> 0x20) < (uint)(param_3 < 10)) goto LAB_0027e6e4;
LAB_0027e75a:
    puVar5[-1] = *(undefined2 *)(&DAT_000a6aa9 + param_3 * 2);
  }
  FUN_0027b884(auStack_3c,puVar7,&local_244,param_5);
  if (0 < param_6) {
    do {
      uVar3 = local_23c + 1;
      if (local_238 < uVar3) {
        (*(code *)*local_244)(&local_244);
        uVar3 = local_23c + 1;
      }
      param_6 = param_6 + -1;
      local_240[local_23c] = 0x30;
      local_23c = uVar3;
    } while (param_6 != 0);
  }
  FUN_0027c8a4(param_7,param_1,local_240,local_23c);
  local_244 = ppuVar1;
  if (local_240 != auStack_234) {
    __wrap__ZdlPv();
  }
LAB_0027e810:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0027e85c  FUN_0027e85c  size=180

void FUN_0027e85c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_00000000;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  int in_stack_0000000c;
  int iVar2;
  undefined **local_240;
  undefined1 *local_23c;
  int local_238;
  undefined4 local_234;
  undefined1 auStack_230 [507];
  undefined1 auStack_35 [21];
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  if (*(char *)(in_stack_0000000c + 0xc) == '\0') {
    uVar1 = FUN_0027e408(auStack_35);
    FUN_0027b884(auStack_35,uVar1,param_1);
  }
  else {
    local_234 = 500;
    local_238 = 0;
    iVar2 = in_stack_00000004;
    local_240 = &PTR_FUN_0027b20c_1_00584ad8;
    local_23c = auStack_230;
    uVar1 = FUN_0027e408(auStack_35);
    FUN_0027b884(auStack_35,uVar1,&local_240);
    FUN_0027c8a4(in_stack_0000000c,param_1,local_23c,in_stack_00000004,in_stack_00000000,iVar2,
                 in_stack_00000008);
    FUN_0027b884(local_23c + in_stack_00000004,local_23c + local_238,param_1);
    local_240 = &PTR_FUN_0027b20c_1_00584ad8;
    if (local_23c != auStack_230) {
      __wrap__ZdlPv();
    }
  }
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_20);
  }
  return;
}


// ==== 0027e92c  FUN_0027e92c  size=348

void FUN_0027e92c(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined2 auStack_3c [10];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if (*(int *)*param_1 != 0) {
    iVar2 = param_2[2];
    uVar1 = (&DAT_000df38d)[*(int *)*param_1];
    uVar5 = iVar2 + 1;
    if ((uint)param_2[3] < uVar5) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar5 = iVar2 + 1;
    }
    param_2[2] = uVar5;
    *(undefined1 *)(param_2[1] + iVar2) = uVar1;
  }
  iVar2 = param_2[2];
  puVar8 = (undefined1 *)param_1[1];
  uVar5 = iVar2 + 1;
  if ((uint)param_2[3] < uVar5) {
    (**(code **)*param_2)(param_2);
    iVar2 = param_2[2];
    uVar5 = iVar2 + 1;
  }
  uVar1 = *puVar8;
  param_2[2] = uVar5;
  *(undefined1 *)(param_2[1] + iVar2) = uVar1;
  if (*(char *)param_1[2] == '\0') goto LAB_0027ea74;
  iVar2 = param_2[2];
  puVar8 = (undefined1 *)param_1[3];
  uVar5 = iVar2 + 1;
  if ((uint)param_2[3] < uVar5) {
    (**(code **)*param_2)(param_2);
    iVar2 = param_2[2];
    uVar5 = iVar2 + 1;
  }
  uVar1 = *puVar8;
  param_2[2] = uVar5;
  *(undefined1 *)(param_2[1] + iVar2) = uVar1;
  iVar2 = *(int *)param_1[4];
  if (0 < iVar2) {
    puVar8 = (undefined1 *)param_1[1];
    do {
      iVar3 = param_2[2];
      uVar5 = iVar3 + 1;
      if ((uint)param_2[3] < uVar5) {
        (**(code **)*param_2)(param_2);
        iVar3 = param_2[2];
        uVar5 = iVar3 + 1;
      }
      iVar2 = iVar2 + -1;
      uVar1 = *puVar8;
      param_2[2] = uVar5;
      *(undefined1 *)(param_2[1] + iVar3) = uVar1;
    } while (iVar2 != 0);
  }
  puVar4 = (uint *)param_1[5];
  uVar5 = *puVar4;
  uVar9 = puVar4[1];
  uVar10 = *(undefined8 *)puVar4;
  puVar6 = (undefined2 *)((int)auStack_3c + *(int *)param_1[6]);
  puVar7 = puVar6;
  if (uVar9 == 0 && (99 < uVar5) <= uVar9) {
    iVar2 = 9 - uVar5;
    if ((uint)(uVar5 < 10) <= -uVar9) goto LAB_0027ea5e;
LAB_0027ea42:
    *(char *)((int)puVar7 + -1) = (char)uVar5 + '0';
  }
  else {
    do {
      iVar2 = (int)((ulonglong)uVar10 >> 0x20);
      uVar9 = (uint)uVar10;
      uVar10 = FUN_0057a40c(uVar9,iVar2,100,0);
      uVar5 = (uint)uVar10;
      puVar7 = puVar7 + -1;
      *puVar7 = *(undefined2 *)(&DAT_000a6aa9 + (uVar9 + uVar5 * -100) * 2);
    } while ((uint)(uVar9 < 10000) <= (uint)-iVar2);
    iVar2 = 9 - uVar5;
    if ((uint)-(int)((ulonglong)uVar10 >> 0x20) < (uint)(uVar5 < 10)) goto LAB_0027ea42;
LAB_0027ea5e:
    puVar7[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar5 * 2);
  }
  FUN_0027b884(auStack_3c,puVar6,param_2,iVar2);
LAB_0027ea74:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0027ea94  FUN_0027ea94  size=478

void FUN_0027ea94(undefined4 *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_31 [7];
  char acStack_2a [2];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar1 = -((uint)LZCOUNT(param_2 | 1) >> 2);
  uVar7 = (uint)LZCOUNT(param_2 | 1) >> 2;
  if (param_3 == (uint *)0x0) {
    iVar2 = param_1[2];
    uVar5 = iVar2 + 1;
    if ((uint)param_1[3] < uVar5) {
      (**(code **)*param_1)(param_1);
      iVar2 = param_1[2];
      uVar5 = iVar2 + 1;
    }
    param_1[2] = uVar5;
    *(undefined1 *)(param_1[1] + iVar2) = 0x30;
    iVar2 = param_1[2];
    uVar5 = iVar2 + 1;
    if ((uint)param_1[3] < uVar5) {
      (**(code **)*param_1)(param_1);
      iVar2 = param_1[2];
      uVar5 = iVar2 + 1;
    }
    param_1[2] = uVar5;
    *(undefined1 *)(param_1[1] + iVar2) = 0x78;
    iVar2 = param_1[2];
    uVar5 = iVar2 + iVar1 + 8;
    if (uVar5 <= (uint)param_1[3]) {
      param_1[2] = uVar5;
      if (param_1[1] != 0) {
        pcVar3 = (char *)((iVar2 - uVar7) + param_1[1] + 7);
        do {
          uVar7 = param_2 >> 4;
          *pcVar3 = "0123456789abcdef"[param_2 & 0xf];
          param_2 = param_2 >> 4;
          pcVar3 = pcVar3 + -1;
        } while (uVar7 != 0);
        goto LAB_0027ec5e;
      }
    }
    pcVar3 = acStack_2a + -uVar7;
    do {
      uVar7 = param_2 >> 4;
      *pcVar3 = "0123456789abcdef"[param_2 & 0xf];
      param_2 = param_2 >> 4;
      pcVar3 = pcVar3 + -1;
    } while (uVar7 != 0);
    FUN_0027b884(auStack_31,acStack_2a + iVar1 + 1,param_1);
    goto LAB_0027ec5e;
  }
  uVar5 = *param_3 - (10 - uVar7);
  if (*param_3 < 10 - uVar7) {
    uVar5 = 0;
  }
  uVar6 = uVar5 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
  if (uVar6 != 0) {
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar6,(int)param_3 + 0xb);
  }
  iVar2 = param_1[2];
  uVar4 = iVar2 + 1;
  if ((uint)param_1[3] < uVar4) {
    (**(code **)*param_1)(param_1);
    iVar2 = param_1[2];
    uVar4 = iVar2 + 1;
  }
  param_1[2] = uVar4;
  *(undefined1 *)(param_1[1] + iVar2) = 0x30;
  iVar2 = param_1[2];
  uVar4 = iVar2 + 1;
  if ((uint)param_1[3] < uVar4) {
    (**(code **)*param_1)(param_1);
    iVar2 = param_1[2];
    uVar4 = iVar2 + 1;
  }
  param_1[2] = uVar4;
  *(undefined1 *)(param_1[1] + iVar2) = 0x78;
  iVar2 = param_1[2];
  uVar4 = iVar2 + iVar1 + 8;
  if ((uint)param_1[3] < uVar4) {
LAB_0027eb6c:
    pcVar3 = acStack_2a + -uVar7;
    do {
      uVar7 = param_2 >> 4;
      *pcVar3 = "0123456789abcdef"[param_2 & 0xf];
      pcVar3 = pcVar3 + -1;
      param_2 = param_2 >> 4;
    } while (uVar7 != 0);
    param_1 = (undefined4 *)FUN_0027b884(auStack_31,acStack_2a + iVar1 + 1,param_1);
  }
  else {
    param_1[2] = uVar4;
    if (param_1[1] == 0) goto LAB_0027eb6c;
    pcVar3 = (char *)((iVar2 - uVar7) + param_1[1] + 7);
    do {
      uVar7 = param_2 >> 4;
      *pcVar3 = "0123456789abcdef"[param_2 & 0xf];
      param_2 = param_2 >> 4;
      pcVar3 = pcVar3 + -1;
    } while (uVar7 != 0);
  }
  if (uVar5 - uVar6 != 0) {
    FUN_0027c7b0(param_1,uVar5 - uVar6,(int)param_3 + 0xb);
  }
LAB_0027ec5e:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0027ec90  FUN_0027ec90  size=1196

char * FUN_0027ec90(int param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  double *pdVar9;
  char *pcVar10;
  uint uVar11;
  float fVar12;
  code *pcVar13;
  char *__s;
  undefined4 *puVar14;
  double dVar15;
  int local_60;
  uint local_5c;
  undefined8 local_58;
  undefined8 local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  uint local_24;
  undefined *local_20;
  
  pcVar10 = (char *)(param_1 + 1);
  if (pcVar10 == param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(param_3,"invalid format string");
  }
  cVar1 = *pcVar10;
  if (cVar1 == '{') {
    uVar3 = FUN_0027b884(pcVar10,param_1 + 2,*(undefined4 *)(param_3 + 0x10));
    goto LAB_0027f10c;
  }
  if (cVar1 != '}') {
    local_5c = 0;
    local_60 = param_3;
    if (cVar1 == ':') {
      uVar6 = *(uint *)(param_3 + 0xc);
      if ((int)uVar6 < 0) goto LAB_0027f15a;
      *(uint *)(param_3 + 0xc) = uVar6 + 1;
      local_5c = uVar6;
    }
    else {
      pcVar10 = (char *)FUN_0027f778(pcVar10,param_2,&local_60);
    }
    if (pcVar10 == param_2) {
LAB_0027f164:
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(param_3,"missing \'}\' in format string");
    }
    if (*pcVar10 == ':') {
      pcVar10 = (char *)FUN_0027f24c(param_3,local_5c,pcVar10 + 1,param_2);
      if ((pcVar10 != param_2) && (*pcVar10 == '}')) {
        return pcVar10 + 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(param_3,"unknown format specifier");
    }
    if (*pcVar10 != '}') goto LAB_0027f164;
    uVar6 = *(uint *)(param_3 + 0x18);
    uVar8 = *(uint *)(param_3 + 0x1c);
    local_50 = *(undefined8 *)(param_3 + 0x18);
    if ((int)uVar8 < 0) {
      if ((int)uVar6 <= (int)local_5c) goto LAB_0027f150;
      iStack_48 = *(int *)(param_3 + 0x20);
      pdVar9 = (double *)(iStack_48 + local_5c * 0x10);
      fVar12 = *(float *)(pdVar9 + 1);
      if (fVar12 == 0.0) goto LAB_0027f150;
    }
    else {
      if (0xe < (int)local_5c) goto LAB_0027f150;
      uVar2 = uVar8 << (local_5c * -4 + 0x20 & 0xff) | uVar6 >> ((local_5c & 0x3f) << 2);
      uVar11 = local_5c * 4 - 0x20;
      if (-1 < (int)uVar11) {
        uVar2 = uVar8 >> (uVar11 & 0xff);
      }
      fVar12 = (float)(uVar2 & 0xf);
      if (fVar12 == 0.0) goto LAB_0027f150;
      iStack_48 = *(int *)(param_3 + 0x20);
      pdVar9 = (double *)(iStack_48 + local_5c * 8);
    }
    puVar14 = *(undefined4 **)(param_3 + 0x10);
    if (0xe < (int)fVar12 - 1U) goto switchD_0027ee4a_caseD_5;
    __s = *(char **)pdVar9;
    pcVar13 = *(code **)((int)pdVar9 + 4);
    dVar15 = *pdVar9;
    switch(fVar12) {
    case 1.4013e-45:
      goto switchD_0027edd6_caseD_1;
    case 2.8026e-45:
      goto switchD_0027edd6_caseD_2;
    case 4.2039e-45:
      goto switchD_0027edd6_caseD_3;
    case 5.60519e-45:
      goto switchD_0027edd6_caseD_4;
    case 9.80909e-45:
      goto LAB_0027f02e;
    case 1.12104e-44:
      goto switchD_0027edd6_caseD_8;
    case 1.26117e-44:
      goto joined_r0x0027f08c;
    case 1.4013e-44:
    case 1.54143e-44:
      goto joined_r0x0027ee88;
    case 1.68156e-44:
      goto switchD_0027edd6_caseD_c;
    case 1.82169e-44:
      goto switchD_0027edd6_caseD_d;
    case 1.96182e-44:
      goto switchD_0027edd6_caseD_e;
    case 2.10195e-44:
      uStack_44 = 0;
      local_40 = *(undefined4 *)(param_3 + 0x28);
      local_30 = (ulonglong)local_30._4_4_ << 0x20;
      local_38 = 0;
      local_58 = CONCAT44(local_58._4_4_,puVar14);
      (*pcVar13)(__s,&local_38,&local_58);
      puVar14 = (undefined4 *)local_58;
    default:
switchD_0027ee4a_caseD_5:
      *(undefined4 **)(param_3 + 0x10) = puVar14;
      return pcVar10 + 1;
    }
  }
  uVar8 = *(uint *)(param_3 + 0xc);
  if ((int)uVar8 < 0) {
LAB_0027f15a:
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(param_3 + 4,"cannot switch from manual to automatic argument indexing");
  }
  uVar2 = *(uint *)(param_3 + 0x18);
  uVar6 = *(uint *)(param_3 + 0x1c);
  local_50 = *(undefined8 *)(param_3 + 0x18);
  *(uint *)(param_3 + 0xc) = uVar8 + 1;
  if ((int)uVar6 < 0) {
    if ((int)uVar2 <= (int)uVar8) goto LAB_0027f150;
    iStack_48 = *(int *)(param_3 + 0x20);
    pdVar9 = (double *)(iStack_48 + uVar8 * 0x10);
    fVar12 = *(float *)(pdVar9 + 1);
    if (fVar12 == 0.0) goto LAB_0027f150;
  }
  else {
    if (0xe < (int)uVar8) {
LAB_0027f150:
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(&local_58,"argument not found");
    }
    uVar2 = uVar6 << (uVar8 * -4 + 0x20 & 0xff) | uVar2 >> ((uVar8 & 0x3f) << 2);
    uVar11 = uVar8 * 4 - 0x20;
    if (-1 < (int)uVar11) {
      uVar2 = uVar6 >> (uVar11 & 0xff);
    }
    fVar12 = (float)(uVar2 & 0xf);
    if (fVar12 == 0.0) goto LAB_0027f150;
    iStack_48 = *(int *)(param_3 + 0x20);
    pdVar9 = (double *)(iStack_48 + uVar8 * 8);
  }
  puVar14 = *(undefined4 **)(param_3 + 0x10);
  if (0xe < (int)fVar12 - 1U) goto switchD_0027edd6_caseD_5;
  __s = *(char **)pdVar9;
  pcVar13 = *(code **)((int)pdVar9 + 4);
  dVar15 = *pdVar9;
  switch(fVar12) {
  case 1.4013e-45:
switchD_0027edd6_caseD_1:
    uVar3 = FUN_0027b6f0(puVar14,__s);
    goto LAB_0027f10c;
  case 2.8026e-45:
switchD_0027edd6_caseD_2:
    uVar3 = FUN_0027b930(puVar14,__s);
    goto LAB_0027f10c;
  case 4.2039e-45:
switchD_0027edd6_caseD_3:
    uVar3 = FUN_0027ba7c(puVar14,uVar6,__s,pcVar13);
    goto LAB_0027f10c;
  case 5.60519e-45:
switchD_0027edd6_caseD_4:
    uVar3 = FUN_0027bc84(puVar14,uVar6,__s,pcVar13);
    goto LAB_0027f10c;
  default:
    goto switchD_0027edd6_caseD_5;
  case 9.80909e-45:
LAB_0027f02e:
    pcVar7 = "true";
    local_58 = 0xffffffff00000000;
    local_50 = 0x100000020000000;
    uVar3 = 4;
    if (((uint)__s & 0xff) == 0) {
      uVar3 = 5;
      pcVar7 = "false";
    }
    local_38 = CONCAT44(uVar3,pcVar7);
    uVar3 = FUN_0027ced0(puVar14,&local_58,uVar3,uVar3,&local_38);
    goto LAB_0027f10c;
  case 1.12104e-44:
switchD_0027edd6_caseD_8:
    iVar4 = puVar14[2];
    uVar6 = iVar4 + 1;
    if ((uint)puVar14[3] < uVar6) {
      (**(code **)*puVar14)(puVar14);
      iVar4 = puVar14[2];
      uVar6 = iVar4 + 1;
    }
    puVar14[2] = uVar6;
    *(char *)(puVar14[1] + iVar4) = (char)__s;
    *(undefined4 **)(param_3 + 0x10) = puVar14;
    return pcVar10 + 1;
  case 1.26117e-44:
joined_r0x0027f08c:
    if (((uint)__s & 0x7f800000) != 0x7f800000) {
      local_50 = 0x100000020000000;
      local_58 = 0xffffffff00000000;
      pcVar7 = __s;
      if ((int)__s < 0) {
        pcVar7 = (char *)-(float)__s;
      }
      FUN_00508c34(&local_38,pcVar7);
      uVar3 = FUN_0027d0f0(puVar14,&local_38,&local_58,0,(uint)__s >> 0x17 & 0xffffff00,0);
      goto LAB_0027f10c;
    }
    local_24 = (uint)__s >> 0x1f;
    local_20 = &DAT_0009981f;
    if (ABS((float)__s) != INFINITY) {
      local_20 = &DAT_000960eb;
    }
    uVar3 = 4;
    if (-1 < (int)__s) {
      uVar3 = 3;
    }
    break;
  case 1.4013e-44:
  case 1.54143e-44:
joined_r0x0027ee88:
    if ((~(uint)pcVar13 & 0x7ff00000) != 0) {
      local_50 = 0x100000020000000;
      local_58 = 0xffffffff00000000;
      if ((int)pcVar13 < 0) {
        dVar15 = -dVar15;
      }
      FUN_00509090(&local_38,0x7ff00000,SUB84(dVar15,0),(int)((ulonglong)dVar15 >> 0x20));
      uVar3 = FUN_0027dde0(puVar14,&local_38,&local_58,0,(uint)pcVar13 >> 0x17 & 0xffffff00,0);
      goto LAB_0027f10c;
    }
    local_20 = &DAT_000960eb;
    if (ABS(dVar15) == INFINITY) {
      local_20 = &DAT_0009981f;
    }
    local_24 = (uint)pcVar13 >> 0x1f;
    uVar3 = 4;
    if (-1 < (int)pcVar13) {
      uVar3 = 3;
    }
    break;
  case 1.68156e-44:
switchD_0027edd6_caseD_c:
    if (__s == (char *)0x0) {
      local_58 = CONCAT26(local_58._6_2_,0x296c00000000);
      local_58 = CONCAT44(local_58._4_4_,0x6c756e28);
      __s = (char *)&local_58;
      pcVar7 = (char *)((int)&local_58 + 6);
    }
    else {
      sVar5 = strlen(__s);
      pcVar7 = __s + sVar5;
    }
    goto LAB_0027ef44;
  case 1.82169e-44:
switchD_0027edd6_caseD_d:
    pcVar7 = __s + (int)pcVar13;
LAB_0027ef44:
    uVar3 = FUN_0027b884(__s,pcVar7,puVar14);
    goto LAB_0027f10c;
  case 1.96182e-44:
switchD_0027edd6_caseD_e:
    local_58 = 0xffffffff00000000;
    local_50 = 0x100000020000000;
    uVar3 = FUN_0027ea94(puVar14,__s,&local_58);
    goto LAB_0027f10c;
  case 2.10195e-44:
    uStack_44 = 0;
    local_40 = *(undefined4 *)(param_3 + 0x28);
    local_30 = local_30 & 0xffffffff00000000;
    local_38 = 0;
    local_58 = CONCAT44(local_58._4_4_,puVar14);
    (*pcVar13)(__s,&local_38,&local_58);
    puVar14 = (undefined4 *)local_58;
    goto switchD_0027edd6_caseD_5;
  }
  local_30 = 0x100000020000000;
  local_38 = 0xffffffff00000000;
  local_50 = 0x100000020000000;
  local_58 = 0xffffffff00000000;
  uVar3 = FUN_0027cfc8(puVar14,&local_38,uVar3,uVar3,&local_24);
LAB_0027f10c:
  *(undefined4 *)(param_3 + 0x10) = uVar3;
  return pcVar10 + 1;
switchD_0027edd6_caseD_5:
  *(undefined4 **)(param_3 + 0x10) = puVar14;
  return (char *)(param_1 + 2);
}


// ==== 0027f1ec  FUN_0027f1ec  size=90

void FUN_0027f1ec(int *param_1,char *param_2,char *param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  
  if (param_2 != param_3) {
    while (pvVar1 = memchr(param_2,0x7d,(int)param_3 - (int)param_2), pvVar1 != (void *)0x0) {
      pcVar3 = (char *)((int)pvVar1 + 1);
      if ((pcVar3 == param_3) || (*pcVar3 != '}')) {
                    /* WARNING: Subroutine does not return */
        FUN_00508b38(*param_1,"unmatched \'}\' in format string");
      }
      iVar4 = *param_1;
      uVar2 = FUN_0027b884(param_2,pcVar3,*(undefined4 *)(iVar4 + 0x10));
      *(undefined4 *)(iVar4 + 0x10) = uVar2;
      param_2 = (char *)((int)pvVar1 + 2);
    }
    iVar4 = *param_1;
    uVar2 = FUN_0027b884(param_2,param_3,*(undefined4 *)(iVar4 + 0x10));
    *(undefined4 *)(iVar4 + 0x10) = uVar2;
  }
  return;
}


// ==== 0027f24c  FUN_0027f24c  size=1252

byte * FUN_0027f24c(int param_1,uint param_2,byte *param_3,byte *param_4)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  size_t sVar8;
  undefined4 uVar9;
  uint uVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  char *__s;
  bool bVar15;
  undefined4 *local_50;
  int local_4c;
  undefined4 *local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  byte local_38;
  ushort uStack_37;
  undefined4 uStack_35;
  undefined1 local_31;
  char *local_30;
  undefined4 local_2c;
  
  uVar4 = *(uint *)(param_1 + 0x1c);
  if ((int)uVar4 < 0) {
    if ((int)*(uint *)(param_1 + 0x18) <= (int)param_2) goto LAB_0027f708;
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 0x10);
    uVar10 = puVar5[2];
    if (uVar10 == 0) goto LAB_0027f708;
  }
  else {
    if (0xe < (int)param_2) {
LAB_0027f708:
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(&local_40,"argument not found");
    }
    uVar10 = *(uint *)(param_1 + 0x18) >> ((param_2 & 0x3f) << 2) |
             uVar4 << (param_2 * -4 + 0x20 & 0xff);
    uVar14 = param_2 * 4 - 0x20;
    if (-1 < (int)uVar14) {
      uVar10 = uVar4 >> (uVar14 & 0xff);
    }
    uVar10 = uVar10 & 0xf;
    if (uVar10 == 0) goto LAB_0027f708;
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 8);
  }
  __s = (char *)*puVar5;
  pcVar11 = (code *)puVar5[1];
  puVar5 = (undefined4 *)(param_1 + 0x10);
  if (uVar10 == 0xf) {
    piVar1 = (int *)(param_1 + 4);
    iVar6 = *piVar1;
    *piVar1 = (int)param_3;
    *(int *)(param_1 + 8) = (iVar6 - (int)param_3) + *(int *)(param_1 + 8);
    (*pcVar11)(__s,piVar1,puVar5);
    return (byte *)*piVar1;
  }
  local_31 = 1;
  uStack_35 = 0x20;
  uStack_37 = 0;
  local_50 = &local_40;
  local_38 = 0;
  local_40 = 0;
  uStack_3c = 0xffffffff;
  local_4c = param_1 + 4;
  local_48 = puVar5;
  local_44 = uVar10;
  if (((int)param_4 - (int)param_3 < 2) || (pbVar7 = param_3 + 1, *pbVar7 != 0x7d)) {
LAB_0027f338:
    if (param_3 == param_4) goto LAB_0027f6fe;
    uVar4 = (uint)(*param_3 >> 3);
    pbVar7 = param_3 + (int)(char)(&DAT_000d53a8)[uVar4] + (0x80ff0000U >> uVar4 & 1);
    if (param_4 <= param_3 + (int)(char)(&DAT_000d53a8)[uVar4] + (0x80ff0000U >> uVar4 & 1)) {
      pbVar7 = param_3;
    }
    do {
      bVar2 = *pbVar7;
      if (bVar2 == 0x5e) {
        uVar3 = 3;
joined_r0x0027f396:
        if (pbVar7 != param_3) {
          if (*param_3 == 0x7b) {
                    /* WARNING: Subroutine does not return */
            FUN_00508b38(&local_30,"invalid fill character \'{\'");
          }
          uVar4 = (int)pbVar7 - (int)param_3;
          if (4 < uVar4) {
            FUN_00508a08("invalid fill");
            goto LAB_0027f738;
          }
          if (uVar4 != 0) {
            memcpy(&uStack_35,param_3,uVar4);
          }
          local_31 = (undefined1)uVar4;
          param_3 = pbVar7;
        }
        param_3 = param_3 + 1;
        uStack_37 = uVar3;
        break;
      }
      if (bVar2 == 0x3e) {
        uVar3 = 2;
        goto joined_r0x0027f396;
      }
      if (bVar2 == 0x3c) {
        uVar3 = 1;
        goto joined_r0x0027f396;
      }
      bVar15 = pbVar7 != param_3;
      pbVar7 = param_3;
    } while (bVar15);
    if (param_3 == param_4) goto LAB_0027f6fe;
    bVar2 = *param_3;
    if (bVar2 == 0x20) {
      if (10 < uVar10 - 1) goto LAB_0027f712;
      if ((uVar10 - 1 < 8) && ((8 < uVar10 || ((1 << (uVar10 & 0xff) & 0x10aU) == 0)))) {
LAB_0027f738:
                    /* WARNING: Subroutine does not return */
        FUN_00508b38(&local_30,"format specifier requires signed argument");
      }
      uVar3 = 0x30;
LAB_0027f45c:
      uStack_37 = uStack_37 | uVar3;
      param_3 = param_3 + 1;
    }
    else {
      if (bVar2 == 0x2d) {
        if (10 < uVar10 - 1) goto LAB_0027f712;
        if ((uVar10 - 1 < 8) && ((8 < uVar10 || ((1 << (uVar10 & 0xff) & 0x10aU) == 0))))
        goto LAB_0027f738;
        uVar3 = 0x10;
        goto LAB_0027f45c;
      }
      if (bVar2 == 0x2b) {
        if (10 < uVar10 - 1) goto LAB_0027f712;
        if ((uVar10 - 1 < 8) && ((8 < uVar10 || ((1 << (uVar10 & 0xff) & 0x10aU) == 0))))
        goto LAB_0027f738;
        uVar3 = 0x20;
        goto LAB_0027f45c;
      }
    }
    if (param_3 == param_4) goto LAB_0027f6fe;
    bVar2 = *param_3;
    if (bVar2 == 0x23) {
      if (10 < uVar10 - 1) goto LAB_0027f712;
      uStack_37 = uStack_37 + 0x80;
      param_3 = param_3 + 1;
      if (param_3 == param_4) goto LAB_0027f6fe;
      bVar2 = *param_3;
    }
    if (bVar2 == 0x30) {
      if (10 < uVar10 - 1) goto LAB_0027f712;
      if ((uStack_37 & 0xf) == 0) {
        uStack_37 = (uStack_37 & 0xf0) + 4;
      }
      param_3 = param_3 + 1;
      uStack_35 = CONCAT31(uStack_35._1_3_,0x30);
      if (param_3 == param_4) goto LAB_0027f6fe;
    }
    pbVar7 = (byte *)FUN_0027f9bc(param_3,param_4,&local_50);
    if (pbVar7 == param_4) goto LAB_0027f6fe;
    bVar2 = *pbVar7;
    if (bVar2 == 0x2e) {
      pbVar7 = (byte *)FUN_0027fa9c(pbVar7,param_4,&local_50);
      if (pbVar7 == param_4) goto LAB_0027f6fe;
      bVar2 = *pbVar7;
    }
    if (bVar2 == 0x4c) {
      if (10 < local_44 - 1) {
LAB_0027f712:
                    /* WARNING: Subroutine does not return */
        FUN_00508b38(&local_30,"format specifier requires numeric argument");
      }
      pbVar7 = pbVar7 + 1;
      *(ushort *)((int)local_50 + 9) = *(ushort *)((int)local_50 + 9) | 0x100;
    }
    if (pbVar7 == param_4) goto LAB_0027f6fe;
    if (*pbVar7 != 0x7d) {
      iVar6 = FUN_0027f930((int)(char)*pbVar7);
      if (iVar6 == 0) goto LAB_0027f71c;
      pbVar7 = pbVar7 + 1;
      goto LAB_0027f522;
    }
  }
  else {
    bVar2 = *param_3;
    if ((bVar2 == 0x4c) || (0x19 < (bVar2 & 0xdf) - 0x41)) goto LAB_0027f338;
    iVar6 = FUN_0027f930((int)(char)bVar2);
    if (iVar6 == 0) goto LAB_0027f71c;
LAB_0027f522:
    *(char *)(local_50 + 2) = (char)iVar6;
  }
  if ((pbVar7 == param_4) || (*pbVar7 != 0x7d)) {
LAB_0027f6fe:
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(param_1,"missing \'}\' in format string");
  }
  uVar13 = *(undefined4 *)(param_1 + 0x10);
  if (0xd < uVar10 - 1) goto switchD_0027f540_caseD_5;
  uVar12 = *(undefined4 *)(param_1 + 0x28);
  switch(uVar10) {
  case 1:
    if (-1 < (int)__s) goto switchD_0027f540_caseD_2;
    __s = (char *)-(int)__s;
    uVar9 = 0x100002d;
    goto LAB_0027f572;
  case 2:
switchD_0027f540_caseD_2:
    uVar9 = *(undefined4 *)(&DAT_000d1fa8 + (uStack_37 >> 2 & 0x1c));
    goto LAB_0027f572;
  case 3:
    if ((int)pcVar11 < 0) {
      bVar15 = __s != (char *)0x0;
      __s = (char *)-(int)__s;
      pcVar11 = (code *)(-(uint)bVar15 - (int)pcVar11);
      uVar9 = 0x100002d;
    }
    else {
      uVar9 = *(undefined4 *)(&DAT_000d1fa8 + (uStack_37 >> 2 & 0x1c));
    }
    uVar13 = FUN_00280230(uVar13,0,__s,pcVar11,uVar9,0,&local_40,uVar12);
    break;
  case 4:
    uVar13 = FUN_00280230(uVar13,0,__s,pcVar11,
                          *(undefined4 *)(&DAT_000d1fa8 + (uStack_37 >> 2 & 0x1c)),0,&local_40,
                          uVar12);
    break;
  case 7:
    if ((local_38 | 0x10) == 0x10) {
      local_2c = 4;
      bVar15 = ((uint)__s & 0xff) == 0;
      if (bVar15) {
        local_2c = 5;
      }
      local_30 = "false";
      if (!bVar15) {
        local_30 = "true";
      }
      uVar13 = FUN_0027ced0(uVar13,&local_40,local_2c,local_2c,&local_30);
      break;
    }
    uVar12 = 0;
    uVar9 = *(undefined4 *)(&DAT_000d1fa8 + (uStack_37 >> 2 & 0x1c));
    __s = (char *)((uint)__s & 0xff);
LAB_0027f572:
    uVar13 = FUN_0027be4c(uVar13,__s,uVar9,&local_40,uVar12);
    break;
  case 8:
    uVar13 = FUN_00280dac(uVar13,(int)(char)__s,&local_40);
    break;
  case 9:
    uVar13 = FUN_00280e88(uVar13,__s,local_40,uStack_3c,
                          CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,local_38)),
                          CONCAT13(local_31,uStack_35._1_3_),uVar12);
    break;
  case 10:
    uVar13 = FUN_00281e20(uVar13,uStack_3c,__s,pcVar11,local_40,uStack_3c,
                          CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,local_38)),
                          CONCAT13(local_31,uStack_35._1_3_),uVar12);
    break;
  case 0xb:
    uVar13 = FUN_00282138(uVar13,uStack_3c,__s,pcVar11,local_40,uStack_3c,
                          CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,local_38)),
                          CONCAT13(local_31,uStack_35._1_3_),uVar12);
    break;
  case 0xc:
    if ((1 < local_38 - 0x10) && (local_38 != 0)) {
LAB_0027f71c:
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(&local_30,"invalid type specifier");
    }
    if ((local_38 & 0xef) == 0) {
      sVar8 = strlen(__s);
      uVar13 = FUN_00282450(uVar13,__s,sVar8,&local_40);
      break;
    }
    goto LAB_0027f694;
  case 0xd:
    if ((local_38 & 0xef) != 0) goto LAB_0027f71c;
    uVar13 = FUN_00282450(uVar13,__s,pcVar11,&local_40);
    break;
  case 0xe:
    if (local_38 != 0 && local_38 != 0x11) goto LAB_0027f71c;
LAB_0027f694:
    uVar13 = FUN_0027ea94(uVar13,__s,&local_40);
  }
switchD_0027f540_caseD_5:
  *puVar5 = uVar13;
  return pbVar7;
}


// ==== 0027f778  FUN_0027f778  size=300

byte * FUN_0027f778(byte *param_1,byte *param_2,int *param_3)

{
  longlong lVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar4 = (uint)*param_1;
  if (9 < uVar4 - 0x30) {
    uVar7 = uVar4 - 0x61;
    if (0x19 < uVar7) {
      bVar9 = 0x5e < uVar4;
      if (uVar4 != 0x5f) {
        uVar7 = uVar4 - 0x41;
        bVar9 = 0x18 < uVar7;
      }
      if (bVar9 && (uVar4 != 0x5f && uVar7 != 0x19)) goto LAB_0027f89a;
    }
    pbVar6 = param_1 + 1;
    do {
      pbVar2 = pbVar6;
      pbVar5 = param_2;
      if (param_2 == pbVar2) break;
      uVar4 = (uint)*pbVar2;
      pbVar6 = pbVar2 + 1;
    } while ((uVar4 - 0x30 < 10) ||
            (pbVar6 = pbVar2 + 1, pbVar5 = pbVar2,
            uVar4 - 0x61 < 0x1a || (uVar4 == 0x5f || uVar4 - 0x41 < 0x1a)));
    FUN_0027f8ac(param_3,param_1,(int)pbVar5 - (int)param_1);
    return pbVar5;
  }
  if (uVar4 == 0x30) {
    uVar7 = 0;
    pbVar6 = param_1 + 1;
  }
  else {
    uVar7 = 0;
    pbVar6 = param_1;
    do {
      pbVar5 = pbVar6;
      uVar8 = uVar7;
      pbVar6 = pbVar5 + 1;
      uVar7 = (uVar4 + uVar8 * 10) - 0x30;
      if (param_2 == pbVar6) {
        iVar3 = (int)param_2 - (int)param_1;
        pbVar6 = param_2;
        if (iVar3 < 10) goto LAB_0027f86a;
        goto LAB_0027f846;
      }
      uVar4 = (uint)*pbVar6;
    } while (uVar4 - 0x30 < 10);
    iVar3 = (int)pbVar6 - (int)param_1;
    if (9 < iVar3) {
LAB_0027f846:
      if (iVar3 == 10) {
        lVar1 = (ulonglong)uVar8 * 10 + (ulonglong)((int)(char)*pbVar5 - 0x30);
        uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
        if (uVar4 != 0 || uVar4 < (0x7fffffff < (uint)lVar1)) {
          uVar7 = 0x7fffffff;
        }
      }
      else {
        uVar7 = 0x7fffffff;
      }
    }
  }
LAB_0027f86a:
  if ((pbVar6 != param_2) && (*pbVar6 == 0x3a || *pbVar6 == 0x7d)) {
    iVar3 = *param_3;
    if (0 < *(int *)(iVar3 + 0xc)) {
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(iVar3 + 4,"cannot switch from automatic to manual argument indexing");
    }
    *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
    param_3[1] = uVar7;
    return pbVar6;
  }
LAB_0027f89a:
                    /* WARNING: Subroutine does not return */
  FUN_00508b38(*param_3,"invalid format string");
}


