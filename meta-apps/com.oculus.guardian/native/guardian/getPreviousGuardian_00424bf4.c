// libguardian.so  00424bf4  depth=0
// refs "getPreviousGuardian"

/* OVR::Guardian::SpatialAnchorPipeline::getPreviousGuardian() */

void OVR::Guardian::SpatialAnchorPipeline::getPreviousGuardian(void)

{
  undefined4 uVar1;
  long lVar2;
  long in_x0;
  ulong uVar3;
  undefined8 *in_x8;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(in_x0 + 0xac);
  FUN_002ca5f0(local_50,"getPreviousGuardian");
  uVar3 = FUN_004215cc(uVar1,5,local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar3 & 1) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    (**(code **)(**(long **)(in_x0 + 0x10) + 0x100))();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

