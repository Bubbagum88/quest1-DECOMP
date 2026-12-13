// libguardian.so  003ff5ec  depth=0
// refs "GuardianSDKServer::GetGuardianSurfaceData"

undefined8 FUN_003ff5ec(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  byte local_d8;
  undefined1 uStack_d7;
  undefined6 uStack_d6;
  undefined8 uStack_d0;
  void *local_c8;
  byte local_c0;
  undefined1 uStack_bf;
  undefined6 uStack_be;
  undefined8 uStack_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined2 local_78;
  undefined6 uStack_76;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined2 local_60;
  undefined8 local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::GetGuardianSurfaceData");
  }
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar4 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar4 + 0x100))(&local_f0);
  FUN_00360718(param_3);
  param_3[1] = uStack_e8;
  *param_3 = local_f0;
  param_3[2] = local_e0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  if ((*(byte *)(param_3 + 3) & 1) != 0) {
    operator_delete((void *)param_3[5]);
  }
  param_3[5] = local_c8;
  param_3[4] = uStack_d0;
  param_3[3] = CONCAT62(uStack_d6,CONCAT11(uStack_d7,local_d8));
  local_d8 = 0;
  uStack_d7 = 0;
  if ((*(byte *)(param_3 + 6) & 1) != 0) {
    operator_delete((void *)param_3[8]);
  }
  param_3[8] = local_b0;
  param_3[7] = uStack_b8;
  param_3[6] = CONCAT62(uStack_be,CONCAT11(uStack_bf,local_c0));
  local_c0 = 0;
  uStack_bf = 0;
  *(undefined8 *)((long)param_3 + 0x6c) = uStack_84;
  *(ulong *)((long)param_3 + 100) = CONCAT44(uStack_88,uStack_8c);
  param_3[10] = uStack_a0;
  param_3[9] = local_a8;
  param_3[0xc] = CONCAT44(uStack_8c,uStack_90);
  param_3[0xb] = local_98;
  if ((*(byte *)(param_3 + 0xf) & 1) == 0) {
    bVar2 = true;
  }
  else {
    operator_delete((void *)param_3[0x11]);
    bVar2 = (local_c0 & 1) == 0;
  }
  param_3[0x11] = local_68;
  param_3[0x10] = uStack_70;
  param_3[0xf] = CONCAT62(uStack_76,local_78);
  local_78 = 0;
  *(undefined2 *)(param_3 + 0x12) = local_60;
  param_3[0x13] = local_58;
  if (!bVar2) {
    operator_delete(local_b0);
  }
  if ((local_d8 & 1) != 0) {
    operator_delete(local_c8);
  }
  FUN_0035e774(&local_f0);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar3 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

