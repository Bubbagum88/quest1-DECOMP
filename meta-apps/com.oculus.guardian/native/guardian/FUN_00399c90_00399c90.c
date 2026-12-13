// libguardian.so  00399c90  depth=1
// calls GetSurfaceTypeAttributes

void FUN_00399c90(long param_1)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  uint uVar4;
  undefined1 auStack_170 [52];
  undefined4 local_13c;
  int local_88 [16];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(param_1 + 0x470);
  if (plVar3 == (long *)0x0) {
    bVar2 = false;
  }
  else {
    uVar4 = 0;
    do {
      FUN_00393f6c(auStack_170,plVar3 + 3);
      OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_88,local_13c);
      if (local_88[0] != 2) {
        uVar4 = uVar4 + 1;
      }
      FUN_00337bc8(auStack_170);
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
    bVar2 = 0x18 < uVar4;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}

