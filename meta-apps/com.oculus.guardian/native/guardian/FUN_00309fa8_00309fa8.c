// libguardian.so  00309fa8  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00309fa8(long *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_68 = _UNK_0020f4e8;
  local_70 = _DAT_0020f4e0;
  local_78 = 0;
  uVar3 = xrAcquireSwapchainImage(*(undefined8 *)(*param_1 + 0x40),&local_70,(long)&local_78 + 4);
  OXR_CheckErrors(uVar3,
                  "xrAcquireSwapchainImage(colorTextureSwapChain->chain, &acquireInfo, &acquireIdx)"
                 );
  *(undefined4 *)(*param_1 + 0x4c) = local_78._4_4_;
  if (DAT_0052ad58 != '\0') {
    uVar3 = xrAcquireSwapchainImage(*(undefined8 *)(param_1[1] + 0x40),&local_70,&local_78);
    OXR_CheckErrors(uVar3,
                    "xrAcquireSwapchainImage(depthTextureSwapChain->chain, &acquireInfo, &depthChainIdx)"
                   );
    *(undefined4 *)(param_1[1] + 0x4c) = (undefined4)local_78;
  }
  local_90[0] = 0x38;
  local_88 = 0;
  uStack_80 = 100000000;
  while( true ) {
    uVar3 = xrWaitSwapchainImage(*(undefined8 *)(*param_1 + 0x40),local_90);
    iVar2 = (int)uVar3;
    OXR_CheckErrors(uVar3,"xrWait = xrWaitSwapchainImage(colorTextureSwapChain->chain, &waitInfo)");
    if (DAT_0052ad58 != '\0') {
      uVar3 = xrWaitSwapchainImage(*(undefined8 *)(param_1[1] + 0x40),local_90);
      iVar2 = (int)uVar3;
      OXR_CheckErrors(uVar3,"xrWait = xrWaitSwapchainImage(depthTextureSwapChain->chain, &waitInfo)"
                     );
    }
    if (iVar2 != 1) break;
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                 ,"Framebuffer_Acquire timeout result: %d.",1);
  }
  if (iVar2 != 0) {
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                 ,"Framebuffer_Acquire failed with non-timeout result: %d.",iVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

