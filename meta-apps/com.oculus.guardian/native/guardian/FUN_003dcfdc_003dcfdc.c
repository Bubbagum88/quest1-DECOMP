// libguardian.so  003dcfdc  depth=1
// calls FUN_003df5a8

void FUN_003dcfdc(long param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined1 local_4c [4];
  undefined1 local_48;
  undefined7 uStack_47;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  local_48 = 1;
  (**(code **)(*plVar3 + 0x290))(plVar3,&local_48);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_48);
  local_4c[0] = 1;
                    /* catch() { ... } // from try @ 003dcf10 with catch @ 003dd048 */
                    /* catch() { ... } // from try @ 003dced4 with catch @ 003dd04c */
  (**(code **)(*(long *)CONCAT71(uStack_47,local_48) + 0x110))
            ((long *)CONCAT71(uStack_47,local_48),local_4c);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar4 == 0)) {
                    /* try { // try from 003dd068 to 004dd0d3 has its CatchHandler @ 003dd068
                       catch() { ... } // from try @ 003dd068 with catch @ 003dd068
                       catch() { ... } // from try @ 003dd0d8 with catch @ 003dd068 */
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  uVar5 = (**(code **)(*plVar3 + 0x58))(plVar3,0x13);
  if (((uVar5 & 1) == 0) ||
     (iVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x188))(), iVar2 != 1)) {
    FUN_003df5a8(*(undefined8 *)(param_1 + 8),"controllerRequiredStart",0x17);
  }
                    /* try { // try from 003dd0d4 to 004dd0d7 has its CatchHandler @ 003dd24c */
                    /* try { // try from 003dd0d8 to 004dd287 has its CatchHandler @ 003dd068 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

