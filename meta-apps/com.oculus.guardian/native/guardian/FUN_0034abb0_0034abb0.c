// libguardian.so  0034abb0  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

byte FUN_0034abb0(long param_1)

{
  pthread_mutex_t *__mutex;
  byte bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined4 *puVar5;
  timespec local_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  iVar4 = clock_gettime(1,&local_48);
  if (iVar4 != 0) {
    puVar5 = (undefined4 *)__errno();
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "clock_gettime() failed: %d",*puVar5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x1a5e8);
  pthread_mutex_lock(__mutex);
  bVar1 = *(byte *)(param_1 + 0x1a5d9);
  if ((bVar1 & 1) != 0) {
    lVar3 = local_48.tv_nsec + 8000000;
    if (991999999 < local_48.tv_nsec) {
      local_48.tv_sec = local_48.tv_sec + 1;
      lVar3 = local_48.tv_nsec + -992000000;
    }
    local_48.tv_nsec = lVar3;
    pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0x1a640),__mutex,&local_48);
  }
  iVar4 = pthread_mutex_unlock(__mutex);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}

