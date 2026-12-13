// libguardian.so  002de154  depth=0
// calls FUN_002def14
// calls FUN_002df624
// refs "BoundaryFade"
// refs "ProcessJsonCmd: guardian"
// refs "ProcessJsonCmd: guardian: No Ovr SessionState cannot force Setup"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"

void FUN_002de154(long param_1,int *param_2)

{
  void *pvVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  undefined4 uVar5;
  dynamic *pdVar6;
  long *plVar7;
  long lVar8;
  char cVar9;
  int *piVar10;
  ulong local_140 [2];
  void *local_130;
  char *local_128;
  char *pcStack_120;
  char *local_118;
  char *pcStack_110;
  void *local_108;
  char local_100;
  char *local_f8;
  char *pcStack_f0;
  char *local_e0;
  char *pcStack_d8;
  char *local_c8;
  char *apcStack_c0 [2];
  char local_b0;
  int local_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  char local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd: automation");
  local_c8 = "mapMgr";
  apcStack_c0[0] = "";
  if (*param_2 != 5) {
LAB_002dea50:
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
  }
  FUN_002e4584(&local_98,param_2 + 2,&local_c8);
  if (*param_2 != 5) goto LAB_002dea50;
  if ((local_80 != '\0') && (CONCAT44(uStack_94,local_98) != 0)) {
    pdVar6 = (dynamic *)folly::dynamic::operator[](param_2,&DAT_00218cc9,&DAT_00218ccf);
    folly::dynamic::dynamic((dynamic *)&local_98,pdVar6);
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: mapMgrObj");
    local_118 = "trackingOverride";
    pcStack_110 = "";
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
    }
    FUN_002e4584(&local_c8,auStack_90,&local_118);
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
    }
    if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
      pdVar6 = (dynamic *)folly::dynamic::at(&local_98,"trackingOverride","");
      folly::dynamic::dynamic((dynamic *)&local_c8,pdVar6);
      local_f8 = "override";
      pcStack_f0 = "";
      if (((int)local_c8 == 5) &&
         (((FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0' &&
           (local_118 != (char *)0x0)) && (*(int *)(local_118 + 0x40) == 2)))) {
        cVar9 = local_118[0x48];
      }
      else {
        cVar9 = '\0';
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "ProcessJsonCmd: trackingOverride: %i",cVar9 != '\0');
      local_128 = "anchorUuid";
      pcStack_120 = "";
      if ((((int)local_c8 == 5) &&
          (FUN_002e4584(&local_118,apcStack_c0,&local_128), local_100 != '\0')) &&
         (local_118 != (char *)0x0)) {
        piVar10 = (int *)(local_118 + 0x40);
      }
      else {
        piVar10 = (int *)0x0;
      }
      FUN_002debcc(&local_118,&DAT_005290a0);
      pvVar1 = (void *)((ulong)&local_118 | 1);
      if (((ulong)local_118 & 1) != 0) {
        pvVar1 = local_108;
      }
      if ((piVar10 == (int *)0x0) || (*piVar10 != 6)) {
        FUN_002ca5f0(local_140,pvVar1);
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)local_140,(basic_string *)(piVar10 + 2));
      }
      FUN_002ca240(&local_f8,local_140);
      pcStack_d8 = pcStack_f0;
      local_e0 = local_f8;
      if ((local_140[0] & 1) != 0) {
        operator_delete(local_130);
      }
      if (((ulong)local_118 & 1) != 0) {
        operator_delete(local_108);
      }
      OVR::Guardian::JSONUtils::ReadPosefFromJson((dynamic *)&local_c8,"anchorPose");
      plVar7 = (long *)(**(code **)(**(long **)(param_1 + 0x140) + 0x140))();
      (**(code **)(*plVar7 + 0x100))(plVar7,cVar9 != '\0',&local_e0,&local_118);
      folly::dynamic::destroy((dynamic *)&local_c8);
      local_118 = "envStatus";
      pcStack_110 = "";
      if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
      }
    }
    pcStack_110 = "";
    local_118 = "envStatus";
    FUN_002e4584(&local_c8,auStack_90,&local_118);
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
    }
    if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
      pdVar6 = (dynamic *)folly::dynamic::at(&local_98,"envStatus","");
      folly::dynamic::dynamic((dynamic *)&local_c8,pdVar6);
      local_f8 = "enable";
      pcStack_f0 = "";
      if (((int)local_c8 == 5) &&
         (((FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0' &&
           (local_118 != (char *)0x0)) && (*(int *)(local_118 + 0x40) == 2)))) {
        cVar9 = local_118[0x48];
      }
      else {
        cVar9 = '\0';
      }
      local_f8 = "value";
      pcStack_f0 = "";
      if ((((int)local_c8 == 5) &&
          (FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0')) &&
         ((local_118 != (char *)0x0 && (*(int *)(local_118 + 0x40) == 4)))) {
        local_140[0] = *(ulong *)(local_118 + 0x48);
      }
      else {
        local_140[0] = 0;
      }
      uVar5 = FUN_002dee74(local_140);
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "ProcessJsonCmd: envStatus: %i, %i",cVar9 != '\0',uVar5);
      plVar7 = *(long **)(param_1 + 0x140);
      local_f8 = "enable";
      pcStack_f0 = "";
      if ((((int)local_c8 == 5) &&
          (FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0')) &&
         ((local_118 != (char *)0x0 && (*(int *)(local_118 + 0x40) == 2)))) {
        cVar9 = local_118[0x48];
      }
      else {
        cVar9 = '\0';
      }
      local_f8 = "value";
      pcStack_f0 = "";
      if (((((int)local_c8 == 5) &&
           (FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0')) &&
          (local_118 != (char *)0x0)) && (*(int *)(local_118 + 0x40) == 4)) {
        local_140[0] = *(ulong *)(local_118 + 0x48);
      }
      else {
        local_140[0] = 0;
      }
      uVar5 = FUN_002dee74(local_140);
      (**(code **)(*plVar7 + 0x1e0))(plVar7,cVar9 != '\0',uVar5);
      folly::dynamic::destroy((dynamic *)&local_c8);
      local_118 = "trackingType";
      pcStack_110 = "";
      if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
      }
    }
    pcStack_110 = "";
    local_118 = "trackingType";
    FUN_002e4584(&local_c8,auStack_90,&local_118);
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
    }
    if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
      pdVar6 = (dynamic *)folly::dynamic::at(&local_98,"trackingType","");
      folly::dynamic::dynamic((dynamic *)&local_c8,pdVar6);
      local_f8 = "enable";
      pcStack_f0 = "";
      if ((((int)local_c8 == 5) &&
          ((FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0' &&
           (local_118 != (char *)0x0)))) && (*(int *)(local_118 + 0x40) == 2)) {
        cVar9 = local_118[0x48];
      }
      else {
        cVar9 = '\0';
      }
      local_f8 = "value";
      pcStack_f0 = "";
      if (((((int)local_c8 == 5) &&
           (FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0')) &&
          (local_118 != (char *)0x0)) && (*(int *)(local_118 + 0x40) == 4)) {
        local_140[0] = *(ulong *)(local_118 + 0x48);
      }
      else {
        local_140[0] = 0;
      }
      uVar5 = FUN_002dee74(local_140);
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "ProcessJsonCmd: trackingType: %i, %i",cVar9 != '\0',uVar5);
      plVar7 = *(long **)(param_1 + 0x140);
      local_f8 = "enable";
      pcStack_f0 = "";
      if ((((int)local_c8 == 5) &&
          (FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0')) &&
         ((local_118 != (char *)0x0 && (*(int *)(local_118 + 0x40) == 2)))) {
        cVar9 = local_118[0x48];
      }
      else {
        cVar9 = '\0';
      }
      local_f8 = "value";
      pcStack_f0 = "";
      if ((((int)local_c8 == 5) &&
          (FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0')) &&
         ((local_118 != (char *)0x0 && (*(int *)(local_118 + 0x40) == 4)))) {
        local_140[0] = *(ulong *)(local_118 + 0x48);
      }
      else {
        local_140[0] = 0;
      }
      uVar5 = FUN_002dee74(local_140);
      (**(code **)(*plVar7 + 0x1f0))(plVar7,cVar9 != '\0',uVar5);
      folly::dynamic::destroy((dynamic *)&local_c8);
    }
    folly::dynamic::destroy((dynamic *)&local_98);
    local_c8 = "guardian";
    apcStack_c0[0] = "";
    if (*param_2 != 5) goto LAB_002dea50;
  }
  apcStack_c0[0] = "";
  local_c8 = "guardian";
  FUN_002e4584(&local_98,param_2 + 2,&local_c8);
  if (*param_2 != 5) goto LAB_002dea50;
  if ((local_80 == '\0') || (CONCAT44(uStack_94,local_98) == 0)) goto LAB_002dea20;
  pdVar6 = (dynamic *)folly::dynamic::operator[](param_2,"guardian","");
  folly::dynamic::dynamic((dynamic *)&local_98,pdVar6);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd: guardian");
  lVar8 = (**(code **)(**(long **)(param_1 + 0x128) + 0x1e0))();
  if (lVar8 == 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: guardian: No Ovr SessionState cannot force Setup");
  }
  else {
    local_118 = "force_stationary";
    pcStack_110 = "";
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
    }
    FUN_002e4584(&local_c8,auStack_90,&local_118);
    pcVar2 = (char *)0x0;
    if (local_b0 != '\0') {
      pcVar2 = local_c8;
    }
    local_118 = "force_roomscale";
    pcStack_110 = "";
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
    }
    FUN_002e4584(&local_c8,auStack_90,&local_118);
    pcVar3 = (char *)0x0;
    if (local_b0 != '\0') {
      pcVar3 = local_c8;
    }
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
    }
    if (pcVar3 == (char *)0x0) {
      if (pcVar2 == (char *)0x0) goto LAB_002dea18;
      folly::dynamic::dynamic((dynamic *)&local_c8,(dynamic *)(pcVar2 + 0x40));
      FUN_002df624(param_1,&local_c8);
    }
    else {
      folly::dynamic::dynamic((dynamic *)&local_c8,(dynamic *)(pcVar3 + 0x40));
      FUN_002def14(param_1,&local_c8);
    }
    folly::dynamic::destroy((dynamic *)&local_c8);
  }
LAB_002dea18:
  folly::dynamic::destroy((dynamic *)&local_98);
LAB_002dea20:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

