// libguardian.so  002f2988  depth=0
// refs "BoundaryTriggered"
// refs "VerifyGuardian"

void FUN_002f2988(long *param_1)

{
  long lVar1;
  long lVar2;
  byte abStack_208 [16];
  undefined8 uStack_1f8;
  undefined4 local_1f0 [2];
  undefined1 auStack_1e8 [24];
  undefined4 local_1d0;
  undefined1 auStack_1c8 [24];
  undefined4 local_1b0;
  undefined1 auStack_1a8 [24];
  undefined4 local_190;
  undefined1 auStack_188 [24];
  undefined4 local_170;
  undefined1 auStack_168 [24];
  undefined4 local_150;
  undefined1 auStack_148 [24];
  undefined4 local_130;
  byte local_128 [16];
  undefined8 local_118;
  undefined4 local_110;
  undefined1 auStack_108 [24];
  undefined4 local_f0;
  undefined1 auStack_e8 [24];
  undefined4 local_d0;
  undefined1 auStack_c8 [24];
  undefined4 local_b0;
  undefined1 auStack_a8 [24];
  undefined4 local_90;
  undefined1 local_88 [24];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  *param_1 = (long)(PTR_DAT_00522ea8 + 0x10);
  param_1[2] = 0;
  param_1[1] = (long)(param_1 + 2);
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[4] = (long)(param_1 + 5);
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  local_1f0[0] = 0;
  FUN_002ca5f0(auStack_1e8,"Default");
  local_1d0 = 1;
  FUN_002ca5f0(auStack_1c8,"BoundaryTriggered");
  local_1b0 = 7;
  FUN_002ca5f0(auStack_1a8,"ForceShow");
  local_190 = 2;
  FUN_002ca5f0(auStack_188,"GlanceableBounds");
  local_170 = 0xb;
  FUN_002ca5f0(auStack_168,"Debug");
  local_150 = 3;
  FUN_002ca5f0(auStack_148,"SurfaceMgr");
  local_130 = 10;
  FUN_002ca5f0(local_128,"1stPartyForcePT");
  local_110 = 9;
  FUN_002ca5f0(auStack_108,"1stPartyDisablePT");
  local_f0 = 8;
  FUN_002ca5f0(auStack_e8,"PassthroughMgr");
  local_d0 = 4;
  FUN_002ca5f0(auStack_c8,"GuardianSetup");
  local_b0 = 6;
  FUN_002ca5f0(auStack_a8,"SurfacesSetup");
  local_90 = 5;
  FUN_002ca5f0(local_88,"VerifyGuardian");
  FUN_002f788c(param_1 + 0x18,local_1f0,0xc,&uStack_1f8);
  lVar2 = 0x180;
  do {
    if ((abStack_208[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)local_1f0 + lVar2 + -8));
    }
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != 0);
  local_1f0[0] = 1;
  FUN_002ca5f0(auStack_1e8,"FloorOutline");
  local_1d0 = 0;
  FUN_002ca5f0(auStack_1c8,"Wall");
  local_1b0 = 3;
  FUN_002ca5f0(auStack_1a8,"CrosshairSize");
  local_190 = 4;
  FUN_002ca5f0(auStack_188,"Surfaces");
  local_170 = 2;
  FUN_002ca5f0(auStack_168,"Floor");
  local_150 = 5;
  FUN_002ca5f0(auStack_148,"SetupPointer");
  local_130 = 6;
  FUN_002ca5f0(local_128,"VerticalWallFade");
  FUN_002f7904(param_1 + 0x1b,local_1f0,7,&uStack_1f8);
  lVar2 = 0;
  do {
    if ((local_128[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)&local_118 + lVar2));
    }
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != -0xe0);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

