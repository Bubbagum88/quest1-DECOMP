// libguardian.so  003df5a8  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp"
// refs "void OVR::Guardian::StateMachine::BroadcastSignalFromStateMachine(std::string_view)"

void FUN_003df5a8(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong __n;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 003df0e8 with catch @ 003df5a8 */
                    /* catch() { ... } // from try @ 003defd0 with catch @ 003df5b8 */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 003defb0 with catch @ 003df5d0 */
                    /* catch() { ... } // from try @ 003df420 with catch @ 003df5e0 */
  local_80 = "void OVR::Guardian::StateMachine::BroadcastSignalFromStateMachine(std::string_view)";
  uStack_78 = 0x53;
  local_58 = param_2;
  uStack_50 = param_3;
  auVar8 = FUN_002e2f90(&local_80);
  __n = auVar8._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar6 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar8._8_4_ << 1));
    if (__n == 0) goto LAB_003df64c;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 003df624 to 004df6bf has its CatchHandler @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003df624 with catch @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003df6f8 with catch @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003df7dc with catch @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003df894 with catch @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003df8f0 with catch @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003df9f4 with catch @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003dfa48 with catch @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003dfad0 with catch @ 003df624
                        */
    pvVar6 = operator_new(uVar7);
    local_70 = uVar7 | 1;
    local_68 = __n;
    local_60 = pvVar6;
  }
  memcpy(pvVar6,auVar8._0_8_,__n);
LAB_003df64c:
  uVar4 = local_58;
  pvVar3 = local_60;
  uVar7 = local_70;
  *(undefined1 *)((long)pvVar6 + __n) = 0;
  uVar5 = (**(code **)(*param_1 + 0x28))(param_1);
  pvVar6 = (void *)((ulong)&local_70 | 1);
  if ((uVar7 & 1) != 0) {
    pvVar6 = pvVar3;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
               "%s Broadcast Signal %s from %s",pvVar6,uVar4,uVar5);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  puVar1 = (undefined8 *)param_1[0x15];
  if (puVar1 == (undefined8 *)param_1[0x16]) {
    FUN_00377a9c(param_1 + 0x14,&local_58);
  }
  else {
                    /* try { // try from 003df6c0 to 004df6cb has its CatchHandler @ 003dfc10 */
    puVar1[1] = uStack_50;
    *puVar1 = local_58;
    param_1[0x15] = (long)(puVar1 + 2);
  }
                    /* try { // try from 003df6e0 to 004df6f7 has its CatchHandler @ 003dfbf8 */
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 003df6f8 to 004df7d3 has its CatchHandler @ 003df624 */
  return;
}

