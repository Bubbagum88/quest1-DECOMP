// libguardian.so  003df18c  depth=1
// calls FUN_003defec

void FUN_003df18c(long param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  __shared_weak_count *p_Var4;
  long *plVar5;
  long local_68;
  __shared_weak_count *p_Stack_60;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar2 = local_58;
  for (plVar5 = *(long **)(param_1 + 0x40); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    local_58 = plVar5[3];
    lVar3 = *param_3;
                    /* try { // try from 003df1cc to 004df1d3 has its CatchHandler @ 003df5a0 */
    if (local_58 != lVar3) {
                    /* try { // try from 003df1d4 to 004df1f7 has its CatchHandler @ 003def14 */
      local_50 = (__shared_weak_count *)plVar5[4];
      if (local_50 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_50 + 8);
        lVar3 = *param_3;
      }
      p_Var4 = (__shared_weak_count *)param_3[1];
                    /* try { // try from 003df1f8 to 004df1ff has its CatchHandler @ 003df580 */
      local_68 = lVar3;
      p_Stack_60 = p_Var4;
      if (p_Var4 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var4 + 8);
      }
                    /* try { // try from 003df210 to 004df217 has its CatchHandler @ 003df574 */
      FUN_003defec(param_1,param_2,&local_58,&local_68);
      if ((p_Var4 != (__shared_weak_count *)0x0) &&
         (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8), lVar2 == 0)) {
        (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
                    /* try { // try from 003df244 to 004df253 has its CatchHandler @ 003df570 */
        std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
      }
      p_Var4 = local_50;
      lVar2 = local_58;
      if ((local_50 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar2 = local_58, lVar3 == 0)) {
        (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
                    /* try { // try from 003df278 to 004df27f has its CatchHandler @ 003df56c */
        std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
        lVar2 = local_58;
      }
    }
    local_58 = lVar2;
    lVar2 = local_58;
  }
                    /* try { // try from 003df290 to 004df297 has its CatchHandler @ 003df568 */
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
  local_58 = lVar2;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

