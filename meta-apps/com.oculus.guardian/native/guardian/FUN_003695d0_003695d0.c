// libguardian.so  003695d0  depth=1
// calls GetSurfaceTypeAttributes

void FUN_003695d0(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  void *local_c8;
  void *local_c0;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  float local_90;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*(char *)(param_1 + 0x124) != '\0') {
    FUN_0036979c(param_1);
  }
  puVar2 = *(undefined8 **)(param_1 + 0x110);
  for (puVar1 = *(undefined8 **)(param_1 + 0x108); puVar1 != puVar2; puVar1 = puVar1 + 8) {
    local_b0 = (undefined8 *)0x0;
    local_a8 = (undefined8 *)0x0;
    local_a0 = (undefined8 *)0x0;
    lVar4 = puVar1[3];
    uVar5 = (puVar1[4] - lVar4 >> 2) * -0x5555555555555555;
    if (0 < (int)uVar5) {
      lVar6 = 0;
      while( true ) {
        local_90 = *(float *)(param_1 + 0x120);
        uVar8 = *(undefined8 *)(lVar4 + lVar6);
        local_98 = CONCAT44((float)((ulong)uVar8 >> 0x20) * local_90,(float)uVar8 * local_90);
        local_90 = local_90 * *(float *)((undefined8 *)(lVar4 + lVar6) + 1);
        if (local_a8 < local_a0) {
          *(float *)(local_a8 + 1) = local_90;
          *local_a8 = local_98;
          local_a8 = (undefined8 *)((long)local_a8 + 0xc);
        }
        else {
          FUN_002d9200(&local_b0,&local_98);
        }
        if ((uVar5 & 0xffffffff) * 0xc + -0xc == lVar6) break;
        lVar4 = puVar1[3];
        lVar6 = lVar6 + 0xc;
      }
      plVar7 = (long *)*puVar1;
      FUN_002ce240(&local_c8,&local_b0);
      OVR::Guardian::GetSurfaceTypeAttributes
                ((Guardian *)&local_98,*(undefined4 *)((long)puVar1 + 0x34));
      (**(code **)(*plVar7 + 8))
                (*(float *)(puVar1 + 6) * *(float *)(param_1 + 0x120),plVar7,&local_c8,
                 local_98._4_4_);
      if (local_c8 != (void *)0x0) {
        local_c0 = local_c8;
        operator_delete(local_c8);
      }
    }
    if (local_b0 != (undefined8 *)0x0) {
      local_a8 = local_b0;
      operator_delete(local_b0);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

