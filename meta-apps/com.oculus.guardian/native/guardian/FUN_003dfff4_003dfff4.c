// libguardian.so  003dfff4  depth=0
// calls FUN_003deaf4
// calls FUN_003dec5c
// calls FUN_003dfe88
// refs "arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp"
// refs "bool OVR::Guardian::StateMachine::ProcessSignal(std::string_view)"

undefined4 FUN_003dfff4(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined4 uVar8;
  void *pvVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  char *local_e8;
  undefined8 uStack_e0;
  ulong local_d8;
  ulong local_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [24];
  long local_88;
  undefined1 auStack_78 [24];
  long local_60;
  long local_48;
  
                    /* try { // try from 003dfffc to 004e0017 has its CatchHandler @ 003e00e8 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_c0 = param_2;
  uStack_b8 = param_3;
  if ((param_1[0x1a] == 0) || (lVar3 = FUN_003e0f80(param_1 + 0x17,&local_c0), lVar3 == 0)) {
                    /* try { // try from 003e0108 to 004e01af has its CatchHandler @ 003e0108
                       catch() { ... } // from try @ 003e0108 with catch @ 003e0108
                       catch() { ... } // from try @ 003e0274 with catch @ 003e0108 */
    uVar8 = 0;
    goto LAB_003e04d0;
  }
  uStack_a8 = *(undefined8 *)(lVar3 + 0x28);
  local_b0 = *(undefined8 *)(lVar3 + 0x20);
                    /* try { // try from 003e003c to 004e0057 has its CatchHandler @ 003e00e4 */
  FUN_003e0588(auStack_a0,lVar3 + 0x30);
                    /* try { // try from 003e005c to 004e00af has its CatchHandler @ 003e00ec */
  FUN_003e0588(auStack_78,lVar3 + 0x58);
  if (local_88 == 0) {
LAB_003e0094:
    if (local_60 != 0) {
      local_e8 = (char *)(**(code **)(*(long *)param_1[1] + 0x28))();
                    /* try { // try from 003e00b0 to 004e0107 has its CatchHandler @ 003dff94 */
      lVar3 = FUN_002ecef4(auStack_78,&local_e8);
      if (lVar3 != 0) goto LAB_003e00c0;
    }
    (**(code **)(*param_1 + 0x30))(param_1,local_c0,uStack_b8);
    if ((int)local_b0 == 0) {
      local_e8 = "bool OVR::Guardian::StateMachine::ProcessSignal(std::string_view)";
      uStack_e0 = 0x41;
      auVar11 = FUN_002e2f90(&local_e8);
      uVar7 = auVar11._8_8_;
      if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar7 < 0x17) {
        pvVar9 = (void *)((ulong)&local_d8 | 1);
        local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar11._8_4_ << 1));
        if (uVar7 != 0) goto LAB_003e0380;
      }
      else {
                    /* catch() { ... } // from try @ 003e0448 with catch @ 003e0364
                       catch() { ... } // from try @ 003e06f8 with catch @ 003e0364 */
        uVar10 = uVar7 + 0x10 & 0xfffffffffffffff0;
        pvVar9 = operator_new(uVar10);
        local_d8 = uVar10 | 1;
        local_d0 = uVar7;
        local_c8 = pvVar9;
LAB_003e0380:
        memcpy(pvVar9,auVar11._0_8_,uVar7);
      }
      pvVar2 = local_c8;
      uVar10 = local_d8;
                    /* try { // try from 003e0390 to 004e03af has its CatchHandler @ 003e07c4 */
      *(undefined1 *)((long)pvVar9 + uVar7) = 0;
      uVar6 = (**(code **)(*param_1 + 0x28))(param_1);
      pvVar9 = (void *)((ulong)&local_d8 | 1);
                    /* try { // try from 003e03bc to 004e03c3 has its CatchHandler @ 003e07bc */
      if ((uVar10 & 1) != 0) {
        pvVar9 = pvVar2;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                   "%s %s received signal %s and paused",pvVar9,uVar6,local_c0);
      if ((local_d8 & 1) != 0) {
        operator_delete(local_c8);
      }
                    /* try { // try from 003e03f0 to 004e041f has its CatchHandler @ 003e0784 */
      FUN_003dfe88(param_1);
    }
    else if ((int)local_b0 == 1) {
      local_e8 = "bool OVR::Guardian::StateMachine::ProcessSignal(std::string_view)";
      uStack_e0 = 0x41;
      auVar11 = FUN_002e2f90(&local_e8);
      uVar7 = auVar11._8_8_;
                    /* try { // try from 003e0250 to 004e0263 has its CatchHandler @ 003e0328 */
      if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
                    /* try { // try from 003e0264 to 004e0273 has its CatchHandler @ 003e02dc */
      if (uVar7 < 0x17) {
        pvVar9 = (void *)((ulong)&local_d8 | 1);
                    /* try { // try from 003e0274 to 004e0363 has its CatchHandler @ 003e0108 */
        local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar11._8_4_ << 1));
        if (uVar7 != 0) goto LAB_003e02e8;
      }
      else {
        uVar10 = uVar7 + 0x10 & 0xfffffffffffffff0;
        pvVar9 = operator_new(uVar10);
        local_d8 = uVar10 | 1;
                    /* catch() { ... } // from try @ 003e0264 with catch @ 003e02dc */
        local_d0 = uVar7;
        local_c8 = pvVar9;
LAB_003e02e8:
                    /* catch() { ... } // from try @ 003e022c with catch @ 003e02f0 */
        memcpy(pvVar9,auVar11._0_8_,uVar7);
      }
      pvVar2 = local_c8;
      uVar10 = local_d8;
      *(undefined1 *)((long)pvVar9 + uVar7) = 0;
                    /* catch() { ... } // from try @ 003e0220 with catch @ 003e0300 */
      uVar6 = (**(code **)(*param_1 + 0x28))(param_1);
                    /* catch() { ... } // from try @ 003e01dc with catch @ 003e0318 */
                    /* catch() { ... } // from try @ 003e01b0 with catch @ 003e0320 */
      pvVar9 = (void *)((ulong)&local_d8 | 1);
                    /* catch() { ... } // from try @ 003e01f8 with catch @ 003e0328
                       catch() { ... } // from try @ 003e0250 with catch @ 003e0328 */
      if ((uVar10 & 1) != 0) {
        pvVar9 = pvVar2;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                   "%s %s received signal %s and resumed",pvVar9,uVar6,local_c0);
      if ((local_d8 & 1) != 0) {
        operator_delete(local_c8);
      }
      FUN_003deaf4(param_1);
    }
    else if ((int)local_b0 == 2) {
      local_e8 = "bool OVR::Guardian::StateMachine::ProcessSignal(std::string_view)";
      uStack_e0 = 0x41;
      auVar11 = FUN_002e2f90(&local_e8);
      uVar7 = auVar11._8_8_;
      if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar7 < 0x17) {
        pvVar9 = (void *)((ulong)&local_d8 | 1);
        local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar11._8_4_ << 1));
        if (uVar7 != 0) goto LAB_003e0418;
      }
      else {
        uVar10 = uVar7 + 0x10 & 0xfffffffffffffff0;
        pvVar9 = operator_new(uVar10);
        local_d8 = uVar10 | 1;
        local_d0 = uVar7;
        local_c8 = pvVar9;
LAB_003e0418:
        memcpy(pvVar9,auVar11._0_8_,uVar7);
      }
      pvVar2 = local_c8;
      uVar10 = local_d8;
      *(undefined1 *)((long)pvVar9 + uVar7) = 0;
                    /* try { // try from 003e0438 to 004e0447 has its CatchHandler @ 003e076c */
      uVar6 = (**(code **)(*param_1 + 0x28))(param_1);
                    /* try { // try from 003e0448 to 004e0493 has its CatchHandler @ 003e0364 */
      pvVar9 = (void *)((ulong)&local_d8 | 1);
      if ((uVar10 & 1) != 0) {
        pvVar9 = pvVar2;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                   "%s %s received signal %s and queued event %s",pvVar9,uVar6,local_c0,uStack_a8);
      if ((local_d8 & 1) != 0) {
        operator_delete(local_c8);
      }
      FUN_003dec5c(param_1,uStack_a8);
    }
                    /* try { // try from 003e0494 to 004e051b has its CatchHandler @ 003e07c0 */
    uVar6 = (**(code **)(*(long *)param_1[1] + 0x28))();
    FUN_003de628(param_1,0,uVar6,local_c0);
    uVar8 = 1;
  }
  else {
    local_d8 = (**(code **)(*(long *)param_1[1] + 0x28))();
    lVar3 = FUN_002ecef4(auStack_a0,&local_d8);
    if (lVar3 != 0) goto LAB_003e0094;
LAB_003e00c0:
    local_e8 = "bool OVR::Guardian::StateMachine::ProcessSignal(std::string_view)";
    uStack_e0 = 0x41;
    auVar11 = FUN_002e2f90(&local_e8);
    uVar7 = auVar11._8_8_;
    if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e003c with catch @ 003e00e4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003dfffc with catch @ 003e00e8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e005c with catch @ 003e00ec
                        */
    if (uVar7 < 0x17) {
      pvVar9 = (void *)((ulong)&local_d8 | 1);
      local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar11._8_4_ << 1));
      if (uVar7 != 0) goto LAB_003e01a4;
    }
    else {
      uVar10 = uVar7 + 0x10 & 0xfffffffffffffff0;
      pvVar9 = operator_new(uVar10);
      local_d8 = uVar10 | 1;
      local_d0 = uVar7;
      local_c8 = pvVar9;
LAB_003e01a4:
                    /* try { // try from 003e01b0 to 004e01cb has its CatchHandler @ 003e0320 */
      memcpy(pvVar9,auVar11._0_8_,uVar7);
    }
    *(undefined1 *)((long)pvVar9 + uVar7) = 0;
    pvVar9 = (void *)((ulong)&local_d8 | 1);
    if ((local_d8 & 1) != 0) {
      pvVar9 = local_c8;
    }
                    /* try { // try from 003e01dc to 004e01f7 has its CatchHandler @ 003e0318 */
    uVar4 = (**(code **)(*param_1 + 0x28))(param_1);
    uVar6 = local_c0;
    uVar5 = (**(code **)(*(long *)param_1[1] + 0x28))();
                    /* try { // try from 003e01f8 to 004e0203 has its CatchHandler @ 003e0328 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                 "%s %s received registered signal %s but the current state %s is not listening to this signal"
                 ,pvVar9,uVar4,uVar6,uVar5);
                    /* try { // try from 003e0220 to 004e022b has its CatchHandler @ 003e0300 */
    if ((local_d8 & 1) != 0) {
                    /* try { // try from 003e022c to 004e0237 has its CatchHandler @ 003e02f0 */
      operator_delete(local_c8);
    }
    uVar8 = 0;
  }
  FUN_002cb96c(auStack_78);
  FUN_002cb96c(auStack_a0);
LAB_003e04d0:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

