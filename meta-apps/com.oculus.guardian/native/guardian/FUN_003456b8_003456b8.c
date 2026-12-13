// libguardian.so  003456b8  depth=0
// calls FUN_00345298
// refs "GuardianRender::StartThread"
// refs "GuardianRender::StartThread: pthread_create failed"
// refs "GuardianRender::StartThread: update pthread_create failed"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_003456b8(void *param_1,undefined8 param_2)

{
  pthread_t *ppVar1;
  pthread_mutex_t *__mutex;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  double extraout_d0;
  double extraout_d0_00;
  double dVar6;
  pthread_condattr_t apStack_60 [2];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::StartThread");
  FUN_0034592c(param_1);
  *(undefined8 *)((long)param_1 + 0x1a7b0) = param_2;
  pthread_mutex_init((pthread_mutex_t *)((long)param_1 + 0x1a5e8),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)((long)param_1 + 0x1a610),(pthread_condattr_t *)0x0);
  pthread_condattr_init(apStack_60);
  pthread_condattr_setclock(apStack_60,1);
  pthread_cond_init((pthread_cond_t *)((long)param_1 + 0x1a640),apStack_60);
  pthread_condattr_destroy(apStack_60);
  *(undefined4 *)((long)param_1 + 0x1a5d8) = 1;
  __mutex = (pthread_mutex_t *)((long)param_1 + 0x1a678);
  *(undefined4 *)((long)param_1 + 0x1a5da) = 0;
  *(undefined4 *)((long)param_1 + 0x1a6fc) = 0;
  *(undefined4 *)((long)param_1 + 0x1a700) = 0;
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)((long)param_1 + 0x1a6a0),(pthread_condattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)((long)param_1 + 0x1a6d0),(pthread_mutexattr_t *)0x0);
  ppVar1 = (pthread_t *)((long)param_1 + 0x1a670);
  iVar3 = pthread_create(ppVar1,(pthread_attr_t *)0x0,FUN_0034326c,param_1);
  if (iVar3 == 0) {
    if (*ppVar1 != 0) {
      uVar5 = FUN_003e1e78();
      iVar3 = *(int *)((long)param_1 + 0x1a6fc);
      while ((iVar3 == 0 && (dVar6 = (double)FUN_003e1e78(uVar5), dVar6 - extraout_d0 < 5.0))) {
        uVar4 = usleep(10);
        uVar5 = (ulong)uVar4;
        iVar3 = *(int *)((long)param_1 + 0x1a6fc);
      }
      pthread_mutex_lock(__mutex);
      pthread_cond_signal((pthread_cond_t *)((long)param_1 + 0x1a6a0));
      pthread_mutex_unlock(__mutex);
      FUN_00345298(param_1);
    }
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender::StartThread: update pthread_create failed");
    *ppVar1 = 0;
  }
  ppVar1 = (pthread_t *)((long)param_1 + 0x1a5e0);
  iVar3 = pthread_create(ppVar1,(pthread_attr_t *)0x0,FUN_00343dbc,param_1);
  if (iVar3 == 0) {
    if (*ppVar1 != 0) {
      uVar5 = FUN_003e1e78();
      iVar3 = *(int *)((long)param_1 + 0x1a700);
      while ((iVar3 == 0 && (dVar6 = (double)FUN_003e1e78(uVar5), dVar6 - extraout_d0_00 < 5.0))) {
        uVar4 = usleep(10);
        uVar5 = (ulong)uVar4;
        iVar3 = *(int *)((long)param_1 + 0x1a700);
      }
    }
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender::StartThread: pthread_create failed");
    *ppVar1 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

