// libguardian.so  00309d9c  depth=1
// calls OXR_CheckErrors

undefined4 FUN_00309d9c(undefined8 param_1,long param_2,int param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar4 = (undefined4 *)(param_2 + 0x48);
  uStack_60 = 0;
  local_58 = 0;
  local_68 = 0x3b9b27c2;
  FUN_0030a23c(&local_50,*puVar4,&local_68);
  uVar3 = xrEnumerateSwapchainImages(*(undefined8 *)(param_2 + 0x40),*puVar4,puVar4,local_50);
  OXR_CheckErrors(uVar3,
                  "xrEnumerateSwapchainImages( chain->chain, chain->chainLength, &chain->chainLength, (XrSwapchainImageBaseHeader*)&images[0])"
                 );
  uVar1 = *(undefined4 *)((long)local_50 + (long)param_3 * 0x18 + 0x10);
  local_48 = local_50;
  operator_delete(local_50);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

