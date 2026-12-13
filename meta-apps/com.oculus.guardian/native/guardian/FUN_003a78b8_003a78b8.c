// libguardian.so  003a78b8  depth=0
// calls FUN_003a7c48
// refs "GuardianSDKServerStateSnapshot::Sync: Flags changed: %u, %u, %s to %s"
// refs "GuardianSDKServerStateSnapshot::Sync: Flags2 changed: %lu, %lu, %s to %s"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"

void FUN_003a78b8(undefined8 param_1,int *param_2,int *param_3)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  ulong uVar7;
  byte local_b8 [16];
  void *local_a8;
  byte local_a0 [16];
  void *local_90;
  byte local_88 [16];
  void *local_78;
  byte local_70 [16];
  void *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  FUN_003a7b9c(param_1,*param_2,*param_3);
  FUN_003a75f8(param_1,extraout_x1,param_3);
  FUN_003a7c48(param_1,param_3);
  if (*param_2 != *param_3) {
    FUN_003a7ce8(local_70,param_1);
    iVar3 = *param_2;
    iVar4 = *param_3;
    FUN_003a7ce8(local_88,param_1,iVar3);
    pvVar1 = (void *)((ulong)local_88 | 1);
    if ((local_88[0] & 1) != 0) {
      pvVar1 = local_78;
    }
    pvVar2 = (void *)((ulong)local_70 | 1);
    if ((local_70[0] & 1) != 0) {
      pvVar2 = local_60;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "GuardianSDKServerStateSnapshot::Sync: Flags changed: %u, %u, %s to %s",iVar3,iVar4
                 ,pvVar1,pvVar2);
    if ((local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    FUN_002ca5f0(local_a0,"Misc/System State Flags");
    FUN_002fd408(local_88,local_70,0x2c);
    FUN_002fd704(local_a0,local_88);
    FUN_002d23dc(local_88);
    if ((local_a0[0] & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(param_2 + 2) != *(long *)(param_3 + 2)) {
    FUN_003a7e94(local_70,param_1);
    uVar7 = *(ulong *)(param_2 + 2);
    uVar6 = *(undefined8 *)(param_3 + 2);
    FUN_003a7e94(local_88,param_1,uVar7 & 0xffffffff);
    pvVar1 = (void *)((ulong)local_88 | 1);
    if ((local_88[0] & 1) != 0) {
      pvVar1 = local_78;
    }
    pvVar2 = (void *)((ulong)local_70 | 1);
    if ((local_70[0] & 1) != 0) {
      pvVar2 = local_60;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "GuardianSDKServerStateSnapshot::Sync: Flags2 changed: %lu, %lu, %s to %s",uVar7,
                 uVar6,pvVar1,pvVar2);
    if ((local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    FUN_002ca5f0(local_b8,"Misc/System State Flags 2");
    FUN_002fd408(local_88,local_70,0x2c);
    FUN_002fd704(local_b8,local_88);
    FUN_002d23dc(local_88);
    if ((local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
    if ((local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

