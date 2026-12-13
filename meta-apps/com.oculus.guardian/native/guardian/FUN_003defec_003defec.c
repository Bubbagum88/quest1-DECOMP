// libguardian.so  003defec  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp"

void FUN_003defec(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  __shared_weak_count *this;
  undefined8 local_60;
  undefined1 auStack_58 [8];
  undefined8 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = param_2;
  local_50 = (undefined8 *)(**(code **)(*(long *)*param_3 + 0x28))((long *)*param_3);
  lVar2 = FUN_002ecef4(param_1 + 0x30,&local_50);
  if (lVar2 == 0) {
    uVar4 = (**(code **)(*(long *)*param_3 + 0x28))();
                    /* try { // try from 003df140 to 004df14b has its CatchHandler @ 003df4f4 */
                    /* try { // try from 003df14c to 004df1cb has its CatchHandler @ 003def14 */
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","No src state %s",uVar4)
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_50 = (undefined8 *)(**(code **)(*(long *)*param_4 + 0x28))();
  lVar2 = FUN_002ecef4(param_1 + 0x30,&local_50);
  if (lVar2 != 0) {
    local_50 = param_3;
    lVar2 = FUN_003e09bc(param_1 + 0x58,param_3,&DAT_0024ebe9,&local_50,auStack_58);
                    /* try { // try from 003df0a0 to 004df0ab has its CatchHandler @ 003df4f8 */
    local_50 = &local_60;
    lVar3 = FUN_003e0cd4(lVar2 + 0x20,&local_60,&DAT_0024ebe9,&local_50,auStack_58);
    uVar4 = *param_4;
    lVar2 = param_4[1];
    if (lVar2 != 0) {
      FUN_00506170(1,lVar2 + 8);
    }
    this = *(__shared_weak_count **)(lVar3 + 0x20);
    *(undefined8 *)(lVar3 + 0x18) = uVar4;
    *(long *)(lVar3 + 0x20) = lVar2;
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar2 == 0)) {
                    /* try { // try from 003df0e8 to 004df0ef has its CatchHandler @ 003df5a8 */
                    /* try { // try from 003df0f0 to 004df13f has its CatchHandler @ 003def14 */
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar4 = (**(code **)(*(long *)*param_4 + 0x28))();
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","No dst state %s",uVar4);
                    /* WARNING: Subroutine does not return */
  abort();
}

