// libguardian.so  003dec5c  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp"
// refs "bool OVR::Guardian::StateMachine::QueueEvent(const char *)"

void FUN_003dec5c(long *param_1,char *param_2)

{
  long *plVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *pvVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  ulong local_88;
  void *local_80;
  long *local_78;
  ulong local_70;
  void *local_68;
  char *local_60;
  long local_58;
  
                    /* try { // try from 003dec60 to 004dec6b has its CatchHandler @ 003dee44 */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  plVar1 = param_1 + 1;
                    /* try { // try from 003dec88 to 004decc7 has its CatchHandler @ 003dee54 */
  local_78 = plVar1;
  local_60 = param_2;
  lVar4 = FUN_003e09bc(param_1 + 0xb,plVar1,&DAT_0024ebe9,&local_78,&local_90);
  lVar4 = FUN_002ecef4(lVar4 + 0x20,&local_60);
  local_78 = plVar1;
                    /* try { // try from 003decd4 to 004decdf has its CatchHandler @ 003dee44 */
  FUN_003e09bc(param_1 + 0xb,plVar1,&DAT_0024ebe9,&local_78,&local_90);
  if (lVar4 != 0) {
    if (param_1[5] != 0) {
                    /* try { // try from 003decfc to 004ded3b has its CatchHandler @ 003dee50 */
      local_90 = "bool OVR::Guardian::StateMachine::QueueEvent(const char *)";
      local_88 = 0x3a;
      auVar10 = FUN_002e2f90(&local_90);
      uVar7 = auVar10._8_8_;
      if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar7 < 0x17) {
        pvVar8 = (void *)((ulong)&local_78 | 1);
        local_78 = (long *)CONCAT71(local_78._1_7_,(char)(auVar10._8_4_ << 1));
        if (uVar7 != 0) goto LAB_003dee04;
      }
      else {
                    /* try { // try from 003dede4 to 004dee23 has its CatchHandler @ 003dee48 */
        uVar9 = uVar7 + 0x10 & 0xfffffffffffffff0;
        pvVar8 = operator_new(uVar9);
        local_78 = (long *)(uVar9 | 1);
        local_70 = uVar7;
        local_68 = pvVar8;
LAB_003dee04:
        memcpy(pvVar8,auVar10._0_8_,uVar7);
      }
      pvVar2 = local_68;
      plVar1 = local_78;
      *(undefined1 *)((long)pvVar8 + uVar7) = 0;
                    /* try { // try from 003dee24 to 004dee73 has its CatchHandler @ 003debcc */
      uVar6 = (**(code **)(*param_1 + 0x28))(param_1);
      pvVar8 = (void *)((ulong)&local_78 | 1);
                    /* catch() { ... } // from try @ 003debf0 with catch @ 003dee44
                       catch() { ... } // from try @ 003dec60 with catch @ 003dee44
                       catch() { ... } // from try @ 003decd4 with catch @ 003dee44
                       catch() { ... } // from try @ 003ded48 with catch @ 003dee44
                       catch() { ... } // from try @ 003dedbc with catch @ 003dee44 */
                    /* catch() { ... } // from try @ 003dede4 with catch @ 003dee48 */
      if (((ulong)plVar1 & 1) != 0) {
        pvVar8 = pvVar2;
      }
                    /* catch() { ... } // from try @ 003ded70 with catch @ 003dee4c */
                    /* catch() { ... } // from try @ 003decfc with catch @ 003dee50 */
                    /* catch() { ... } // from try @ 003dec88 with catch @ 003dee54 */
                    /* catch() { ... } // from try @ 003dec14 with catch @ 003dee58 */
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                   "%s %s: An event has already been queued and hasn\'t been processed. Prev: %s Cur: %s"
                   ,pvVar8,uVar6,param_1[5],local_60);
      if (((ulong)local_78 & 1) != 0) {
        operator_delete(local_68);
      }
    }
    param_1[5] = (long)local_60;
    goto LAB_003def54;
  }
  uVar6 = (**(code **)(*param_1 + 0x28))(param_1);
                    /* try { // try from 003ded48 to 004ded53 has its CatchHandler @ 003dee44 */
  FUN_002ca5f0(&local_78,uVar6);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_78
         ,": No transition for event ");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_78
         ,local_60);
                    /* try { // try from 003ded70 to 004dedaf has its CatchHandler @ 003dee4c */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_78
         ," in state ");
  pcVar5 = (char *)(**(code **)(*(long *)*plVar1 + 0x28))();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_78
         ,pcVar5);
  local_a0 = "bool OVR::Guardian::StateMachine::QueueEvent(const char *)";
  uStack_98 = 0x3a;
  auVar10 = FUN_002e2f90(&local_a0);
  uVar7 = auVar10._8_8_;
                    /* try { // try from 003dedbc to 004dedc7 has its CatchHandler @ 003dee44 */
  if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar7 < 0x17) {
    pvVar8 = (void *)((ulong)&local_90 | 1);
    local_90 = (char *)CONCAT71(local_90._1_7_,(char)(auVar10._8_4_ << 1));
    if (uVar7 != 0) goto LAB_003deea0;
  }
  else {
    uVar9 = uVar7 + 0x10 & 0xfffffffffffffff0;
    pvVar8 = operator_new(uVar9);
    local_90 = (char *)(uVar9 | 1);
    local_88 = uVar7;
    local_80 = pvVar8;
LAB_003deea0:
    memcpy(pvVar8,auVar10._0_8_,uVar7);
  }
  *(undefined1 *)((long)pvVar8 + uVar7) = 0;
  pvVar8 = (void *)((ulong)&local_90 | 1);
  if (((ulong)local_90 & 1) != 0) {
    pvVar8 = local_80;
  }
  pvVar2 = (void *)((ulong)&local_78 | 1);
  if (((ulong)local_78 & 1) != 0) {
    pvVar2 = local_68;
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","%s %s",pvVar8,pvVar2);
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  uVar6 = FUN_002cd194();
                    /* try { // try from 003def14 to 004defaf has its CatchHandler @ 003def14
                       catch() { ... } // from try @ 003def14 with catch @ 003def14
                       catch() { ... } // from try @ 003defe8 with catch @ 003def14
                       catch() { ... } // from try @ 003df0f0 with catch @ 003def14
                       catch() { ... } // from try @ 003df14c with catch @ 003def14
                       catch() { ... } // from try @ 003df1d4 with catch @ 003def14
                       catch() { ... } // from try @ 003df338 with catch @ 003def14
                       catch() { ... } // from try @ 003df354 with catch @ 003def14
                       catch() { ... } // from try @ 003df44c with catch @ 003def14 */
  FUN_002ca5f0(&local_90,"StateMachine Error");
  FUN_002cd4ec(uVar6,&local_90,&local_78);
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if (((ulong)local_78 & 1) != 0) {
    operator_delete(local_68);
  }
LAB_003def54:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar4 != 0);
  }
  return;
}

