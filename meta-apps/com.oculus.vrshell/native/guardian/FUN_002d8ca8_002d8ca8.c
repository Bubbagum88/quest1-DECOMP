// libshell.so  002d8ca8  depth=0
// calls FUN_002d8024
// calls FUN_002dd0e0
// calls FUN_002de66c
// calls FUN_002df998
// refs "Full guardian setup"
// refs "Guardian setup parsed URI, scheme = %s, host = %s, path = %s"
// refs "GuardianController::ParseShellUri: %s, %s"
// refs "Received wake up notification from Guardian System"
// refs "Warning. Unknown or invalid Guardian URI received: %s"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp"
// refs "guardian-adjust-floor"
// refs "guardian-clear-history"
// refs "guardian-clear-surfaces"
// refs "guardian-create-desk"
// refs "guardian-create-surface"
// refs "guardian_adjust"

undefined4 FUN_002d8ca8(int param_1,byte *param_2,byte *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  basic_string *pbVar12;
  char *pcVar13;
  undefined8 uVar14;
  byte *local_88;
  byte *local_84;
  undefined4 local_80;
  byte *local_7c;
  byte *local_78;
  undefined4 uStack_74;
  byte local_70;
  undefined1 uStack_6f;
  undefined2 uStack_6e;
  uint uStack_6c;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  byte local_64;
  uint local_60;
  byte *local_5c;
  undefined4 local_58;
  uint uStack_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  int local_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 local_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  
  if ((*(char *)(param_1 + 0x1291) == '\0') ||
     (iVar6 = FUN_004c4bd8(param_2,DAT_002d8fec + 0x2d8cc8), iVar6 == 0)) {
    return 0;
  }
  pbVar9 = *(byte **)(param_2 + 8);
  pbVar10 = *(byte **)(param_3 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar9 = param_2 + 1;
  }
  if ((*param_3 & 1) == 0) {
    pbVar10 = param_3 + 1;
  }
  FUN_004fdb38(DAT_002d8ff0 + 0x2d8cde,DAT_002d8ff4 + 0x2d8ce0,pbVar9,pbVar10);
  uStack_54 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_50 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_48 = 0;
  local_58 = 0;
  local_2c = 0;
  uStack_44 = uStack_54;
  local_40 = local_50;
  uStack_3c = local_4c;
  uStack_34 = uStack_54;
  uStack_30 = local_50;
  uStack_28 = uStack_54;
  uStack_24 = local_50;
  uStack_20 = local_4c;
  iVar6 = FUN_0048306c(param_2,&local_58);
  if (iVar6 != 0) {
    iVar6 = local_38;
    if ((local_40 & 1) == 0) {
      iVar6 = (int)&local_40 + 1;
    }
    uVar8 = local_50;
    if ((local_58 & 1) == 0) {
      uVar8 = (int)&local_58 + 1;
    }
    uVar11 = uStack_44;
    if ((local_4c & 1) == 0) {
      uVar11 = (int)&local_4c + 1;
    }
    FUN_004fdb38(DAT_002d8ff8 + 0x2d8d3e,DAT_002d8ffc + 0x2d8d40,uVar8,uVar11,iVar6);
  }
  pcVar13 = (char *)(param_1 + 0x1291);
  iVar6 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((char *)&local_40);
  if (iVar6 == 0) {
    local_70 = 0;
    uStack_6f = 0;
    uStack_6e = 0;
    FUN_002df998(param_1 + 0x28,&local_70,&local_7c,2,0);
    cVar1 = '\0';
    if (local_7c != (byte *)0x0) {
      cVar1 = *pcVar13;
    }
    if (local_7c != (byte *)0x0 && cVar1 != '\0') {
      local_70 = 0;
      uStack_6f = 0;
      uStack_6e = 0;
      FUN_002de66c(param_1 + 0x28,&local_70,&local_7c,2,0);
    }
    goto LAB_002d936c;
  }
  iVar6 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((char *)&local_40);
  if (iVar6 == 0) {
    FUN_004fdb38(DAT_002d9044 + 0x2d8eb0,DAT_002d9048 + 0x2d8eb2);
    if (*pcVar13 != '\0') {
      local_70 = 0;
      uStack_6f = 0;
      uStack_6e = 0;
      FUN_002de66c(param_1 + 0x28,&local_70,&local_7c,2,0);
    }
    goto LAB_002d936c;
  }
  iVar6 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((char *)&local_40);
  if (iVar6 == 0) {
    FUN_004fdb38(DAT_002d904c + 0x2d8edc,DAT_002d9050 + 0x2d8ede);
    if (*pcVar13 != '\0') {
      local_70 = 1;
      uStack_6f = 0;
      uStack_6e = 0;
      FUN_002de66c(param_1 + 0x28,&local_70,&local_7c,2,0);
    }
    goto LAB_002d936c;
  }
  iVar6 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((char *)&local_40);
  if (iVar6 == 0) {
    FUN_004fdb38(DAT_002d9054 + 0x2d8f0a,DAT_002d9058 + 0x2d8f0c);
    if (*pcVar13 != '\0') {
      local_70 = 2;
      uStack_6f = 0;
      uStack_6e = 0;
      FUN_002de66c(param_1 + 0x28,&local_70,&local_7c,2,0);
    }
    goto LAB_002d936c;
  }
  iVar6 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((char *)&local_40);
  if (iVar6 == 0) {
    FUN_004fdb38(DAT_002d905c + 0x2d8f38,DAT_002d9060 + 0x2d8f3a);
    if (*pcVar13 != '\0') {
      local_70 = 4;
      uStack_6f = 0;
      uStack_6e = 0;
      FUN_002de66c(param_1 + 0x28,&local_70,&local_7c,2,0);
    }
    goto LAB_002d936c;
  }
  iVar6 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((char *)&local_40);
  if (iVar6 == 0) {
    FUN_004fdb38(DAT_002d9064 + 0x2d8f66,DAT_002d9068 + 0x2d8f68);
    goto LAB_002d936c;
  }
  iVar6 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((char *)&local_40);
  if (iVar6 == 0) {
    local_70 = 0;
    uStack_6f = 0;
    FUN_0029f524(*(undefined4 *)(param_1 + 0x1c),0x34,&local_70);
  }
  else {
    iVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((char *)&local_40);
    if (iVar6 == 0) {
      if (*(int *)(param_1 + 0x1294) == 0) {
        local_70 = 0;
        uStack_6f = 0;
        FUN_0029f524(*(undefined4 *)(param_1 + 0x1c),8,&local_70);
      }
      else {
        local_70 = 0;
        uStack_6f = 0;
        FUN_0029f524(*(undefined4 *)(param_1 + 0x1c),0x34,&local_70);
      }
    }
    else {
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((char *)&local_40);
      if (iVar6 == 0) {
        if (*pcVar13 != '\0') {
          local_70 = 3;
          uStack_6f = 0;
          uStack_6e = 0;
          FUN_002de66c(param_1 + 0x28,&local_70,&local_7c,2,0);
        }
        goto LAB_002d936c;
      }
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((char *)&local_40);
      if (iVar6 == 0) {
        if (*pcVar13 != '\0') {
          FUN_002dd0e0(param_1 + 0x28,&local_7c,&local_70,2,0);
        }
        goto LAB_002d936c;
      }
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((char *)&local_40);
      if (iVar6 == 0) {
        if (uStack_24 == uStack_28) {
          local_70 = 3;
          uStack_6f = 0;
          uStack_6e = 0;
          FUN_002df1ec(param_1 + 0x28,&local_70,&local_7c,2,0);
          goto LAB_002d936c;
        }
        iVar6 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string(&local_70);
        pbVar12 = (basic_string *)(iVar6 + 0xc);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(pbVar12);
        uVar8 = uStack_6c;
        if ((local_70 & 1) == 0) {
          uVar8 = (uint)(local_70 >> 1);
        }
        if ((uVar8 == 5) &&
           (iVar6 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((uint)&local_70,0,(char *)0xffffffff,DAT_002d93f4 + 0x2d90a4),
           iVar6 == 0)) {
          uVar8 = local_60;
          if ((local_64 & 1) == 0) {
            uVar8 = (uint)(local_64 >> 1);
          }
          if ((uVar8 == 6) &&
             (iVar6 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)pbVar12,0,(char *)0xffffffff,DAT_002d93f8 + 0x2d90d2),
             iVar6 == 0)) {
            local_7c = (byte *)0x2;
            FUN_002df1ec(param_1 + 0x28,&local_7c,&local_88,2,0);
          }
          else {
            uVar8 = (uint)(local_64 >> 1);
            if ((local_64 & 1) != 0) {
              uVar8 = local_60;
            }
            if ((uVar8 == 7) &&
               (iVar6 = std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::compare((uint)pbVar12,0,(char *)0xffffffff,DAT_002d93fc + 0x2d9102),
               iVar6 == 0)) {
              local_7c = (byte *)0x1;
              FUN_002df1ec(param_1 + 0x28,&local_7c,&local_88,2,0);
            }
            else {
              local_7c = (byte *)0x3;
              FUN_002df1ec(param_1 + 0x28,&local_7c,&local_88,2,0);
            }
          }
        }
        pbVar9 = local_78;
        if ((local_64 & 1) != 0) goto LAB_002d935a;
      }
      else {
        iVar6 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((char *)&local_40);
        if (iVar6 == 0) {
          uVar14 = *(undefined8 *)(DAT_002d9400 + 0x2d9138);
          uStack_6f = (undefined1)uVar14;
          uStack_6e = (undefined2)((ulonglong)uVar14 >> 8);
          uStack_6c = (uint)((ulonglong)uVar14 >> 0x18);
          uStack_68 = (undefined1)((ulonglong)uVar14 >> 0x38);
          local_70 = 0x12;
          uStack_67 = 0x68;
          uStack_66 = 0;
          local_78 = (byte *)0x0;
          uStack_74 = 0;
          local_80 = 0;
          local_7c = (byte *)0x0;
          local_88 = (byte *)0x0;
          local_84 = (byte *)0x0;
          FUN_002d8024(param_1,&local_70,&local_7c,&local_88);
          pbVar10 = local_88;
          pbVar9 = local_84;
          if (local_88 != (byte *)0x0) {
            while (pbVar5 = pbVar9, pbVar5 != pbVar10) {
              pbVar9 = pbVar5 + -0xc;
              if ((*pbVar9 & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(pbVar5 + -4));
              }
            }
            local_84 = pbVar10;
            __wrap__ZdlPv(local_88);
          }
          pbVar9 = local_7c;
          local_5c = local_7c;
          pbVar10 = local_78;
          if (local_7c != (byte *)0x0) {
            while (pbVar5 = pbVar10, local_7c = local_5c, pbVar5 != pbVar9) {
              pbVar10 = pbVar5 + -0xc;
              if ((*pbVar10 & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(pbVar5 + -4));
                local_5c = local_7c;
              }
            }
LAB_002d935a:
            local_78 = pbVar9;
            __wrap__ZdlPv(local_5c);
          }
        }
        else {
          iVar6 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((char *)&local_40);
          if (iVar6 == 0) {
            local_70 = 0x10;
            uStack_68 = 0x6b;
            uStack_6f = 100;
            uStack_6e = 0x6172;
            uStack_6c = 0x73654477;
            uStack_67 = 0;
            local_78 = (byte *)0x0;
            uStack_74 = 0;
            local_80 = 0;
            local_7c = (byte *)0x0;
            local_88 = (byte *)0x0;
            local_84 = (byte *)0x0;
            FUN_002d8024(param_1,&local_70,&local_7c,&local_88);
            pbVar10 = local_88;
            pbVar9 = local_84;
            if (local_88 != (byte *)0x0) {
              while (pbVar5 = pbVar9, pbVar5 != pbVar10) {
                pbVar9 = pbVar5 + -0xc;
                if ((*pbVar9 & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(pbVar5 + -4));
                }
              }
              local_84 = pbVar10;
              __wrap__ZdlPv(local_88);
            }
            pbVar9 = local_7c;
            local_5c = local_7c;
            pbVar10 = local_78;
            if (local_7c != (byte *)0x0) {
              while (pbVar5 = pbVar10, local_7c = local_5c, pbVar5 != pbVar9) {
                pbVar10 = pbVar5 + -0xc;
                if ((*pbVar10 & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(pbVar5 + -4));
                  local_5c = local_7c;
                }
              }
              goto LAB_002d935a;
            }
          }
          else {
            iVar6 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((char *)&local_40);
            if (iVar6 == 0) {
              if (*pcVar13 != '\0') {
                FUN_002ddaec(param_1 + 0x28,&local_7c,&local_70,2,0);
              }
              goto LAB_002d936c;
            }
            iVar6 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((char *)&local_40);
            if (iVar6 != 0) {
              iVar6 = local_38;
              if ((local_40 & 1) == 0) {
                iVar6 = (int)&local_40 + 1;
              }
              FUN_004fdb38(DAT_002d903c + 0x2d8e5a,DAT_002d9040 + 0x2d8e60,iVar6);
              goto LAB_002d936c;
            }
            puVar7 = (undefined4 *)__wrap__Znwj(0x20);
            uStack_68 = SUB41(puVar7,0);
            uStack_67 = (undefined1)((uint)puVar7 >> 8);
            uStack_66 = (undefined1)((uint)puVar7 >> 0x10);
            uStack_65 = (undefined1)((uint)puVar7 >> 0x18);
            local_78 = (byte *)0x0;
            uStack_74 = 0;
            uVar2 = *(undefined4 *)(DAT_002d94e0 + 0x2d9240);
            uVar3 = *(undefined4 *)(DAT_002d94e0 + 0x2d9244);
            uVar4 = *(undefined4 *)(DAT_002d94e0 + 0x2d9248);
            *puVar7 = *(undefined4 *)(DAT_002d94e0 + 0x2d923c);
            puVar7[1] = uVar2;
            puVar7[2] = uVar3;
            puVar7[3] = uVar4;
            *(undefined1 *)(puVar7 + 4) = 0;
            uStack_6c = 0x10;
            local_70 = 0x21;
            uStack_6f = 0;
            uStack_6e = 0;
            local_80 = 0;
            local_7c = (byte *)0x0;
            local_88 = (byte *)0x0;
            local_84 = (byte *)0x0;
            FUN_002d8024(param_1,&local_70,&local_7c,&local_88);
            pbVar10 = local_88;
            pbVar9 = local_84;
            if (local_88 != (byte *)0x0) {
              while (pbVar5 = pbVar9, pbVar5 != pbVar10) {
                pbVar9 = pbVar5 + -0xc;
                if ((*pbVar9 & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(pbVar5 + -4));
                }
              }
              local_84 = pbVar10;
              __wrap__ZdlPv(local_88);
            }
            pbVar9 = local_7c;
            local_5c = local_7c;
            pbVar10 = local_78;
            if (local_7c != (byte *)0x0) {
              while (pbVar5 = pbVar10, local_7c = local_5c, pbVar5 != pbVar9) {
                pbVar10 = pbVar5 + -0xc;
                if ((*pbVar10 & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(pbVar5 + -4));
                  local_5c = local_7c;
                }
              }
              goto LAB_002d935a;
            }
          }
        }
      }
    }
  }
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68))));
  }
LAB_002d936c:
  FUN_0029f9f8(&local_58);
  return 1;
}

