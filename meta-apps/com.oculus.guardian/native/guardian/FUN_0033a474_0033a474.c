// libguardian.so  0033a474  depth=1
// calls GetSurfaceTypeAttributes

void FUN_0033a474(long param_1,undefined4 param_2)

{
  long lVar1;
  Guardian aGStack_68 [4];
  undefined4 local_64;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(param_1 + 0x460) = param_2;
  OVR::Guardian::GetSurfaceTypeAttributes(aGStack_68,param_2);
  *(undefined4 *)(param_1 + 0x464) = local_64;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

