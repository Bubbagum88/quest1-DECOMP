// libguardian.so  003490bc  depth=0
// calls FUN_00305da8
// calls FUN_003cd278
// refs "GuardianRender::UpdateStationaryMeshes"

void FUN_003490bc(float param_1,float param_2,float param_3,long param_4)

{
  float *pfVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 local_c6d0;
  float local_c6c8;
  void *local_c6c0;
  void *local_c6b8;
  undefined8 local_c6b0;
  undefined1 auStack_c6a8 [50196];
  undefined8 local_294;
  float local_28c;
  undefined1 auStack_218 [96];
  void *local_1b8;
  void *local_1b0;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  pfVar1 = (float *)(param_4 + 0x1a830);
  uVar4 = ATrace_isEnabled();
  if ((uVar4 & 1) != 0) {
    ATrace_beginSection("GuardianRender::UpdateStationaryMeshes");
  }
  if (((*pfVar1 != param_1) || (param_3 != 0.0)) || (*(float *)(param_4 + 0x1a834) != param_2)) {
    *pfVar1 = param_1;
    *(float *)(param_4 + 0x1a834) = param_2;
    if ((param_1 != 0.0) && (param_2 != 0.0)) {
      FUN_00345570(auStack_c6a8,param_4 + 0x1920);
      FUN_002da95c(param_4 + 0x1220);
      local_c6c0 = (void *)0x0;
      local_c6b8 = (void *)0x0;
      local_c6b0 = 0;
      *(undefined8 *)(param_4 + 0x1a8e8) = *(undefined8 *)(param_4 + 0x1a8e0);
      FUN_0032ad08(*pfVar1 * 0.5,*(float *)(param_4 + 0x1a834) * 0.5,0,0,0,&local_c6c0);
      FUN_00305da8(param_4 + 0x20,(ulong)auStack_c6a8 | 4,&local_c6c0);
      FUN_003cd278(param_4 + 0x11f0,&local_c6c0);
      *(float *)(param_4 + 0x1a900) = local_28c;
      *(undefined8 *)(param_4 + 0x1a8f8) = local_294;
      *(float *)(param_4 + 0x1a904) = *pfVar1 * 0.5;
      pvVar5 = local_c6b8;
      if (local_c6b8 != local_c6c0) {
        fVar9 = 3.0 / (*pfVar1 * 0.5);
        lVar7 = 0;
        uVar8 = 0;
        do {
          uVar10 = *(undefined8 *)((long)local_c6c0 + lVar7);
          local_c6d0 = CONCAT44((float)((ulong)local_294 >> 0x20) +
                                (float)((ulong)uVar10 >> 0x20) * fVar9,
                                (float)local_294 + (float)uVar10 * fVar9);
          local_c6c8 = local_28c + *(float *)((undefined8 *)((long)local_c6c0 + lVar7) + 1) * fVar9;
          puVar2 = *(undefined8 **)(param_4 + 0x1a8e8);
          if (puVar2 < *(undefined8 **)(param_4 + 0x1a8f0)) {
            *(float *)(puVar2 + 1) = local_c6c8;
            *puVar2 = local_c6d0;
            *(ulong *)(param_4 + 0x1a8e8) = (long)puVar2 + 0xc;
          }
          else {
            FUN_002d9200((undefined8 *)(param_4 + 0x1a8e0),&local_c6d0);
          }
          uVar8 = uVar8 + 1;
          lVar7 = lVar7 + 0xc;
          uVar6 = ((long)local_c6b8 - (long)local_c6c0 >> 2) * -0x5555555555555555;
          pvVar5 = local_c6c0;
        } while (uVar8 <= uVar6 && uVar6 - uVar8 != 0);
      }
      if (pvVar5 != (void *)0x0) {
        local_c6b8 = pvVar5;
        operator_delete(pvVar5);
      }
      if (local_1b8 != (void *)0x0) {
        local_1b0 = local_1b8;
        operator_delete(local_1b8);
      }
      FUN_0034b364(auStack_218);
    }
  }
  if ((uVar4 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

