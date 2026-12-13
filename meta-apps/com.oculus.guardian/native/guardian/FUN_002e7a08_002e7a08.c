// libguardian.so  002e7a08  depth=0
// calls FUN_002e7acc
// refs "apk://com.oculus.guardianresources/assets/audio/gnux_background_loop_ambix.ogg"

void FUN_002e7a08(long *param_1,ulong param_2)

{
  long lVar1;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((param_2 & 1) == 0) {
    if ((char)param_1[3] != '\0') {
      (**(code **)(*param_1 + 0x18))(param_1,0);
      *(undefined1 *)(param_1 + 3) = 0;
    }
  }
  else if ((char)param_1[3] == '\0') {
    FUN_002ca5f0(local_40,
                 "apk://com.oculus.guardianresources/assets/audio/gnux_background_loop_ambix.ogg");
    FUN_002e7acc(0x3f800000,param_1,local_40);
    if ((local_40[0] & 1) != 0) {
      operator_delete(local_30);
    }
    *(undefined1 *)(param_1 + 3) = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

