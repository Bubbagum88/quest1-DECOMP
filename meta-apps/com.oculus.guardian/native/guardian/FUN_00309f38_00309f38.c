// libguardian.so  00309f38  depth=1
// calls OXR_CheckErrors

void FUN_00309f38(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  
  if (*param_2 != 0) {
    uVar1 = xrDestroySwapchain(*(undefined8 *)(*param_2 + 0x40));
    OXR_CheckErrors(uVar1,"xrDestroySwapchain(chain->chain)");
    *(undefined8 *)(*param_2 + 0x40) = 0;
    if ((void *)*param_2 != (void *)0x0) {
      operator_delete((void *)*param_2);
      return;
    }
  }
  return;
}

