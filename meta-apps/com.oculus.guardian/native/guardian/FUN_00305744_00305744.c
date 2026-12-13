// libguardian.so  00305744  depth=0
// calls FUN_00305894
// refs "GuardianRender::StartThread: pthread_create failed"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h"

void FUN_00305744(undefined4 *param_1)

{
  long lVar1;
  int iVar2;
  sched_param local_78 [2];
  pthread_attr_t pStack_70;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h",
               "FloorBuilder::StartThread");
  FUN_00305894(param_1);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x12),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(param_1 + 0x1c),(pthread_condattr_t *)0x0);
  param_1[0xf] = 1;
  *param_1 = 0;
  param_1[0xe] = 0xffffffff;
  pthread_attr_init(&pStack_70);
  pthread_attr_getschedparam(&pStack_70,local_78);
  local_78[0].__sched_priority = sched_get_priority_min(0);
  pthread_attr_setschedparam(&pStack_70,local_78);
  iVar2 = pthread_create((pthread_t *)(param_1 + 0x10),&pStack_70,FUN_00306820,param_1);
  if (iVar2 != 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h",
                 "GuardianRender::StartThread: pthread_create failed");
    *(pthread_t *)(param_1 + 0x10) = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

