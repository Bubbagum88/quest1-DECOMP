// libguardian.so  003978dc  depth=0
// refs "oculus_guardian_room_capture_surface_complete"

void FUN_003978dc(long *param_1,ulong param_2,undefined8 param_3)

{
  int *piVar1;
  char *pcVar2;
  long lVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long *plVar9;
  long *plVar10;
  int *piVar11;
  undefined4 local_ac;
  long *local_a8;
  long local_a0 [2];
  undefined4 *local_90;
  undefined4 *local_88;
  undefined4 *local_80;
  undefined1 auStack_78 [8];
  int *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  (**(code **)(*param_1 + 0x370))(param_1,0);
  if ((param_2 & 1) != 0) {
    local_90 = (undefined4 *)0x0;
    local_88 = (undefined4 *)0x0;
    local_80 = (undefined4 *)0x0;
    (**(code **)(*param_1 + 0x48))(param_1);
    param_1[0xa2] = param_1[0xa1];
    FUN_00397bb8(param_1 + 0xa1,1);
    local_a0[0] = 0;
    local_a0[1] = 0;
    local_a8 = local_a0;
    plVar5 = (long *)(**(code **)(*(long *)param_1[0x7b] + 0x28))();
    if (*plVar5 != plVar5[1]) {
      piVar11 = (int *)(*plVar5 + 0x34);
      do {
        local_ac = (**(code **)(*param_1 + 0x1a8))
                             (piVar11[-3],param_1,piVar11[-2],piVar11 + -9,1,0,1);
        if (local_88 == local_80) {
          FUN_002e6988(&local_90,&local_ac);
        }
        else {
          *local_88 = local_ac;
          local_88 = local_88 + 1;
        }
        uVar4 = local_ac;
        if (piVar11[-2] == 4) {
          if (piVar11[-1] == 0) {
            *(undefined4 *)param_1[0xa1] = local_ac;
          }
          if (*piVar11 != -1) {
            local_70 = piVar11;
            lVar6 = FUN_00302240(&local_a8,piVar11,&DAT_0024a605,&local_70,auStack_78);
            *(undefined4 *)(lVar6 + 0x20) = uVar4;
          }
        }
        piVar1 = piVar11 + 1;
        piVar11 = piVar11 + 0xe;
      } while (piVar1 != (int *)plVar5[1]);
    }
    puVar8 = (undefined4 *)param_1[0xa4];
    param_1[0xa5] = (long)puVar8;
    if (local_a8 != local_a0) {
      plVar5 = local_a8;
      while( true ) {
        if (puVar8 == (undefined4 *)param_1[0xa6]) {
          FUN_002e6988(param_1 + 0xa4);
        }
        else {
          *puVar8 = (int)plVar5[4];
          param_1[0xa5] = (long)(puVar8 + 1);
        }
        plVar9 = (long *)plVar5[1];
        if ((long *)plVar5[1] == (long *)0x0) {
          plVar9 = plVar5 + 2;
          plVar10 = (long *)*plVar9;
          if ((long *)*plVar10 != plVar5) {
            do {
              lVar6 = *plVar9;
              plVar9 = (long *)(lVar6 + 0x10);
              plVar10 = (long *)*plVar9;
            } while (*plVar10 != lVar6);
          }
        }
        else {
          do {
            plVar10 = plVar9;
            plVar9 = (long *)*plVar10;
          } while ((long *)*plVar10 != (long *)0x0);
        }
        if (plVar10 == local_a0) break;
        puVar8 = (undefined4 *)param_1[0xa5];
        plVar5 = plVar10;
      }
    }
    uVar7 = (**(code **)(*param_1 + 0x428))(param_1);
    pcVar2 = "partial_room_capture";
    if ((uVar7 & 1) == 0) {
      pcVar2 = "full_room_capture";
    }
    (**(code **)(*param_1 + 0x2b8))
              (param_1,"oculus_guardian_room_capture_surface_complete",param_3,0xffffffff,&local_90,
               pcVar2);
    FUN_002f3f70(&local_a8,local_a0[0]);
    if (local_90 != (undefined4 *)0x0) {
      local_88 = local_90;
      operator_delete(local_90);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

