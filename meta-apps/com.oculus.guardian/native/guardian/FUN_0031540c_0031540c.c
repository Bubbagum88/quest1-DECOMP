// libguardian.so  0031540c  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianInputReplay.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0031540c(double *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  double dVar4;
  byte local_f8 [16];
  void *local_e8;
  void *local_e0;
  void *pvStack_d8;
  void *local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  float local_a8;
  void *local_98;
  void *pvStack_90;
  void *local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float local_50;
  char local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((long *)param_1[0x1c] == (long *)0x0) {
LAB_00315630:
                    /* WARNING: Subroutine does not return */
    FUN_002f6178();
  }
  dVar4 = (double)(**(code **)(*(long *)param_1[0x1c] + 0x30))();
  if ((long *)param_1[0x22] == (long *)0x0) goto LAB_00315630;
  (**(code **)(*(long *)param_1[0x22] + 0x30))(&local_68);
  if ((*(char *)(param_1 + 1) != '\0') && (local_4c != '\0')) {
    uVar2 = FUN_002cd194();
    FUN_002ca5f0(&local_e0,"inputRecord");
    uVar3 = FUN_002cd194();
    if (local_4c == '\0') {
      FUN_00314a60();
LAB_00315638:
      FUN_00314a60();
      goto LAB_0031563c;
    }
    FUN_002fe5b8(&local_98,uVar3,&local_68);
    FUN_003156c8(uVar2,&local_e0,&local_98);
    if ((void *)CONCAT44(uStack_7c,local_80) != (void *)0x0) {
      operator_delete((void *)CONCAT44(uStack_7c,local_80));
    }
    if (local_98 != (void *)0x0) {
      pvStack_90 = local_98;
      operator_delete(local_98);
    }
    if (((ulong)local_e0 & 1) != 0) {
      operator_delete(local_d0);
    }
    if (1.0 < dVar4 - *param_1) {
      if (local_4c == '\0') goto LAB_00315638;
      uStack_b8 = uStack_60;
      local_c0 = local_68;
      local_a8 = local_50;
      FUN_003d0e28(dVar4,param_1 + 1,&local_c0);
      FUN_002d140c((double)local_58,(double)fStack_54,(double)local_50,4,
                   "arvr/apps/VrGuardianService/Src/Utils/GuardianInputReplay.cpp",
                   "RecordSample %f, %f, %f");
      *param_1 = dVar4;
    }
  }
  if (*(char *)(param_1 + 6) != '\0') {
    local_d0 = (void *)0x0;
    pvStack_d8 = (void *)_UNK_0020f568;
    local_e0 = _DAT_0020f560;
    local_c8 = 0;
    FUN_003d1144(&local_98,dVar4,param_1 + 6);
    pvStack_d8 = pvStack_90;
    local_e0 = local_98;
    local_d0 = local_88;
    local_c8 = local_80;
    uVar2 = FUN_002cd194();
    FUN_002ca5f0(local_f8,"inputReplay");
    uVar3 = FUN_002cd194();
    FUN_002fe5b8(&local_98,uVar3,&local_e0);
    FUN_003156c8(uVar2,local_f8,&local_98);
    if ((void *)CONCAT44(uStack_7c,local_80) != (void *)0x0) {
      operator_delete((void *)CONCAT44(uStack_7c,local_80));
    }
    if (local_98 != (void *)0x0) {
      pvStack_90 = local_98;
      operator_delete(local_98);
    }
    if ((local_f8[0] & 1) != 0) {
      operator_delete(local_e8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0031563c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

