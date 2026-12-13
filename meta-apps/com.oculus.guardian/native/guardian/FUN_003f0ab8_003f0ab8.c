// libguardian.so  003f0ab8  depth=0
// calls FUN_003fb3e0
// refs "GuardianSDKServer Client Connected %i, %s, %s"

void FUN_003f0ab8(long param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  __shared_weak_count *this;
  long lVar4;
  undefined8 local_50;
  __shared_weak_count *local_48;
  undefined1 local_40 [8];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = (long)param_2 + 9;
  if ((*(byte *)(param_2 + 2) & 1) != 0) {
    lVar4 = *(long *)(param_2 + 6);
  }
  lVar1 = (long)param_2 + 0x21;
  if ((*(byte *)(param_2 + 8) & 1) != 0) {
    lVar1 = *(long *)(param_2 + 0xc);
  }
  __android_log_print(4,"REFLECT [RUNTIMEIPC]","GuardianSDKServer Client Connected %i, %s, %s",
                      *param_2,lVar4,lVar1);
  local_40[0] = 1;
  local_50 = *(undefined8 *)(param_1 + 0x1650);
  uVar2 = *param_2;
  local_48 = *(__shared_weak_count **)(param_1 + 0x1658);
  if (local_48 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_48 + 8);
  }
  FUN_003fb3e0(param_1,uVar2,&local_50,local_40,1);
  this = local_48;
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 003efc30 with catch @ 003f0bac */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

