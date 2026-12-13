// libguardian.so  003a6f9c  depth=1
// calls FUN_003a7254

void FUN_003a6f9c(long *param_1,long *param_2)

{
  long lVar1;
  __shared_weak_count *this;
  bool bVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  void *__src;
  long *local_90;
  __shared_weak_count *local_88;
  undefined1 auStack_80 [44];
  float local_54;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)((long)param_1 + 0x14c) == '\0') {
    if ((param_2 == (long *)0x0) || ((int)param_1[0x29] == -1)) {
      bVar2 = false;
    }
    else {
      lVar4 = (**(code **)(*param_2 + 0x108))
                        (param_2,param_1[0x21],"createSubdirStructure",&DAT_00225d47);
      if (lVar4 == 0) {
        FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                     "couldn\'t get %s, %s","createSubdirStructure",&DAT_00225d47);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      cVar3 = FUN_00318f94(param_2,param_1[0x20],lVar4,(int)param_1[0x29]);
      if (cVar3 != '\0') {
        plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
        plVar5 = (long *)(**(code **)(*plVar5 + 0x140))();
        uVar6 = (**(code **)(*(long *)param_1[0xd] + 0x20))((long *)param_1[0xd]);
        (**(code **)(*plVar5 + 0x18))
                  (plVar5,uVar6,(long)(*(double *)(DAT_005305e8 + 0xc5d8) * DAT_0020f778));
        plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
        (**(code **)(*plVar5 + 0x18))(&local_90);
        __src = (void *)(**(code **)(*local_90 + 0x68))();
        memcpy(auStack_80,__src,0x44);
        this = local_88;
        if ((local_88 != (__shared_weak_count *)0x0) &&
           (lVar4 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar4 == 0)) {
          (**(code **)(*(long *)this + 0x10))(this);
          std::__ndk1::__shared_weak_count::__release_weak(this);
        }
        plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x50))();
        (**(code **)(*plVar5 + 8))(plVar5,auStack_80);
        plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
        (**(code **)(*plVar5 + 0x18))(&local_90);
        (**(code **)(*local_90 + 0x130))(local_90,auStack_80);
        if ((local_88 != (__shared_weak_count *)0x0) &&
           (lVar4 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar4 == 0)) {
          (**(code **)(*(long *)local_88 + 0x10))(local_88);
          std::__ndk1::__shared_weak_count::__release_weak(local_88);
        }
        (**(code **)(*param_1 + 0x2e8))(param_1,(int)local_54);
        FUN_003a7254(param_1);
        *(undefined1 *)((long)param_1 + 0x14c) = 1;
      }
      bVar2 = cVar3 != '\0';
    }
  }
  else {
    bVar2 = true;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}

