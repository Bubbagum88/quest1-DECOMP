// libguardian.so  0030a130  depth=1
// calls OXR_CheckErrors

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0030a130(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = _UNK_0020f168;
  local_40 = _DAT_0020f160;
  if (DAT_0052ad58 != '\0') {
    uVar2 = xrReleaseSwapchainImage(*(undefined8 *)(param_1[1] + 0x40),&local_40);
    OXR_CheckErrors(uVar2,"xrReleaseSwapchainImage(depthTextureSwapChain->chain, &releaseInfo)");
  }
  uVar2 = xrReleaseSwapchainImage(*(undefined8 *)(*param_1 + 0x40),&local_40);
  OXR_CheckErrors(uVar2,"xrReleaseSwapchainImage(colorTextureSwapChain->chain, &releaseInfo)");
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

