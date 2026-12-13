// libguardian.so  002e7dc4  depth=0
// refs "SetOnDemandOneShotGuardianAudio: Setting next on-demand one-shot audio request to %s at %.2f volume."
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianAudioRequests.cpp"

void FUN_002e7dc4(undefined8 param_1,long *param_2,byte *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  byte *pbVar4;
  long *local_160;
  __shared_weak_count *local_158;
  int local_150 [66];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
  }
  uVar2 = FUN_002d140c((double)(float)param_1,4,
                       "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianAudioRequests.cpp",
                       "SetOnDemandOneShotGuardianAudio: Setting next on-demand one-shot audio request to %s at %.2f volume."
                       ,pbVar4);
  FUN_002e7c1c(local_150,param_1,uVar2,param_3);
  local_150[0] = *(int *)((long)param_2 + 0x14) + 1;
  *(int *)((long)param_2 + 0x14) = local_150[0];
  (**(code **)(*(long *)param_2[4] + 0x18))(&local_160);
  (**(code **)(*local_160 + 0x178))(local_160,local_150);
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_158 + 0x10))(local_158);
    std::__ndk1::__shared_weak_count::__release_weak(local_158);
  }
  (**(code **)(*param_2 + 0x18))(param_2,4);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

