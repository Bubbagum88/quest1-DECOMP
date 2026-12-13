// libguardian.so  003919fc  depth=1
// calls GetSurfaceTypeAttributes

void FUN_003919fc(long *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined4 *local_90;
  undefined4 *local_88;
  undefined4 *local_80;
  int local_78 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    local_90 = (undefined4 *)0x0;
    local_88 = (undefined4 *)0x0;
    local_80 = (undefined4 *)0x0;
    lVar2 = (**(code **)(*param_1 + 0x1f8))();
    plVar3 = *(long **)(lVar2 + 0x10);
    if (plVar3 != (long *)0x0) {
      do {
        OVR::Guardian::GetSurfaceTypeAttributes
                  ((Guardian *)local_78,*(undefined4 *)((long)plVar3 + 0x4c));
        if ((local_78[0] - 1U < 2) && ((char)plVar3[0x1b] != '\0')) {
          if (local_88 == local_80) {
            FUN_002e6988(&local_90);
          }
          else {
            *local_88 = (int)plVar3[9];
            local_88 = local_88 + 1;
          }
        }
        plVar3 = (long *)*plVar3;
      } while (plVar3 != (long *)0x0);
      puVar4 = local_90;
      if (local_90 != local_88) {
        do {
          (**(code **)(*param_1 + 0x1b0))(param_1,*puVar4,0);
          puVar4 = puVar4 + 1;
        } while (puVar4 != local_88);
      }
    }
    if (local_90 != (undefined4 *)0x0) {
      local_88 = local_90;
      operator_delete(local_90);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

