// libguardian.so  002e097c  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"

void FUN_002e097c(long param_1,int *param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  byte local_68 [16];
  void *local_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*param_2 == 6) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_50,(basic_string *)(param_2 + 2));
  }
  else {
    FUN_002ca5f0(local_50,&DAT_00232a58);
  }
  uVar4 = (ulong)((byte)local_50[0] >> 1);
  uVar1 = uVar4;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0xc) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"start record",0xc);
    if (iVar3 == 0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "inputReplay: start record");
      (**(code **)(**(long **)(param_1 + 0x138) + 0xf0))();
      goto LAB_002e0be4;
    }
    uVar4 = (ulong)((byte)local_50[0] >> 1);
  }
  uVar1 = uVar4;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0xb) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"stop record",0xb);
    if (iVar3 == 0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "inputReplay: stop record");
      (**(code **)(**(long **)(param_1 + 0x138) + 0xf8))();
      plVar5 = *(long **)(param_1 + 0x138);
      FUN_002ca5f0(local_68,"input_replay.json");
      (**(code **)(*plVar5 + 0x120))(plVar5,local_68);
      if ((local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      goto LAB_002e0be4;
    }
    uVar4 = (ulong)((byte)local_50[0] >> 1);
  }
  uVar1 = uVar4;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0xe) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"start playback",0xe);
    if (iVar3 == 0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "inputReplay: start playback");
      plVar5 = *(long **)(param_1 + 0x138);
      FUN_002ca5f0(local_68,"input_replay.json");
      (**(code **)(*plVar5 + 0x128))(plVar5,local_68);
      if ((local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      (**(code **)(**(long **)(param_1 + 0x138) + 0x100))();
      goto LAB_002e0be4;
    }
    uVar4 = (ulong)((byte)local_50[0] >> 1);
  }
  if (((byte)local_50[0] & 1) != 0) {
    uVar4 = local_48;
  }
  if ((uVar4 == 0xd) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_50,0,0xffffffffffffffff,"stop playback",0xd), iVar3 == 0)) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "inputReplay: stop playback");
    (**(code **)(**(long **)(param_1 + 0x138) + 0x108))();
  }
LAB_002e0be4:
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

