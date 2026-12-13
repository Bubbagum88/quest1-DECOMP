// libguardian.so  003df318  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp"
// refs "void OVR::Guardian::StateMachine::RegisterSignal(std::string_view, OVR::Guardian::SignalType, const char *, bool, std::unordered_set<const char *>)"

void FUN_003df318(long *param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5
                 ,ulong param_6,void **param_7)

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  ulong __n;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [8];
  ulong local_b8;
  ulong uStack_b0;
  void *pvStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  void *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  long local_58;
  
                    /* try { // try from 003df32c to 004df337 has its CatchHandler @ 003df560 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003df338 to 004df34b has its CatchHandler @ 003def14 */
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003df34c to 004df353 has its CatchHandler @ 003df4fc */
  local_d0 = param_2;
  uStack_c8 = param_3;
                    /* try { // try from 003df354 to 004df3cf has its CatchHandler @ 003def14 */
  lVar4 = FUN_003e0f80(param_1 + 0x17,&local_d0);
  if (lVar4 == 0) {
    local_90 = 0;
    pvStack_a8 = (void *)0x0;
    uStack_b0 = 0;
    local_98 = 0;
    uStack_a0 = 0;
    local_88 = 0x3f800000;
    uStack_78 = 0;
    local_80 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_60 = 0x3f800000;
    local_b8 = CONCAT44(local_b8._4_4_,param_4);
    if (param_4 == 2) {
      uStack_b0 = param_5;
    }
    if ((param_6 & 1) == 0) {
      if (&pvStack_a8 != param_7) {
                    /* try { // try from 003df3d0 to 004df3db has its CatchHandler @ 003df4f0 */
        local_88 = *(undefined4 *)(param_7 + 4);
        FUN_003e1144(&pvStack_a8,param_7[2],0);
      }
    }
    else if (&local_80 != param_7) {
      local_60 = *(undefined4 *)(param_7 + 4);
      FUN_003e1144(&local_80,param_7[2],0);
    }
    local_e0 = (char *)&local_d0;
    lVar4 = FUN_003e14f0(param_1 + 0x17,&local_d0,&DAT_0024ebe9,&local_e0,auStack_c0);
    *(ulong *)(lVar4 + 0x28) = uStack_b0;
    *(ulong *)(lVar4 + 0x20) = local_b8;
                    /* try { // try from 003df420 to 004df44b has its CatchHandler @ 003df5e0 */
    if ((ulong *)(lVar4 + 0x20) != &local_b8) {
      *(undefined4 *)(lVar4 + 0x50) = local_88;
      FUN_003e1144(lVar4 + 0x30,local_98,0);
      *(undefined4 *)(lVar4 + 0x78) = local_60;
                    /* try { // try from 003df44c to 004df623 has its CatchHandler @ 003def14 */
      FUN_003e1144(lVar4 + 0x58,local_70,0);
    }
    FUN_002cb96c(&local_80);
    FUN_002cb96c(&pvStack_a8);
    if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003df278 with catch @ 003df56c */
      __stack_chk_fail();
    }
    return;
  }
  local_e0 = 
  "void OVR::Guardian::StateMachine::RegisterSignal(std::string_view, OVR::Guardian::SignalType, const char *, bool, std::unordered_set<const char *>)"
  ;
  uStack_d8 = 0x93;
  auVar8 = FUN_002e2f90(&local_e0);
  __n = auVar8._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar6 = (void *)((ulong)&local_b8 | 1);
    local_b8 = CONCAT71(local_b8._1_7_,(char)(auVar8._8_4_ << 1));
    if (__n == 0) goto LAB_003df510;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
                    /* catch() { ... } // from try @ 003df3d0 with catch @ 003df4f0 */
    local_b8 = uVar7 | 1;
                    /* catch() { ... } // from try @ 003df140 with catch @ 003df4f4 */
                    /* catch() { ... } // from try @ 003df0a0 with catch @ 003df4f8 */
                    /* catch() { ... } // from try @ 003df34c with catch @ 003df4fc */
    uStack_b0 = __n;
    pvStack_a8 = pvVar6;
  }
  memcpy(pvVar6,auVar8._0_8_,__n);
LAB_003df510:
  pvVar3 = pvStack_a8;
  uVar7 = local_b8;
  uVar2 = local_d0;
  *(undefined1 *)((long)pvVar6 + __n) = 0;
  uVar5 = (**(code **)(*param_1 + 0x28))(param_1);
  pvVar6 = (void *)((ulong)&local_b8 | 1);
  if ((uVar7 & 1) != 0) {
    pvVar6 = pvVar3;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
               "%s Signal %s has already been registered in %s",pvVar6,uVar2,uVar5);
                    /* catch() { ... } // from try @ 003df32c with catch @ 003df560 */
                    /* catch() { ... } // from try @ 003df2bc with catch @ 003df564 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_b8);
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003df290 with catch @ 003df568 */
  abort();
}

