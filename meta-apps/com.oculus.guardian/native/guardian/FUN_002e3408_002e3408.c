// libguardian.so  002e3408  depth=0
// calls GetSurfaceTypeFromString
// refs "ProcessJsonCmd_PartialRoomCapture through guardian SDK, %d surfaces requested"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"

void FUN_002e3408(long param_1,int *param_2)

{
  long lVar1;
  undefined4 uVar2;
  long *plVar3;
  ulong uVar4;
  char cVar5;
  char *local_1d0;
  char *pcStack_1c8;
  undefined8 local_1c0;
  void *pvStack_1b8;
  void *local_1b0;
  undefined8 uStack_1a8;
  ulong local_1a0 [2];
  void *local_190;
  undefined4 *local_188;
  undefined4 *local_180;
  undefined4 *local_178;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_170 [16];
  void *local_160;
  long local_158 [2];
  undefined *local_148;
  char local_140;
  byte local_108;
  void *local_f8;
  basic_ios<char,std::__ndk1::char_traits<char>> abStack_e0 [152];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_1d0 = "request";
  pcStack_1c8 = "";
  if (*param_2 == 5) {
    FUN_002e4584(local_158,param_2 + 2,&local_1d0);
    if (((local_140 == '\0') || (local_158[0] == 0)) || (*(int *)(local_158[0] + 0x40) != 6))
    goto LAB_002e348c;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_170,(basic_string *)(local_158[0] + 0x48));
  }
  else {
LAB_002e348c:
    FUN_002ca5f0(local_170,&DAT_00232a58);
  }
  local_1d0 = "sceneApi";
  pcStack_1c8 = "";
  if (*param_2 == 5) {
    FUN_002e4584(local_158,param_2 + 2,&local_1d0);
    if (((local_140 != '\0') && (local_158[0] != 0)) && (*(int *)(local_158[0] + 0x40) == 2)) {
      cVar5 = *(char *)(local_158[0] + 0x48);
      goto LAB_002e34f0;
    }
  }
  cVar5 = '\0';
LAB_002e34f0:
  local_188 = (undefined4 *)0x0;
  local_180 = (undefined4 *)0x0;
  local_178 = (undefined4 *)0x0;
  FUN_002e37ec(local_158,local_170,8);
  local_1a0[0] = 0;
  local_1a0[1] = 0;
  local_190 = (void *)0x0;
  do {
    while( true ) {
      plVar3 = (long *)FUN_002e38cc(local_158,local_1a0,0x2c);
      if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
        uVar4 = (ulong)((long)local_180 - (long)local_188) >> 2;
        if (cVar5 == '\0') {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                       "ProcessJsonCmd_PartialRoomCapture through guardian SDK, %d surfaces requested"
                       ,uVar4);
          pvStack_1b8 = (void *)0x0;
          local_1c0 = 0;
          uStack_1a8 = 0;
          local_1b0 = (void *)0x0;
          pcStack_1c8 = (char *)0x0;
          local_1d0 = (char *)0x0;
          FUN_002e6cf8(&local_1d0,local_188,local_180);
          (**(code **)(**(long **)(param_1 + 0x150) + 0x450))
                    (*(long **)(param_1 + 0x150),&local_1d0);
          if (pvStack_1b8 != (void *)0x0) {
            local_1b0 = pvStack_1b8;
            operator_delete(pvStack_1b8);
          }
          if (local_1d0 != (char *)0x0) {
            pcStack_1c8 = local_1d0;
            operator_delete(local_1d0);
          }
        }
        else {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                       "ProcessJsonCmd_PartialRoomCapture through scene api, %d surfaces requested",
                       uVar4);
          (**(code **)(**(long **)(param_1 + 0x150) + 0x448))
                    (*(long **)(param_1 + 0x150),0,0,&local_188);
        }
        if ((local_1a0[0] & 1) != 0) {
          operator_delete(local_190);
        }
        local_158[0] = *(long *)PTR_VTT_00522d58;
        *(undefined8 *)((long)local_158 + *(long *)(local_158[0] + -0x18)) =
             *(undefined8 *)(PTR_VTT_00522d58 + 0x18);
        local_148 = PTR_vtable_00522d60 + 0x10;
        if ((local_108 & 1) != 0) {
          operator_delete(local_f8);
        }
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)&local_148);
        std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream
                  ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_158);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_e0);
        if (local_188 != (undefined4 *)0x0) {
          local_180 = local_188;
          operator_delete(local_188);
        }
        if (((byte)local_170[0] & 1) != 0) {
          operator_delete(local_160);
        }
        if (*(long *)(lVar1 + 0x28) == local_48) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      if (cVar5 == '\0') break;
      OVR::Guardian::GetSurfaceTypeFromString((basic_string *)local_1a0);
      uVar2 = OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrSemanticLabel();
      local_1d0 = (char *)CONCAT44(local_1d0._4_4_,uVar2);
      if (local_180 < local_178) {
LAB_002e3584:
        *local_180 = uVar2;
        local_180 = local_180 + 1;
      }
      else {
        FUN_002e6ba4(&local_188,&local_1d0);
      }
    }
    uVar2 = OVR::Guardian::GetSurfaceTypeFromString((basic_string *)local_1a0);
    local_1d0 = (char *)CONCAT44(local_1d0._4_4_,uVar2);
    if (local_180 < local_178) goto LAB_002e3584;
    FUN_002e6ba4(&local_188,&local_1d0);
  } while( true );
}

