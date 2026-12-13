// libguardian.so  003dfe88  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp"
// refs "void OVR::Guardian::StateMachine::Pause()"

void FUN_003dfe88(long *param_1)

{
  char *pcVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong __n;
  void *pvVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_70 = "void OVR::Guardian::StateMachine::Pause()";
  uStack_68 = 0x29;
  auVar7 = FUN_002e2f90(&local_70);
  __n = auVar7._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar7._8_4_ << 1));
    if (__n == 0) goto LAB_003dff28;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar6);
    local_60 = uVar6 | 1;
    local_58 = __n;
    local_50 = pvVar5;
  }
  memcpy(pvVar5,auVar7._0_8_,__n);
LAB_003dff28:
  pvVar3 = local_50;
  uVar6 = local_60;
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  uVar4 = (**(code **)(*param_1 + 0x28))(param_1);
  pvVar5 = (void *)((ulong)&local_60 | 1);
  if ((uVar6 & 1) != 0) {
    pvVar5 = pvVar3;
  }
  pcVar1 = "not paused";
  if ((char)param_1[0x13] != '\0') {
    pcVar1 = "paused";
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
               "%s %sStateMachine that was %s is now paused.",pvVar5,uVar4,pcVar1);
  if ((local_60 & 1) != 0) {
                    /* try { // try from 003dff94 to 004dfffb has its CatchHandler @ 003dff94
                       catch(type#1 @ 00000000) { ... } // from try @ 003dff94 with catch @ 003dff94
                       catch(type#1 @ 00000000) { ... } // from try @ 003e00b0 with catch @ 003dff94
                        */
    operator_delete(local_50);
  }
  *(undefined1 *)(param_1 + 0x13) = 1;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

