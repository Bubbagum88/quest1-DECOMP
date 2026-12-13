// libguardian.so  003d52c8  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/QuickbootStateMachine.cpp"
// refs "virtual bool OVR::Guardian::QuickbootStateMachine::HandleResult(const std::string &, const std::vector<std::string> &, const std::vector<std::string> &)"

void FUN_003d52c8(long param_1,basic_string *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  basic_string *pbVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_98;
  undefined8 uStack_90;
  ulong local_88;
  ulong local_80;
  void *local_78;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_70 [16];
  void *local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 003d512c with catch @ 003d52d8 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(param_1 + 0x100) + 0x58))(*(long **)(param_1 + 0x100),0x11);
  if ((uVar2 & 1) != 0) {
                    /* catch() { ... } // from try @ 003d50e4 with catch @ 003d5310 */
                    /* catch() { ... } // from try @ 003d50bc with catch @ 003d5314 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_70,param_2);
                    /* catch() { ... } // from try @ 003d508c with catch @ 003d5324 */
    lVar3 = FUN_002d70e4(param_1 + 0x128,local_70);
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
                    /* catch() { ... } // from try @ 003d5074 with catch @ 003d533c */
    if (lVar3 != 0) {
                    /* catch() { ... } // from try @ 003d4fb4 with catch @ 003d5340 */
      local_98 = 
      "virtual bool OVR::Guardian::QuickbootStateMachine::HandleResult(const std::string &, const std::vector<std::string> &, const std::vector<std::string> &)"
      ;
      uStack_90 = 0x98;
      auVar8 = FUN_002e2f90(&local_98);
      uVar2 = auVar8._8_8_;
      if (0xffffffffffffffef < uVar2) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar2 < 0x17) {
        pvVar6 = (void *)((ulong)&local_88 | 1);
        local_88 = CONCAT71(local_88._1_7_,(char)(auVar8._8_4_ << 1));
        if (uVar2 != 0) goto LAB_003d53b0;
      }
      else {
        uVar7 = uVar2 + 0x10 & 0xfffffffffffffff0;
        pvVar6 = operator_new(uVar7);
        local_88 = uVar7 | 1;
        local_80 = uVar2;
        local_78 = pvVar6;
LAB_003d53b0:
                    /* catch() { ... } // from try @ 003d4f48 with catch @ 003d53bc */
        memcpy(pvVar6,auVar8._0_8_,uVar2);
      }
                    /* catch() { ... } // from try @ 003d4f1c with catch @ 003d53c0 */
      *(undefined1 *)((long)pvVar6 + uVar2) = 0;
      pbVar5 = *(basic_string **)(param_2 + 0x10);
      pvVar6 = (void *)((ulong)&local_88 | 1);
      if ((local_88 & 1) != 0) {
        pvVar6 = local_78;
      }
      if (((byte)*param_2 & 1) == 0) {
        pbVar5 = param_2 + 1;
      }
                    /* catch() { ... } // from try @ 003d4eec with catch @ 003d53fc */
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/QuickbootStateMachine.cpp"
                   ,"[%s] Handle result %s",pvVar6,pbVar5);
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
      (**(code **)(**(long **)(param_1 + 0x110) + 0xf8))();
      uVar4 = 1;
      goto LAB_003d5428;
    }
  }
  uVar4 = 0;
LAB_003d5428:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

