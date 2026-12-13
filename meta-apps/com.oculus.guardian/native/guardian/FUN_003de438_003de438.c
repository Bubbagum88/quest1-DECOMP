// libguardian.so  003de438  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp"

void FUN_003de438(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  __shared_weak_count *p_Var6;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 003de460 to 004de46f has its CatchHandler @ 003debb0 */
  *(long *)(*param_2 + 8) = param_1;
  local_60 = (undefined1 *)(**(code **)(*(long *)*param_2 + 0x28))();
                    /* try { // try from 003de48c to 004de4ab has its CatchHandler @ 003deb80 */
  lVar3 = FUN_002ecef4(param_1 + 0x30,&local_60);
  if (lVar3 != 0) {
                    /* try { // try from 003de610 to 004de61b has its CatchHandler @ 003deb0c */
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","State already added");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(long *)(param_1 + 8) == 0) {
    lVar3 = *param_2;
    lVar1 = param_2[1];
    if (lVar1 != 0) {
      FUN_00506170(1,lVar1 + 8);
    }
    p_Var6 = *(__shared_weak_count **)(param_1 + 0x10);
    *(long *)(param_1 + 8) = lVar3;
    *(long *)(param_1 + 0x10) = lVar1;
    if ((p_Var6 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var6 + 8), lVar3 == 0)) {
                    /* try { // try from 003de4d0 to 004de4db has its CatchHandler @ 003deb18 */
      (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
    }
    lVar3 = *param_2;
    lVar1 = param_2[1];
    if (lVar1 != 0) {
      FUN_00506170(1,lVar1 + 8);
    }
    p_Var6 = *(__shared_weak_count **)(param_1 + 0x20);
    *(long *)(param_1 + 0x18) = lVar3;
    *(long *)(param_1 + 0x20) = lVar1;
    if ((p_Var6 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var6 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
    }
                    /* try { // try from 003de53c to 004de547 has its CatchHandler @ 003deb14 */
    uVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x28))();
    FUN_003de628(param_1,&DAT_0022ae76,uVar4,0);
  }
  local_70 = (**(code **)(*(long *)*param_2 + 0x28))();
                    /* try { // try from 003de574 to 004de59f has its CatchHandler @ 003deb7c */
  local_60 = (undefined1 *)&local_70;
  lVar5 = FUN_003e0710(param_1 + 0x30,&local_70,&DAT_0024ebe9,&local_60,auStack_68);
  lVar3 = *param_2;
  lVar1 = param_2[1];
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  p_Var6 = *(__shared_weak_count **)(lVar5 + 0x20);
  *(long *)(lVar5 + 0x18) = lVar3;
  *(long *)(lVar5 + 0x20) = lVar1;
                    /* try { // try from 003de5c0 to 004de5cb has its CatchHandler @ 003deb10 */
  if ((p_Var6 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var6 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

