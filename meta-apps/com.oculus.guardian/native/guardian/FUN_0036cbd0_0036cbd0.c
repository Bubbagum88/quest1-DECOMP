// libguardian.so  0036cbd0  depth=0
// calls FUN_0039ead8
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
// refs "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildBox(const std::vector<Vector3f> &)"

void FUN_0036cbd0(long param_1,long *param_2)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  void *local_250;
  void *local_248;
  undefined1 auStack_238 [216];
  void *local_160;
  void *local_158;
  undefined8 local_150;
  ulong local_148;
  ulong local_140;
  void *local_138;
  char *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (3 < (ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555)) {
    memset(&local_148,0,0xd8);
    local_160 = (void *)0x0;
    local_158 = (void *)0x0;
    local_150 = 0;
    uStack_68 = 0;
    local_70 = (char *)0x0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_50 = 0x3f800000;
    FUN_0039ead8(&local_148,&local_160,param_2,0,&local_70);
    FUN_002cb96c(&local_70);
    FUN_002cdd70(auStack_238,&local_148);
    FUN_002cdef8(&local_250,&local_160);
    FUN_002cdc94(param_1 + 8,auStack_238,&local_250,4);
    if (local_250 != (void *)0x0) {
      local_248 = local_250;
      operator_delete(local_250);
    }
    FUN_002cdfb4(auStack_238);
    if (local_160 != (void *)0x0) {
      local_158 = local_160;
      operator_delete(local_160);
    }
    FUN_002cdfb4(&local_148);
    goto LAB_0036cd80;
  }
  local_70 = 
  "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildBox(const std::vector<Vector3f> &)"
  ;
  uStack_68 = 99;
  auVar4 = FUN_002e2f90(&local_70);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_148 | 1);
    local_148 = CONCAT71(local_148._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_0036cd2c;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_148 = uVar3 | 1;
    local_140 = __n;
    local_138 = pvVar2;
LAB_0036cd2c:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_148 | 1);
  if ((local_148 & 1) != 0) {
    pvVar2 = local_138;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
               ,"[%s] Invalid points.",pvVar2);
  if ((local_148 & 1) != 0) {
    operator_delete(local_138);
  }
LAB_0036cd80:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

