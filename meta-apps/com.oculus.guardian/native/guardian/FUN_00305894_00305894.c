// libguardian.so  00305894  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h"

ulong FUN_00305894(long param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h"
                       ,"FloorBuilder::StopThread");
  if (*(long *)(param_1 + 0x40) != 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    FUN_00305b6c(param_1);
    pthread_join(*(pthread_t *)(param_1 + 0x40),(void **)0x0);
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x48));
    uVar1 = pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x70));
    uVar2 = (ulong)uVar1;
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return uVar2;
}

