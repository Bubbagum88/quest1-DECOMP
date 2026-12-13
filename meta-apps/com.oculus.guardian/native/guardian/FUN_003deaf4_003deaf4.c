// libguardian.so  003deaf4  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp"
// refs "void OVR::Guardian::StateMachine::Resume()"

void FUN_003deaf4(long *param_1)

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
  
                    /* catch() { ... } // from try @ 003dea04 with catch @ 003deaf4 */
                    /* catch() { ... } // from try @ 003de9fc with catch @ 003deaf8 */
                    /* catch() { ... } // from try @ 003de82c with catch @ 003deafc */
                    /* catch() { ... } // from try @ 003de7dc with catch @ 003deb00 */
                    /* catch() { ... } // from try @ 003de758 with catch @ 003deb04 */
                    /* catch() { ... } // from try @ 003de700 with catch @ 003deb08 */
                    /* catch() { ... } // from try @ 003de610 with catch @ 003deb0c */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 003de5c0 with catch @ 003deb10 */
  local_48 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 003de53c with catch @ 003deb14 */
                    /* catch() { ... } // from try @ 003de4d0 with catch @ 003deb18 */
                    /* catch() { ... } // from try @ 003de350 with catch @ 003deb1c */
                    /* catch() { ... } // from try @ 003de2b0 with catch @ 003deb20 */
                    /* catch() { ... } // from try @ 003de9c8 with catch @ 003deb24 */
                    /* catch() { ... } // from try @ 003de9c0 with catch @ 003deb28 */
                    /* catch() { ... } // from try @ 003de3c8 with catch @ 003deb2c */
  local_70 = "void OVR::Guardian::StateMachine::Resume()";
  uStack_68 = 0x2a;
  auVar7 = FUN_002e2f90(&local_70);
  __n = auVar7._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
                    /* catch() { ... } // from try @ 003de3b4 with catch @ 003deb44 */
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar7._8_4_ << 1));
                    /* catch() { ... } // from try @ 003de378 with catch @ 003deb5c */
    if (__n == 0) goto LAB_003deb94;
  }
  else {
                    /* catch() { ... } // from try @ 003deacc with catch @ 003deb64 */
                    /* catch() { ... } // from try @ 003de864 with catch @ 003deb68 */
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
                    /* catch() { ... } // from try @ 003de790 with catch @ 003deb6c */
                    /* catch() { ... } // from try @ 003de6bc with catch @ 003deb70 */
    pvVar5 = operator_new(uVar6);
                    /* catch() { ... } // from try @ 003de648 with catch @ 003deb74 */
    local_60 = uVar6 | 1;
                    /* catch() { ... } // from try @ 003dea9c with catch @ 003deb78 */
                    /* catch() { ... } // from try @ 003de574 with catch @ 003deb7c */
                    /* catch() { ... } // from try @ 003de48c with catch @ 003deb80 */
    local_58 = __n;
    local_50 = pvVar5;
  }
                    /* catch() { ... } // from try @ 003dea8c with catch @ 003deb84 */
                    /* catch() { ... } // from try @ 003de270 with catch @ 003deb88 */
                    /* catch() { ... } // from try @ 003dea7c with catch @ 003deb8c */
                    /* catch() { ... } // from try @ 003de208 with catch @ 003deb90 */
  memcpy(pvVar5,auVar7._0_8_,__n);
LAB_003deb94:
  pvVar3 = local_50;
  uVar6 = local_60;
                    /* catch() { ... } // from try @ 003de98c with catch @ 003deb94
                       catch() { ... } // from try @ 003deabc with catch @ 003deb94 */
  *(undefined1 *)((long)pvVar5 + __n) = 0;
                    /* catch() { ... } // from try @ 003de950 with catch @ 003deb98
                       catch() { ... } // from try @ 003deaac with catch @ 003deb98 */
                    /* catch() { ... } // from try @ 003de690 with catch @ 003deb9c
                       catch() { ... } // from try @ 003deaec with catch @ 003deb9c */
                    /* catch() { ... } // from try @ 003de3fc with catch @ 003deba0 */
  uVar4 = (**(code **)(*param_1 + 0x28))(param_1);
                    /* catch() { ... } // from try @ 003de460 with catch @ 003debb0
                       catch() { ... } // from try @ 003deadc with catch @ 003debb0 */
                    /* catch() { ... } // from try @ 003de244 with catch @ 003debb4
                       catch() { ... } // from try @ 003dea6c with catch @ 003debb4 */
                    /* catch() { ... } // from try @ 003de900 with catch @ 003debb8
                       catch() { ... } // from try @ 003de9d8 with catch @ 003debb8 */
  pvVar5 = (void *)((ulong)&local_60 | 1);
  if ((uVar6 & 1) != 0) {
    pvVar5 = pvVar3;
  }
                    /* catch() { ... } // from try @ 003dee24 with catch @ 003debcc */
  pcVar1 = "not paused";
  if ((char)param_1[0x13] != '\0') {
    pcVar1 = "paused";
  }
                    /* try { // try from 003debf0 to 004debfb has its CatchHandler @ 003dee44 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
               "%s %sStateMachine that was %s is now resumed.",pvVar5,uVar4,pcVar1);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  *(undefined1 *)(param_1 + 0x13) = 0;
                    /* try { // try from 003dec14 to 004dec53 has its CatchHandler @ 003dee58 */
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

