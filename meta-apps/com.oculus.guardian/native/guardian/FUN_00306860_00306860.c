// libguardian.so  00306860  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h"

int FUN_00306860(undefined4 *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  pthread_t __target_thread;
  long lVar2;
  long lVar3;
  long lVar4;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h",
               "FloorBuilder::ThreadEntry");
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"FloorBuilder");
  __mutex = (pthread_mutex_t *)(param_1 + 0x12);
  pthread_mutex_lock(__mutex);
  if ((*(byte *)(param_1 + 0xf) & 1) != 0) {
    do {
      *param_1 = 1;
      FUN_00306998(param_1 + 8,
                   (*(long *)(param_1 + 4) - *(long *)(param_1 + 2) >> 3) * -0x5555555555555555);
      lVar2 = *(long *)(param_1 + 2);
      if (0 < (int)((ulong)(*(long *)(param_1 + 4) - lVar2) >> 3) * -0x55555555) {
        lVar3 = 0;
        lVar4 = 0;
        do {
          FUN_00306a2c(param_1,lVar2 + lVar3,*(long *)(param_1 + 8) + lVar3);
          lVar2 = *(long *)(param_1 + 2);
          lVar4 = lVar4 + 1;
          lVar3 = lVar3 + 0x18;
        } while (lVar4 < (int)((ulong)(*(long *)(param_1 + 4) - lVar2) >> 3) * -0x55555555);
      }
      param_1[0xe] = param_1[0xe] + 1;
      *param_1 = 0;
      pthread_cond_wait((pthread_cond_t *)(param_1 + 0x1c),__mutex);
    } while ((*(byte *)(param_1 + 0xf) & 1) != 0);
  }
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}

