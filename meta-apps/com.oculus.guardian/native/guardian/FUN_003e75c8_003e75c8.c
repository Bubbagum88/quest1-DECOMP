// libguardian.so  003e75c8  depth=0
// calls FUN_003e70b8
// calls FUN_003fbf2c
// refs "GuardianSurfaceTransforms"

void FUN_003e75c8(undefined8 param_1)

{
  long lVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "GuardianSurfaceTransforms";
  uStack_a0 = 0;
  local_98 = FUN_003fbf2c();
  local_90 = 0;
  local_88 = "ActiveSurface";
  uStack_80 = 0x18;
  local_78 = FUN_003e70b8();
  local_70 = 0;
  local_68 = "InSurfaceBounds";
  uStack_60 = 0x98;
  local_58 = FUN_00361954();
                    /* try { // try from 003e7634 to 004e7787 has its CatchHandler @ 003e7634
                       catch() { ... } // from try @ 003e7634 with catch @ 003e7634
                       catch() { ... } // from try @ 003e7794 with catch @ 003e7634
                       catch() { ... } // from try @ 003e77d0 with catch @ 003e7634 */
  local_50 = 0;
  local_48 = "SurfaceType";
  uStack_40 = 0x9c;
  local_38 = FUN_003627dc();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_a8,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

