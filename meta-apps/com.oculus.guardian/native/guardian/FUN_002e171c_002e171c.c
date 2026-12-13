// libguardian.so  002e171c  depth=0
// calls GetStringFromSurfaceType
// calls GetSurfaceTypeFromString
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"
// refs "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)"

void FUN_002e171c(long param_1,int *param_2)

{
  int *piVar1;
  char *pcVar2;
  long lVar3;
  int iVar4;
  dynamic *pdVar5;
  char *__s;
  char *pcVar6;
  int *piVar7;
  undefined8 uVar8;
  void *pvVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  undefined4 uVar13;
  double dVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined1 auVar18 [16];
  uint local_1a0 [4];
  void *local_190;
  int local_184;
  long *local_180;
  long *local_178;
  long *local_170;
  char *local_168;
  char *pcStack_160;
  void *local_158;
  char *local_150;
  char *local_148;
  char *local_140;
  char local_138;
  char *local_120;
  char *pcStack_118;
  char *local_110;
  char *pcStack_108;
  char *local_100;
  char *local_f8;
  char *pcStack_f0;
  char *local_e8;
  char *local_e0;
  char *pcStack_d8;
  undefined8 local_c8;
  long *local_c0;
  void *local_b8;
  char local_b0;
  int local_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  char local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(long *)(param_1 + 0x150) == 0) goto LAB_002e2b90;
  local_c8 = "create_surface";
  local_c0 = (long *)0x2222d3;
  if (*param_2 != 5) goto LAB_002e2650;
  piVar1 = param_2 + 2;
  FUN_002e4584(&local_98,piVar1,&local_c8);
  if (*param_2 != 5) goto LAB_002e2650;
  if ((local_80 == '\0') || (CONCAT44(uStack_94,local_98) == 0)) {
LAB_002e1830:
    local_c0 = (long *)0x2125bf;
    local_c8 = "create_roombox";
    FUN_002e4584(&local_98,piVar1,&local_c8);
    if (*param_2 != 5) {
LAB_002e2650:
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
    }
    if ((local_80 != '\0') && (CONCAT44(uStack_94,local_98) != 0)) {
      pdVar5 = (dynamic *)folly::dynamic::operator[](param_2,"create_roombox","");
      folly::dynamic::dynamic((dynamic *)&local_98,pdVar5);
      local_150 = "id";
      local_148 = "";
      if ((local_98 == 5) &&
         (((FUN_002e4584(&local_c8,auStack_90,&local_150), local_b0 != '\0' &&
           ((long *)local_c8 != (long *)0x0)) && ((int)*(long *)((long)local_c8 + 0x40) == 4)))) {
        uVar10 = *(ulong *)((long)local_c8 + 0x48);
      }
      else {
        uVar10 = 0;
      }
      local_150 = "roomType";
      local_148 = "";
      if (((local_98 == 5) && (FUN_002e4584(&local_c8,auStack_90,&local_150), local_b0 != '\0')) &&
         (((long *)local_c8 != (long *)0x0 && ((int)*(long *)((long)local_c8 + 0x40) == 6)))) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_180,(basic_string *)((long)local_c8 + 0x48));
      }
      else {
        FUN_002ca5f0(&local_180,&DAT_00232a58);
      }
      local_150 = "anchorList";
      local_148 = "";
      if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
      }
      FUN_002e4584(&local_c8,auStack_90,&local_150);
      if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
      }
      if ((local_b0 == '\0') || ((long *)local_c8 == (long *)0x0)) {
        (**(code **)(**(long **)(param_1 + 0x140) + 0xc0))(&local_c8);
        local_150 = (char *)0x0;
        local_148 = (char *)0x0;
        local_140 = (char *)0x0;
        if ((long *)local_c8 != local_c0) {
          plVar12 = local_c0 + -2;
          plVar11 = (long *)local_c8;
          while( true ) {
            if (local_148 == local_140) {
              FUN_002e6988(&local_150);
            }
            else {
              *(undefined4 *)local_148 = *(undefined4 *)(*plVar11 + 4);
              local_148 = local_148 + 4;
            }
            if (plVar12 == plVar11) break;
            plVar11 = plVar11 + 2;
          }
        }
        plVar11 = *(long **)(param_1 + 0x140);
        uVar13 = *(undefined4 *)local_150;
        local_f8 = operator_new(4);
        pcStack_f0 = local_f8 + 4;
        local_e8 = local_f8 + 4;
        *(undefined4 *)local_f8 = uVar13;
        local_110 = (char *)0x0;
        pcStack_108 = (char *)0x0;
        local_100 = (char *)0x0;
        (**(code **)(*plVar11 + 0x188))
                  (plVar11,uVar10 & 0xffffffff,&local_150,&local_f8,&local_110,&local_180);
        if (local_110 != (char *)0x0) {
          pcStack_108 = local_110;
          operator_delete(local_110);
        }
        if (local_f8 != (char *)0x0) {
          pcStack_f0 = local_f8;
          operator_delete(local_f8);
        }
        if (local_150 != (char *)0x0) {
          local_148 = local_150;
          operator_delete(local_150);
        }
        FUN_002d2030(&local_c8);
      }
      else {
        pdVar5 = (dynamic *)folly::dynamic::operator[](&local_98,"anchorList","");
        folly::dynamic::dynamic((dynamic *)&local_c8,pdVar5);
        local_168 = "floorAnchorUuid";
        pcStack_160 = "";
        if (((((int)local_c8 == 5) &&
             (FUN_002e4584(&local_150,&local_c0,&local_168), local_138 != '\0')) &&
            (local_150 != (char *)0x0)) && (*(int *)(local_150 + 0x40) == 6)) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_110,(basic_string *)(local_150 + 0x48));
        }
        else {
          FUN_002ca5f0(&local_110,&DAT_00232a58);
        }
        FUN_002ca240(&local_f8,&local_110);
        pcStack_d8 = pcStack_f0;
        local_e0 = local_f8;
        if (((ulong)local_110 & 1) != 0) {
          operator_delete(local_100);
        }
        local_168 = "ceilingAnchorUuid";
        pcStack_160 = "";
        if ((((int)local_c8 == 5) &&
            (FUN_002e4584(&local_150,&local_c0,&local_168), local_138 != '\0')) &&
           ((local_150 != (char *)0x0 && (*(int *)(local_150 + 0x40) == 6)))) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_110,(basic_string *)(local_150 + 0x48));
        }
        else {
          FUN_002ca5f0(&local_110,&DAT_00232a58);
        }
        FUN_002ca240(&local_f8,&local_110);
        pcStack_118 = pcStack_f0;
        local_120 = local_f8;
        if (((byte)local_110._0_1_ & 1) != 0) {
          operator_delete(local_100);
        }
        local_f8 = (char *)0x0;
        pcStack_f0 = (char *)0x0;
        local_e8 = (char *)0x0;
        local_110 = "wallAnchorUuids";
        pcStack_108 = "";
        if ((int)local_c8 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
        }
        FUN_002e4584(&local_150,&local_c0,&local_110);
        if ((int)local_c8 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
        }
        iVar4 = 5;
        if ((local_138 != '\0') && (local_150 != (char *)0x0)) {
          pdVar5 = (dynamic *)folly::dynamic::operator[](&local_c8,"wallAnchorUuids","");
          folly::dynamic::dynamic((dynamic *)&local_150,pdVar5);
          iVar4 = folly::dynamic::size((dynamic *)&local_150);
          local_1a0[0] = 0;
          if (0 < iVar4) {
            do {
              piVar7 = (int *)FUN_002e3048(&local_150,local_1a0);
              if (*piVar7 == 6) {
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)&local_168,(basic_string *)(piVar7 + 2));
              }
              else {
                FUN_002ca5f0(&local_168,&DAT_00232a58);
              }
              FUN_002ca240(&local_110,&local_168);
              if (pcStack_f0 < local_e8) {
                *(char **)(pcStack_f0 + 8) = pcStack_108;
                *(char **)pcStack_f0 = local_110;
                pcStack_f0 = pcStack_f0 + 0x10;
              }
              else {
                FUN_002e6830(&local_f8,&local_110);
              }
              if (((ulong)local_168 & 1) != 0) {
                operator_delete(local_158);
              }
              local_1a0[0] = local_1a0[0] + 1;
            } while ((int)local_1a0[0] < iVar4);
          }
          folly::dynamic::destroy((dynamic *)&local_150);
          iVar4 = (int)local_c8;
        }
        local_110 = (char *)0x0;
        pcStack_108 = (char *)0x0;
        local_100 = (char *)0x0;
        local_168 = "anchorUuids";
        pcStack_160 = "";
        if (iVar4 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
        }
        FUN_002e4584(&local_150,&local_c0,&local_168);
        if ((int)local_c8 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
        }
        if ((local_138 != '\0') && (local_150 != (char *)0x0)) {
          pdVar5 = (dynamic *)folly::dynamic::operator[](&local_c8,"anchorUuids","");
          folly::dynamic::dynamic((dynamic *)&local_150,pdVar5);
          iVar4 = folly::dynamic::size((dynamic *)&local_150);
          local_184 = 0;
          if (0 < iVar4) {
            do {
              piVar7 = (int *)FUN_002e3048(&local_150,&local_184);
              if (*piVar7 == 6) {
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)local_1a0,(basic_string *)(piVar7 + 2));
              }
              else {
                FUN_002ca5f0(local_1a0,&DAT_00232a58);
              }
              FUN_002ca240(&local_168,local_1a0);
              if (pcStack_108 < local_100) {
                *(char **)(pcStack_108 + 8) = pcStack_160;
                *(char **)pcStack_108 = local_168;
                pcStack_108 = pcStack_108 + 0x10;
              }
              else {
                FUN_002e6830(&local_110,&local_168);
              }
              if ((local_1a0[0] & 1) != 0) {
                operator_delete(local_190);
              }
              local_184 = local_184 + 1;
            } while (local_184 < iVar4);
          }
          folly::dynamic::destroy((dynamic *)&local_150);
        }
        plVar11 = (long *)(**(code **)(**(long **)(param_1 + 0x140) + 0x140))();
        uVar8 = (**(code **)(**(long **)(param_1 + 0x128) + 0x308))();
        (**(code **)(*plVar11 + 0x178))
                  (plVar11,uVar8,uVar10 & 0xffffffff,&local_e0,&local_120,&local_f8,&local_110);
        if (local_110 != (char *)0x0) {
          pcStack_108 = local_110;
          operator_delete(local_110);
        }
        if (local_f8 != (char *)0x0) {
          pcStack_f0 = local_f8;
          operator_delete(local_f8);
        }
        folly::dynamic::destroy((dynamic *)&local_c8);
      }
      if (((ulong)local_180 & 1) != 0) {
        operator_delete(local_170);
      }
      folly::dynamic::destroy((dynamic *)&local_98);
      local_c8 = "delete_roomboxes";
      local_c0 = (long *)0x216ada;
      if (*param_2 != 5) goto LAB_002e2650;
    }
    local_c0 = (long *)0x216ada;
    local_c8 = "delete_roomboxes";
    FUN_002e4584(&local_98,piVar1,&local_c8);
    if (*param_2 != 5) goto LAB_002e2650;
    if ((local_80 != '\0') && (CONCAT44(uStack_94,local_98) != 0)) {
      pdVar5 = (dynamic *)folly::dynamic::operator[](param_2,"delete_roomboxes","");
      folly::dynamic::dynamic((dynamic *)&local_98,pdVar5);
      plVar11 = (long *)(**(code **)(**(long **)(param_1 + 0x140) + 0x140))();
      uVar8 = (**(code **)(**(long **)(param_1 + 0x128) + 0x308))();
      (**(code **)(*plVar11 + 0x128))(plVar11,uVar8);
      folly::dynamic::destroy((dynamic *)&local_98);
      local_c8 = "delete_roomboxes_surfaces";
      local_c0 = (long *)0x216ea4;
      if (*param_2 != 5) goto LAB_002e2650;
    }
    local_c0 = (long *)0x216ea4;
    local_c8 = "delete_roomboxes_surfaces";
    FUN_002e4584(&local_98,piVar1,&local_c8);
    if (*param_2 != 5) goto LAB_002e2650;
    if ((local_80 == '\0') || (CONCAT44(uStack_94,local_98) == 0)) goto LAB_002e2b90;
    pdVar5 = (dynamic *)folly::dynamic::operator[](param_2,"delete_roomboxes_surfaces","");
    folly::dynamic::dynamic((dynamic *)&local_98,pdVar5);
    plVar11 = (long *)(**(code **)(**(long **)(param_1 + 0x140) + 0x140))();
    uVar8 = (**(code **)(**(long **)(param_1 + 0x128) + 0x308))();
    (**(code **)(*plVar11 + 0x40))(plVar11,uVar8);
    (**(code **)(**(long **)(param_1 + 0x150) + 0x40))();
  }
  else {
    pdVar5 = (dynamic *)folly::dynamic::operator[](param_2,"create_surface","");
    folly::dynamic::dynamic((dynamic *)&local_98,pdVar5);
    local_180 = (long *)0x2210a3;
    local_178 = (long *)0x2210a7;
    if ((local_98 == 5) &&
       (((FUN_002e4584(&local_c8,auStack_90,&local_180), local_b0 != '\0' &&
         ((long *)local_c8 != (long *)0x0)) && ((int)*(long *)((long)local_c8 + 0x40) == 6)))) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_150,(basic_string *)((long)local_c8 + 0x48));
    }
    else {
      FUN_002ca5f0(&local_150,&DAT_00232a58);
    }
    local_180 = (long *)0x0;
    local_178 = (long *)0x0;
    local_170 = (long *)0x0;
    pcVar2 = (char *)((ulong)local_150 >> 1 & 0x7f);
    if (((ulong)local_150 & 1) != 0) {
      pcVar2 = local_148;
    }
    if (pcVar2 == (char *)0x0) {
      local_f8 = 
      "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)";
      pcStack_f0 = (char *)0x55;
      auVar18 = FUN_002e2f90(&local_f8);
      plVar11 = auVar18._8_8_;
      if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (plVar11 < (long *)0x17) {
        pvVar9 = (void *)((ulong)&local_c8 | 1);
        local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
        if (plVar11 != (long *)0x0) goto LAB_002e1fdc;
      }
      else {
        pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
        local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
        local_c0 = plVar11;
        local_b8 = pvVar9;
LAB_002e1fdc:
        memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
      }
      *(char *)((long)pvVar9 + (long)plVar11) = '\0';
      pvVar9 = (void *)((ulong)&local_c8 | 1);
      if (((ulong)local_c8 & 1) != 0) {
        pvVar9 = local_b8;
      }
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "%s: empty surface type string",pvVar9);
    }
    else {
      __s = (char *)OVR::Guardian::GetStringFromSurfaceType(5);
      pcVar6 = (char *)strlen(__s);
      pcVar2 = (char *)((ulong)local_150 >> 1 & 0x7f);
      if (((ulong)local_150 & 1) != 0) {
        pcVar2 = local_148;
      }
      if ((pcVar6 == pcVar2) &&
         (iVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)&local_150,0,0xffffffffffffffff,__s,(ulong)pcVar6), iVar4 == 0)) {
        local_f8 = "point1";
        pcStack_f0 = "";
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
        }
        FUN_002e4584(&local_c8,auStack_90,&local_f8);
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
        }
        if ((local_b0 == '\0') || ((long *)local_c8 == (long *)0x0)) {
          local_f8 = 
          "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)";
          pcStack_f0 = (char *)0x55;
          auVar18 = FUN_002e2f90(&local_f8);
          plVar11 = auVar18._8_8_;
          if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if (plVar11 < (long *)0x17) {
            pvVar9 = (void *)((ulong)&local_c8 | 1);
            local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
            if (plVar11 != (long *)0x0) goto LAB_002e2790;
          }
          else {
            pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
            local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
            local_c0 = plVar11;
            local_b8 = pvVar9;
LAB_002e2790:
            memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
          }
          *(char *)((long)pvVar9 + (long)plVar11) = '\0';
          pvVar9 = (void *)((ulong)&local_c8 | 1);
          if (((ulong)local_c8 & 1) != 0) {
            pvVar9 = local_b8;
          }
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                       "%s: member %s not found",pvVar9,"point1");
        }
        else {
          uVar15 = 0;
          uVar16 = 0;
          uVar13 = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_98,"point1");
          local_c8 = (char *)CONCAT44(uVar15,uVar13);
          local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar16);
          if (local_178 < local_170) {
            *(undefined4 *)(local_178 + 1) = uVar16;
            *local_178 = (long)local_c8;
            local_178 = (long *)((long)local_178 + 0xc);
          }
          else {
            FUN_002d9200(&local_180,&local_c8);
          }
          local_f8 = "point2";
          pcStack_f0 = "";
          if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
          }
          FUN_002e4584(&local_c8,auStack_90,&local_f8);
          if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
          }
          if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
            uVar15 = 0;
            uVar16 = 0;
            uVar13 = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_98,"point2");
            local_c8 = (char *)CONCAT44(uVar15,uVar13);
            local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar16);
            if (local_178 < local_170) {
              *(undefined4 *)(local_178 + 1) = uVar16;
              *local_178 = (long)local_c8;
              local_178 = (long *)((long)local_178 + 0xc);
            }
            else {
              FUN_002d9200(&local_180,&local_c8);
            }
            local_f8 = "point3";
            pcStack_f0 = "";
            if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
            }
            FUN_002e4584(&local_c8,auStack_90,&local_f8);
            if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
            }
            if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
              uVar15 = 0;
              uVar16 = 0;
              uVar13 = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_98,&DAT_002289b6);
              local_c8 = (char *)CONCAT44(uVar15,uVar13);
              local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar16);
              if (local_178 < local_170) {
                *(undefined4 *)(local_178 + 1) = uVar16;
                *local_178 = (long)local_c8;
                local_178 = (long *)((long)local_178 + 0xc);
              }
              else {
                FUN_002d9200(&local_180,&local_c8);
              }
              local_f8 = "point4";
              pcStack_f0 = "";
              if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
              }
              FUN_002e4584(&local_c8,auStack_90,&local_f8);
              if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
              }
              if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
                uVar15 = 0;
                uVar16 = 0;
                uVar13 = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_98,&DAT_00228967);
                local_c8 = (char *)CONCAT44(uVar15,uVar13);
                local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar16);
                if (local_178 < local_170) {
                  *(undefined4 *)(local_178 + 1) = uVar16;
                  *local_178 = (long)local_c8;
                  local_178 = (long *)((long)local_178 + 0xc);
                }
                else {
                  FUN_002d9200(&local_180,&local_c8);
                }
                fVar17 = 0.0;
                goto LAB_002e25d8;
              }
              local_f8 = 
              "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)"
              ;
              pcStack_f0 = (char *)0x55;
              auVar18 = FUN_002e2f90(&local_f8);
              plVar11 = auVar18._8_8_;
              if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
                std::__ndk1::__basic_string_common<true>::__throw_length_error();
              }
              if (plVar11 < (long *)0x17) {
                pvVar9 = (void *)((ulong)&local_c8 | 1);
                local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
                if (plVar11 != (long *)0x0) goto LAB_002e2b0c;
              }
              else {
                pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
                local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
                local_c0 = plVar11;
                local_b8 = pvVar9;
LAB_002e2b0c:
                memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
              }
              *(char *)((long)pvVar9 + (long)plVar11) = '\0';
              pvVar9 = (void *)((ulong)&local_c8 | 1);
              if (((ulong)local_c8 & 1) != 0) {
                pvVar9 = local_b8;
              }
              FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                           "%s: member %s not found",pvVar9,&DAT_00228967);
              goto LAB_002e2b58;
            }
            local_f8 = 
            "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)";
            pcStack_f0 = (char *)0x55;
            auVar18 = FUN_002e2f90(&local_f8);
            plVar11 = auVar18._8_8_;
            if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__basic_string_common<true>::__throw_length_error();
            }
            if (plVar11 < (long *)0x17) {
              pvVar9 = (void *)((ulong)&local_c8 | 1);
              local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
              if (plVar11 != (long *)0x0) goto LAB_002e2a40;
            }
            else {
              pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
              local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
              local_c0 = plVar11;
              local_b8 = pvVar9;
LAB_002e2a40:
              memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
            }
            *(char *)((long)pvVar9 + (long)plVar11) = '\0';
            pvVar9 = (void *)((ulong)&local_c8 | 1);
            if (((ulong)local_c8 & 1) != 0) {
              pvVar9 = local_b8;
            }
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                         "%s: member %s not found",pvVar9,&DAT_002289b6);
            goto LAB_002e2b58;
          }
          local_f8 = 
          "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)";
          pcStack_f0 = (char *)0x55;
          auVar18 = FUN_002e2f90(&local_f8);
          plVar11 = auVar18._8_8_;
          if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if (plVar11 < (long *)0x17) {
            pvVar9 = (void *)((ulong)&local_c8 | 1);
            local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
            if (plVar11 != (long *)0x0) goto LAB_002e28e8;
          }
          else {
            pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
            local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
            local_c0 = plVar11;
            local_b8 = pvVar9;
LAB_002e28e8:
            memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
          }
          *(char *)((long)pvVar9 + (long)plVar11) = '\0';
          pvVar9 = (void *)((ulong)&local_c8 | 1);
          if (((ulong)local_c8 & 1) != 0) {
            pvVar9 = local_b8;
          }
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                       "%s: member %s not found",pvVar9,"point2");
        }
      }
      else {
        local_f8 = "point1";
        pcStack_f0 = "";
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
        }
        FUN_002e4584(&local_c8,auStack_90,&local_f8);
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
        }
        if ((local_b0 != '\0') && ((long *)local_c8 != (long *)0x0)) {
          uVar15 = 0;
          uVar16 = 0;
          uVar13 = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_98,"point1");
          local_c8 = (char *)CONCAT44(uVar15,uVar13);
          local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar16);
          if (local_178 < local_170) {
            *(undefined4 *)(local_178 + 1) = uVar16;
            *local_178 = (long)local_c8;
            local_178 = (long *)((long)local_178 + 0xc);
          }
          else {
            FUN_002d9200(&local_180,&local_c8);
          }
          local_f8 = "point2";
          pcStack_f0 = "";
          if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
          }
          FUN_002e4584(&local_c8,auStack_90,&local_f8);
          if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
          }
          if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
            uVar15 = 0;
            uVar16 = 0;
            uVar13 = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_98,"point2");
            local_c8 = (char *)CONCAT44(uVar15,uVar13);
            local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar16);
            if (local_178 < local_170) {
              *(undefined4 *)(local_178 + 1) = uVar16;
              *local_178 = (long)local_c8;
              local_178 = (long *)((long)local_178 + 0xc);
            }
            else {
              FUN_002d9200(&local_180,&local_c8);
            }
            local_f8 = "depth";
            pcStack_f0 = "";
            if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
            }
            FUN_002e4584(&local_c8,auStack_90,&local_f8);
            if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
            }
            if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
              local_f8 = "depth";
              pcStack_f0 = "";
              FUN_002e4584(&local_c8,auStack_90,&local_f8);
              if ((local_b0 == '\0') || (local_c8 == (char *)0x0)) {
                dVar14 = 0.0;
              }
              else {
                dVar14 = 0.0;
                if (*(int *)((long)local_c8 + 0x40) == 3) {
                  dVar14 = *(double *)((long)local_c8 + 0x48);
                }
              }
              fVar17 = (float)dVar14;
