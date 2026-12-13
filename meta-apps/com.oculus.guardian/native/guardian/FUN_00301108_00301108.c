// libguardian.so  00301108  depth=0
// refs "GuardianDialogMgr::ProcessDialogResult: %s"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianDialogMgr.cpp"

void FUN_00301108(long param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  long *plVar5;
  byte local_70 [16];
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0xf8));
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_1 + 0xb0);
  if (((byte)*this & 1) == 0) {
    if ((byte)*this < 2) goto LAB_00301264;
    lVar4 = param_1 + 0xb1;
  }
  else {
    if (*(long *)(param_1 + 0xb8) == 0) goto LAB_00301264;
    lVar4 = *(long *)(param_1 + 0xc0);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianDialogMgr.cpp",
               "GuardianDialogMgr::ProcessDialogResult: %s",lVar4);
  FUN_002ca5f0(local_70,"dialog/process dialog result");
  if (((byte)*this & 1) == 0) {
    lVar4 = param_1 + 0xb1;
  }
  else {
    lVar4 = *(long *)(param_1 + 0xc0);
  }
  FUN_002fd018(local_70,lVar4);
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long **)(param_1 + 0x120) != (long *)(param_1 + 0x128)) {
    plVar5 = *(long **)(param_1 + 0x120);
    do {
      (**(code **)(*(long *)plVar5[4] + 0x10))((long *)plVar5[4],this,param_1 + 200,param_1 + 0xe0);
      plVar2 = (long *)plVar5[1];
      if ((long *)plVar5[1] == (long *)0x0) {
        plVar2 = plVar5 + 2;
        plVar3 = (long *)*plVar2;
        if ((long *)*plVar3 != plVar5) {
          do {
            lVar4 = *plVar2;
            plVar2 = (long *)(lVar4 + 0x10);
            plVar3 = (long *)*plVar2;
          } while (*plVar3 != lVar4);
        }
      }
      else {
        do {
          plVar3 = plVar2;
          plVar2 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      plVar5 = plVar3;
    } while (plVar3 != (long *)(param_1 + 0x128));
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(this,"");
  FUN_002d2414(param_1 + 200);
  FUN_002d2414(param_1 + 0xe0);
LAB_00301264:
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0xf8));
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

