// libguardian.so  003965ec  depth=1
// calls GetSurfaceTypeAttributes

void FUN_003965ec(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,undefined8 param_4,
                 long param_5,long param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_c0;
  float fStack_bc;
  float local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  float local_98;
  float fStack_94;
  float local_90;
  Guardian aGStack_88 [4];
  int local_84;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_98 = *(float *)(param_6 + 0x4c);
  fVar5 = local_98 * 0.0;
  uStack_a8 = *(undefined8 *)(param_6 + 0x38);
  local_b0 = *(undefined8 *)(param_6 + 0x30);
  fStack_94 = fVar5;
  local_90 = fVar5;
  fVar4 = (float)FUN_002d1ec8(&local_b0,&local_98);
  local_c0 = -fVar4;
  fVar6 = -fVar5;
  local_b8 = -param_3;
  fStack_bc = fVar6;
  local_98 = fVar4;
  fStack_94 = fVar5;
  local_90 = param_3;
  OVR::Guardian::GetSurfaceTypeAttributes(aGStack_88,*(undefined4 *)(param_6 + 0x58));
  if (local_84 == 1) {
    fVar5 = *(float *)(param_6 + 0x50) * 0.5;
    fStack_94 = fStack_94 + fVar5;
    fVar6 = fVar6 - fVar5;
  }
  local_98 = *(float *)(param_6 + 0x40) + local_98;
  local_c0 = *(float *)(param_6 + 0x40) - fVar4;
  fStack_94 = *(float *)(param_6 + 0x44) + fStack_94;
  fStack_bc = *(float *)(param_6 + 0x44) + fVar6;
  local_90 = *(float *)(param_6 + 0x48) + local_90;
  local_b8 = *(float *)(param_6 + 0x48) - param_3;
  puVar1 = *(undefined8 **)(param_5 + 8);
  if (puVar1 == *(undefined8 **)(param_5 + 0x10)) {
    FUN_002ce73c(param_5,&local_c0);
    puVar3 = *(undefined8 **)(param_5 + 8);
  }
  else {
    puVar3 = (undefined8 *)((long)puVar1 + 0xc);
    *(float *)(puVar1 + 1) = local_b8;
    *puVar1 = CONCAT44(fStack_bc,local_c0);
    *(undefined8 **)(param_5 + 8) = puVar3;
  }
  if (puVar3 == *(undefined8 **)(param_5 + 0x10)) {
    FUN_002ce73c(param_5,&local_98);
  }
  else {
    *(float *)(puVar3 + 1) = local_90;
    *puVar3 = CONCAT44(fStack_94,local_98);
    *(long *)(param_5 + 8) = (long)puVar3 + 0xc;
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

