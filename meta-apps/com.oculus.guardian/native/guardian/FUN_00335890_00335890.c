// libguardian.so  00335890  depth=2
// calls FUN_002eb95c
// calls FUN_002ebe54

void FUN_00335890(long param_1)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  IsRelocalizingChangedDumpsysEvent *pIVar6;
  long lVar7;
  uint uVar8;
  IsRelocalizingChangedDumpsysEvent *local_840;
  ulong local_838 [2];
  void *local_828;
  ulong local_820 [3];
  undefined1 auStack_808 [8];
  undefined1 auStack_804 [8];
  undefined8 auStack_7fc [2];
  undefined1 auStack_7ec [4];
  undefined1 auStack_7e8 [1944];
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar4 = *(long **)(param_1 + 8);
  if (plVar4 != (long *)0x0) {
    local_838[0] = 0;
    auStack_804[4] = 0;
    local_820[1] = 0;
    local_820[0] = 0;
    auStack_808 = (undefined1  [8])0x0;
    local_820[2] = 0;
    lVar7 = 0x30;
    do {
      lVar1 = lVar7 + 0x38;
      *(undefined8 *)((long)auStack_7fc + lVar7) = 0;
      *(undefined8 *)((undefined1 *)((long)register0x00000008 + -0x804) + lVar7) = 0;
      *(undefined8 *)((long)local_820 + lVar7 + 8) = 0;
      *(undefined8 *)((long)local_820 + lVar7) = 0;
      *(undefined8 *)(auStack_7e8 + lVar7 + -0x20) = 0;
      *(undefined8 *)((long)local_820 + lVar7 + 0x10) = 0;
      lVar7 = lVar1;
    } while (lVar1 != 0x260);
    lVar7 = 600;
    do {
      *(undefined8 *)((long)local_820 + lVar7) = 0xffffffffffffffff;
      *(undefined8 *)((long)local_820 + lVar7 + 0x10) = 0;
      *(undefined8 *)((long)local_820 + lVar7 + 8) = 0;
      *(undefined8 *)((undefined1 *)((long)register0x00000008 + -0x804) + lVar7 + 4) = 0;
      *(undefined8 *)(auStack_7e8 + lVar7 + -0x20) = 0;
      *(undefined8 *)((long)auStack_7fc + lVar7 + 8) = 0;
      *(undefined8 *)((long)auStack_7fc + lVar7) = 0;
      auStack_7ec[lVar7] = 0xff;
      puVar2 = auStack_7e8 + lVar7;
      lVar7 = lVar7 + 0x38;
    } while (puVar2 != auStack_50);
    uVar5 = (**(code **)(*plVar4 + 0x88))(plVar4,local_820,local_838);
    if ((uVar5 & 1) != 0) {
      uVar8 = (uint)auStack_804[4];
      goto LAB_00335954;
    }
  }
  uVar8 = 0;
LAB_00335954:
  if (uVar8 != *(byte *)(param_1 + 0x40)) {
    local_820[0] = (ulong)(uint)*(byte *)(param_1 + 0x40);
    local_820[2] = (ulong)uVar8;
    local_820[1] = 0;
    auStack_808 = (undefined1  [8])0x0;
    fmt::v8::vformat(local_838,"isRelocalizing changed [{}->{}]",0x1f,0x77,local_820);
    FUN_002eb95c(local_838);
    if ((local_838[0] & 1) != 0) {
      operator_delete(local_828);
    }
    pIVar6 = operator_new(0x30);
    OVR::Guardian::IsRelocalizingChangedDumpsysEvent::IsRelocalizingChangedDumpsysEvent
              (pIVar6,*(bool *)(param_1 + 0x40),uVar8 != 0);
    local_840 = pIVar6;
    FUN_002ebe54(&local_840);
    pIVar6 = local_840;
    local_840 = (IsRelocalizingChangedDumpsysEvent *)0x0;
    if (pIVar6 != (IsRelocalizingChangedDumpsysEvent *)0x0) {
      (**(code **)(*(long *)pIVar6 + 8))();
    }
    *(char *)(param_1 + 0x40) = (char)uVar8;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8 != 0);
}

