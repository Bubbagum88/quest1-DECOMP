// libguardian.so  003dce54  depth=1
// calls FUN_003df5a8

void FUN_003dce54(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  long *plVar2;
  long lVar3;
  undefined1 local_4c [4];
  undefined1 local_48;
  undefined7 uStack_47;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x230))();
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  local_48 = 0;
  (**(code **)(*plVar2 + 0x290))(plVar2,&local_48);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_48);
  local_4c[0] = 0;
                    /* try { // try from 003dced4 to 004dcedf has its CatchHandler @ 003dd04c */
  (**(code **)(*(long *)CONCAT71(uStack_47,local_48) + 0x110))
            ((long *)CONCAT71(uStack_47,local_48),local_4c);
  this = local_40;
                    /* try { // try from 003dcee0 to 004dcf0f has its CatchHandler @ 003dcd80 */
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
                    /* try { // try from 003dcf10 to 004dcf1b has its CatchHandler @ 003dd048 */
                    /* try { // try from 003dcf1c to 004dd067 has its CatchHandler @ 003dcd80 */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_48);
  (**(code **)(*(long *)CONCAT71(uStack_47,local_48) + 0xf8))();
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  FUN_003df5a8(*(undefined8 *)(param_1 + 8),"controllerRequiredEnd",0x15);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