LAB_002e25d8:
              plVar11 = *(long **)(param_1 + 0x150);
              uVar13 = OVR::Guardian::GetSurfaceTypeFromString((basic_string *)&local_150);
              (**(code **)(*plVar11 + 0x1a8))(fVar17,plVar11,uVar13,&local_180,1,0,0);
              if (local_180 != (long *)0x0) {
                local_178 = local_180;
                operator_delete(local_180);
              }
              if (((ulong)local_150 & 1) != 0) {
                operator_delete(local_140);
              }
              folly::dynamic::destroy((dynamic *)&local_98);
              local_c8 = "create_roombox";
              local_c0 = (long *)0x2125bf;
              if (*param_2 != 5) goto LAB_002e2650;
              goto LAB_002e1830;
            }
            local_f8 = 
            "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)";
            pcStack_f0 = (char *)0x55;
            auVar18 = FUN_002e2f90(&local_f8);
            plVar11 = auVar18._8_8_;
            if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__basic_string_common<true>::__throw_length_error();
            }
            if (plVar11 < (long *)0x17) {
              pvVar9 = (void *)((ulong)&local_c8 | 1);
              local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
              if (plVar11 != (long *)0x0) goto LAB_002e2680;
            }
            else {
              pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
              local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
              local_c0 = plVar11;
              local_b8 = pvVar9;
LAB_002e2680:
              memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
            }
            *(char *)((long)pvVar9 + (long)plVar11) = '\0';
            pvVar9 = (void *)((ulong)&local_c8 | 1);
            if (((ulong)local_c8 & 1) != 0) {
              pvVar9 = local_b8;
            }
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                         "%s: member %s not found",pvVar9,"depth");
            goto LAB_002e2b58;
          }
          local_f8 = 
          "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)";
          pcStack_f0 = (char *)0x55;
          auVar18 = FUN_002e2f90(&local_f8);
          plVar11 = auVar18._8_8_;
          if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if (plVar11 < (long *)0x17) {
            pvVar9 = (void *)((ulong)&local_c8 | 1);
            local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
            if (plVar11 != (long *)0x0) goto LAB_002e24f0;
          }
          else {
            pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
            local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
            local_c0 = plVar11;
            local_b8 = pvVar9;
LAB_002e24f0:
            memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
          }
          *(char *)((long)pvVar9 + (long)plVar11) = '\0';
          pvVar9 = (void *)((ulong)&local_c8 | 1);
          if (((ulong)local_c8 & 1) != 0) {
            pvVar9 = local_b8;
          }
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                       "%s: member %s not found",pvVar9,"point2");
          goto LAB_002e2b58;
        }
        local_f8 = 
        "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)";
        pcStack_f0 = (char *)0x55;
        auVar18 = FUN_002e2f90(&local_f8);
        plVar11 = auVar18._8_8_;
        if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
        if (plVar11 < (long *)0x17) {
          pvVar9 = (void *)((ulong)&local_c8 | 1);
          local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
          if (plVar11 != (long *)0x0) goto LAB_002e20ec;
        }
        else {
          pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
          local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
          local_c0 = plVar11;
          local_b8 = pvVar9;
LAB_002e20ec:
          memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
        }
        *(char *)((long)pvVar9 + (long)plVar11) = '\0';
        pvVar9 = (void *)((ulong)&local_c8 | 1);
        if (((ulong)local_c8 & 1) != 0) {
          pvVar9 = local_b8;
        }
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                     "%s: member %s not found",pvVar9,"point1");
      }
    }
LAB_002e2b58:
    if (((ulong)local_c8 & 1) != 0) {
      operator_delete(local_b8);
    }
    if (local_180 != (long *)0x0) {
      local_178 = local_180;
      operator_delete(local_180);
    }
    if (((ulong)local_150 & 1) != 0) {
      operator_delete(local_140);
    }
  }
  folly::dynamic::destroy((dynamic *)&local_98);
LAB_002e2b90:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

